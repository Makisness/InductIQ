module rx_packet_gate #(
parameter int PACKET_LEN = 20
)(
    input logic clk_i,
    input logic rst_i,

    input logic [(PACKET_LEN*8)-1:0] rx_packet_i,
    input logic rx_packet_dv_i,

    input logic crc_pass_i,
    input logic crc_dv_i,

    output logic [(PACKET_LEN*8)-1:0] validated_packet_o,
    output logic validated_packet_dv_o
);

logic [(PACKET_LEN*8)-1:0] packet_q;
logic await_crc;

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        packet_q <= '0;
        await_crc <= '0;

        validated_packet_dv_o <= '0;
        validated_packet_o <= '0;
    end else begin
        validated_packet_dv_o <= '0;
        if(rx_packet_dv_i) begin
            packet_q <= rx_packet_i; //latch packet
            await_crc <= 1'b1;       //wait for a crc response
        end
        if(await_crc && crc_dv_i && crc_pass_i) begin
            await_crc <= '0;
            validated_packet_o <= packet_q;
            validated_packet_dv_o <= 1'b1;
        end
    end
end


endmodule
