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

//TODO: add requires_ack_i logic to check if we need to send ack/nack or not
always_ff @(posedge clk_i) begin
    if (rst_i) begin
        response_o    <= '0;
        response_dv_o <= '0;
    end else begin
        // Default: no response this 
        response_dv_o <= 1'b0;
        if(requires_ack_i) begin
            if (timeout_i) begin
                // Timeout -> NACK
                response_o    <= 1'b0;
                response_dv_o <= 1'b1;
            end
            else if (crc_pass_dv_i) begin
                // CRC result available
                response_o    <= crc_pass_i;
                response_dv_o <= 1'b1;
            end
        end
    end
end

endmodule
