module timer #(
    parameter int TIME_MS = 100,
    parameter int CLK_HZ  = 80_000_000
)(
    input logic clk_i,
    input logic rst_i,
    input logic timer_start_i,
    output logic timer_done_o
);

localparam int TIME_CLKS = TIME_MS * (CLK_HZ/1000);
localparam int COUNTER_W = $clog2(TIME_CLKS);

logic [(COUNTER_W)-1:0] counter;

always_ff @(posedge clk_i) begin
    if(rst_i || timer_start_i) begin
        counter <= '0;
        timer_done_o <= '0;

    end else begin
        timer_done_o <= '0;

        if(counter == TIME_CLKS-1) begin
            timer_done_o <= 1'b1;
            counter <= '0;
        end else begin
            counter <= counter + 1'b1;
        end
    end
end

endmodule
