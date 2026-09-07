import inductiq_types_pkg::*;
module measurement_metadata_assembler (
    input inductiq_types_pkg::iq_t measurement_record_i,
    input logic [7:0] frequency_khz_i,
    input logic [7:0] frequency_idx_i,
    input logic is_first_measurement_i,
    input logic is_final_measurement_i,
    input logic [7:0] adc_channel_i,
    output inductiq_types_pkg::measurement_t measurement_record_o
);

always_comb begin
measurement_record_o.i = measurement_record_i.i;
measurement_record_o.q = measurement_record_i.q;
measurement_record_o.frequency_khz = frequency_khz_i;
measurement_record_o.frequency_idx = frequency_idx_i;
measurement_record_o.is_first_measurement = is_first_measurement_i;
measurement_record_o.is_final_measurement = is_final_measurement_i;
measurement_record_o.adc_channel = adc_channel_i;
end

endmodule
