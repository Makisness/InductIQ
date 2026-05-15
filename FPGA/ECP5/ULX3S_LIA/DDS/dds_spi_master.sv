module dds_spi_master (
    input clk_i,  //expect 2MHz (1Mhz sclk output)
    input rst_i,
    input start_i,
    input [15:0] tx_word_i,

    output busy_o,
    output done_o,
    output sclk_o,
    output sdata_o,
    output cs_n_o
);
// CPOL = 1 CPHA = 0 (MODE 2 SPI)

  logic [3:0] bit_cnt;
  logic [15:0] tx_latched;
  logic done;
  logic cs_n;
  logic sdata;
  logic sclk;
  logic busy;

  localparam s_SPI_IDLE = 0;
  localparam s_SPI_ASSERT_CS = 1;
  localparam s_SPI_TRANSFER = 2;
  localparam s_SPI_DONE = 3;

  logic [1:0] STATE = s_SPI_IDLE;

  always_ff @(posedge clk_i) begin
    if (rst_i) begin
      STATE        <= s_SPI_IDLE;
      bit_cnt    <= 4'd0;
      tx_latched <= 16'd0;
      done       <= 1'b0;
      cs_n       <= 1'b1;
      sdata       <= 1'b0;
      sclk       <= 1'b1;
      busy       <= 1'b0;
    end else begin

      case (STATE)
        //IDLE
        s_SPI_IDLE: begin
          sclk <= 1'b1;
          cs_n <= 1'b1;
          done <= 1'b0;
          busy <= 1'b0;

          if (start_i) begin
            tx_latched <= tx_word_i;
            STATE <= s_SPI_ASSERT_CS;

            //INIT
            sdata <= tx_word_i[15];
            bit_cnt <= 4'd15;
            done <= 1'b0;
            busy <= 1'b1;
          end
        end

        //ASSERT CS
        s_SPI_ASSERT_CS: begin
          sclk <= 1'b1;
          cs_n <= 1'b0;
          busy <= 1'b1;
          STATE  <= s_SPI_TRANSFER;
        end

        s_SPI_TRANSFER: 
        begin
          busy <= 1'b1;
          cs_n <= 1'b0;

          sclk <= ~sclk;

          if(sclk == 1'b0)
          begin
            if (bit_cnt == 0) STATE <= s_SPI_DONE;
            else begin
              bit_cnt <= bit_cnt - 1;
              sdata <= tx_latched[bit_cnt-1];
            end
          end
        end

        s_SPI_DONE: 
        begin
       
          cs_n  <= 1'b1;
          done  <= 1'b1;
          busy  <= 1'b0;
          sclk  <= 1'b1;

          STATE <= s_SPI_IDLE;
        end

        default: STATE <= s_SPI_IDLE;
      endcase
    end
  end
  assign sclk_o = sclk;
  assign cs_n_o = cs_n;
  assign done_o = done;
  assign busy_o = busy;
  assign sdata_o = sdata;
endmodule
