module measurement_packetizer(
    input logic [7:0] measurement_channel_i,
    input logic [7:0] frequency_idx_i,
    input logic [7:0] measurement_num_i,
    input logic signed [31:0] i_measurement_i,
    input logic signed [31:0] q_measurement_i,
    output logic [160-1:0] packet_vector_o
);
localparam int PACKET_LEN = 20;
localparam int PACKET_W = PACKET_LEN * 8;
localparam int PACKET_DATA_W = (PACKET_LEN-2) * 8;
logic [PACKET_DATA_W-1:0] packet_data_vector;

logic [7:0] packet_type;
logic [7:0] seq;
logic [7:0] result_type;
logic [7:0] flags;
logic [7:0] freq_idx;
logic [7:0] sweep_id;
logic [7:0] status;
logic [7:0] reserved;
logic signed [31:0] i_value;
logic signed [31:0] q_value;
logic [15:0] sample_count;
logic [15:0] crc16;

iq_crc16_ccitt_comb #(
    .PACKET_DATA_LEN(18) //18 bytes of data, 2 bytes CRC
) crc_calculation
(
.packet_data_i(packet_data_vector),
.crc16_o(crc16)
);

always_comb begin 
    packet_type = 8'h01;
    seq = measurement_num_i;
    result_type = measurement_channel_i;
    flags = 8'b0; //ignore for now
    freq_idx = frequency_idx_i;
    sweep_id = 8'b0;
    status = 8'b0;
    reserved = 'b0;
    i_value = i_measurement_i;
    q_value = q_measurement_i;
    sample_count = 16'b0;

    packet_data_vector = {packet_type,seq,result_type,flags,freq_idx,sweep_id,status,reserved,i_value,q_value,sample_count};

    packet_vector_o = {packet_data_vector,crc16};
end

endmodule