//APIO doesnt recognize EXHPLL in simulation, this this will be used for simulation. 
module pll_sim(
    input  wire i_clk,
    output wire o_clk,
    output wire locked
);
    assign o_clk  = i_clk;
    assign locked = 1'b1;
endmodule