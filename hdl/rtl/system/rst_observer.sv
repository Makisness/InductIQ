module rst_observer#(
    parameter int PACKET_LEN = 20
) (
    input logic clk_i,
    input [(PACKET_LEN*8)-1:0] packet_i,
    input packet_valid_i,
    output logic rst_o
);

localparam logic [7:0] RST = 8'hff; 

assign rst_o =
    packet_valid_i &&
    (packet_i[(PACKET_LEN*8)-1 -: 8] == RST);


endmodule
