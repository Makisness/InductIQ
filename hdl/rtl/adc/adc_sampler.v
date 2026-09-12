module adc_sampler #(
    parameter ACTIVE_CHANNELS = 3
) (
    input clk_80mhz,
    input i_enable,
    input i_rst,
    input adc_miso,
    output adc_csn,
    output adc_mosi,
    output adc_sclk,
    output [11:0] sample,
    output [3:0] channel,
    output sample_valid
);

  reg r_spi_start = 1'b0;

  wire adc_busy;
  wire adc_done;

  wire [15:0] adc_data;
  reg [11:0] r_sample;
  reg [3:0] r_channel;

  reg is_frame_0 = 1'b1;
  reg r_sample_valid;

  //16Bit DIN config (in order)
  localparam REG_CNTL = 1'b0;
  localparam SCAN = 4'b0001;
  reg [3:0] CHSEL = 4'b0000;
  localparam RESET = 2'b00;
  localparam PM = 2'b00;
  localparam CHAN_ID = 1'b1;
  localparam SWCNV = 1'b0;

  wire [15:0] ADC_MODE = {REG_CNTL, SCAN, CHSEL, RESET, PM, CHAN_ID, SWCNV, 1'b0};

  localparam s_ADC_IDLE = 0;
  localparam s_ADC_START = 1;
  localparam s_ADC_FRAME_0 = 2;
  localparam s_ADC_FRAME_LOOP = 3;

  reg [1:0] STATE = s_ADC_IDLE;

  always @(posedge clk_80mhz) begin
    if (i_rst) begin
      STATE <= s_ADC_IDLE;
      r_sample <= '0;
      r_channel <= '0;
      r_spi_start <= '0;
      is_frame_0 <= 1'b1;
      CHSEL <= '0;
      r_sample_valid <= '0;
    end else begin
      r_sample_valid <= '0;
      case (STATE)
        s_ADC_IDLE: begin
          is_frame_0  <= 1'b1;
          r_spi_start <= 1'b0;
          if (i_enable) STATE <= s_ADC_START;
        end
        s_ADC_START: begin
          if(!adc_busy) begin
            r_spi_start <= 1'b1;
            if (is_frame_0) STATE <= s_ADC_FRAME_0;
            else STATE <= s_ADC_FRAME_LOOP;
          end
        end

        //Frame 0 sends config for frame 1 (DIN) but has not sample yet (DOUT), send DIN but the first sample begins transmission during frame one, and will be seen on frame 1 done.
        s_ADC_FRAME_0: begin
          r_spi_start <= 1'b0;
          //Latch TX (ignore for now since TX is the same every frame)
          if (adc_done) begin
            is_frame_0 <= 1'b0;
            STATE <= s_ADC_START;  //after recieving done signal, start next frame
          end
        end
        
        s_ADC_FRAME_LOOP: begin
                r_spi_start <= 1'b0;
                is_frame_0  <= 1'b0;

                if (adc_done) begin
                    r_sample  <= adc_data[11:0];
                    r_channel <= adc_data[15:12];

                    // Valid belongs to THESE registered values
                    r_sample_valid <= 1'b1;

                    CHSEL <=
                        (CHSEL == ACTIVE_CHANNELS - 1)
                        ? 4'b0000
                        : CHSEL + 1'b1;

                    STATE <= i_enable
                        ? s_ADC_START
                        : s_ADC_IDLE;
            end
        end

        default: STATE <= s_ADC_IDLE;
      endcase
    end
  end

  adc_spi_master adc_spim (
      .i_clk(clk_80mhz),
      .i_rst(i_rst),
      .i_start(r_spi_start),
      .i_tx_word(ADC_MODE),
      .i_miso(adc_miso),

      .o_busy(adc_busy),
      .o_done(adc_done),
      .o_rx_word(adc_data),
      .o_sclk(adc_sclk),
      .o_mosi(adc_mosi),
      .o_cs_n(adc_csn)
  );

  assign sample = r_sample;
  assign channel = r_channel;
  assign sample_valid = r_sample_valid; // (STATE == s_ADC_FRAME_LOOP && adc_done) ? 1'b1 : 1'b0;

endmodule
