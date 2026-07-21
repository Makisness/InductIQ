module system_fsm#(
    parameter int CLK_RATE = 80_000_000,
    parameter int BAUD_RATE = 230_400,
    parameter int PACKET_LEN = 20
)(
    input logic clk_i,
    input logic rst_i,

    input logic pll_locked_i,

    output logic done_o,
    output logic debug_error_o,

    input  logic rx_serial_i,
    output logic tx_serial_o,

    output logic dds_spi_sclk_o,
    output logic dds_spi_fsync_o,
    output logic dds_spi_sdata_o,

    input logic adc_miso_i,
    output logic adc_csn_o,
    output logic adc_mosi_o,
    output logic adc_sclk_o
);

//TODO:
//- (MAYBE) REFACTOR ADC_SAMPLER
//- FINISH UART_TRANSPORT

localparam int PACKET_DATA_LEN = PACKET_LEN - 2; 
localparam int PACKET_DATA_W = PACKET_DATA_LEN * 8;
localparam int PACKET_W = PACKET_LEN * 8;
localparam int DDS_SETTLE_CYCLES = (CLK_RATE)/1000; //1ms
localparam int DDS_SETTLE_W = $clog2(DDS_SETTLE_CYCLES);

//config
logic config_valid; //config has been recieved and acked. // pulse

logic [7:0] integration_samples_exp_q;
logic [7:0] integration_samples_exp_d;
logic [7:0] decoded_integration_samples_exp;

logic [7:0] num_of_measurements_q;
logic [7:0] num_of_measurements_d;
logic [7:0] decoded_num_of_measurements;

//freq config & dds
logic [7:0] freq_idx_q;
logic [7:0] freq_idx_d;

logic [31:0] frequency_hz;

logic freq_from_idx_error;

logic dds_config_done;
logic dds_config_done_q;
logic dds_config_done_d;

logic dds_config_start;

logic [DDS_SETTLE_W-1:0] dds_settle_counter_q;
logic [DDS_SETTLE_W-1:0] dds_settle_counter_d;

logic last_freq_complete_d;
logic last_freq_complete_q;

//adc
logic adc_enable;

logic signed [11:0] centered_ref_voltage;
logic signed [11:0] centered_coil_voltage;
logic signed [11:0] centered_sense_voltage;

logic ref_sample_valid;
logic coil_sample_valid;
logic sense_sample_valid;

logic adc_debug_error;


//measurement
logic lia_ref_done; //lia measurement completed (currently sticky signal)
logic lia_coil_done;
logic lia_sense_done;

logic measurements_done;

logic signed [15:0] cos_nco;
logic signed [15:0] sin_nco;

logic [63:0] ref_iq_q; 
logic [63:0] ref_iq_d;
logic [63:0] ref_iq;

logic [63:0] coil_iq_q; 
logic [63:0] coil_iq_d; 
logic [63:0] coil_iq; 

logic [63:0] sense_iq_q; 
logic [63:0] sense_iq_d; 
logic [63:0] sense_iq; 

logic [PACKET_W-1:0] measurement_packet;

//store result
logic sequencer_start;
logic sequencer_done;
logic [63:0] sequencer_iq_data;
logic [PACKET_W - 1 :0] current_wr_packet;

logic wr_en_packet;

logic packet_replay_empty;
logic packet_replay_full;

logic packet_replay_byte_valid;
logic packet_replay_wait_ack;

logic packet_replay_done;

logic packet_valid;

logic wr_measurement_packet;
logic wr_ack_packet;


//transport
logic [PACKET_W-1:0] tx_packet; //whole packet 20 bytes
logic [PACKET_DATA_W-1:0] rx_packet_data; //packet data only (no crc) 18 bytes
logic rx_packet_valid;
logic [PACKET_W-1:0] ack_nack_packet;

logic host_ack;
logic host_nack;
logic host_valid;

logic host_ack_fire;
logic host_nack_fire;

logic [7:0] uart_tx_byte;
logic uart_pop_byte;

logic tx_start_ack; //switch uart to tx mode (send ack/ nack to host)

logic [7:0] uart_rx_byte;
logic uart_rx_dv;

logic uart_tx_done;
logic uart_tx_busy;

logic tx_byte_valid;

logic uart_transport_start;
logic rx_start;

logic [7:0] packet_byte;




typedef enum logic [3:0] {
    ST_WAIT_PLL_LOCKED,
    ST_WAIT_CONFIG,
    ST_SET_FREQ,
    ST_SETTLE,
    ST_MEASURE,
    ST_STORE_RESULT,
    ST_NEXT_FREQ,
    ST_TRANSMIT_SWEEP,
    ST_DONE,
    ST_ERROR
} state_t;

