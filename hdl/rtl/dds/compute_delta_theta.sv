module compute_delta_theta #(
    parameter int CLK_RATE = 80_000_000
)(
    input logic clk_i,
    input logic rst_i,
    input logic start_i,
    input logic [31:0] frequency_hz_i,
    output logic [31:0] delta_theta_o,
    output logic delta_theta_dv_o,
    output logic busy_o
);
localparam [63:0] PHASE_SCALE = 64'd1 << 32;
logic [63:0] delta_theta_64;

logic [31:0] frequency_hz_q;
logic start_div;
logic busy;

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        delta_theta_64 <= '0;
        start_div <= 1'b0;
    end else begin
        start_div <= 1'b0;
        if(start_i && !busy) begin
            frequency_hz_q <= frequency_hz_i;
            start_div <= 1'b1;
        end
    end
end

multicycle_division #(
    .W(64)
) multicycle_division (
    .clk_i(clk_i),
    .rst_i(rst_i),
    .start_i(start_div),
    .dividend_i(64'(frequency_hz_q * PHASE_SCALE)),
    .denominator_i(64'(CLK_RATE)),
    .quotient_o(delta_theta_64),
    .quotient_dv_o(delta_theta_dv_o),
    .busy_o(busy)
);

assign delta_theta_o = delta_theta_64[31:0];
assign busy_o = busy;

endmodule
