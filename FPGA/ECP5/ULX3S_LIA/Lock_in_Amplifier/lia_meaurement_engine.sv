module lia_measurement_engine#(
    parameter int CLK_RATE = 80_000_000
)(
    input logic clk_i,
    input logic rst_i,

    input logic [31:0] frequency_hz_i,

    input logic signed [11:0] sample_i,
    input logic sample_valid_i,

    output logic done_o
);

logic signed [15:0] cos_nco;
logic signed [15:0] sin_nco;

logic signed [31:0] I_measurement;
logic signed [31:0] Q_measurement;


NCO #(
    .FREQUENCY(20_000_000), //20khz in millihertz
    .CLK_RATE(CLK_RATE)
) cos (
    .i_clk(clk_i),
    .en_cos(1'b1),
    .nco_out(cos_nco)
);

NCO #(
    .FREQUENCY(20_000_000), //20khz in millihertz
    .CLK_RATE(CLK_RATE)
) sin (
    .i_clk(clk_i),
    .en_cos(1'b0),
    .nco_out(sin_nco)
);

lia_core #(
) lia (
    .clk_i(clk_i),
    .rst_i(rst_i),
    .channel_sample_valid_i(sample_centered_valid),
    .sine_i(sin_nco),
    .cosine_i(cos_nco),
    .sample_i(sample_centered),
    .I_o(I_measurement),
    .Q_o(Q_measurement),
    .done_o(done_o)
);

endmodule