state_t state_q , state_d;

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        state_q <= ST_WAIT_PLL_LOCKED;

        integration_samples_exp_q <= '0;
        num_of_measurements_q     <= '0;

    end else begin
        state_q <= state_d;

        freq_idx_q <= freq_idx_d;

        integration_samples_exp_q <= integration_samples_exp_d;
        num_of_measurements_q     <= num_of_measurements_d;

        dds_settle_counter_q <= dds_settle_counter_d;

        ref_iq_q   <= ref_iq_d;
        coil_iq_q  <= coil_iq_d;
        sense_iq_q <= sense_iq_d;

        last_freq_complete_q <= last_freq_complete_d;

    end
end

always_comb begin

    state_d = state_q;

    integration_samples_exp_d = integration_samples_exp_q;
    num_of_measurements_d     = num_of_measurements_q;

    last_freq_complete_d = last_freq_complete_q;

    freq_idx_d = freq_idx_q;

    dds_config_done_d  = dds_config_done_q;
    dds_config_start = '0;
    dds_settle_counter_d = dds_settle_counter_q;

    adc_enable = '0;
    done_o = '0;
    debug_error_o ='0;

    ref_iq_d   = ref_iq_q;
    coil_iq_d  = coil_iq_q;
    sense_iq_d = sense_iq_q;

    sequencer_start = '0;

    uart_transport_start = 0;

    measurements_done = lia_ref_done && lia_coil_done && lia_sense_done;

    host_ack_fire = (host_valid && host_ack);
    host_nack_fire = (host_valid && host_nack);

    case(state_q)
    ST_WAIT_PLL_LOCKED: begin
        if(pll_locked_i) begin
            state_d = ST_WAIT_CONFIG;
        end
    end
    ST_WAIT_CONFIG: begin
        //wait for a configuration to be recived and acked
        if(config_valid) begin
            state_d = ST_SET_FREQ;

            integration_samples_exp_d = decoded_integration_samples_exp;
            num_of_measurements_d     = decoded_num_of_measurements;
            freq_idx_d = '0;

            //Once we have recieved a valid config. Send frequency config to DDS over spi
            dds_config_start = 1'b1;
        end
    end

    ST_SET_FREQ: begin //SET FREQ MEANS TRANSMIT FREQ OVER SPI
        //configure the frequency

        if(dds_config_done) begin
            state_d   = ST_SETTLE; 
        end

    end

    ST_SETTLE: begin
        //wait for n cycles (for dds output to settle)
        dds_settle_counter_d = dds_settle_counter_q + 1;
        if(dds_settle_counter_q == DDS_SETTLE_W'(DDS_SETTLE_CYCLES-1)) begin
            dds_settle_counter_d = '0;
            state_d = ST_MEASURE;
        end
    end

    ST_MEASURE: begin
        //Take measurement at current freq.
        //3 measurements per freq, REF, COIL, SENSE
        adc_enable = 1'b1;

        //latch measurements
        if(lia_sense_done)
            sense_iq_d = sense_iq;
        if(lia_coil_done)
            coil_iq_d = coil_iq;
        if(lia_ref_done)
            ref_iq_d = ref_iq;

        //DONES ARE STICKY, BE SURE DATA DOESNT GET OVERWRITTEN.
        //channel_IQ data should also be sticky so every cycle it should get overwritten with the same data, consider different design.

        if(measurements_done)
            state_d = ST_STORE_RESULT;
            
    end

    ST_STORE_RESULT: begin

        //given 3 latched IQ values. order and store these as packets in the packet buffer.
        sequencer_start = 1'b1;

        if(sequencer_done) begin
            state_d = ST_NEXT_FREQ;
            last_freq_complete_d = (freq_idx_q == (num_of_measurements_q - 1)); //if current freq is final freq & measurements are done being stored.
        end

    end

    ST_NEXT_FREQ: begin //SET FREQ INDEX TO NEW FREQ -> CONFIGURE FREQ
        //if not last sweep, then next sweep
        if(last_freq_complete_q) begin //all measurements have been taken and stored
            state_d = ST_TRANSMIT_SWEEP;
        end else begin
            freq_idx_d = freq_idx_q + 1;
            dds_config_start = 1'b1;
            state_d = ST_SET_FREQ;
        end
    end

    ST_TRANSMIT_SWEEP: begin 
        //buffer -> transport
        uart_transport_start = 1'b1; //starts cycle of peek&pop bytes from packet_replay_buffer


        //after final packet gets acked -> ST_DONE
        if(packet_replay_done) //all packets acked
            state_d = ST_DONE; 
    end

    ST_DONE: begin
        done_o = 1'b1;
    end

    ST_ERROR: begin
        debug_error_o = 1'b1;
    end

    default: state_d = ST_ERROR;
    endcase
end

frequency_from_idx #(
    .MIN_FREQ_HZ(20_000),
    .MAX_FREQ_HZ(30_000)
) freq_from_idx (
    .freq_idx_i(freq_idx_q),
    .num_of_measurements_i(num_of_measurements_q),
    .frequency_hz_o(frequency_hz),
    .debug_error_o(freq_from_idx_error)
);

