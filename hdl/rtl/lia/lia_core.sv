module lia_core (
    input  logic clk_i,
    input  logic rst_i,
    input  logic start_i,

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

            if (counter_q == TOTAL_CHANNEL_SAMPLES-1) begin
                counter_q <= '0;

                i_o <= accum_i_next >>> AVG_SHIFT;
                q_o <= accum_q_next >>> AVG_SHIFT;

                // i_o <= cos_sum_q >>> AVG_SHIFT;
                // q_o <= sin_sum_q >>> AVG_SHIFT;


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

localparam logic signed [11:0] SAMPLE_MIN =
    12'sh800;  // -2048

localparam logic signed [11:0] SAMPLE_MAX =
    12'sh7FF;  // +2047

logic signed [11:0] sample_min_q;
logic signed [11:0] sample_max_q;

logic signed [31:0] sample_sum_q;

logic signed [31:0] sample_mean;
logic signed [31:0] sample_pp;


// Divide by 32768.
assign sample_mean =
    sample_sum_q >>> AVG_SHIFT;


// Sign-extend min/max before subtraction.
assign sample_pp =
    {{20{sample_max_q[11]}}, sample_max_q}
    -
    {{20{sample_min_q[11]}}, sample_min_q};

always_ff @(posedge clk_i) begin
    if (rst_i || start_i) begin

        // Initialize extrema opposite to what we're searching for.
        sample_min_q <= SAMPLE_MAX;
        sample_max_q <= SAMPLE_MIN;

        sample_sum_q <= '0;
    end

    else if (active_q && channel_sample_valid_i) begin

        // Minimum
        if (sample_i < sample_min_q)
            sample_min_q <= sample_i;

        // Maximum
        if (sample_i > sample_max_q)
            sample_max_q <= sample_i;

        // Mean accumulator
        sample_sum_q <= sample_sum_q + sample_i;
    end
end

logic [31:0] sample_period_counter_q;
logic [31:0] sample_period_q;
logic        seen_sample_q;

always_ff @(posedge clk_i) begin
    if (rst_i || start_i) begin
        sample_period_counter_q <= '0;
        sample_period_q         <= '0;
        seen_sample_q           <= 1'b0;
    end
    else if (active_q) begin
        sample_period_counter_q <= sample_period_counter_q + 1'b1;

        if (channel_sample_valid_i) begin
            if (seen_sample_q) begin
                sample_period_q <= sample_period_counter_q + 1'b1;
            end

            sample_period_counter_q <= '0;
            seen_sample_q <= 1'b1;
        end
    end
end

logic signed [31:0] cos_sum_q;
logic signed [31:0] sin_sum_q;

always_ff @(posedge clk_i) begin
    if (rst_i || start_i) begin
        cos_sum_q <= '0;
        sin_sum_q <= '0;
    end
    else if (active_q && channel_sample_valid_i) begin
        cos_sum_q <= cos_sum_q
                   + {{16{cosine_i[15]}}, cosine_i};

        sin_sum_q <= sin_sum_q
                   + {{16{sine_i[15]}}, sine_i};
    end
end

endmodule
