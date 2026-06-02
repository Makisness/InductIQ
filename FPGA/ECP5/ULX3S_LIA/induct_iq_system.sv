module top#(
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
    output logic tx_serial_i,

    output logic dds_spi_sclk_o,
    output logic dds_spi_fsync_o,
    output logic dds_spi_sdata_o,

    input logic adc_miso_i,
    output logic adc_csn_o,
    output logic adc_mosi_o,
    output logic adc_sclk_o
);

//TODO:
//- FIX DDS MANAGER SPI MCLK/ FSM CLK ISSUES
//- FINISH ADC_ENGINE
//- (MAYBE) REFACTOR ADC_SAMPLER
//- DECIDE HOW TO TAKE ALL MEASUREMENTS AND PACKETIZE IN ORDER


localparam int PACKET_DATA_LEN = PACKET_LEN - 2; 
localparam int PACKET_DATA_W = PACKET_DATA_LEN * 8;
localparam int PACKET_W = PACKET_LEN * 8;
localparam int DDS_SETTLE_CYCLES = (CLK_RATE)/1000; //1ms

logic rx_packet_valid;

logic [PACKET_DATA_W-1:0] rx_packet_data; //packet_data (no crc), packet (crc)
logic [PACKET_W-1:0]      tx_packet;

logic config_valid; //config has been recieved and acked. // pulse

logic tx_en_d;
logic tx_en_q;

logic [7:0] integration_samples_exp_q;
logic [7:0] integration_samples_exp_d;
logic [7:0] decoded_integration_samples_exp;

logic [7:0] num_of_measurements_q;
logic [7:0] num_of_measurements_d;
logic [7:0] decoded_num_of_measurements;

logic [7:0] freq_idx_q;
logic [7:0] freq_idx_d;

logic [31:0] frequency_hz;

logic freq_from_idx_error;

logic dds_config_done;
logic dds_config_done_q;
logic dds_config_done_d;

logic dds_config_start;

logic [$clog2(DDS_SETTLE_CYCLES)-1:0] dds_settle_counter_q;
logic [$clog2(DDS_SETTLE_CYCLES)-1:0] dds_settle_counter_d;

logic adc_enable;
logic measurements_done;

logic last_sweep_complete;
logic packet_replay_buffer_done;

logic [PACKET_DATA_W-1:0] packet_data;
logic packet_valid;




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

        tx_en_q <= tx_en_d;

        freq_idx_q <= freq_idx_d;

        integration_samples_exp_q <= integration_samples_exp_d;
        num_of_measurements_q     <= num_of_measurements_d;

        dds_settle_counter_q <= dds_settle_counter_d;
    end
end

always_comb begin

    state_d = state_q;

    integration_samples_exp_d = integration_samples_exp_q;
    num_of_measurements_d     = num_of_measurements_q;


    tx_en_d = tx_en_q;
    freq_idx_d = freq_idx_q;

    dds_config_done_d  = dds_config_done_q;
    dds_config_start = '0;
    dds_settle_counter_d = dds_settle_counter_q;

    adc_enable = '0;
    done_o = '0;
    debug_error_o ='0;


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
        if(dds_settle_counter_q == DDS_SETTLE_CYCLES-1) begin
            dds_settle_counter_d = '0;
            state_d = ST_MEASURE;
        end
    end

    ST_MEASURE: begin
        //Take measurement at current freq.
        //3 measurements per freq, REF, COIL, SENSE
        //each measurement comes in 16 cycles apart from eachother in order. 
        //packetizing is async so that will not bottleneck, and packets get written to the packet replay buffer in 1 cycle.
        //writing packets should happen within 1 cycle of each LIA measurement completeing. and LIA measurements should finish 16 cycles apart from eachother
        //Thus, no buffer should be needed, but maybe latching outputs instead of wiring output would be more robust.

        adc_enable = 1'b1;

        //latch measurements
        //if(lia_sense_done)
            //sense_IQ_d = sense_IQ;
        //if(lia_coil_done)
            //coil_IQ_d = coil_IQ;
        //if(lia_ref_done)
            //ref_IQ_d = ref_IQ

        if(measurements_done)
            state_d = ST_STORE_RESULT;
            
    end

    ST_STORE_RESULT: begin
        //I would prfer not to buffer measurements, I would prefer to buffer packets.
        //measurement -> packetizer -> buffer
        //But I have 3 latched measurements availible at the same time that must be buffered one at a time.
        //maybe some kind of system can loop over each 
    end

    ST_NEXT_FREQ: begin //SET FREQ INDEX TO NEW FREQ -> CONFIGURE FREQ
        //if not last sweep, then next sweep
        if(last_sweep_complete) begin //all measurements have been taken and stored
            tx_en_d = 1'b1;
            state_d = ST_TRANSMIT_SWEEP;
        end else begin
            freq_idx_d = freq_idx_q + 1;
            dds_config_start = 1'b1;
            state_d = ST_SET_FREQ;
        end
    end

    ST_TRANSMIT_SWEEP: begin 
        //buffer -> transport
        //after final packet gets acked -> ST_DONE
        if(packet_replay_buffer_done) //all packets acked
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

uart_link #(
    .CLK_RATE(CLK_RATE),
    .BAUD_RATE(BAUD_RATE),
    .PACKET_LEN(PACKET_LEN)
) host_interface (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .rx_serial_i(rx_serial_i),
    .tx_serial_o(tx_serial_i),

    .tx_en_i(tx_en_q),

    .packet_data_o(packet_data),
    .packet_i(tx_packet),

    .packet_valid_o(packet_valid)
);

sweep_config_handler #(
    .PACKET_DATA_LEN(PACKET_DATA_LEN)
) sweep_config (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .packet_valid_i(packet_valid),
    .packet_data_i(rx_packet_data),

    .integration_samples_exp_o(decoded_integration_samples_exp),
    .num_of_measurements_o(decoded_num_of_measurements),

    .config_valid_o(config_valid)
);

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
    .MCLK(2_000_000)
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


endmodule