dds_manager #(
    .CLK_HZ(CLK_RATE),
    .SPI_SCLK_HZ(2_000_000)
) dds_manager(
    .clk_i(clk_i),
    .rst_i(rst_i),

    .start_i(dds_config_start),

    .frequency_hz_i(frequency_hz),

    .spi_fsync_o(dds_spi_fsync_o),
    .spi_sclk_o(dds_spi_sclk_o),
    .spi_sdata_o(dds_spi_sdata_o),

    .dds_config_done_o(dds_config_done)
);

adc_engine #(
    .REF_BIAS_MV(356),   //Measured
    .COIL_BIAS_MV(1333), //Measured
    .SENSE_BIAS_MV(356)  //Measured
) adc_engine (
    .clk_i(clk_i),
    .rst_i(rst_i),
    .adc_enable_i(adc_enable),

    .adc_miso_i(adc_miso_i),
    .adc_csn_o(adc_csn_o),
    .adc_sclk_o(adc_sclk_o),
    .adc_mosi_o(adc_mosi_o),

    .cenetered_ref_voltage_o(centered_ref_voltage),
    .centered_coil_voltage_o(centered_coil_voltage),
    .centered_sense_voltage_o(centered_sense_voltage),

    .ref_voltage_valid_o(ref_sample_valid),
    .coil_voltage_valid_o(coil_sample_valid),
    .sense_voltage_valid_o(sense_sample_valid),

    .debug_error_o(adc_debug_error)
);

//FREQ_REF
nco #(
    .FREQUENCY(20_000_000), //20khz in millihertz
    .CLK_RATE(CLK_RATE)
) cos (
    .i_clk(clk_i),
    .en_cos(1'b1),
    .nco_out(cos_nco)
);

nco #(
    .FREQUENCY(20_000_000), //20khz in millihertz
    .CLK_RATE(CLK_RATE)
) sin (
    .i_clk(clk_i),
    .en_cos(1'b0),
    .nco_out(sin_nco)
);

//possibly redundant module - should just use LIA_CORE
lia_measurement_engine #(
    .CLK_RATE(CLK_RATE)
) lia_ref (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .sin_ref_i(sin_nco),
    .cos_ref_i(cos_nco),

    .frequency_hz_i(frequency_hz),

    .sample_i(centered_ref_voltage),
    .sample_valid_i(ref_sample_valid),

    .i_measurement_o(ref_iq[63:32]),
    .q_measurement_o(ref_iq[31:0]),

    .done_o(lia_ref_done)
);


lia_measurement_engine #(
    .CLK_RATE(CLK_RATE)
) lia_coil (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .sin_ref_i(sin_nco),
    .cos_ref_i(cos_nco),

    .frequency_hz_i(frequency_hz),

    .sample_i(centered_coil_voltage),
    .sample_valid_i(coil_sample_valid),

    .i_measurement_o(coil_iq[63:32]),
    .q_measurement_o(coil_iq[31:0]),

    .done_o(lia_coil_done)
);

lia_measurement_engine #(
    .CLK_RATE(CLK_RATE)
) lia_sense (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .sin_ref_i(sin_nco),
    .cos_ref_i(cos_nco),

    .frequency_hz_i(frequency_hz),

    .sample_i(centered_sense_voltage),
    .sample_valid_i(sense_sample_valid),

    .i_measurement_o(sense_iq[63:32]),
    .q_measurement_o(sense_iq[31:0]),

    .done_o(lia_sense_done)
);


