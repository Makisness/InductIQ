module uart_manager (
    input clk_80mhz,
    input [11:0] data,
    input data_valid,
    input enable,
    input start,
    output reg done,
    input [1:0] channel,

    output ftdi_rxd,  //UART TX
    input  ftdi_txd   //UART RX

    //input  ftdi_nrts, //PC stop flow
    //input  ftdi_ndtr, //
    //output ftdi_txden
);

  localparam CLK_RATE = 80_000_000;
  localparam BAUD_RATE = 230_400;
  localparam CLKS_PER_BIT = CLK_RATE / BAUD_RATE;  //347 @ 80MHz

  wire [7:0] rx_byte;
  wire       rx_dv;

  reg        tx_dv;
  reg  [7:0] tx_byte;
  wire       tx_active;
  wire       tx_done;

  uart_rx #(
      .CLKS_PER_BIT(CLKS_PER_BIT)
  ) rx (
      .i_Clock(clk_80mhz),
      .i_Rx_Serial(ftdi_txd),
      .o_Rx_DV(rx_dv),
      .o_Rx_Byte(rx_byte)
  );

  uart_tx #(
      .CLKS_PER_BIT(CLKS_PER_BIT)
  ) tx (
      .i_Clock(clk_80mhz),
      .i_Tx_DV   (tx_dv),
      .i_Tx_Byte (tx_byte),
      .o_Tx_Active(tx_active),
      .o_Tx_Serial(ftdi_rxd),
      .o_Tx_Done (tx_done)
  );

  reg [7:0] byte_1;
  reg [7:0] byte_2;

  localparam s_UART_IDLE = 0;
  localparam s_UART_SEND_B1 = 1;
  localparam s_UART_WAIT_B1 = 2;
  localparam s_UART_SEND_B2 = 3;
  localparam s_UART_WAIT_B2 = 4;
  localparam s_UART_DONE = 5;

  reg [2:0] STATE = s_UART_IDLE;

  always @(posedge clk_80mhz) begin
    if (enable && data_valid) begin
      case (STATE)
        s_UART_IDLE: begin
          tx_dv <= 1'b0;
          done  <= 1'b0;
          if (start) begin
            byte_1 <= {1'b1, channel, data[11:7]};
            byte_2 <= {1'b0, data[6:0]};
            STATE  <= s_UART_SEND_B1;
          end
        end

        s_UART_SEND_B1: begin
          tx_dv   <= 1'b1;
          tx_byte <= byte_1;
          STATE   <= s_UART_WAIT_B1;
        end

        s_UART_WAIT_B1: begin
          tx_dv <= 1'b0;
          if (tx_done) STATE <= s_UART_SEND_B2;
        end

        s_UART_SEND_B2: begin
          tx_dv   <= 1'b1;
          tx_byte <= byte_2;
          STATE   <= s_UART_WAIT_B2;
        end

        s_UART_WAIT_B2: begin
          tx_dv <= 1'b0;
          if (tx_done) STATE <= s_UART_DONE;
        end

        s_UART_DONE: begin
          done  <= 1'b1;
          tx_dv <= 1'b0;
          STATE <= s_UART_IDLE;
        end

        default: STATE <= s_UART_IDLE;
      endcase

    end else begin
      done   <= 1'b0;
      tx_dv  <= 1'b0;
      byte_1 <= 8'b0;
      byte_2 <= 8'b0;
      STATE  <= s_UART_IDLE;
    end
  end

endmodule
