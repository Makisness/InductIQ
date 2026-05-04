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

    output [7:0] led
);

//TODO
//set up RST
//Decimate ADC samples to a rate that can be sent using 230400 baud
//clean up logic data valid, enable, pll locked.
//create proper byte manager for uart (adc samples sent using 2 bytes per sample)

wire clk_80mhz;
wire l_clk_80mhz;
wire pll_locked;

pll_25_to_80 upll(
    .clk_25mhz(clk_25mhz),
    .clk_80mhz(clk_80mhz),
    .locked(pll_locked)
);

wire [11:0] adc_sample;
wire [3:0]  adc_channel;
wire frame_done;

adc_manager adc(
    .clk_80mhz(clk_80mhz),
    .i_enable(pll_locked),
    .i_rst(1'b0),
    .adc_csn(adc_csn),
    .adc_miso(adc_miso),
    .adc_mosi(adc_mosi),
    .adc_sclk(adc_sclk),
    .sample(adc_sample),
    .channel(adc_channel),
    .frame_done(frame_done)
);


reg [15:0] current_sample = {4'b0000,adc_sample};
wire d;

uart_manager uart(
    .clk_80mhz(clk_80mhz),
    .data(current_sample),
    .data_valid(pll_locked),
    .enable(pll_locked),
    .start(frame_done),
    .done(d),
    .ftdi_rxd(ftdi_rxd),
    .ftdi_txd(ftdi_txd),
);
assign led = adc_sample[11:4];

endmodule