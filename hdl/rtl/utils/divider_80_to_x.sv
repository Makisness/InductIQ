module divider_80_to_x#(
  parameter integer TARGET_CLK_HZ = 2_000_000
)(
    input  clk_i,
    input  rst_i,
    input  pll_locked_i,
    output clk_o
);

  logic clk = '0;
  logic rst_80mhz;

  localparam integer SYS_CLK_HZ = 80_000_000;
  localparam integer HALF_PERIOD = SYS_CLK_HZ / (2 * TARGET_CLK_HZ);

  assign rst_80mhz = rst_i || !pll_locked_i;
  reg [5:0] counter = '0;
  always @(posedge clk_i) begin
    if (rst_80mhz) begin
      counter <= '0;
    end else begin
      counter <= counter + 1;
      if (counter == HALF_PERIOD - 1) begin
        counter <= '0;
        clk <= ~clk;
      end
    end
  end

  assign clk_o = clk;

endmodule
