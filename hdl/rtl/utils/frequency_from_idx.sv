module frequency_from_idx #(
    //num of measruements is inclusive.
    parameter int MIN_FREQ_HZ = 50_000, //Hz
    parameter int MAX_FREQ_HZ = 150_000
) (
    input logic [7:0] freq_idx_i,
    input logic [7:0] num_of_measurements_i,
    input logic is_manual_i,
    input logic [7:0] manual_freq_khz_i,
    output int frequency_hz_o,
    output logic debug_error_o
);
localparam int FREQ_RANGE = (MAX_FREQ_HZ - MIN_FREQ_HZ);
logic [31:0] delta_freq;
logic [31:0] frequency;

assign debug_error_o  = (num_of_measurements_i < 2 || num_of_measurements_i > 50);

//FIX LATER
/* verilator lint_off WIDTHEXPAND */
assign delta_freq     = FREQ_RANGE/(num_of_measurements_i - 1); 
/* verilator lint_on WIDTHEXPAND */

assign frequency      = (is_manual_i)? 32'(manual_freq_khz_i * 1000) : MIN_FREQ_HZ + (delta_freq * freq_idx_i); //If sweep mode is manual then accept the input freq, otherwise frequency is dependant on freq_idx
assign frequency_hz_o = (frequency <= MAX_FREQ_HZ)? frequency : 32'(MAX_FREQ_HZ);
endmodule
