`include "Packages/inductiq_types.svh"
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
    output [20:18] gp
);

localparam FREQUENCY_MILLIHERTZ = 20_000_000;
localparam FREQUENCY_HZ = 20_000;
localparam CLK_RATE  = 80_000_000;

/////
logic clk_80mhz;
logic pll_locked;

pll_25_to_80 upll (
    .clk_25mhz(clk_25mhz),
    .clk_80mhz(clk_80mhz),
    .locked(pll_locked)
); 

/////
//RESET BUTTON AND DEBOUNCER
logic db_rst; //debounced reset signal
debouncer #(
    .CLK_RATE(CLK_RATE),
    .DEBOUNCE_TIME_MS(10)
) dbounce (
    .clk(clk_80mhz),
    .rst_n(pll_locked),
    .button_in(~btn[0]),
    .button_out(db_rst)
);
/////

/////
//ADC
logic [11:0] adc_sample;
logic [3:0]  adc_channel;
logic sample_valid;

adc_manager #(.ACTIVE_CHANNELS(3)
) 
adc (
    .clk_80mhz(clk_80mhz),
    .i_enable(pll_locked),
    .i_rst(db_rst),
    .adc_csn(adc_csn),
    .adc_miso(adc_miso),
    .adc_mosi(adc_mosi),
    .adc_sclk(adc_sclk),
    .sample(adc_sample),
    .channel(adc_channel),
    .sample_valid(sample_valid)
);
/////

/////
//REFERENCE WAVE GENERATION
dds_manager #(
    .DDS_FREQUENCY_HZ(FREQUENCY_HZ)
) ddsmanager (
    .clk_80mhz(clk_80mhz),
    .rst_i(db_rst),
    .enable_i(pll_locked),
    .dds_fsync_o(gp[20]),
    .dds_sclk_o(gp[19]),
    .dds_sdata_o(gp[18])
);
/////

/////
//REFERENCE WAVES
logic signed [15:0] sine_nco_sample;
logic signed [15:0] cosine_nco_sample;

NCO #(
    .FREQUENCY(FREQUENCY_MILLIHERTZ), //mHz
    .CLK_RATE(CLK_RATE)
) 
sine_nco (
    .i_clk(clk_80mhz),
    .en_cos(1'b0),
    .nco_out(sine_nco_sample)
);

NCO #(
    .FREQUENCY(FREQUENCY_MILLIHERTZ), //mHz
    .CLK_RATE(CLK_RATE)
) 
cosine_nco (
    .i_clk(clk_80mhz),
    .en_cos(1'b1),
    .nco_out(cosine_nco_sample)
);
/////

/////
//CHANNEL SEPERATION AND BIAS REMOVAL
logic channel0_overflow;
logic channel0_valid = (sample_valid && adc_channel == 2'b00);
logic [11:0] channel0_sample;
logic [11:0] centered_channel0;

always_ff @(posedge clk_80mhz)
begin
    if(channel0_valid) 
        channel0_sample <= adc_sample;
end

adc_bias_remove #(
    .BIAS_VOLTS(0.325),
    .ADC_BIT_W(12),
    .ADC_V_REF(3.3)
) test_wave (
    .clk_i(clk_80mhz),
    .sample_valid_i(channel0_valid),
    .sample_i(channel0_sample),
    .sample_centered_o(centered_channel0),
    .overflow_o(channel0_overflow)
);
//////

/////
//LOCK-IN AMPLIFIER
logic [31:0] test_wave_I;
logic [31:0] test_wave_Q;
logic lia_test_wave_done;

lia_core #()
lia_test_wave (
    .clk_i(clk_80mhz),
    .rst_i(db_rst),
    .channel_sample_valid_i(channel0_valid),
    .sine_i(sine_nco_sample),
    .cosine_i(cosine_nco_sample),
    .sample_i(channel0_sample),
    .I_o(test_wave_I),
    .Q_o(test_wave_Q),
    .done_o(lia_test_wave_done)
);

iq_record_t iq_record;

always_comb begin
iq_record.channel_id = 2'b00;
iq_record.freq_index = 8'b0;
iq_record.I = test_wave_I;
iq_record.Q = test_wave_Q;
end
/////

//////
//UART TO COMPUTER
logic uart_done;

uart_manager uart(
    .clk_80mhz(clk_80mhz),
    .channel(adc_channel[1:0]),
    .data(adc_sample),
    .data_valid(pll_locked),
    .enable(pll_locked),
    .start(sample_valid),
    .done(uart_done),
    .ftdi_rxd(ftdi_rxd),
    .ftdi_txd(ftdi_txd)
);
/////


endmodule