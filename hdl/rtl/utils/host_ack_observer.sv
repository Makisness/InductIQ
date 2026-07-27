module host_ack_observer #(
    parameter int PACKET_DATA_LEN = 18
)(
    input logic clk_i,
    input logic rst_i,

    input logic packet_valid_i,
    input logic [(PACKET_DATA_LEN * 8)-1:0] packet_data_i,

    output logic ack_o,
    output logic nack_o,

    output logic ack_valid_o
);

//handles incoming ack packets from host.

logic [7:0] packet_type_w;
logic is_type_ack;

assign packet_type_w = packet_data_i[7:0]; //TODO: Make sure these bits actually correspond to the correct byte
assign is_type_ack = (packet_type_w == 8'h10 || packet_type_w == 8'h11);


always_ff @(posedge clk_i) begin
    if(rst_i) begin
        //This module doesnt have have any internal registers, probably donesnt need reset. Maybe reset latches _o to '0 ? or remove rst
    end else begin

        ack_valid_o <= 1'b0;

        if(packet_valid_i && is_type_ack) begin

        ack_o  <= (packet_type_w == 8'h10);
        nack_o <= (packet_type_w == 8'h11);

        ack_valid_o <= 1'b1;
        end

    end
end

/* 
When packet valid, recent packet availible.
latch ack & nack results
raise ack_valid
---
this listener will run constantly. but the modules watching these signals will only be enabled when expected an ack/nack.
*/


endmodule
