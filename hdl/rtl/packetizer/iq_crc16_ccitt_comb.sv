//packet contract: 20 total bytes, 18 data bytes, 2 crc bytes

//CRC16 Combinational XOR tree doesnt meet timing. ~24.24ns needs 12.5ns or 3 cycles
module iq_crc16_ccitt_comb #(
    PACKET_DATA_LEN = 18
) (
    input  logic [(PACKET_DATA_LEN * 8)-1 :0] packet_data_i,
    /* verilator lint_off UNOPTFLAT */
    output logic [15:0] crc16_o
    /* verilator lint_on UNOPTFLAT */
);

localparam logic [15:0] CRC_POLYNOMIAL = 16'h1021;
localparam int PACKET_DATA_W = (PACKET_DATA_LEN * 8);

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
                crc = crc ^ 16'h1021;
            end
        end

        crc16_next_byte = crc;
    end
endfunction


logic [15:0] crc_calc;

always_comb begin
    crc_calc = 16'hFFFF;

    for (int byte_idx = 0; byte_idx < PACKET_DATA_LEN; byte_idx++) begin
        crc_calc = crc16_next_byte(
            crc_calc,
            packet_data_i[(PACKET_DATA_W-1) - (8*byte_idx) -: 8]
        );
    end

    crc16_o = crc_calc;
end
endmodule