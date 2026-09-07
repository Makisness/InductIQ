module host_response_observer #(
    parameter int PACKET_LEN = 20
)(
    input logic clk_i,
    input logic rst_i,

    input logic packet_dv_i,
    input logic [(PACKET_LEN * 8)-1:0] packet_i,

    output logic host_response_o,
    output logic host_response_dv_o
);

//handles incoming ack/nack packets from host.

        //ACK  = 8'h10);
        //NACK = 8'h11);

localparam int PACKET_W = PACKET_LEN*8;

logic [7:0] packet_type_w;
logic is_type_ack;

function automatic int msb_byte(
    input int byte_idx,
    input int packet_w
    );
    msb_byte = ((packet_w-1) - (byte_idx * 8));
endfunction

assign packet_type_w = packet_i[msb_byte(0,PACKET_W) -: 8];
assign is_type_ack = (packet_type_w == 8'h10 || packet_type_w == 8'h11);



//TODO I'm suspicious of the timing here. 
//- ensure that when packet_dv_i goes high, that the outputs have the recent packet data.

always_ff @(posedge clk_i) begin
    if(rst_i) begin

        host_response_o <= '0;
        host_response_dv_o <= '0;
    
    end else begin
    
        host_response_dv_o <= '0;

        if(packet_dv_i) begin

        host_response_o    <= (packet_type_w == 8'h10);
        host_response_dv_o <= is_type_ack;
        end

    end
end


endmodule
