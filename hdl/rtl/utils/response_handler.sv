module response_handler( //checks ack/nack critera
    input logic clk_i,
    input logic rst_i,

    input logic crc_pass_i,
    input logic crc_pass_dv_i,
    
    input logic requires_ack_i,
    input logic timeout_i, //pulse

    output logic response_o,
    output logic response_dv_o
);
/*
    ACK  | response_o = 1
- crc pass

    NACK | response_o = 0
-timeout
-crc fail
-(maybe) valid packet type
-(TODO)busy
*/

//TODO: implement requires_ack_i

always_ff @(posedge clk_i) begin
    if(rst_i)begin
        response_o    <= '0;
        response_dv_o <= '0;
    end else begin
        response_dv_o <= '0;
        if(!timeout_i&&crc_pass_dv_i && crc_pass_i) begin //no timeout and crc passes - ACK
            response_o    <= 1'b1;
            response_dv_o <= 1'b1;
        end else begin                                    //timeout or crc fials.     - NACK
            response_o    <= '0;
            response_dv_o <= 1'b1;
        end
    end
end

endmodule
