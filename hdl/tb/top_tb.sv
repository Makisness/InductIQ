module top_tb();
    `timescale 1ns/1ps


    logic [7:0] cfg_packet [0:19];
    assign cfg_packet[0]  = 8'h02; //manual sweep
    assign cfg_packet[1]  = 8'h02; //mode = manual sweep
    assign cfg_packet[2]  = 8'h01; //number of measurements
    assign cfg_packet[3]  = 8'd15; //number of samples per measurement
    assign cfg_packet[4]  = 8'd100; //manual frequency
    assign cfg_packet[5:16] = '{default: 8'h00}; //reserved
    assign cfg_packet[17] = 8'h20; //requires ack
    assign cfg_packet[18] = 8'h0C; //crc
    assign cfg_packet[19] = 8'h6D; //crc

    logic [7:0] ack_packet [0:19];
    assign ack_packet[0] = 7'h10;
    assign ack_packet[1:17] = '{default: 8'h00};
    assign ack_packet[18] =8'hB7;
    assign ack_packet[19] =8'h54;

    logic [7:0] nack_packet [0:19];
    assign nack_packet[0] = 7'h11;
    assign nack_packet[1:17] = '{default: 8'h00};
    assign nack_packet[18] =8'h47;
    assign nack_packet[19] =8'h65;


    localparam CLKS_PER_BIT = 347; // 230400 baud @ 80 MHz clock

    logic clk_25mhz;
    logic [6:0] btn;
    logic [2:0] gp;
    logic [7:0] led;
    logic rst;

    assign rst = ~btn[0];

    logic adc_sclk;
    logic adc_csn;
    logic adc_miso;
    logic adc_mosi;

    logic ftdi_txd;
    logic ftdi_rxd;

    always #40ns clk_25mhz = ~clk_25mhz;

    top dut (
        .adc_sclk,
        .adc_csn,
        .adc_miso,
        .adc_mosi,

        .ftdi_txd, //UART RX
        .ftdi_rxd, //UART TX

        .clk_25mhz,
        .btn,
        .gp,
        .led
    );

    task automatic reset_dut();

        btn[0] = 1'b0;  // press button

        repeat (275_000) @(posedge clk_25mhz);

        btn[0] = 1'b1;  // release button

        // Wait until the real system says reset is over
        @(negedge dut.rst_sys);

        // Give synchronous logic a few clean clocks
        repeat (10) @(posedge dut.clk_80mhz);

    endtask

    task automatic uart_send_byte(input logic [7:0] data);

    // Start bit
    ftdi_txd <= 1'b0;
    repeat (CLKS_PER_BIT) @(posedge dut.clk_80mhz);

    // UART sends LSB first
    for (int i = 0; i < 8; i++) begin
        ftdi_txd <= data[i];
        repeat (CLKS_PER_BIT) @(posedge dut.clk_80mhz);
    end

    // Stop bit
    ftdi_txd <= 1'b1;
    repeat (CLKS_PER_BIT) @(posedge dut.clk_80mhz);

endtask

task automatic uart_send_packet(
    input logic [7:0] packet [0:19]
);
    for (int i = 0; i < 20; i++) begin
        uart_send_byte(packet[i]);
    end
endtask

always @(posedge dut.rx_packet_dv) begin
    $display("Received packet: %p", dut.rx_packet);
end

always @(posedge dut.uart_transceiver.rx_byte_valid_o) begin
        $display(
        "[%0t] RX byte: %02x  rst_sys=%b",
        $time,
        dut.uart_transceiver.rx_byte_o,
        dut.rst_sys
    );
end

always @(posedge dut.crc_pass_dv) begin
    $display(
        "[%0t] CRC pass: %b",
        $time,
        dut.crc_pass
    );
end

always @(posedge dut.crc_pass_dv) begin
    $display(
        "[%0t] requires_ack: %b",
        $time,
        dut.requires_ack
    );
end

always @(posedge dut.response_dv) begin
    $display(
        "[%0t] Response: %p",
        $time,
        dut.response
    );
end

always @(posedge dut.response_packet_dv) begin
    $display(
        "[%0t] Response packet: %p",
        $time,
        dut.response_packet
    );
    #20ns;
        $display(
        "[%0t] Response FIFO: %p",
        $time,
        dut.response_fifo.buff[dut.response_fifo.rd_ptr]
    );
end

always @(posedge dut.uart_transceiver.tx_byte_valid_i) begin
    $display(
        "[%0t] TX byte: %02x  rst_sys=%b",
        $time,
        dut.uart_transceiver.tx_byte_i,
        dut.rst_sys
    );
end

always @(posedge dut.validated_packet_dv) begin
    $display(
        "[%0t] Valid packet: %p",
        $time,
        dut.validated_packet
    );
end

always @(posedge dut.sweep_executor.accept_job_fire) begin
    #400ns
    $display(
        "[%0t] Sweep executor accepted job",
        $time,
    );
end

always @(posedge dut.config_valid) begin
    $display(
        "[%0t] Config valid: %p",
        $time,
        dut.sweep_config
    );
end

always @(posedge dut.config_valid) begin
    $display(
        "[%0t] Config Frequency: %p", ,
        $time,
        dut.sweep_config.manual_freq_khz
    );
end


always @(posedge dut.sweep_executor.start_dds) begin
    $display(
        "[%0t] Sweep executor start DDS",
        $time,
    );
end

always @(posedge dut.sweep_executor.start_compute_delta_theta) begin
    $display(
        "[%0t] Sweep executor start compute delta theta",
        $time,
    );
end

always @(posedge dut.sweep_executor.dds_config_done) begin
    $display(
        "[%0t] Sweep executor DDS config done",
        $time,
    );
end

always @(posedge dut.sweep_executor.dds.freq_word_dv) begin
    $display(
        "[%0t] Sweep executor DDS quotient %p",
        $time,
        dut.sweep_executor.dds.freq_word_full_w
    );
end

always @(negedge dut.gp[18]) begin
    logic [15:0] word;

    word = '0;

    for (int i = 15; i >= 0; i--) begin
        @(negedge dut.gp[19]);
        word[i] = dut.gp[20];
    end

    $display(
        "[%0t] DDS SPI WORD: 0x%04h",
        $time,
        word
    );
end


always @(posedge dut.sweep_executor.compute_delta_theta_done) begin
    $display(
        "[%0t] Compute delta theta done",
        $time,
    );
end

always @(dut.sweep_executor.state_q) begin
    case (dut.sweep_executor.state_q)

        dut.sweep_executor.ST_IDLE:
            $display("[%0t] Sweep executor -> ST_IDLE", $time);

        dut.sweep_executor.ST_START_DDS:
            $display("[%0t] Sweep executor -> ST_START_DDS", $time);

        dut.sweep_executor.ST_WAIT_DDS:
            $display("[%0t] Sweep executor -> ST_WAIT_DDS", $time);

        dut.sweep_executor.ST_START_SETTLE:
            $display("[%0t] Sweep executor -> ST_START_SETTLE", $time);

        dut.sweep_executor.ST_WAIT_SETTLE:
            $display("[%0t] Sweep executor -> ST_WAIT_SETTLE", $time);

        dut.sweep_executor.ST_AWAIT_PREMEASURE:
            $display("[%0t] Sweep executor -> ST_AWAIT_PREMEASURE", $time);

        dut.sweep_executor.ST_MEASURE:
            $display("[%0t] Sweep executor -> ST_MEASURE", $time);

        dut.sweep_executor.ST_START_STORE:
            $display("[%0t] Sweep executor -> ST_START_STORE", $time);
        
        dut.sweep_executor.ST_STORE_RESULTS:
            $display("[%0t] Sweep executor -> ST_STORE_RESULTS", $time);

        dut.sweep_executor.ST_NEXT_FREQ:
            $display("[%0t] Sweep executor -> ST_NEXT_FREQ", $time);

        dut.sweep_executor.ST_DONE:
            $display("[%0t] Sweep executor -> ST_DONE", $time);

        default:
            $display(
                "[%0t] Sweep executor -> unknown state %0d",
                $time,
                dut.sweep_executor.state_q
            );

    endcase
end

always @(posedge dut.sweep_executor.adc_enable) begin
    $display("[%0t] ADC Enabled",
    $time);

end


always @(posedge dut.sweep_executor.measurements_done) begin
 $display(
    "REF   I=%0d Q=%0d",
    $signed(dut.sweep_executor.ref_iq.i),
    $signed(dut.sweep_executor.ref_iq.q)
);

$display(
    "COIL  I=%0d Q=%0d",
    $signed(dut.sweep_executor.coil_iq.i),
    $signed(dut.sweep_executor.coil_iq.q)
);

$display(
    "SENSE I=%0d Q=%0d",
    $signed(dut.sweep_executor.sense_iq.i),
    $signed(dut.sweep_executor.sense_iq.q)
);
end

always @(posedge dut.sweep_executor.ref_done) begin
        $display(
        "[%0t] Ref Done",
        $time
    );
end

always @(posedge dut.sweep_executor.coil_done) begin
        $display(
        "[%0t] Coil Done",
        $time
    );
end

always @(posedge dut.sweep_executor.sense_done) begin
        $display(
        "[%0t] Sense Done",
        $time
    );
end

always @(posedge dut.sweep_executor.measurements_done) begin
    $display(
        "[%0t] Measurements Done",
        $time
    );
end

always @(posedge dut.sweep_executor.scheduler_start) begin
    $display(
        "[%0t] Measurement Scheduler Started",
        $time
    );
end

always @(posedge dut.sweep_done) begin
    $display("[%0t] Measurement FIFO contents:", $time);

    for (int i = 0; i < 5; i++) begin
        $display(
            "  packet[%0d] = %h",
            i,
            dut.measurement_fifo.buff[i]
        );
    end
end

longint signed ref_i_expected = 0;
longint signed ref_q_expected = 0;
int ref_n = 0;

always @(posedge dut.clk_80mhz) begin
    if (dut.sweep_executor.lia_ref.active_q &&
        dut.sweep_executor.ref_dv) begin

        ref_i_expected +=
            $signed(dut.sweep_executor.ref_centered) *
            $signed(dut.sweep_executor.cosine);

        ref_q_expected +=
            $signed(dut.sweep_executor.ref_centered) *
            -$signed(dut.sweep_executor.sine);

        ref_n++;
    end
end

always @(posedge dut.sweep_executor.ref_done) begin
    $display(
        "REF expected I=%0d actual I=%0d",
        ref_i_expected >>> 15,
        $signed(dut.sweep_executor.ref_iq.i)
    );

    $display(
        "REF expected Q=%0d actual Q=%0d",
        ref_q_expected >>> 15,
        $signed(dut.sweep_executor.ref_iq.q)
    );
end

always @(posedge dut.await_ack) begin
    $display(
        "[%0t] AWAIT ACK",
        $time
    );
end

always @(posedge dut.measurement_fifo_empty) begin
        $display(
        "[%0t] Measurement fifo empty",
        $time
    );
end

always @(posedge dut.complete) begin
    $display(
        "[%0t] MEASUREMENT COMPLETE",
        $time
    );
end

always @(posedge dut.clk_80mhz) begin

    if (dut.measurement_fifo.wr_en_i) begin
        $display(
            "[%0t] FIFO WRITE count=%0d wr_ptr=%0d data=%h",
            $time,
            dut.measurement_fifo.count,
            dut.measurement_fifo.wr_ptr,
            dut.measurement_fifo.wdata_i
        );
    end

    if (dut.measurement_fifo.rd_en_i) begin
        $display(
            "[%0t] FIFO POP count=%0d rd_ptr=%0d data=%h",
            $time,
            dut.measurement_fifo.count,
            dut.measurement_fifo.rd_ptr,
            dut.measurement_fifo.rdata_o
        );
    end
end


    always @(posedge dut.sweep_executor.lia_coil.channel_sample_valid_i) begin
        $display(
            "sample=%d  cos=%d  sin=%d",
            dut.sweep_executor.lia_coil.sample_i,
            dut.sweep_executor.lia_coil.cosine_i,
            dut.sweep_executor.lia_coil.sine_i
        );
    end



initial begin
    clk_25mhz = 1'b0;
    btn       = '1;
    ftdi_txd  = 1'b1;

    adc_ch0_sample = 12'h801;
    adc_ch1_sample = 12'h801;
    adc_ch2_sample = 12'h801;

    reset_dut();

    repeat (100) @(posedge clk_25mhz);

    uart_send_packet(cfg_packet);

    // Immediately start waiting for the settle state
    wait (
        dut.sweep_executor.state_q ==
        dut.sweep_executor.ST_MEASURE
    );

    //P1 sent.

    wait (
        dut.await_ack == 1'b1 //P1 awaiting ACK
    );

    uart_send_packet(nack_packet); //nack P1

    //P1 sent again
    wait (
        dut.await_ack == 1'b1 //P1 awaiting ACK
    );

    uart_send_packet(ack_packet); //ack p1

    //P2 sent

    wait (
        dut.await_ack == 1'b1 //p2 awaiting ack
    );

    uart_send_packet(ack_packet); //p2 ack

    // P3 sent
    wait (dut.await_ack == 1'b1);
    uart_send_packet(ack_packet); // ACK P3

    // There should NOT be another packet awaiting ACK.
    #100us;

    if (dut.await_ack)
        $error("Unexpected fourth measurement packet");
    else
        $display("All three measurement packets transmitted successfully.");

    #100us;
    $finish;
end

logic [11:0] adc_ch0_sample;
logic [11:0] adc_ch1_sample;
logic [11:0] adc_ch2_sample;

adc_model adc_model_inst (
    .cs_n         (adc_csn),
    .sclk         (adc_sclk),
    .mosi         (adc_mosi),
    .miso         (adc_miso),

    .sample_ch0_i (adc_ch0_sample),
    .sample_ch1_i (adc_ch1_sample),
    .sample_ch2_i (adc_ch2_sample)
);
endmodule
