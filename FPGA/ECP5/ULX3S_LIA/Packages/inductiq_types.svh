`ifndef INDUCTIQ_TYPES_SVH
`define INDUCTIQ_TYPES_SVH

    typedef struct packed {
        //Data Width 74
        logic [1:0] channel_id;
        logic [7:0] freq_index;
        logic signed [31:0] I;
        logic signed [31:0] Q;
    } iq_record_t;
`endif