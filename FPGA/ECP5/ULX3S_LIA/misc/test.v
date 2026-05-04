module test(
input  clk_25mhz,

output ftdi_rxd, //UART TX
input  ftdi_txd, //UART RX
input  ftdi_nrts,//PC stop flow
input  ftdi_ndtr,//
output ftdi_txden,
output [7:0] led
);

wire clk_80mhz;
wire l_clk_80mhz;
wire pll_locked;

pll_25_to_80 upll(
    .clk_25mhz(clk_25mhz),
    .clk_80mhz(clk_80mhz),
    .locked(pll_locked)
);

localparam CLKS_PER_BIT = 347;

wire [7:0] rx_byte;
wire       rx_dv;

reg        tx_dv;
reg [7:0]  tx_byte;
wire       tx_active;
wire       tx_done;

uart_rx #(
.CLKS_PER_BIT(CLKS_PER_BIT)
) rx(
    //clk
    .i_Clock(clk_80mhz),
    //serial
    .i_Rx_Serial(ftdi_txd),
    //dv
    .o_Rx_DV(rx_dv),
    //byte
    .o_Rx_Byte(rx_byte)
);

uart_tx #(
.CLKS_PER_BIT(CLKS_PER_BIT)
) tx(
    .i_Clock(clk_80mhz),
    //DV
    .i_Tx_DV   (tx_dv),
    //Byte
    .i_Tx_Byte (tx_byte),
    //active
    .o_Tx_Active(tx_active),
    //serial
    .o_Tx_Serial(ftdi_rxd),
    //done
    .o_Tx_Done (tx_done)

);

reg [7:0] byte_1 = '1;
reg [7:0]test = '0;


always @(posedge clk_80mhz) begin
  tx_dv <= 1'b0;
  if (rx_dv && !tx_active) 
  begin
      test <= rx_byte;
      tx_byte <= byte_1;                
      tx_dv   <= 1'b1;
  end
end
assign led = test;


endmodule