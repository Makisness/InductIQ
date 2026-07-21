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


localparam int CLK_RATE = 80_000_000;
localparam int BAUD_RATE = 230_400;
localparam int PACKET_LEN = 20;

logic clk_80mhz;
logic pll_locked;
logic rst_db;

logic system_done;
logic system_error;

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
    .rst_n(), //not sure what to drive this with
    .button_in(~btn[0]), //btn[0] is active low
    .button_out(rst_db)
);

system_fsm #(
    .CLK_RATE(CLK_RATE),
    .BAUD_RATE(BAUD_RATE),
    .PACKET_LEN(PACKET_LEN)
) system_fsm (
    .clk_i(clk_80mhz),
    .rst_i(rst_db),

    .pll_locked_i(pll_locked),

    .done_o(system_done),
    .debug_error_o(system_error),

    .rx_serial_i(ftdi_txd),
    .tx_serial_o(ftdi_rxd),

    //Header ports TBD
    .dds_spi_sclk_o(),
    .dds_spi_fsync_o(),
    .dds_spi_sdata_o(),

    .adc_miso_i(adc_miso),
    .adc_csn_o(adc_csn),
    .adc_mosi_o(adc_mosi),
    .adc_sclk_o(adc_sclk)

);

endmodule