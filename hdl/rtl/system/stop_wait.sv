//implements ack nack protocol for sending measurement packets
module stop_wait(
    input logic clk_i,
    input logic rst_i,
    input logic host_response_i,
    input logic host_response_dv_i,
    input logic measurement_packet_sent_i,
    output logic next_packet_o,
    output logic await_ack_o
);

logic wr_next_cycle;

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        await_ack_o <= '0;

    end else begin
        next_packet_o <= '0;
        wr_next_cycle <= '0;
        if(wr_next_cycle) begin
            await_ack_o <= '0;
            wr_next_cycle <= '0;
        end
        
        if(await_ack_o == '0 && measurement_packet_sent_i)
            await_ack_o <= 1'b1;

        if(await_ack_o == 1'b1 && host_response_dv_i)
            case(host_response_i)
                1'b1: begin //if ack
                    next_packet_o <= 1'b1;
                    wr_next_cycle <= 1'b1;
                end

                1'b0: begin //if nack
                    next_packet_o <= 1'b0;
                    wr_next_cycle <= 1'b1;
                end

                default: await_ack_o <= '0; //nack
            endcase
                
    end
end

endmodule
