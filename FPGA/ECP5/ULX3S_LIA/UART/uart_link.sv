module uart_link#(
    parameter int CLK_RATE = 80_000_000,
    parameter int BAUD_RATE = 230_400,
    parameter int PACKET_LEN = 20
)(
    input logic clk_i,
    input logic rst_i,

    input  logic rx_serial_i,
    output logic tx_serial_o,
    
    input logic tx_en_i,

    output logic [((PACKET_LEN - 2) * 8) - 1 : 0] packet_data_o, //exporting just the packet data (no crc)
    input logic [(PACKET_LEN * 8) - 1 : 0] packet_i,       //importing entire packets       (with crc)

    output logic packet_valid_o //packet has been acked - data is avalible
);

localparam int CLKS_PER_BIT = CLK_RATE / BAUD_RATE;
localparam int PACKET_DATA_LEN = PACKET_LEN - 2;

logic [7:0] rx_byte;
logic [7:0] tx_byte;

logic rx_dv;
logic tx_dv;

logic tx_active;
logic tx_done;

logic [7:0] decoded_packet_type;
logic decoded_crc_valid;

logic decoded_packet_valid;

logic [(PACKET_DATA_LEN * 8) - 1 :0] decoded_packet_data;

uart_rx #(
    .CLKS_PER_BIT(CLKS_PER_BIT)
) rx (
    .i_Clock(clk_i),
    .i_Rx_Serial(rx_serial_i),
    .o_Rx_DV(rx_dv),
    .o_Rx_Byte(rx_byte)
);

uart_tx #(
    .CLKS_PER_BIT(CLKS_PER_BIT)
) tx (
    .i_Clock(clk_i),
    .i_Tx_DV(tx_dv),
    .i_Tx_Byte(tx_byte),
    .o_Tx_Active(tx_active),
    .o_Tx_Done(tx_done),
    .o_Tx_Serial(tx_serial_o)
);

packet_decoder #(
    .PACKET_LEN(PACKET_LEN)
) decoder (
    .clk_i(clk_i),
    .rst_i(rst_i),

    .rx_byte_i(rx_byte),
    .rx_dv_i(rx_dv),

    .packet_type_o(decoded_packet_type),
    .crc_valid_o(decoded_crc_valid),
    
    .packet_valid_o(decoded_packet_valid),
    .packet_data_o(decoded_packet_data)
);


always_ff @(posedge clk_i) begin
    if(rst_i) begin
        tx_dv          <= '0;
        tx_byte        <= '0;
        packet_valid_o <= '0;
    end else begin
        tx_dv          <= '0;
        packet_valid_o <= '0;
        if(decoded_packet_valid) begin
            tx_dv          <= 1'b1;
            tx_byte        <= (decoded_crc_valid)? 8'h03 : 3'h04;
            packet_valid_o <= 1'b1;
        end
    end
end

//Handle packet sending
endmodule