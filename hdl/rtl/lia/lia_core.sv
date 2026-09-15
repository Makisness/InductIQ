module lia_core (
    input  logic clk_i,
    input  logic rst_i,
    input  logic start_i,
    input logic [7:0] integration_exp_i,

    input  logic channel_sample_valid_i,

    input  logic signed [15:0] sine_i,
    input  logic signed [15:0] cosine_i,
    input  logic signed [11:0] sample_i,

    output logic signed [31:0] i_o,
    output logic signed [31:0] q_o,
    output logic done_o
);

localparam int unsigned AVG_SHIFT = 15;
localparam int unsigned TOTAL_CHANNEL_SAMPLES = 1 << AVG_SHIFT;

logic [7:0] integration_exp_q;
logic unsigned [15:0] total_channel_samples;
assign total_channel_samples = 1 << integration_exp_q;

localparam int SAMPLE_W  = 12;
localparam int REF_W     = 16;
localparam int PRODUCT_W = SAMPLE_W + REF_W; // 28
localparam int ACCUM_W   = 48;

logic signed [PRODUCT_W-1:0] mixed_i_q;
logic signed [PRODUCT_W-1:0] mixed_q_q;

logic mixed_valid_q;
logic active_q;

logic signed [ACCUM_W-1:0] accum_i_q;
logic signed [ACCUM_W-1:0] accum_q_q;

logic [$clog2(TOTAL_CHANNEL_SAMPLES)-1:0] counter_q;

logic signed [ACCUM_W-1:0] accum_i_next;
logic signed [ACCUM_W-1:0] accum_q_next;

assign accum_i_next = accum_i_q + mixed_i_q;
assign accum_q_next = accum_q_q + mixed_q_q;

always_ff @(posedge clk_i) begin
    if (rst_i) begin
        mixed_i_q     <= '0;
        mixed_q_q     <= '0;
        mixed_valid_q <= 1'b0;

        accum_i_q     <= '0;
        accum_q_q     <= '0;
        counter_q     <= '0;

        i_o           <= '0;
        q_o           <= '0;
        done_o        <= 1'b0;

        active_q      <= 1'b0;
    end

    else if (start_i) begin
        mixed_i_q     <= '0;
        mixed_q_q     <= '0;
        mixed_valid_q <= 1'b0;

        integration_exp_q <= integration_exp_i;

        accum_i_q     <= '0;
        accum_q_q     <= '0;
        counter_q     <= '0;

        i_o           <= '0;
        q_o           <= '0;
        done_o        <= 1'b0;

        active_q      <= 1'b1;
    end

    else if (active_q) begin

        // Stage 1: multiply
        mixed_valid_q <= channel_sample_valid_i;

        if (channel_sample_valid_i) begin
            mixed_i_q <= sample_i * cosine_i;
            mixed_q_q <= sample_i * -(sine_i);
        end

        // Stage 2: accumulate previous product
        if (mixed_valid_q) begin
            accum_i_q <= accum_i_next;
            accum_q_q <= accum_q_next;

            if (counter_q == total_channel_samples-1) begin
                counter_q <= '0;

                i_o <= accum_i_next >>> integration_exp_q;
                q_o <= accum_q_next >>> integration_exp_q;


                accum_i_q <= '0;
                accum_q_q <= '0;

                active_q <= 1'b0;
                done_o   <= 1'b1;
            end
            else begin
                counter_q <= counter_q + 1'b1;
            end
        end
    end

    else begin
        mixed_valid_q <= 1'b0;
    end
end

endmodule
