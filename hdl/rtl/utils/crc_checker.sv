module crc_checker #(
    parameter int PACKET_LEN = 20
)(
    input logic clk_i,
    input logic rst_i,
    input logic [(PACKET_LEN*8)-1:0]packet_i,
    input logic packet_dv_i,
    output logic crc_pass_o,
    output logic crc_pass_dv_o,
    output logic requires_ack_o
);

//TODO: handle requires ack and how a host_ack system path

logic [(PACKET_LEN*8)-1:0] packet_q;
logic [((PACKET_LEN-2)*8)-1:0] packet_data;
logic [15:0] packet_crc;
logic [15:0] computed_crc;

logic crc_start;

always_ff @(posedge clk_i)begin
    if(rst_i) begin
        packet_q <= '0;
        crc_start <= '0;
    end else begin
        crc_start <= '0;

        if(packet_dv_i) begin
            packet_q <= packet_i; //latch packet
            crc_start <= 1'b1;    //start crc calculation
        end
    end
end

iq_crc16_ccitt_seq crc16_calc (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .start_i(crc_start),
    .packet_data_i(packet_data),

    .crc16_o(computed_crc),
    .crc16_dv_o(crc_pass_dv_o)
);


assign packet_data = packet_q[(PACKET_LEN*8)-1:16];
assign packet_crc  = packet_q[15:0];
assign crc_pass_o  = (packet_crc == computed_crc);

assign requires_ack_o = packet_q[(PACKET_LEN*8)-21]; //byte 2, bit 4 (0 indexed) -- byte 0 bit 0 = (PACKET_LEN * 8)-1
endmodule
