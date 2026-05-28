module uart_fifo_tx#(
    parameter int CLK_RATE  = 80_000_000,
    parameter int BAUD_RATE = 230_400
)(
    input  logic clk_i,
    input  logic rst_n_i,

    input logic byte_valid_i,
    input  logic [7:0] fifo_rdata_i,
    input  logic fifo_empty_i,
    output logic fifo_rd_en_o,

    output logic tx_o //ftdi_rxd
);
  // Assumes first-word fall-through FIFO:
  // fifo_rdata_i is valid whenever fifo_empty_i == 0.
  // fifo_rd_en_o consumes the current byte.

  localparam int CLKS_PER_BIT = CLK_RATE / BAUD_RATE;  //347 @ 80MHz

  logic       tx_dv;
  logic [7:0] tx_byte;
  logic       tx_active;
  logic       tx_done;


  uart_tx #(
      .CLKS_PER_BIT(CLKS_PER_BIT)
  ) tx (
      .i_Clock(clk_i),
      .i_Tx_DV   (tx_dv),
      .i_Tx_Byte (tx_byte),
      .o_Tx_Active(tx_active),
      .o_Tx_Serial(tx_o),
      .o_Tx_Done (tx_done)
  );

  typedef enum logic [1:0] {
      ST_IDLE,
      ST_SEND,
      ST_WAIT
  } state_t;

  state_t state_q, state_d;

  logic [7:0] tx_byte_q, tx_byte_d;
  logic       tx_dv_q, tx_dv_d;

always_ff @(posedge clk_i or negedge rst_n_i) begin
    if (!rst_n_i) begin
        state_q   <= ST_IDLE;
        tx_byte_q <= '0;
        tx_dv_q   <= 1'b0;
    end else begin
        state_q   <= state_d;
        tx_byte_q <= tx_byte_d;
        tx_dv_q   <= tx_dv_d;
    end
end

always_comb begin
    state_d       = state_q;
    tx_byte_d     = tx_byte_q;
    tx_dv_d       = 1'b0;
    fifo_rd_en_o  = 1'b0;

    case (state_q)
        ST_IDLE: begin
            if (!fifo_empty_i && byte_valid_i) begin
                tx_byte_d    = fifo_rdata_i;
                fifo_rd_en_o = 1'b1;
                state_d      = ST_SEND;
            end
        end

        ST_SEND: begin
            tx_dv_d = 1'b1;
            state_d = ST_WAIT;
        end

        ST_WAIT: begin
            if (tx_done) begin
                state_d = ST_IDLE;
            end
        end

        default: begin
            state_d = ST_IDLE;
        end
    endcase
end

assign tx_dv   = tx_dv_q;
assign tx_byte = tx_byte_q;

endmodule
