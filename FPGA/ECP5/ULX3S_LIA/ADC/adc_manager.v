module adc_manager(
    input clk_80mhz,
    input i_enable,
    input i_rst = 0,
    input adc_miso,
    output adc_csn,
    output adc_mosi,
    output adc_sclk,
    output [11:0] sample,
    output [3:0] channel,
    output sample_valid,
    output frame_done
);

//todo:
//connect rst
//fix adc_mode_simple, gets latched once. thus, will not update if i change channel
//complete sample valid
//allow current frame to finish if enable goes low mid sample.

wire rst = 1'b0;
reg r_spi_start = 1'b0;

wire adc_busy;
wire adc_done;

wire [15:0] adc_data;
reg [11:0] r_sample;
reg [3:0] r_channel;

reg is_frame_0 = 1'b1;

//16Bit DIN config (in order)
localparam REG_CNTL = 1'b0;
localparam SCAN     = 4'b0001;
reg[3:0]   CHSEL    = 4'b0000;
localparam RESET    = 2'b00;
localparam PM       = 2'b00;
localparam CHAN_ID  = 1'b1;
localparam SWCNV    = 1'b0;

reg [15:0] ADC_MODE_SIMPLE = {REG_CNTL,SCAN,CHSEL,RESET,PM,CHAN_ID,SWCNV,1'b0};


/*
pulse start
frame 0, send cnfg for frame 1
frame 1, receive first sample, load 2nd cnfg.
...
*/

localparam s_ADC_IDLE = 0;
localparam s_ADC_START = 1;
localparam s_ADC_FRAME_0 = 2;
localparam s_ADC_FRAME_LOOP = 3;

reg [1:0] STATE = s_ADC_IDLE;

always @(posedge clk_80mhz)
begin
    if(i_enable)
    begin
        case (STATE)
            s_ADC_IDLE:
            begin
                is_frame_0 <= 1'b1;
                r_spi_start <= 1'b0;
                if(i_enable)
                    STATE <= s_ADC_START;
            end
            s_ADC_START:
            begin
                r_spi_start <= 1'b1;
                if(is_frame_0)
                    STATE <= s_ADC_FRAME_0;
                else
                    STATE <= s_ADC_FRAME_LOOP;
            end

            //Frame 0 sends config for frame 1 (DIN) but has not sample yet (DOUT), send DIN but the first sample begins transmission during frame one, and will be seen on frame 1 done.
            s_ADC_FRAME_0:
            begin
                r_spi_start <= 1'b0;
                //Latch TX (ignore for now since TX is the same every frame)
                if(adc_done)
                begin
                    is_frame_0 <= 1'b0;
                    STATE <= s_ADC_START; //after recieving done signal, start next frame
                end
            end

            s_ADC_FRAME_LOOP:
            begin
                r_spi_start <= 1'b0;
                is_frame_0 <= 1'b0;
                //latch TX word (ignore for now)
                if(adc_done)
                begin
                    r_sample <= adc_data[11:0];
                    r_channel <= adc_data[15:12];
                    STATE <= s_ADC_START;
                end
            end

            default: STATE <= s_ADC_IDLE;
        endcase
    end
    else 
    begin
        STATE <= s_ADC_IDLE;
        r_sample <= '0;
        r_channel <= '0;
        r_spi_start <= '0;
        is_frame_0 <= 1'b1;
    end
end

adc_spi_master adc_spim(
    .i_clk(clk_80mhz),
    .i_rst(rst),
    .i_start(r_spi_start),
    .i_tx_word(ADC_MODE_SIMPLE),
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
assign frame_done = (STATE == s_ADC_FRAME_LOOP && adc_done)? 1'b1: 1'b0;

endmodule