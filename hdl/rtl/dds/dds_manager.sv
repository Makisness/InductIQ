module dds_manager#(
    parameter int CLK_HZ = 80_000_000,
    parameter int SPI_SCLK_HZ = 2_000_000
)(
    input logic clk_i, //80MHz
    input logic rst_i,

    input logic start_i,

    input logic [31:0] frequency_hz_i,

    output logic spi_fsync_o,
    output logic spi_sdata_o,
    output logic spi_sclk_o,

    output logic dds_config_done_o,
    output logic busy_o
);

logic spi_tick;
logic [31:0] frequency_hz_q;

tick_gen #(
    .CLK_HZ  (CLK_HZ),
    .TICK_HZ (2 * SPI_SCLK_HZ)
) spi_tick_gen (
    .clk_i  (clk_i),
    .rst_i  (rst_i),
    .tick_o (spi_tick)
);


localparam int unsigned DDS_MCLK_HZ = 25_000_000;
localparam int unsigned DDS_PHASE_W = 28;

logic [27:0] freq_word_w;
logic [63:0] freq_word_full_w;
logic [63:0] freq_dividend;
logic [63:0] freq_divisor;


// Make this a multicycle computation. 88ns path FFS
always_comb begin
    freq_dividend = ((64'(frequency_hz_q) * (64'd1 << DDS_PHASE_W)) + (DDS_MCLK_HZ / 2));
    freq_divisor = DDS_MCLK_HZ;

    freq_word_w = freq_word_full_w[27:0];
end

  typedef enum logic [2:0] {
      ST_IDLE,
      ST_START_DIV,
      ST_COMPUTE_FREQ_WORD,
      ST_LOAD_FRAME,
      ST_START_SPI,
      ST_WAIT_SPI,
      ST_NEXT_FRAME
  } state_t;

  state_t state_q, state_d;

  localparam int NUM_CFG_WORDS = 5;

  logic [2:0] frame_idx_q;
  logic [2:0] frame_idx_d;

  logic [15:0] tx_word_q;
  logic [15:0] tx_word_d;

  logic spi_start_q;
  logic spi_start_d;

  logic [27:0] freq_word_q;
  logic [27:0] freq_word_d;

  logic spi_frame_done;
  logic spi_busy;

  always_ff @(posedge clk_i or posedge rst_i) begin
      if (rst_i) begin
          state_q     <= ST_IDLE;
          frame_idx_q <= '0;
          tx_word_q   <= '0;
          spi_start_q <= 1'b0;
          freq_word_q <= '0;
          frequency_hz_q <= '0;
      end else begin
          state_q     <= state_d;
          frame_idx_q <= frame_idx_d;
          tx_word_q   <= tx_word_d;
          spi_start_q <= spi_start_d;
          freq_word_q <= freq_word_d;

        if (start_i && !busy && state_q == ST_IDLE) begin
            frequency_hz_q <= frequency_hz_i;
            state_q <= ST_START_DIV;
        end
      end
  end

  always_comb begin
    state_d     = state_q;

    frame_idx_d = frame_idx_q;
    tx_word_d   = tx_word_q;
    spi_start_d = 1'b0;
    freq_word_d = freq_word_q;

    dds_config_done_o = 1'b0;

    start_div = 1'b0;

    case (state_q)

        ST_IDLE: begin
            // if (start_i && !busy) begin
            //     state_d = ST_START_DIV;
            // end
        end

        ST_START_DIV: begin
            start_div = 1'b1;
            state_d = ST_COMPUTE_FREQ_WORD;
        end

        ST_COMPUTE_FREQ_WORD: begin
            if(freq_word_dv) begin
                state_d = ST_LOAD_FRAME;
                freq_word_d = freq_word_w;
                frame_idx_d = '0;
            end
        end

        ST_LOAD_FRAME: begin
            case (frame_idx_q)
                3'd0: tx_word_d = 16'h2100; // RESET=1, B28=1
                3'd1: tx_word_d = {2'b01, freq_word_q[13:0]};  // FREQ0 lower
                3'd2: tx_word_d = {2'b01, freq_word_q[27:14]}; // FREQ0 upper
                3'd3: tx_word_d = 16'hC000; // PHASE0 = 0
                3'd4: tx_word_d = 16'h2000; // RESET=0, B28=1
                default: tx_word_d = 16'h2100;
            endcase
            if(!spi_busy) //TODO: validate this control signal
                state_d = ST_START_SPI;
        end

        ST_START_SPI: begin
            spi_start_d = 1'b1;
            state_d = ST_WAIT_SPI;
        end

        ST_WAIT_SPI: begin
            if (spi_frame_done) begin
                state_d = ST_NEXT_FRAME;
            end
        end

        ST_NEXT_FRAME: begin
            if (frame_idx_q == 3'(NUM_CFG_WORDS-1)) begin
                state_d = ST_IDLE; //DDS is configured. DDS will run with this config indefinitately. IDLE until next command.
                dds_config_done_o    = 1'b1; 
            end else begin
                frame_idx_d = frame_idx_q + 1'b1;
                state_d = ST_LOAD_FRAME;
            end
        end

        default: state_d = ST_IDLE;

    endcase
end

dds_spi_master dds_spim (
    .clk_i       (clk_i),
    .rst_i       (rst_i),
    .spi_tick_i  (spi_tick),
    .start_i     (spi_start_q),
    .tx_word_i   (tx_word_q),

    .busy_o      (spi_busy),
    .done_o      (spi_frame_done),
    .sclk_o      (spi_sclk_o),
    .sdata_o     (spi_sdata_o),
    .cs_n_o      (spi_fsync_o)
);

logic freq_word_dv;
logic busy;
logic start_div;

multicycle_division #(
    .W(64)
) multicycle_division (
    .clk_i(clk_i),
    .rst_i(rst_i),
    .start_i(start_div),
    .dividend_i(freq_dividend),
    .denominator_i(freq_divisor),
    .quotient_o(freq_word_full_w),
    .quotient_dv_o(freq_word_dv),
    .busy_o(busy)
);

assign busy_o = (state_q != ST_IDLE) || busy;

endmodule
