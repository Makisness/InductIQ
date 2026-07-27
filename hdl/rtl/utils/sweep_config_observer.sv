module sweep_config_observer #(
    parameter int PACKET_DATA_LEN = 18
)(
    input logic clk_i,
    input logic rst_i,
    
    input logic packet_valid_i,
    input logic [(PACKET_DATA_LEN * 8)-1:0] packet_data_i,

    output logic [7:0] integration_samples_exp_o,
    output logic [7:0] num_of_measurements_o,
    
    output logic config_valid_o
);

logic [7:0] packet_type_w;
logic is_type_sweep_config_w; 

assign is_type_sweep_config_w = (packet_type_w == 8'h2);
assign packet_type_w = packet_data_i[7:0];

assign integration_samples_exp_o = packet_data_i[15:8];
assign num_of_measurements_o = packet_data_i[23:16];

//the packet decoder latches packet_data_o, so even though these are assigned combinationally here (_w),
//the values will only be updated on clk edges. Therefore there is no concern that config valid will be high with invalid data.
//assuming this, I think that the combinational assignments may be fine, yet misleading.

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        config_valid_o <= '0;
    end else begin
        config_valid_o <= '0;
        if(packet_valid_i == is_type_sweep_config_w)
            config_valid_o <= 1'b1;
            // sweep config packet has been recieved, acked, and parsed. Can update state, 
    end
end

endmodule
