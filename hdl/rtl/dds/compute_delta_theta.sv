module compute_delta_theta #(
    parameter int CLK_RATE = 80_000_000
)(
    input  logic        clk_i,
    input  logic        rst_i,
    input  logic        start_i,
    input  logic [31:0] frequency_hz_i,

    output logic [31:0] delta_theta_o,
    output logic        delta_theta_dv_o,
    output logic        busy_o
);

logic [31:0] frequency_hz_q;

logic        start_div;
logic        busy;

logic [63:0] quotient_w;
logic        quotient_dv_w;

logic [31:0] delta_theta_q;


// --------------------------------------------------
// Start divider
// --------------------------------------------------

always_ff @(posedge clk_i) begin
    if (rst_i) begin
        frequency_hz_q <= '0;
        start_div      <= 1'b0;
    end
    else begin
        start_div <= 1'b0;

        if (start_i && !busy) begin
            frequency_hz_q <= frequency_hz_i;
            start_div      <= 1'b1;
        end
    end
end


// --------------------------------------------------
// Division
//
// frequency * 2^32 is equivalent to:
//
// {frequency, 32'b0}
//
// No multiplier necessary.
// --------------------------------------------------

multicycle_division #(
    .W(64)
) multicycle_division (
    .clk_i         (clk_i),
    .rst_i         (rst_i),
    .start_i       (start_div),

    .dividend_i    ({frequency_hz_q, 32'b0}),
    .denominator_i (64'(CLK_RATE)),

    .quotient_o    (quotient_w),
    .quotient_dv_o (quotient_dv_w),
    .busy_o        (busy)
);


// --------------------------------------------------
// Hold computed delta theta
// --------------------------------------------------

always_ff @(posedge clk_i) begin
    if (rst_i) begin
        delta_theta_q    <= '0;
        delta_theta_dv_o <= 1'b0;
    end
    else begin
        delta_theta_dv_o <= 1'b0;

        if (quotient_dv_w) begin
            delta_theta_q    <= quotient_w[31:0];
            delta_theta_dv_o <= 1'b1;
        end
    end
end


assign delta_theta_o = delta_theta_q;
assign busy_o        = busy;

endmodule