iq_write_sequencer sequencer(
    .clk_i(clk_i),
    .rst_i(rst_i),

    .sequencer_start_i(sequencer_start),
    .ref_iq_i(ref_iq_q),
    .coil_iq_i(coil_iq_q),
    .sense_iq_i(sense_iq_q),

    .iq_data_o(sequencer_iq_data), //current iq data to be packetized and written
    .wr_data_o(wr_measurement_packet), //wr signal for packet buffer
    
    .done_o(sequencer_done)
);

measurement_packetizer packetizer(
    .measurement_channel_i(8'h0), //Probably need a new module to handle these
    .frequency_idx_i(8'h0),
    .measurement_num_i(8'h0),

    .i_measurement_i(sequencer_iq_data[63:32]),
    .q_measurement_i(sequencer_iq_data[31:0]),

    .packet_vector_o(measurement_packet)
);

//muxes together the ack/nack packets and measurement packets, so that the packet buffer can buffer either.
//allows the packet buffer to hold arbitrary packets that are ready for transport.
packet_arbiter #( 
    .PACKET_W(PACKET_W)
) ack_measurement_packet_mux (
    .packet_a_i(ack_nack_packet),
    .packet_a_wr_i(wr_ack_packet),

    .packet_b_i(measurement_packet),
    .packet_b_wr_i(wr_measurement_packet),

    .sel_i(sequencer_start), //maybe want a unqiue variable for this, but this is a state derived signal indicating that measurement packets are being written

    .packet_o(current_wr_packet), //the packet that is currently being written
    .packet_wr_o(wr_en_packet)
);

packet_replay_buffer #(
    .PACKET_D(15),
    .PACKET_LEN(20)
)packet_buffer(
    .clk_i(clk_i),
    .rst_i(rst_i),

    .ack_i(host_ack_fire),
    .nack_i(host_nack_fire),

    .packet_i(current_wr_packet),
    .byte_o(uart_tx_byte), // TODO: finsih UART_Transport tx

    .wr_en_i(wr_en_packet),
    .rd_en_i(uart_pop_byte), //uart consumes byte

    .empty_o(packet_replay_empty),
    .full_o(packet_replay_full),

    .byte_valid_o(packet_replay_byte_valid),
    .wait_ack_o(packet_replay_wait_ack),

    .done_o(packet_replay_done)
);

//TODO: FINSIH TRANSPORT TX
uart_transport #( //dumb uart interface, only knows bytes and tx/rx requests
    .CLK_RATE(CLK_RATE),
    .BAUD_RATE(BAUD_RATE)
) host_interface (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .rx_serial_i(rx_serial_i),
    .tx_serial_o(tx_serial_o),

    .tx_start_i(uart_transport_start), //TODO: handle tx/rx state transitions
    .rx_start_i(rx_start),

    .tx_byte_i(uart_tx_byte),
    .tx_byte_valid_i(tx_byte_valid), //The currently exposed byte (packet replay buffer) is allowed to be sent.
    .tx_byte_pop_o(uart_pop_byte),     //current byte has been consumed, pop current byte.

    .rx_byte_o(uart_rx_byte),
    .rx_byte_valid_o(uart_rx_dv),

    .tx_done_o(uart_tx_done),
    .tx_busy_o(uart_tx_busy)
);

rx_packet_manager rx_packet_manager( //takes in raw bytes, assembles packets, preforms preliminary crc check before exposing rx packet data
    .clk_i(clk_i),
    .rst_i(rst_i),

    .ack_packet_o(ack_nack_packet), //push this into a buffer that reads out bytes that the uart_transport can read from. - Actual packet containing ack/nack status
    .tx_ack_o(wr_ack_packet), //signal that packet has been recieved (or timed out) and an ack or nack must be sent.

    .rx_byte_i(uart_rx_byte),
    .rx_dv_i(uart_rx_dv),

    .packet_data_o(rx_packet_data), //only exposes packet data if the crc check passes.
    .packet_valid_o(rx_packet_valid)
);

//Packet_listeners
sweep_config_handler #(
    .PACKET_DATA_LEN(PACKET_DATA_LEN)
) sweep_config (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .packet_valid_i(rx_packet_valid),
    .packet_data_i(rx_packet_data),

    .integration_samples_exp_o(decoded_integration_samples_exp),
    .num_of_measurements_o(decoded_num_of_measurements),

    .config_valid_o(config_valid)
);

host_ack_handler #(
    .PACKET_DATA_LEN(18)
) ack_listener (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .packet_valid_i(rx_packet_valid), //raw packet from transport
    .packet_data_i(rx_packet_data),

    .ack_o(host_ack),
    .nack_o(host_nack),

    .ack_valid_o(host_valid)
);

endmodule