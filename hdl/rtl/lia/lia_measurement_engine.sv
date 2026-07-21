module lia_measurement_engine#(
    parameter int CLK_RATE = 80_000_000
)(
    input logic clk_i,
    input logic rst_i,

    input logic [31:0] frequency_hz_i,

    input logic [15:0] sin_ref_i,
    input logic [15:0] cos_ref_i,

    input logic signed [11:0] sample_i, //single channel centered sample
    input logic sample_valid_i,

    output logic signed [31:0] i_measurement_o,
    output logic signed [31:0] q_measurement_o,

    output logic done_o
);



logic signed [31:0] i_measurement;
logic signed [31:0] q_measurement;

//DUE TO THE IMPORTANCE OF PHASE COHERENCE I SUPPOSE I CAN DRIVE ALL 3 CORES WITH A SINGLE SIN/COS
//Driving externally makes this wrapper essentially unnessesary.

// logic signed [15:0] cos_nco;
// logic signed [15:0] sin_nco;

// NCO #(
//     .FREQUENCY(20_000_000), //20khz in millihertz
//     .CLK_RATE(CLK_RATE)
// ) cos (
//     .i_clk(clk_i),
//     .en_cos(1'b1),
//     .nco_out(cos_nco)
// );

// NCO #(
//     .FREQUENCY(20_000_000), //20khz in millihertz
//     .CLK_RATE(CLK_RATE)
// ) sin (
//     .i_clk(clk_i),
//     .en_cos(1'b0),
//     .nco_out(sin_nco)
// );

lia_core #(
) lia (
    .clk_i(clk_i),
    .rst_i(rst_i),
    .channel_sample_valid_i(sample_valid_i),
    .sine_i(sin_ref_i),
    .cosine_i(cos_ref_i),
    .sample_i(sample_i),
    .i_o(i_measurement),
    .q_o(q_measurement),
    .done_o(done_o)
);

assign i_measurement_o = i_measurement;
assign q_measurement_o = q_measurement;

endmodule