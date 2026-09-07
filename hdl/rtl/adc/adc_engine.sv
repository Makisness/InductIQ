module adc_engine #(
   parameter int REF_BIAS_MV  = 1650,
   parameter int COIL_BIAS_MV = 1650,
   parameter int SENSE_BIAS_MV = 1650
)(
    input logic clk_i,
    input logic rst_i,
    input logic adc_enable_i,

    input  logic adc_miso_i,
    output logic adc_csn_o,
    output logic adc_sclk_o,
    output logic adc_mosi_o,

    output logic signed [11:0] centered_coil_voltage_o,
    output logic signed [11:0] centered_sense_voltage_o,
    output logic signed [11:0] cenetered_ref_voltage_o,

    output logic coil_voltage_valid_o,
    output logic sense_voltage_valid_o,
    output logic ref_voltage_valid_o,

    output logic debug_error_o
);

// logic signed [11:0] sample_centered;
// logic sample_centered_valid;
// logic adc_bias_overflow;

logic [11:0] sample;
logic [3:0] channel;
logic sample_valid;

logic [11:0] ref_voltage;
logic [11:0] coil_voltage;
logic [11:0] sense_voltage;

logic ref_error;
logic coil_error;
logic sense_error;

logic ref_voltage_valid;
logic coil_voltage_valid;
logic sense_voltage_valid;


//Get Samples from ADC
adc_sampler #(
    .ACTIVE_CHANNELS(3)
) adc_sampler(
    .clk_80mhz(clk_i),
    .i_rst(rst_i),
    .i_enable(adc_enable_i),

    .adc_miso(adc_miso_i),
    .adc_csn(adc_csn_o),
    .adc_mosi(adc_mosi_o),
    .adc_sclk(adc_sclk_o),

    .sample(sample),
    .channel(channel),
    .sample_valid(sample_valid)
);

//map channels to sematic measuremtns
adc_channel_router channel_router(
    .sample_valid_i(sample_valid),
    .channel_i(channel),
    .sample_i(sample),

    .coil_voltage_o(coil_voltage),
    .coil_voltage_valid_o(coil_voltage_valid),

    .sense_voltage_o(sense_voltage),
    .sense_voltage_valid_o(sense_voltage_valid),

    .ref_voltage_o(ref_voltage),
    .ref_voltage_valid_o(ref_voltage_valid)
);

//Center each sample individually
adc_bias_remove #(
    .BIAS_MV(REF_BIAS_MV),
    .ADC_BIT_W(12),
    .ADC_VREF_MV(3300)
) ref_bias_remove(
    .sample_valid_i(ref_voltage_valid),
    .sample_i(ref_voltage),
    .sample_centered_o(cenetered_ref_voltage_o),
    .sample_centered_valid_o(ref_voltage_valid_o),
    .overflow_o(ref_error)
);

adc_bias_remove #(
    .BIAS_MV(COIL_BIAS_MV),
    .ADC_BIT_W(12),
    .ADC_VREF_MV(3300)
) coil_bias_remove(
    .sample_valid_i(coil_voltage_valid),
    .sample_i(coil_voltage),
    .sample_centered_o(centered_coil_voltage_o),
    .sample_centered_valid_o(coil_voltage_valid_o),
    .overflow_o(coil_error)
);

adc_bias_remove #(
    .BIAS_MV(SENSE_BIAS_MV),
    .ADC_BIT_W(12),
    .ADC_VREF_MV(3300)
) sense_bias_remove(
    .sample_valid_i(sense_voltage_valid),
    .sample_i(sense_voltage),
    .sample_centered_o(centered_sense_voltage_o),
    .sample_centered_valid_o(sense_voltage_valid_o),
    .overflow_o(sense_error)
);

assign debug_error_o = ref_error || coil_error || sense_error;

endmodule
