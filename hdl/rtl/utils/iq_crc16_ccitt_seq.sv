//packet contract: 20 total bytes, 18 data bytes, 2 crc bytes

//CRC16 Combinational XOR tree doesnt meet timing. ~24.24ns needs 12.5ns or 3 cycles
module iq_crc16_ccitt_seq #(
    PACKET_DATA_LEN = 18
) (
    input  logic clk_i,
    input  logic rst_i,

    input  logic start_i,
    input  logic [(PACKET_DATA_LEN * 8)-1 :0] packet_data_i,
    output logic [15:0] crc16_o,
    output logic crc16_dv_o
);

localparam logic [15:0] CRC_POLYNOMIAL = 16'h1021; //TODO find out what this does.
localparam int PACKET_DATA_W = (PACKET_DATA_LEN * 8);
localparam int BYTE_PTR_W = (PACKET_DATA_LEN <= 1) ? 1 : $clog2(PACKET_DATA_LEN);

function automatic logic [15:0] crc16_next_byte(
    input logic [15:0] crc_i,
    input logic [7:0]  byte_i
);
    logic [15:0] crc;
    logic feedback;

    begin
        crc = crc_i;

        // MSB-first: process bit 7, then bit 6, ..., then bit 0
        for (int i = 7; i >= 0; i--) begin
            feedback = crc[15] ^ byte_i[i];

            crc = {crc[14:0], 1'b0};

            if (feedback) begin
                crc = crc ^ CRC_POLYNOMIAL;
            end
        end

        crc16_next_byte = crc;
    end
endfunction

logic [15:0] crc_q;
logic busy_q;

logic [PACKET_DATA_W-1:0] packet_data_q;
logic [7:0] current_byte;
logic [BYTE_PTR_W-1:0] byte_ptr; 


//probably should be a complete fsm.
always_ff @(posedge clk_i) begin
    if(rst_i)begin
        crc_q         <= 16'hFFFF;
        busy_q        <= '0;
        packet_data_q <= '0;
        byte_ptr      <= '0;
        crc16_dv_o <= '0;
    end else begin

        crc16_dv_o <= '0;

        if(start_i && !busy_q) begin
                crc_q <= 16'hFFFF;
                busy_q <= 1'b1;

                packet_data_q <= packet_data_i; //latch packet
                byte_ptr      <= '0;
        end

        if(busy_q) begin
                crc_q <= crc16_next_byte(crc_q, current_byte);

                if(byte_ptr == PACKET_DATA_LEN-1) begin
                    busy_q <= '0;
                    crc16_dv_o <= 1'b1;
                    byte_ptr <= '0;
                end else begin
                    byte_ptr <= byte_ptr + 1'b1;
                end

        end
    end
end

always_comb begin
    current_byte = packet_data_q[(PACKET_DATA_W - 1) - (byte_ptr * 8) -: 8];
    crc16_o = crc_q;
end

endmodule
