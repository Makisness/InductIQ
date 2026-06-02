module induct_iq_adc_engine #(
   parameter int REF_BIAS_MV  = 1650,
   parameter int COIL_BIAS_MV = 1650,
   parameter int SENSE_BIAS_MV = 1650
)(
    input logic clk_i,
    input logic rst_i,
    input logic adc_start_i,

    input logic [11:0] sample_i,
    input logic [3:0] channel_i,
    input logic sample_valid_i,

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
);

logic signed [11:0] sample_centered;
logic sample_centered_valid;

logic adc_bias_overflow;

//Get Samples from ADC
adc_sampler #(
    .ACTIVE_CHANNELS(3)
) adc_sampler(
    .clk_80mhz(clk_i),
    .i_rst(rst_i),
    .i_enable(),

    .adc_miso(),
    .adc_csn(),
    .adc_mosi(),
    .adc_sclk(),

    .sample(),
    .channel(),
    .sample_valid(),
);

adc_bias_remove #(
    .BIAS_MV(),
    .ADC_BIT_W(12),
    .ADC_VREF_MV(3300)
) bias_remove(
    .sample_valid_i(sample_valid_i),
    .sample_i(sample_i),
    .sample_centered_o(sample_centered),
    .sample_centered_valid_o(sample_centered_valid),
    .overflow_o(adc_bias_overflow)
);

//Split up Samples
adc_channel_router channel_router(
    .sample_i()
);

//EACH CHANNEL MAY HAVE A DIFFERENT BIAS.
//REMOVE BIAS -> SPLIT UP CHANNELS?
//SPLIT UP CHANNELS -> REMOVE BIAS?

endmodule