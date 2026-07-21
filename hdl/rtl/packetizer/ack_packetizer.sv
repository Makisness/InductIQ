module ack_packetizer(
    input logic ack_i,
    output logic [PACKET_W-1:0] packet_vector_o
);
//This packetizer prepares an ack or nack packet to send to the host

localparam int PACKET_LEN = 20;
localparam int PACKET_W = PACKET_LEN * 8;
localparam int PACKET_DATA_W = (PACKET_LEN-2) * 8;
logic [PACKET_DATA_W-1:0] packet_data_vector;

logic [7:0] packet_type;
logic [15:0] crc16;

logic [7:0] ACK  = 8'h10;
logic [7:0] NACK = 8'h11;

iq_crc16_ccitt #(
    .PACKET_DATA_LEN(18) //18 bytes of data, 2 bytes CRC
) crc_calculation
(
.packet_data_i(packet_data_vector),
.crc16_o(crc16)
);

always_comb begin 
    packet_type = (ack_i)? ACK: NACK;
    packet_data_vector = {packet_type,136'b0}; //ack or nack padded with 17 bytes of 0
    packet_vector_o = {packet_data_vector,crc16}; //ack or nack + 17 bytes of 0 + 2 crc bytes
end

endmodule