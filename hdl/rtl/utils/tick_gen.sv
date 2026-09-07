module tick_gen #(
    parameter int CLK_HZ  = 80_000_000,
    parameter int TICK_HZ = 4_000_000
)(
    input  logic clk_i,
    input  logic rst_i,
    output logic tick_o
);

    localparam int DIV = CLK_HZ / TICK_HZ;
    localparam int CNT_W = (DIV <= 1) ? 1 : $clog2(DIV);

    logic [CNT_W-1:0] cnt_q;

    always_ff @(posedge clk_i or posedge rst_i) begin
        if (rst_i) begin
            cnt_q  <= '0;
            tick_o <= 1'b0;
        end else begin
            tick_o <= 1'b0;

            if (cnt_q == CNT_W'(DIV-1)) begin
                cnt_q  <= '0;
                tick_o <= 1'b1;
            end else begin
                cnt_q <= cnt_q + 1'b1;
            end
        end
    end

endmodule
