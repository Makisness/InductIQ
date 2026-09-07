module adc_bias_remove #(
    parameter int BIAS_MV     = 1650,
    parameter int ADC_BIT_W   = 12,
    parameter int ADC_VREF_MV = 3300
) (
    input  logic sample_valid_i,

    input  logic unsigned [ADC_BIT_W-1:0] sample_i,

    output logic signed [ADC_BIT_W-1:0] sample_centered_o,
    output logic sample_centered_valid_o,
    output logic overflow_o
);

localparam int unsigned ADC_CODES = (1 << ADC_BIT_W);

// BIAS_CODE = round(BIAS_MV * ADC_CODES / ADC_VREF_MV)
localparam int signed BIAS_CODE =
    ((BIAS_MV * ADC_CODES) + (ADC_VREF_MV / 2)) / ADC_VREF_MV;

localparam int signed MAX_OUT =  (1 << (ADC_BIT_W-1)) - 1;
localparam int signed MIN_OUT = -(1 << (ADC_BIT_W-1));

int signed centered_int;

always_comb begin
    centered_int = $signed({1'b0, sample_i}) - BIAS_CODE;

    sample_centered_valid_o = sample_valid_i;
    overflow_o = 1'b0;

    if (centered_int > MAX_OUT) begin
        sample_centered_o = MAX_OUT[ADC_BIT_W-1:0];
        overflow_o = 1'b1;
    end
    else if (centered_int < MIN_OUT) begin
        sample_centered_o = MIN_OUT[ADC_BIT_W-1:0];
        overflow_o = 1'b1;
    end
    else begin
        sample_centered_o = centered_int[ADC_BIT_W-1:0];
    end
end

endmodule
