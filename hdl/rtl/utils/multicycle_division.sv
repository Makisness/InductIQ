module multicycle_division #(
    parameter int W = 32
    )(
    input logic clk_i,
    input logic rst_i,
    input logic start_i,
    input logic [W-1:0] dividend_i,
    input logic [W-1:0] denominator_i,
    output logic [W-1:0] quotient_o,
    output logic quotient_dv_o,
    output logic busy_o

);

typedef enum logic [1:0] {
    ST_IDLE,
    ST_RUN,
    ST_DONE
} state_t;

state_t state_q;

logic [W-1:0] dividend_q;
logic [W-1:0] denominator_q;

logic [W:0] remainder_q;
logic [W:0] trial_remainder;

logic [$clog2(W+1)-1:0] count_q;

always_comb begin
    trial_remainder = {
        remainder_q[W-1:0],
        dividend_q[W-1]
    };
end


always_ff @(posedge clk_i) begin
    if(rst_i) begin
        dividend_q   <= '0;
        denominator_q <= '0;
        quotient_o    <= '0;
        remainder_q     <= '0;
        count_q         <= '0;
        state_q       <= ST_IDLE;
    end else begin
        
        case(state_q)
        ST_IDLE: begin
            if(start_i) begin
                quotient_o    <= '0;
                remainder_q     <= '0;
                count_q         <= '0;
                dividend_q   <= dividend_i;
                denominator_q <= denominator_i;
                state_q       <= ST_RUN; 
            end
        end

        ST_RUN: begin
            if (trial_remainder >= {1'b0, denominator_q}) begin
                remainder_q <= trial_remainder - {1'b0, denominator_q};
                quotient_o  <= (quotient_o << 1) | 1'b1;
            end else begin
                remainder_q <= trial_remainder;
                quotient_o  <= quotient_o << 1;
            end

            dividend_q <= dividend_q << 1;
            count_q    <= count_q + 1'b1;
            if(count_q == W-1) begin
                state_q <= ST_DONE;
            end
        end

        ST_DONE: begin
            if(!start_i) begin
                state_q <= ST_IDLE;
            end
        end

        default : state_q <= ST_IDLE;
    endcase
    end
end
assign quotient_dv_o = (state_q == ST_DONE);
assign busy_o = (state_q == ST_RUN);

endmodule
