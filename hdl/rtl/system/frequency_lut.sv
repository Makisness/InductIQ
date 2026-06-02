module frequency_lut #(
    //CONSIDER MOVING TO RUN TIME VARIBALE SO MIN AND MAX FREQUENCY CAN BE UPDATED DURING RUNTIME
    parameter int MIN_FREQ = 20_000, //Hz
    parameter int MAX_FREQ = 30_000,
    parameter int DIVISIONS = 10
) (
    input logic [7:0] freq_idx_i,
    output logic [31:0] frequency_hz_o
);

localparam int delta_freq = (MAX_FREQ-MIN_FREQ)/DIVISIONS;
logic [31:0] frequency;

assign frequency = MIN_FREQ + (delta_freq * freq_idx_i);

assign frequency_hz_o = (frequency <= MAX_FREQ)? frequency : 32'(MAX_FREQ);
    
endmodule