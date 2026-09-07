module sweep_config_observer #(
    parameter int PACKET_LEN = 20
)(
    input logic clk_i,
    input logic rst_i,
    
    
    input logic [(PACKET_LEN * 8)-1:0] packet_i,
    input logic packet_dv_i,

    output logic [7:0] integration_samples_exp_o,
    output logic [7:0] num_of_measurements_o,
    output logic [7:0] sweep_mode_o,
    output logic [7:0] manual_freq_o,
    
    input  logic executor_ready_i,
    output logic config_valid_o
);

//Design note: This module doesnt create backpressure. If another packet comes in, before the config is passed to the executor
//it will be ignored and completely dropped.
//This is unlikely but an important consideration.
//This module will latcth any incoming packet, but if the first byte doesnt match the config id, 
//then this doesnt produce a config_valid signal and can be overwritten. This design will latch any
//incoming packet but only store and pass a valid deconstructed packet. 

localparam int PACKET_W = PACKET_LEN*8;

logic valid_ready_fire;

//returns top bit of each byte from msb of packet, byte 0 = packet_w - 1
function automatic int msb_byte(
    input int byte_idx,
    input int packet_w
    );
    msb_byte = ((packet_w-1) - (byte_idx * 8));
endfunction

logic [7:0] packet_type_w;
logic is_type_sweep_config_w; 
logic [PACKET_W-1:0] packet_q;

assign is_type_sweep_config_w = (packet_type_w == 8'h2);
assign valid_ready_fire = executor_ready_i && config_valid_o;
assign config_valid_o = is_type_sweep_config_w; //if the latched packet has the right type its a valid configuration packet

always_ff @(posedge clk_i) begin
    if(rst_i || valid_ready_fire) begin
        packet_q <= '0;
    end else begin
        if(packet_dv_i && !config_valid_o) begin
            packet_q <= packet_i; //latch packet
        end
    end
end

assign packet_type_w             = packet_q[msb_byte(0,PACKET_W) -: 8];
assign sweep_mode_o              = packet_q[msb_byte(2,PACKET_W) -: 8];
assign num_of_measurements_o     = packet_q[msb_byte(2,PACKET_W) -: 8];
assign integration_samples_exp_o = packet_q[msb_byte(3,PACKET_W) -: 8];
assign manual_freq_o             = packet_q[msb_byte(4,PACKET_W) -: 8];

endmodule
