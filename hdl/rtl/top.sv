module top(
    input  clk_25mhz,

    input  adc_miso,
    output adc_csn,
    output adc_mosi,
    output adc_sclk,

    output ftdi_rxd,
    input  ftdi_txd,
    input  ftdi_ndtr,
    input  ftdi_nrts,
    input  ftdi_txden,

    input [6:0] btn,
    output [20:18] gp,
    output [7:0] led
);
 //done event completion pulse
 //dv data event pulse (data has become availible)
 //valid (valid-ready handshake signal)

localparam int CLK_RATE = 80_000_000;
localparam int BAUD_RATE = 230_400;
localparam int PACKET_LEN = 20;
localparam int PACKET_W = PACKET_LEN*8;

logic clk_80mhz;
logic pll_locked;
logic rst_db;

logic uart_tx_busy;
logic uart_tx_done;

logic [7:0] rx_byte;
logic [7:0] tx_byte;

logic rx_byte_dv;
logic tx_byte_dv;

logic rx_frame_timeout;
logic [PACKET_W-1:0] rx_packet;
logic rx_packet_dv;

logic crc_pass;
logic crc_pass_dv;
logic requires_ack;

logic response;
logic response_dv;

logic [PACKET_W-1:0] validated_packet;
logic validated_packet_dv;

logic config_dv;
logic [7:0] integration_samples_exp;
logic [7:0] num_of_measurements;

logic host_response;
logic host_response_dv;

pll_25_to_80 pll(
    .clk_25mhz(clk_25mhz),
    .clk_80mhz(clk_80mhz),
    .locked(pll_locked)
);

debouncer #(
    .CLK_RATE(CLK_RATE),
    .DEBOUNCE_TIME_MS(10)
) debounce_reset (
    .clk(clk_80mhz),
    .rst_n('0), //not sure what to drive this with
    .button_in(~btn[0]), //btn[0] is active low
    .button_out(rst_db)
);

uart_transceiver #(
    .CLK_RATE(CLK_RATE),
    .BAUD_RATE(BAUD_RATE)
)uart_rxtx(
    .clk_i(clk_80mhz),
    //.rst_i(rst_db),

    .rx_serial_i(ftdi_txd),
    .tx_serial_o(ftdi_rxd),

    .tx_busy_o(uart_tx_busy),
    .tx_done_o(uart_tx_done),

    .rx_byte_o(rx_byte),
    .rx_byte_valid_o(rx_byte_dv),

    .tx_byte_i(tx_byte),
    .tx_byte_valid_i(tx_byte_dv)
);

rx_frame_receiver #(
    .CLK_RATE(CLK_RATE),
    .BAUD_RATE(BAUD_RATE),
    .PACKET_LEN(PACKET_LEN),
    .TIMEOUT_BYTES(40)

) rx_packet_constructor (
    .clk_i(clk_80mhz),
    .rst_i(rst_db),
    .rx_byte_i(rx_byte),
    .rx_dv_i(rx_byte_dv),

    .timeout_o(rx_frame_timeout), //pulse
    
    .packet_o(rx_packet),
    .packet_dv_o(rx_packet_dv)
);

crc_checker #(
    .PACKET_LEN(PACKET_LEN)
) check_crc (
    .clk_i(clk_80mhz),
    .rst_i(rst_db),
    .packet_i(rx_packet),
    .packet_dv_i(rx_packet_dv),
    .crc_pass_o(crc_pass),
    .crc_pass_dv_o(crc_pass_dv),
    .requires_ack_o(requires_ack)
);

rx_packet_gate #(
    .PACKET_LEN(PACKET_LEN)
 ) rx_packet_gate (
    .clk_i                (clk_80mhz),
    .rst_i                (rst_db),
    .rx_packet_i          (rx_packet),
    .rx_packet_dv_i       (rx_packet_dv),
    .crc_pass_i           (crc_pass),
    .crc_dv_i             (crc_pass_dv),
    .validated_packet_o   (validated_packet),
    .validated_packet_dv_o(validated_packet_dv)
);

response_handler response_handler (
    .clk_i        (clk_80mhz),
    .rst_i        (rst_db),
    .crc_pass_i   (crc_pass),
    .crc_pass_dv_i(crc_pass_dv),
    .timeout_i    (rx_frame_timeout),
    .requires_ack_i(requires_ack),
    .response_o   (response),
    .response_dv_o(response_dv)
);

//Packet Observers

sweep_config_observer #(
    .PACKET_LEN(PACKET_LEN)
) sweep_config_observer_instance (
    .clk_i(clk_80mhz),
    .rst_i(rst_db),
    .packet_i(validated_packet),
    .packet_dv_i(validated_packet_dv),
    .integration_samples_exp_o(integration_samples_exp),
    .num_of_measurements_o(num_of_measurements),
    .config_dv_o(config_dv)
);

host_response_observer #(
    .PACKET_LEN(PACKET_LEN)
) host_response_observer_instance (
    .clk_i(clk_80mhz),
    .rst_i(rst_db),
    .packet_i(validated_packet),
    .packet_dv_i(validated_packet_dv),
    .host_response_o(host_response),
    .host_response_dv_o(host_response_dv)
);

endmodule
