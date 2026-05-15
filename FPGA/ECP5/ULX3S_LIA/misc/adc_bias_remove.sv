module adc_bias_remove #(
    parameter BIAS_VOLTS = 1.65,
    parameter ADC_BIT_W  = 12,
    parameter ADC_V_REF  = 3.3 
) (
    input  clk_i,
    input  logic sample_valid_i,
    input  logic unsigned [ADC_BIT_W-1:0] sample_i,
    output logic signed   [ADC_BIT_W-1:0] sample_centered_o,
    output logic overflow_o
);

localparam int unsigned ADC_CODES = (1 << ADC_BIT_W);

localparam int signed BIAS_CODE =
    int'((BIAS_VOLTS * ADC_CODES / ADC_V_REF) + 0.5);

localparam int signed MAX_OUT =  (1 << (ADC_BIT_W-1)) - 1;
localparam int signed MIN_OUT = -(1 << (ADC_BIT_W-1));

logic signed [ADC_BIT_W:0] centered_wide;

always_ff @(posedge clk_i) begin
    if (sample_valid_i) begin
        if (centered_wide > MAX_OUT) begin
            sample_centered_o <= MAX_OUT;
            overflow_o        <= 1'b1;
        end
        else if (centered_wide < MIN_OUT) begin
            sample_centered_o <= MIN_OUT;
            overflow_o        <= 1'b1;
        end
        else begin
            sample_centered_o <= centered_wide[ADC_BIT_W-1:0];
            overflow_o        <= 1'b0;
        end
    end
end
endmodule