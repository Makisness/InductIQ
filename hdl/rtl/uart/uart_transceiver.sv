module uart_transceiver#( // UART_RX, UART_TX wrapper
    parameter int CLK_RATE = 80_000_000,
    parameter int BAUD_RATE = 230_400
)(
    input  logic clk_i,
    //input  logic rst_i,

    input  logic rx_serial_i,
    output logic tx_serial_o,
    
    output logic tx_busy_o,
    output logic tx_done_o,


    //RX
    output logic [7:0] rx_byte_o,
    output logic rx_byte_valid_o,

    //TX
    input  logic [7:0] tx_byte_i,
    input  logic tx_byte_valid_i
);

localparam int CLKS_PER_BIT = CLK_RATE / BAUD_RATE;

uart_tx #(
    .CLKS_PER_BIT(CLKS_PER_BIT)
) tx (
    .i_Clock(clk_i),
    .i_Tx_DV(tx_byte_valid_i),
    .i_Tx_Byte(tx_byte_i),
    .o_Tx_Active(tx_busy_o),
    .o_Tx_Done(tx_done_o),
    .o_Tx_Serial(tx_serial_o)
);

uart_rx #(
    .CLKS_PER_BIT(CLKS_PER_BIT)
) rx (
    .i_Clock(clk_i),
    .i_Rx_Serial(rx_serial_i),
    .o_Rx_DV(rx_byte_valid_o),
    .o_Rx_Byte(rx_byte_o)
);

endmodule
