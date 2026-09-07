module adc_channel_router(

    input logic sample_valid_i,
    input logic [3:0] channel_i,
    input logic [11:0] sample_i,

    output logic [11:0] coil_voltage_o,
    output logic coil_voltage_valid_o,

    output logic [11:0] sense_voltage_o,
    output logic sense_voltage_valid_o,

    output logic [11:0] ref_voltage_o,
    output logic ref_voltage_valid_o
);

always_comb begin
    ref_voltage_o         = '0;
    ref_voltage_valid_o   = '0;

    coil_voltage_o        = '0;
    coil_voltage_valid_o  = '0;

    sense_voltage_o       = '0;
    sense_voltage_valid_o = '0;

    case(channel_i)
    4'b0000 : begin
        ref_voltage_o = sample_i;
        ref_voltage_valid_o = sample_valid_i;
    end
    4'b0001 : begin
        coil_voltage_o = sample_i;
        coil_voltage_valid_o = sample_valid_i;
    end
    4'b010 : begin
        sense_voltage_o = sample_i;
        sense_voltage_valid_o = sample_valid_i;
    end

    default : begin 
            ref_voltage_o         = '0;
            ref_voltage_valid_o   = '0;

            coil_voltage_o        = '0;
            coil_voltage_valid_o  = '0;

            sense_voltage_o       = '0;
            sense_voltage_valid_o = '0;
    end

    endcase
end

endmodule
