module response_packetizer #(
    parameter int PACKET_LEN = 20
)(
    input logic clk_i,
    input logic rst_i,
    input logic response_i,
    input logic response_dv_i,
    output logic [(PACKET_LEN*8)-1:0] response_packet_o,
    output logic response_packet_dv_o
);
//This packetizer prepares an ack or nack response packet to send to the host
localparam int PACKET_DATA_W = (PACKET_LEN-2) * 8;

localparam logic [7:0] ACK  = 8'h10;
localparam logic [7:0] NACK = 8'h11;

logic [PACKET_DATA_W-1:0] packet_data;
logic response_q;
logic crc_start;
logic [7:0] packet_type;
logic [15:0] computed_crc;
logic crc_dv;

always_ff @(posedge clk_i) begin
    if(rst_i) begin //TODO: validate valid-ready handshake - Note Im suspcious of this construction with valid_ready_fire
        crc_start <= '0;
        response_packet_o <= '0;
        response_q <= '0;
        response_packet_dv_o <= '0;

    end else begin
        crc_start <= '0;
        response_packet_dv_o <= '0;
        if(response_dv_i) begin
            response_q <= response_i; //latch response value
            crc_start <= 1'b1;
        end

        if(crc_dv)begin
            response_packet_o <= {packet_data,computed_crc}; //after crc is computed, latch complete packet to output.
            response_packet_dv_o <= 1'b1;
        end
    end
end

iq_crc16_ccitt_seq crc16_calc (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .start_i(crc_start),
    .packet_data_i(packet_data),

    .crc16_o(computed_crc),
    .crc16_dv_o(crc_dv)
);

always_comb begin 
    packet_type = (response_q) ? ACK: NACK;
    packet_data = {packet_type,136'b0}; //padded with 17 bytes of 0 TODO: add flags
end


endmodule
