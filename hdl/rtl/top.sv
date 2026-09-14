module top(
    input  clk_25mhz,

    input  adc_miso,
    output adc_csn,
    output adc_mosi,
    output adc_sclk,

    output ftdi_rxd,
    input  ftdi_txd,
    // input  ftdi_ndtr,
    // input  ftdi_nrts,
    // input  ftdi_txden,

    input [6:0] btn,
    output [20:18] gp, //18 = fsync, 19 = sclk, 20 = sdata
    output [7:0] led
);
 //done event completion pulse
 //dv data event pulse (data has become availible)
 //valid (valid-ready handshake signal)

localparam int CLK_RATE = 80_000_000;
localparam int BAUD_RATE = 230_400;
localparam int PACKET_LEN = 20;
localparam int PACKET_W = PACKET_LEN*8;

//system control-------------
logic clk_80mhz;
logic pll_locked;
logic ext_rst_db_n;
//---------------------------

//uart signals---------------
logic uart_tx_busy;
logic uart_tx_done;

logic [7:0] rx_byte;
logic [7:0] tx_byte;

logic rx_byte_dv;
logic tx_byte_dv;
//---------------------------

//frame builder-------------
logic rx_frame_timeout;
logic [PACKET_W-1:0] rx_packet;
logic rx_packet_dv;
//--------------------------

//crc checker ---------------
logic crc_pass;
logic crc_pass_dv;
logic requires_ack;
//---------------------------

logic response;
logic response_dv;

logic [PACKET_W-1:0] validated_packet;
logic validated_packet_dv;

logic config_valid;

logic host_response;
logic host_response_dv;

logic rst_sys;
logic rst;
logic rst_cmd;
assign rst_sys = rst || rst_cmd;

logic [PACKET_W-1:0] response_packet;
logic response_packet_dv;

//sweep executor---------------
logic sweep_done;
logic measurement_valid;
logic measurement_packetizer_ready;
inductiq_types_pkg::measurement_t measurement_record;

inductiq_types_pkg::sweep_config_t sweep_config;

logic sweep_executor_ready;

logic measurement_packet_dv;
logic [PACKET_W-1:0] measurement_packet;
//------------------------------


//packet buffers-----------
logic measurement_fifo_empty;
logic measurement_fifo_full;
logic measurement_fifo_deq; //dequeue
logic [PACKET_W-1:0] measurement_fifo_out;

logic response_fifo_empty;
logic response_fifo_full;
logic response_fifo_deq; //dequeue
logic [PACKET_W-1:0] response_fifo_out;
logic fifos_empty;
//--------------------------

logic [PACKET_W-1:0] tx_packet;
logic tx_packet_valid;
logic await_ack;
logic is_response_packet;
//logic byte_serializer_ready;
logic measurement_packet_sent;

logic complete;

pll_25_to_80 pll(
    .clk_25mhz(clk_25mhz),
    .clk_80mhz(clk_80mhz),
    .locked(pll_locked)
);

pll_lock_rst rst_manager (
    .clk_i       (clk_80mhz),
    .ext_rst_n_i (ext_rst_db_n),
    .pll_locked_i(pll_locked),
    .rst_sys_o   (rst)
);

debouncer #(
    .CLK_RATE(CLK_RATE),
    .DEBOUNCE_TIME_MS(10)
) debounce_reset (
    .clk(clk_80mhz),
    .rst_n(pll_locked),
    .button_in(btn[0]),
    .button_out(ext_rst_db_n)
);

uart_transceiver #(
    .CLK_RATE(CLK_RATE),
    .BAUD_RATE(BAUD_RATE)
) uart_transceiver(
    .clk_i(clk_80mhz),
    //.rst_i(rst_sys),

    .rx_serial_i(ftdi_txd),
    .tx_serial_o(ftdi_rxd),

    .tx_busy_o(uart_tx_busy),
    .tx_done_o(uart_tx_done),

    .rx_byte_o(rx_byte),
    .rx_byte_valid_o(rx_byte_dv),

    .tx_byte_i(tx_byte),
    .tx_byte_valid_i(tx_byte_dv)
);

