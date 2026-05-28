module NCO #(
    parameter FREQUENCY = 1_000_000,  //mHz 1000Hz
    parameter CLK_RATE  = 80_000_000
) (
    input i_clk,
    input en_cos = 0,
    output signed [15:0] nco_out
);
  localparam [63:0] PHASE_SCALE = 64'd1 << 32;
  localparam [63:0] DELTA_THETA_64 = (FREQUENCY * PHASE_SCALE) / (CLK_RATE * 1000);  //mHz
  localparam [31:0] DELTA_THETA = DELTA_THETA_64[31:0];

  //Load sine values into BRAM
  reg [15:0] sine_lut[0:255];
  initial $readmemh("../NCO/quarter_sine_lut_Q1_15.mem", sine_lut);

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
    mag <= (!negate) ? sine_lut[lut_addr] : -sine_lut[lut_addr];
  end

  assign nco_out = mag;

endmodule
