module adc_spi_master(
    input i_clk, //expect 80MHz
    input wire i_rst,
    input i_start,
    input [15:0] i_tx_word,
    input i_miso,

    output o_busy,
    output o_done,
    output [15:0] o_rx_word,
    output o_sclk, //Must be 16Mhz for 1Ms/s
    output o_mosi,
    output o_cs_n
);

reg [2:0]  r_phase;
reg [3:0]  r_bit_cnt;
reg [15:0] r_tx_latched;
reg [15:0] r_rx_word;

reg r_done = 1'b0;
reg r_cs_n = 1'b1; 
reg r_mosi;
reg r_sclk;
reg r_busy;


localparam s_SPI_IDLE = 0;
localparam s_SPI_ASSERT_CS = 1;
localparam s_SPI_TRANSFER = 2;
localparam s_SPI_DONE = 3;

reg [1:0] STATE = s_SPI_IDLE;

always @(posedge i_clk) begin
    if (i_rst) begin
        STATE       <= s_SPI_IDLE;
        r_phase     <= 3'd0;
        r_bit_cnt   <= 4'd0;
        r_tx_latched<= 16'd0;
        r_rx_word   <= 16'd0;
        r_done      <= 1'b0;
        r_cs_n      <= 1'b1;
        r_mosi      <= 1'b0;
        r_sclk      <= 1'b1; // mode 3 idle
        r_busy      <= 1'b0;
    end
    else begin

    case (STATE)
    //IDLE
       s_SPI_IDLE : 
        begin
            r_sclk <= 1'b1;
            r_cs_n <= 1'b1;
            r_done <= 1'b0;
            r_busy <= 1'b0;

            if(i_start)
            begin
                r_tx_latched <= i_tx_word;
                STATE <= s_SPI_ASSERT_CS;


                //INIT
                r_mosi <= i_tx_word[15]; //preload mosi
                r_rx_word <= 16'b0;
                r_bit_cnt <= 4'd15;
                r_done <= 1'b0;
                r_busy <= 1'b1;
                r_phase <= 3'b0;
                
            end
        end

    //ASSERT CS
       s_SPI_ASSERT_CS : 
        begin
            r_sclk <= 1'b1;
            r_cs_n <= 1'b0;
            r_busy <= 1'b1;
            STATE <= s_SPI_TRANSFER;
        end

    //Output at 16MHz(ADC Max) & Shift bits
       s_SPI_TRANSFER: 
       begin

        r_busy <= 1'b1;
        r_cs_n <= 1'b0;

        case(r_phase)

            0:  
            begin
                r_sclk <= 1'b1;
                r_phase <= 1;
            end

            1:
            begin
                r_sclk <= 1'b0;
                r_phase <= 2;
            end

            2:
            begin
                r_sclk <= 1'b0;
                r_phase <= 3;
            end

            3:
            begin
                r_sclk <= 1'b1;
                r_phase <= 4;
            end

            4:
            begin
                r_sclk <= 1'b1;
                r_rx_word[r_bit_cnt] <= i_miso;
                
                if(r_bit_cnt == 0)
                        STATE <= s_SPI_DONE;
                else 
                    begin
                        r_bit_cnt <= r_bit_cnt - 1;
                        r_mosi <= r_tx_latched[r_bit_cnt-1];
                        r_phase <= 0;
                    end
            end

            default:
            begin
                r_phase <= 3'd0;
                r_sclk  <= 1'b1;
            end
        endcase
       end

       s_SPI_DONE : 
       begin
        r_cs_n <= 1'b1;
        r_done <= 1'b1;
        r_busy <= 1'b0;
        r_sclk <= 1'b1;
        r_phase <= 3'b0;

        STATE <= s_SPI_IDLE;
       end

        default: STATE <= s_SPI_IDLE;
    endcase
    end
end
assign o_sclk = r_sclk;
assign o_cs_n = r_cs_n;
assign o_done = r_done;
assign o_busy = r_busy;
assign o_mosi = r_mosi;
assign o_rx_word = r_rx_word;

endmodule