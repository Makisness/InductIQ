module rx_packet_manager (
    input logic clk_i,
    input logic rst_i,

    input logic [7:0] rx_byte_i,
    input logic rx_dv_i,

    output logic tx_ack_o, //tx_start
    output logic [PACKET_W-1:0] ack_packet_o, //probably need to buffer this. maybe single packet replay buffer

    output logic [PACKET_DATA_W-1:0] packet_data_o,
    output logic packet_valid_o
);

// takes in raw bytes from uart_transport and assembles them into packets then does preliminary ack or nack before listeners have access to packet data

localparam int PACKET_LEN = 20;
localparam int PACKET_W = PACKET_LEN * 8; //full packet width

localparam int PACKET_DATA_LEN = 18;
localparam int PACKET_DATA_W = PACKET_DATA_LEN * 8;

logic [7:0] decoded_packet_type;
logic decoded_crc_pass;
logic decoded_packet_valid;
logic [PACKET_DATA_W  - 1: 0] decoded_packet_data;

logic [PACKET_W-1:0] ack_packet;
logic packet_timeout;
logic ack;

logic requires_ack;


packet_decoder #(
    .PACKET_LEN(PACKET_LEN)
) decoder (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .rx_byte_i(rx_byte_i),
    .rx_dv_i(rx_dv_i),

    .packet_type_o(decoded_packet_type),
    .crc_pass_o(decoded_crc_pass),
    .timeout_o(packet_timeout), //pulse means bytes were recieved but a full packet was not recieved.
    .packet_valid_o(decoded_packet_valid),
    .packet_data_o(decoded_packet_data)
);

ack_packetizer ack_packetizer( //packet created async
    .ack_i(ack),
    .packet_vector_o(ack_packet)
);

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        tx_ack_o       <= 1'b0;
        ack_packet_o   <= '0;
        packet_data_o  <= '0;
        packet_valid_o <= 1'b0;
    end else begin
        tx_ack_o       <= 1'b0;
        packet_valid_o <= 1'b0;

        if(decoded_packet_valid) begin //if a packet comes in always send ack or nack
            ack_packet_o <= ack_packet;
            tx_ack_o     <= requires_ack; //used so that an incoming ack doesnt trigger sending an ack

            if(decoded_crc_pass) begin //if a complete packet arrives and passes crc check, make data availible
                packet_data_o  <= decoded_packet_data;
                packet_valid_o <= 1'b1;
            end
        end else if(packet_timeout) begin //if no valid packet comes in, timeout send nack
            ack_packet_o <= ack_packet; // NACK because ack = 0 during timeout
            tx_ack_o     <= 1'b1;
        end
    end
end

//if the packet times out, nack;
//else crc status determines ack.
assign ack = (packet_timeout) ? 1'b0 : decoded_crc_pass; 
assign requires_ack = decoded_packet_data[13];

endmodule