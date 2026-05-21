module dds_manager#(
  parameter int unsigned DDS_FREQUENCY_HZ = 20_000
) (
    input logic clk_80mhz,
    input logic enable_i,
    input logic rst_i,
    output logic dds_fsync_o,
    output logic dds_sdata_o,
    output logic dds_sclk_o
);

localparam int unsigned DDS_MCLK_HZ = 25_000_000;
localparam int unsigned DDS_PHASE_W = 28;

typedef longint unsigned u64_t;

// verilator lint_off WIDTHEXPAND
localparam u64_t FREQ_WORD_CALC =
    ((u64_t'(DDS_FREQUENCY_HZ) * (64'd1 << DDS_PHASE_W)) + (DDS_MCLK_HZ / 2))
    / DDS_MCLK_HZ;
// verilator lint_on WIDTHEXPAND

localparam logic [27:0] FREQ_WORD = FREQ_WORD_CALC[27:0];

  wire clk_2mhz;

  divider_80_to_x #(
    .TARGET_CLK_HZ(2_000_000)
  ) div_80_to_2 (
      .clk_i(clk_80mhz),
      .rst_i(rst_i),
      .pll_locked_i(enable_i),
      .clk_o(clk_2mhz)
  );

  typedef enum logic [2:0] {
      ST_IDLE,
      ST_LOAD_WORD,
      ST_START_SPI,
      ST_WAIT_SPI,
      ST_NEXT_WORD,
      ST_RUN
  } state_t;

  state_t state_q, state_d;

  localparam int NUM_CFG_WORDS = 5;

  logic [2:0] frame_idx_q;
  logic [2:0] frame_idx_d;

  logic [15:0] tx_word_q;
  logic [15:0] tx_word_d;

  logic spi_start_q;
  logic spi_start_d;

  logic dds_done;
  logic dds_busy;

  always_ff @(posedge clk_2mhz or posedge rst_i) begin
      if (rst_i) begin
          state_q     <= ST_IDLE;
          frame_idx_q <= '0;
          tx_word_q   <= '0;
          spi_start_q <= 1'b0;
      end else begin
          state_q     <= state_d;
          frame_idx_q <= frame_idx_d;
          tx_word_q   <= tx_word_d;
          spi_start_q <= spi_start_d;
      end
  end

  always_comb begin
    state_d     = state_q;
    frame_idx_d = frame_idx_q;
    tx_word_d   = tx_word_q;
    spi_start_d = 1'b0;

    case (state_q)

        ST_IDLE: begin
            frame_idx_d = '0;

            if (enable_i) begin
                state_d = ST_LOAD_WORD;
            end
        end

        ST_LOAD_WORD: begin
            case (frame_idx_q)
                3'd0: tx_word_d = 16'h2100; // RESET=1, B28=1
                3'd1: tx_word_d = {2'b01, FREQ_WORD[13:0]};  // FREQ0 lower
                3'd2: tx_word_d = {2'b01, FREQ_WORD[27:14]}; // FREQ0 upper
                3'd3: tx_word_d = 16'hC000; // PHASE0 = 0
                3'd4: tx_word_d = 16'h2000; // RESET=0, B28=1
                default: tx_word_d = 16'h2100;
            endcase

            state_d = ST_START_SPI;
        end

        ST_START_SPI: begin
            spi_start_d = 1'b1;
            state_d = ST_WAIT_SPI;
        end

        ST_WAIT_SPI: begin
            if (dds_done) begin
                state_d = ST_NEXT_WORD;
            end
        end

        ST_NEXT_WORD: begin
            if (frame_idx_q == NUM_CFG_WORDS-1) begin
                state_d = ST_RUN;
            end else begin
                frame_idx_d = frame_idx_q + 1'b1;
                state_d = ST_LOAD_WORD;
            end
        end

        ST_RUN: begin
            if (!enable_i) begin
                state_d = ST_IDLE;
            end
        end

        default: begin
            state_d = ST_IDLE;
        end

    endcase
end

dds_spi_master dds_spim (
    .clk_i     (clk_2mhz),
    .rst_i     (rst_i),
    .start_i   (spi_start_q),
    .tx_word_i (tx_word_q),

    .busy_o    (dds_busy),
    .done_o    (dds_done),
    .sclk_o    (dds_sclk_o),
    .sdata_o   (dds_sdata_o),
    .cs_n_o    (dds_fsync_o)
);

endmodule