// RX handlers -------------------------------
rx_frame_receiver #(
    .CLK_RATE(CLK_RATE),
    .BAUD_RATE(BAUD_RATE),
    .PACKET_LEN(PACKET_LEN),
    .TIMEOUT_BYTES(40)

) rx_packet_constructor (
    .clk_i(clk_80mhz),
    .rst_i(rst_sys),
    .rx_byte_i(rx_byte),
    .rx_dv_i(rx_byte_dv),

    .timeout_o(rx_frame_timeout), //pulse
    
    .packet_o(rx_packet),
    .packet_dv_o(rx_packet_dv)
);

rx_packet_gate #(
    .PACKET_LEN(PACKET_LEN)
 ) rx_packet_gate (
    .clk_i                (clk_80mhz),
    .rst_i                (rst_sys),
    .rx_packet_i          (rx_packet),
    .rx_packet_dv_i       (rx_packet_dv),
    .crc_pass_i           (crc_pass),
    .crc_dv_i             (crc_pass_dv),
    .validated_packet_o   (validated_packet),
    .validated_packet_dv_o(validated_packet_dv)
);

crc_checker #(
    .PACKET_LEN(PACKET_LEN)
) crc_checker (
    .clk_i(clk_80mhz),
    .rst_i(rst_sys),
    .packet_i(rx_packet),
    .packet_dv_i(rx_packet_dv),
    .crc_pass_o(crc_pass),
    .crc_pass_dv_o(crc_pass_dv),
    .requires_ack_o(requires_ack)
);


response_handler response_handler ( //determines ack/nack
    .clk_i        (clk_80mhz),
    .rst_i        (rst_sys),
    .crc_pass_i   (crc_pass),
    .crc_pass_dv_i(crc_pass_dv),
    .timeout_i    (rx_frame_timeout),
    .requires_ack_i(requires_ack),
    .response_o   (response),
    .response_dv_o(response_dv)
);

response_packetizer #(
    .PACKET_LEN(PACKET_LEN)
) response_packetizer (
    .clk_i               (clk_80mhz),
    .rst_i               (rst_sys),

    .response_i          (response),
    .response_dv_i       (response_dv),

    .response_packet_dv_o   (response_packet_dv),
    .response_packet_o      (response_packet)
);

packet_fifo #(
    .PACKET_LEN(PACKET_LEN /* default 20 */),
    .DEPTH     (5 /* default 30 */)
) response_fifo (
    .clk_i  (clk_80mhz),
    .rst_i  (rst_sys),
    .wr_en_i(response_packet_dv),
    .rd_en_i(response_fifo_deq),
    .wdata_i(response_packet),
    .rdata_o(response_fifo_out),
    .empty_o(response_fifo_empty),
    .full_o (response_fifo_full)
);

//--------------------------------------------------------------------------------------------------------------
//After rx_packet_gate

//Packet Observers ----------------
sweep_config_observer #(
    .PACKET_LEN(PACKET_LEN)
) sweep_config_observer (
    .clk_i(clk_80mhz),
    .rst_i(rst_sys),
    .packet_i(validated_packet),
    .packet_dv_i(validated_packet_dv),
    .integration_samples_exp_o(sweep_config.integration_samples_exp),
    .num_of_measurements_o(sweep_config.num_measurements),
    .sweep_mode_o(sweep_config.mode),
    .manual_freq_o(sweep_config.manual_freq_khz),
    .executor_ready_i(sweep_executor_ready),
    .config_valid_o(config_valid)
);

host_response_observer #(
    .PACKET_LEN(PACKET_LEN)
) host_response_observer (
    .clk_i(clk_80mhz),
    .rst_i(rst_sys),
    .packet_i(validated_packet),
    .packet_dv_i(validated_packet_dv),
    .host_response_o(host_response),
    .host_response_dv_o(host_response_dv)
);

rst_observer #(
    .PACKET_LEN(PACKET_LEN)
) rst_observer_instance (
    .clk_i(clk_80mhz),
    .packet_i(validated_packet),
    .packet_valid_i(validated_packet_dv),
    .rst_o(rst_cmd)
);
//-----------------------------------

