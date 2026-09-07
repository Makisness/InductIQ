module packet_arbiter#(
    parameter int PACKET_LEN = 20
) (
    input logic [(PACKET_LEN*8)-1:0] response_packet_i,
    input logic response_empty_i,

    input logic [(PACKET_LEN*8)-1:0] measurement_packet_i,
    input logic measurement_empty_i,

    output logic [(PACKET_LEN*8)-1:0] packet_o,
    output logic packet_valid_o,
    input  logic await_ack_i,
    output logic is_response_o
);

//if response is not empty, then prioritize response packet
//if response is empty, then route measurement
always_comb begin
    case(response_empty_i) 
        1'b0:begin
            packet_o = response_packet_i; 
            is_response_o = 1'b1;
        end
        
        1'b1:begin
            packet_o = measurement_packet_i;
            is_response_o = 1'b0;
        end

        default: begin 
            packet_o = response_packet_i;
            is_response_o = 1'b1;
        end
    endcase
end

//packet is only not valid if both fifos are empty. 
//await_ack in this case looks like measurement_empty.
//so no response packet + await ack = no valid packet. 
assign packet_valid_o = !(response_empty_i && (measurement_empty_i || await_ack_i));

endmodule
