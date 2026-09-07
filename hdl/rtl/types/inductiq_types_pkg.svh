package inductiq_types_pkg;

    typedef struct packed {
        logic [7:0] integration_samples_exp;
        logic [7:0] num_measurements;
        logic [7:0] mode; //0 = automatic sweep, 1 = one-shot manual
        logic [7:0] manual_freq_khz;
        //logic [7:0] settle_samples_exp;
        //logic [7:0] sweep_id;
    } sweep_config_t;


    typedef struct packed { //only IQ data
        logic [31:0] i;
        logic [31:0] q;
    } iq_t;

    typedef struct packed { //IQ data + metadata about the measurement
        logic [31:0] i;
        logic [31:0] q;

        logic is_first_measurement;
        logic is_final_measurement;
        logic [7:0] frequency_khz;
        logic [7:0] frequency_idx;
        logic [7:0] adc_channel;
    } measurement_t;

endpackage
