module sweep_config_observer #(
    parameter int PACKET_LEN = 20
)(
    input logic clk_i,
    input logic rst_i,
    
    
    input logic [(PACKET_LEN * 8)-1:0] packet_i,
    input logic packet_dv_i,

    output logic [7:0] integration_samples_exp_o,
    output logic [7:0] num_of_measurements_o,
    
    output logic config_dv_o
);

localparam int PACKET_W = PACKET_LEN*8;

//returns top bit of each byte from msb of packet, byte 0 = packet_w - 1
function int msb_byte(input int byte_idx, input int packet_w);
    return (packet_w-1) - (byte_idx * 8);
endfunction

logic [7:0] packet_type_w;
logic is_type_sweep_config_w; 
logic [(PACKET_W * 8)-1:0] packet_q;

assign is_type_sweep_config_w = (packet_type_w == 8'h2);

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        config_dv_o <= '0;
    end else begin
        config_dv_o <= '0;
        if(packet_dv_i) begin
            packet_q <= packet_i; //latch packet
            config_dv_o <= is_type_sweep_config_w;  //valid if type is sweep_config
        end
    end
end

assign packet_type_w             = packet_i[msb_byte(0,PACKET_W) -: 8]; //packet_i availible when packet_dv_i pulses
assign num_of_measurements_o     = packet_q[msb_byte(1,PACKET_W) -: 8]; //based on state
assign integration_samples_exp_o = packet_q[msb_byte(2,PACKET_W) -: 8]; //based on state

endmodule
