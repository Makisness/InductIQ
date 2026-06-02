module top_old(
    input  clk_25mhz,

    input  adc_miso,
    output adc_csn,
    output adc_mosi,
    output adc_sclk,

    output ftdi_rxd,
    input  ftdi_txd,
    input  ftdi_ndtr,
    input  ftdi_nrts,
    input  ftdi_txden,

    input [6:0] btn,
    output [20:18] gp,
    output [7:0] led
);

localparam FREQUENCY_MILLIHERTZ = 20_000_000;
localparam FREQUENCY_HZ = 20_000;
localparam CLK_RATE  = 80_000_000;

/////
logic clk_80mhz;
logic pll_locked;

pll_25_to_80 upll (
    .clk_25mhz(clk_25mhz),
    .clk_80mhz(clk_80mhz),
    .locked(pll_locked)
); 

logic uart_valid_debug;
uart_rx_manager #(
    .PACKET_LEN(5)
) rx_manager (
    .clk_i(clk_80mhz),
    .rdata_i(ftdi_txd),
    .rst_i(db_rst),
    .crc_valid_o(uart_valid_debug),
    .tx_o(ftdi_rxd)
);

/////
//RESET BUTTON AND DEBOUNCER
logic db_rst; //debounced reset signal
debouncer #(
    .CLK_RATE(CLK_RATE),
    .DEBOUNCE_TIME_MS(10)
) dbounce (
    .clk(clk_80mhz),
    .rst_n(pll_locked),
    .button_in(~btn[0]),
    .button_out(db_rst)
);

debouncer #(
    .CLK_RATE(CLK_RATE),
    .DEBOUNCE_TIME_MS(10)
) db_nack (
    .clk(clk_80mhz),
    .rst_n(pll_locked),
    .button_in(btn[3]),
    .button_out(nack_db)
);
logic nack_db;
debouncer #(
    .CLK_RATE(CLK_RATE),
    .DEBOUNCE_TIME_MS(10)
) db_ack (
    .clk(clk_80mhz),
    .rst_n(pll_locked),
    .button_in(btn[4]),
    .button_out(ack_db)
);
logic ack_db;

debouncer #(
    .CLK_RATE(CLK_RATE),
    .DEBOUNCE_TIME_MS(10)
) db_tx (
    .clk(clk_80mhz),
    .rst_n(pll_locked),
    .button_in(btn[1]),
    .button_out(tx_db)
);
logic tx_db;
/////

/////
//ADC
logic [11:0] adc_sample;
logic [3:0]  adc_channel;
logic sample_valid;

adc_manager #(.ACTIVE_CHANNELS(3)
) 
adc (
    .clk_80mhz(clk_80mhz),
    .i_enable(pll_locked),
    .i_rst(db_rst),
    .adc_csn(adc_csn),
    .adc_miso(adc_miso),
    .adc_mosi(adc_mosi),
    .adc_sclk(adc_sclk),
    .sample(adc_sample),
    .channel(adc_channel),
    .sample_valid(sample_valid)
);
/////

/////
//REFERENCE WAVE GENERATION //CRITICAL PATH!
dds_manager #(
    .DDS_FREQUENCY_HZ(FREQUENCY_HZ)
) ddsmanager (
    .clk_80mhz(clk_80mhz),
    .rst_i(db_rst),
    .enable_i(pll_locked),
    .dds_fsync_o(gp[20]),
    .dds_sclk_o(gp[19]),
    .dds_sdata_o(gp[18])
);
/////

/////
//CHANNEL SEPERATION AND BIAS REMOVAL
logic channel0_overflow;
logic channel0_valid = (sample_valid && adc_channel == 2'b00);
logic [11:0] channel0_sample;
logic [11:0] centered_channel0;

always_ff @(posedge clk_80mhz)
begin
    if(channel0_valid) 
        channel0_sample <= adc_sample;
end

adc_bias_remove #(
    .BIAS_MV(1000),
    .ADC_BIT_W(12),
    .ADC_VREF_MV(3300) 
) test_wave (
    .sample_valid_i(channel0_valid),
    .sample_i(channel0_sample),
    .sample_centered_o(centered_channel0),
    .overflow_o(channel0_overflow)
);

//LIA + PACKETIZER + BUFFER
logic rd_en;
logic ack;
logic nack;
logic wait_ack;
logic byte_valid;
logic lia_done;
logic [7:0] tx_byte;
logic measure_done;
logic buffer_empty;
logic tx_en;

lia_top lia_packet_buff (
    .freq_idx_i(8'b0),
    .clk_i(clk_80mhz),
    .rst_i(db_rst),
    .sample_i(centered_channel0),
    .sample_valid_i(channel0_valid),
    .tx_en_i(tx_en),
    .rd_en_i(rd_en),
    .ack_i(ack_db),
    .nack_i(nack_db),
    .wait_ack_o(wait_ack),
    .byte_valid_o(byte_valid),
    .tx_byte_o(tx_byte),
    .done_o(lia_done),
    .measure_done_o(measure_done),
    .buffer_empty_o(buffer_empty)
);
///////////
//Manually transition to transmit mode
logic tx_btn_prev;
always_ff @(posedge clk_80mhz) begin
    if(db_rst) begin
        tx_en <= 1'b0;
    end else begin
        tx_btn_prev <= tx_db;
        if(tx_btn_prev == 1 && tx_db == 0) begin
            tx_en <= 1'b1;
        end
    end
end
//////

// //UART TO COMPUTER
// uart_fifo_tx #(
//     .CLK_RATE(CLK_RATE),
//     .BAUD_RATE(230_400)
// ) fifo_tx (
//     .clk_i(clk_80mhz),
//     .rst_n_i(~db_rst),
//     .fifo_rdata_i(tx_byte),
//     .byte_valid_i(byte_valid),
//     .fifo_empty_i(buffer_empty),
//     .fifo_rd_en_o(rd_en),
//     .tx_o(ftdi_rxd)
// );
// ///////


//DEBUG LEDS
assign led[0] = lia_done;
assign led[1] = measure_done;
assign led[2] = wait_ack;
assign led[3] = tx_en;
assign led[6:4] ='0;
assign led[7] = uart_valid_debug;
endmodule