//Sweep Transaction -------------------------------
sweep_executor #( //preforms a measurement based on config (how many measurements, how many ADC samples per measurement)
    .CLK_HZ(CLK_RATE)
) sweep_executor (
    .clk_i                   (clk_80mhz),
    .rst_i                   (rst_sys),

    .adc_csn_o               (adc_csn),
    .adc_miso_i              (adc_miso),
    .adc_mosi_o              (adc_mosi),
    .adc_sclk_o              (adc_sclk),

    .dds_spi_fsync_o         (gp[18]),
    .dds_spi_sclk_o          (gp[19]),
    .dds_spi_sdata_o         (gp[20]),

    //sweep job in handshake
    .sweep_job_record_i      (sweep_config),
    .sweep_executor_ready_o  (sweep_executor_ready),
    .sweep_job_valid_i       (config_valid),


    //measurements out handshake
    .measurement_packetizer_ready_i(measurement_packetizer_ready),
    .measurement_record_o          (measurement_record),
    .measurement_valid_o           (measurement_valid),

    .sweep_done_o                  (sweep_done)
);

//---------------------------------------

measurement_packetizer #( // packages an IQ measurement into a 20 byte packet along with its metadata and CRC
    .PACKET_LEN(PACKET_LEN /* default 20 */)
 ) measurement_packetizer (
    .clk_i                         (clk_80mhz),
    .rst_i                         (rst_sys),
    .measurement_record_i          (measurement_record),
    .measurement_valid_i           (measurement_valid),
    .measurement_packetizer_ready_o(measurement_packetizer_ready),
    .measurement_packet_dv_o       (measurement_packet_dv),
    .measurement_packet_o          (measurement_packet)
);

//Measurement_Buffer
packet_fifo #( //stores measurement packets
    .PACKET_LEN(PACKET_LEN /* default 20 */),
    .DEPTH     (30 /* default 30 */)
) measurement_fifo (
    .clk_i  (clk_80mhz),
    .rst_i  (rst_sys),
    .wr_en_i(measurement_packet_dv),
    .rd_en_i(measurement_fifo_deq),
    .wdata_i(measurement_packet),
    .rdata_o(measurement_fifo_out),
    .empty_o(measurement_fifo_empty),
    .full_o (measurement_fifo_full)
);

//------------------------------------------------

//Packet TX ----------------------------------

stop_wait stop_wait (
    .clk_i                    (clk_80mhz),
    .rst_i                    (rst_sys),
    .host_response_i          (host_response),
    .host_response_dv_i       (host_response_dv),
    .measurement_packet_sent_i(measurement_packet_sent),
    .next_packet_o            (measurement_fifo_deq),
    .await_ack_o              (await_ack)
);

packet_arbiter #(//muxes packet fifos, prioritizes ack/nack responses, prevents await_ack from blocking tx //COMBINATIONAL MODULE
    .PACKET_LEN(PACKET_LEN /* default 20 */)
 ) packet_arbiter (
    .response_packet_i   (response_fifo_out),
    .response_empty_i    (response_fifo_empty),
    .measurement_packet_i(measurement_fifo_out),
    .measurement_empty_i (measurement_fifo_empty),
    .packet_o            (tx_packet),
    .packet_valid_o      (tx_packet_valid),
    .await_ack_i         (await_ack),
    .is_response_o       (is_response_packet)
);

packet_byte_serializer #(
    .PACKET_LEN(PACKET_LEN /* default 20 */)
 ) packet_byte_serializer (
    .clk_i                  (clk_80mhz),
    .rst_i                  (rst_sys),
    .packet_valid_i         (tx_packet_valid),
    .is_response_i          (is_response_packet),
    .packet_i               (tx_packet),
    .uart_tx_busy_i         (uart_tx_busy),
    .uart_tx_done_i         (uart_tx_done),
    .tx_byte_o              (tx_byte),
    .tx_dv_o                (tx_byte_dv),
    //.byte_serializer_ready_o(byte_serializer_ready),
    .response_sent_o        (response_fifo_deq),
    .measurement_sent_o     (measurement_packet_sent)
);

assign fifos_empty = response_fifo_empty && measurement_fifo_empty;
assign complete = !uart_tx_busy && fifos_empty && sweep_done;
assign led[0] = complete;
assign led[7:1] = 7'(rx_byte);

endmodule
