module packet_arbiter #(
    parameter int PACKET_W = 20*8 //20 byte * 8bits/byte = 160bits
)
(
    input  logic [PACKET_W-1:0] packet_a_i,
    input  logic packet_a_wr_i,
    input  logic [PACKET_W-1:0] packet_b_i,
    input  logic packet_b_wr_i,

    input  logic sel_i,

    output logic [PACKET_W-1:0] packet_o,
    output logic packet_wr_o
);

always_comb begin
    packet_o = '0;
    packet_wr_o = '0;
case (sel_i)
    1'b0 : 
    begin
        packet_o = packet_a_i;
        packet_wr_o = packet_a_wr_i;
    end

    1'b1 : 
    begin
        packet_o = packet_b_i;
        packet_wr_o = packet_b_wr_i;
    end

    default: packet_o = '0;
endcase

end

endmodule