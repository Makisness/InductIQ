
module DDS(
    input i_clk,
    input en_cos = 0,
    output [15:0] dds_out
);

//TODO:
//Make frequency a variable.
//implement frequency sweeping

localparam FREQ = 10;
localparam CLK_RATE = 80_000_000;
localparam N_SINE_VALS = 1024; //I only store 256 values + logic to get a resolution of 1024.
localparam DELTA_THETA = (FREQ * (N_SINE_VALS) * (2**22))/CLK_RATE; //amount of phase to accumulate each clock cycle (for a 10.22 phase accumulator)

//Load sine values into BRAM
(* ram_style = "block" *)
reg [15:0] sine_lut [0:255];
initial $readmemh("quarter_sine_lut_Q1_15.mem", sine_lut);

//phase accumulator 10.22 
reg [31:0] accumulator = '0;
wire [31:0] phase = accumulator + (en_cos ? 32'h4000_0000 : '0);

wire [1:0] quadrant = phase[31:30];
wire [7:0] qaddr    = phase[29:22];

wire [7:0] lut_addr = (quadrant == 2'b00 || quadrant == 2'b10)? qaddr : ~qaddr;
//~qaddr is equivelent to (255 - qaddr) which effectively horizontally mirrors the sine wave

reg [15:0] mag = '0;
wire negate = quadrant[1];

always @(posedge i_clk) begin
    accumulator <= accumulator + DELTA_THETA;
    mag <= (!negate)? sine_lut[lut_addr] : -sine_lut[lut_addr];
end

assign dds_out = mag;

endmodule
