module packet_decoder #(
    parameter int PACKET_LEN = 20 //Expect all packets are 20 bytes
)(
    input  logic clk_i,
    input  logic rst_i,

    input  logic [7:0] rx_byte_i,
    input  logic rx_dv_i,
    
    output logic crc_valid_o,
    output logic [7:0] packet_type_o,

    output logic packet_valid_o, //pulses high when a complete packet is received
    output logic [((PACKET_LEN-2)*8)-1:0] packet_data_o
);

localparam int PACKET_BIT_W = PACKET_LEN * 8;
localparam int PACKET_DATA_LEN = PACKET_LEN - 2;
localparam int PACKET_DATA_BIT_W = PACKET_DATA_LEN * 8;

logic [7:0] byte_counter;
logic [7:0] packet_buffer [PACKET_LEN-1:0];

logic [15:0] crc_rx;   //CRC from recieved packet
logic [15:0] computed_crc_w; //CRC calculated from packet data

logic crc_valid_q;
logic crc_valid_w;

logic packet_valid_q; //pack data is availible

logic [PACKET_DATA_BIT_W-1:0] packet_data_q;
logic [PACKET_DATA_BIT_W-1:0] packet_data_d;
logic [PACKET_DATA_BIT_W-1:0] packed_packet_data_w;

logic [7:0] packet_type_w;
logic [7:0] packet_type_q;

logic [7:0]  crc_rx_high_w;
logic [7:0]  crc_rx_low_w;
logic [15:0] crc_rx_w;

logic capture_packet_q; //a complete packet has just been received, latch the data;

always_ff @(posedge clk_i) begin
    if (rst_i) begin
        byte_counter     <= '0;

        crc_valid_q      <= '0;
        packet_type_q    <= '0;
        packet_valid_q   <= '0;
        capture_packet_q <= '0;

    end else begin

        packet_valid_q   <= '0;
        capture_packet_q <= '0;

        if (rx_dv_i) begin
            packet_buffer[byte_counter] <= rx_byte_i;

            if (byte_counter == PACKET_LEN-1) begin

                byte_counter     <= '0;
                capture_packet_q <= 1'b1;   

            end else begin

                byte_counter <= byte_counter + 1;

            end
        end
        
        if (capture_packet_q) begin

            crc_valid_q   <= crc_valid_w;
            packet_data_q <= packed_packet_data_w;
            packet_type_q <= packet_type_w;
            packet_valid_q <= 1'b1;

        end

    end
end

always_comb begin
    packet_type_w  = packet_buffer[0];

    crc_rx_high_w  = packet_buffer[19];
    crc_rx_low_w   = packet_buffer[18];
    
    crc_rx_w       = {crc_rx_high_w,crc_rx_low_w};

    //assign the array to a bit vector (not including crc)
    packed_packet_data_w = '0;
    for (int i = 0; i < PACKET_DATA_LEN; i++) begin
        packed_packet_data_w[(PACKET_DATA_LEN-1-i)*8 +: 8] = packet_buffer[i];
    end
    
    crc_valid_w = (computed_crc_w == crc_rx_w);

    packet_type_o = packet_type_q;
    crc_valid_o = crc_valid_q;
    packet_data_o = packet_data_q;
    packet_valid_o = packet_valid_q;
end

iq_crc16_ccitt #(
    .PACKET_DATA_LEN(PACKET_DATA_LEN)
) crc16_checksum (
    .packet_data_i(packed_packet_data_w),
    .crc16_o(computed_crc_w)
);

endmodule