module pll_lock_rst (
    input  logic clk_i,
    input  logic ext_rst_n_i,
    input  logic pll_locked_i,
    output logic rst_sys_o
);

logic [2:0] pll_rst_sync_q;
logic [2:0] ext_rst_sync_q;


// PLL-lock reset synchronizer
always_ff @(posedge clk_i or negedge pll_locked_i) begin
    if (!pll_locked_i) begin
        pll_rst_sync_q <= '1;
    end
    else begin
        pll_rst_sync_q <= {pll_rst_sync_q[1:0], 1'b0};
    end
end


// External reset synchronizer
always_ff @(posedge clk_i or negedge ext_rst_n_i) begin
    if (!ext_rst_n_i) begin
        ext_rst_sync_q <= '1;
    end
    else begin
        ext_rst_sync_q <= {ext_rst_sync_q[1:0], 1'b0};
    end
end


// Remain in reset until both sources have released
always_comb begin
    rst_sys_o = pll_rst_sync_q[2] | ext_rst_sync_q[2];
end

endmodule
