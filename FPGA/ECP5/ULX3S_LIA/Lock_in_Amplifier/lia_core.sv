module lia_core (
    input  logic clk_i,
    input  logic rst_i,

    input  logic channel_sample_valid_i,

    input  logic signed [15:0] sine_i,
    input  logic signed [15:0] cosine_i,
    input  logic signed [11:0] sample_i,

    output logic signed [31:0] I_o,
    output logic signed [31:0] Q_o,
    output logic done_o
);

localparam int unsigned AVG_SHIFT = 15;
localparam int unsigned TOTAL_CHANNEL_SAMPLES = 1 << AVG_SHIFT;

localparam int SAMPLE_W  = 12;
localparam int REF_W     = 16;
localparam int PRODUCT_W = SAMPLE_W + REF_W; // 28
localparam int ACCUM_W   = 48;

logic signed [PRODUCT_W-1:0] mixed_I_q;
logic signed [PRODUCT_W-1:0] mixed_Q_q;

logic mixed_valid_q;

logic signed [ACCUM_W-1:0] accum_I_q;
logic signed [ACCUM_W-1:0] accum_Q_q;

logic [$clog2(TOTAL_CHANNEL_SAMPLES)-1:0] counter_q;

logic signed [ACCUM_W-1:0] accum_I_next;
logic signed [ACCUM_W-1:0] accum_Q_next;

assign accum_I_next = accum_I_q + mixed_I_q;
assign accum_Q_next = accum_Q_q + mixed_Q_q;

always_ff @(posedge clk_i) begin
    if (rst_i) begin
        mixed_I_q     <= '0;
        mixed_Q_q     <= '0;
        mixed_valid_q <= 1'b0;

        accum_I_q     <= '0;
        accum_Q_q     <= '0;
        counter_q     <= '0;

        I_o           <= '0;
        Q_o           <= '0;
        done_o        <= 1'b0;
    end
    else begin
        // Default: done is a pulse.
        done_o <= 1'b0;

        // Stage 1: multiply.
        mixed_valid_q <= channel_sample_valid_i;

        if (channel_sample_valid_i) begin
            mixed_I_q <= sample_i * cosine_i;
            mixed_Q_q <= -(sample_i * sine_i);
        end

        // Stage 2: accumulate previous cycle's product.
        if (mixed_valid_q) begin
            accum_I_q <= accum_I_next;
            accum_Q_q <= accum_Q_next;

            if (counter_q == TOTAL_CHANNEL_SAMPLES-1) begin
                counter_q <= '0;

                I_o <= accum_I_next >>> AVG_SHIFT;
                Q_o <= accum_Q_next >>> AVG_SHIFT;

                accum_I_q <= '0;
                accum_Q_q <= '0;

                done_o <= 1'b1;
            end
            else begin
                counter_q <= counter_q + 1'b1;
            end
        end
    end
end

endmodule