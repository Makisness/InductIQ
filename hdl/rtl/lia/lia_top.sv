//This module has too much responsibility, lia + packetizer + buffer. Keep for testing, break up later.
module lia_top(
    input logic [7:0] freq_idx_i,
    input logic clk_i,
    input logic rst_i,
    input logic signed [11:0] sample_i,
    input logic sample_valid_i,

    input logic tx_en_i,

    input logic rd_en_i,

    input logic ack_i,
    input logic nack_i,

    output logic wait_ack_o,

    output logic byte_valid_o,
    output logic [7:0] tx_byte_o,

    output logic done_o,
    output logic measure_done_o,
    output logic buffer_empty_o
);

logic signed [15:0] cos_nco;
logic signed [15:0] sin_nco;

logic signed [31:0] I_measurement;
logic signed [31:0] Q_measurement;

logic done;

NCO #(
    .FREQUENCY(20_000_000), //20khz in millihertz
    .CLK_RATE(80_000_000)  //80Mhz
) cos (
    .i_clk(clk_i),
    .en_cos(1'b1),
    .nco_out(cos_nco)
);

NCO #(
    .FREQUENCY(20_000_000), //20khz in millihertz
    .CLK_RATE(80_000_000)  //80Mhz
) sin (
    .i_clk(clk_i),
    .en_cos(1'b0),
    .nco_out(sin_nco)
);

lia_core #(
) lia (
    .clk_i(clk_i),
    .rst_i(rst_i),
    .channel_sample_valid_i(sample_valid_i),
    .sine_i(sin_nco),
    .cosine_i(cos_nco),
    .sample_i(sample_i),
    .I_o(I_measurement),
    .Q_o(Q_measurement),
    .done_o(done)
);

logic [159:0] packet_vector;

packetizer_core packetizer(
    .measurement_channel_i(8'b0), //test_channel
    .frequency_idx_i(freq_idx_i),
    .measurement_num_i(8'b0), //Ignore for now
    .I_measurement_i(I_measurement),
    .Q_measurement_i(Q_measurement),
    .packet_vector_o(packet_vector)
);

logic wr_en;

logic empty;
logic full;
logic tx_en;
logic byte_valid;
logic wait_ack;

logic prb_done;

packet_replay_buffer #(
    .PACKET_D(1),
    .PACKET_LEN(20)
) replay_buffer (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .tx_en_i(tx_en_i), //after write

    .ack_i(ack_i),
    .nack_i(nack_i),

    .packet_i(packet_vector),
    .byte_o(tx_byte_o),

    .wr_en_i(wr_en),
    .rd_en_i(rd_en_i),

    .empty_o(empty),
    .full_o(full),

    .byte_valid_o(byte_valid),
    .wait_ack_o(wait_ack),

    .done_o(prb_done)
);

assign wr_en = done;

assign done_o = prb_done;
assign byte_valid_o = byte_valid;
assign buffer_empty_o = empty;
assign measure_done_o = done;
assign wait_ack_o = wait_ack;

endmodule