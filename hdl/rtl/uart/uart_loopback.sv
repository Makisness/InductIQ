module uart_loopback (
    input  logic uart_rx_i,
    output logic uart_tx_o
);

    assign uart_tx_o = uart_rx_i;

endmodule