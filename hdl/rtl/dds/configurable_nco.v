module configurable_nco(
    input clk_i,
    input en_cos = 0,
    input [31:0] delta_theta_i,
    output signed [15:0] nco_out
);

  //Load sine values into BRAM
  (* ram_style = "block" *)
  reg [14:0] sine_lut[0:255];
  initial $readmemh("hdl/rtl/dds/quarter_sine_lut_Q1_15.mem", sine_lut);

  //phase accumulator 10.22 
  reg [31:0] accumulator = '0;
  wire [31:0] phase = accumulator + (en_cos ? 32'h4000_0000 : '0);

  wire [1:0] quadrant = phase[31:30];
  wire [7:0] qaddr    = phase[29:22];

  wire [7:0] lut_addr = (quadrant == 2'b00 || quadrant == 2'b10)? qaddr : ~qaddr;
  //~qaddr is equivelent to (255 - qaddr) which effectively horizontally mirrors the sine wave

  wire negate = quadrant[1];
  reg [14:0] lut_data = '0;
  reg        negate_d = '0;
  reg signed [15:0] mag = '0;

  always @(posedge clk_i) begin
      accumulator <= accumulator + delta_theta_i;

      // Stage 1: pure synchronous BRAM read
      lut_data <= sine_lut[lut_addr];
      negate_d <= negate;

      // Stage 2: reconstruct signed sine value
      mag <= negate_d
          ? -$signed({1'b0, lut_data})
          :  $signed({1'b0, lut_data});
  end

  assign nco_out = mag;

endmodule
