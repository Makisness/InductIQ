module adc_model (
    input  logic        cs_n,
    input  logic        sclk,
    input  logic        mosi,
    output logic        miso,

    input  logic [11:0] sample_ch0_i,
    input  logic [11:0] sample_ch1_i,
    input  logic [11:0] sample_ch2_i
);

    logic [15:0] command_q;
    logic [15:0] response_q;

    logic [3:0] requested_channel;

    integer bit_idx;

    initial begin
        miso       = 1'b0;
        command_q  = '0;
        response_q = '0;    // Frame 0 response is ignored
        bit_idx    = 15;
    end


    // ------------------------------------------------------------
    // New SPI transaction
    // ------------------------------------------------------------
    always @(negedge cs_n) begin
        command_q = '0;
        bit_idx   = 15;
    end


    // ------------------------------------------------------------
    // Falling SCLK edge:
    //
    // 1. ADC captures FPGA MOSI
    // 2. ADC presents MISO for FPGA to sample later
    //
    // This matches adc_spi_master timing.
    // ------------------------------------------------------------
    always @(negedge sclk) begin
        if (!cs_n) begin

            // Capture current command bit
            command_q[bit_idx] = mosi;

            // Present current response bit
            miso = response_q[bit_idx];

            if (bit_idx > 0)
                bit_idx = bit_idx - 1;
        end
    end


    // ------------------------------------------------------------
    // End of transaction.
    //
    // Command received THIS frame determines response NEXT frame.
    // ------------------------------------------------------------
    always @(posedge cs_n) begin

        requested_channel = command_q[10:7];

        case (requested_channel)

            4'd0:
                response_q = {
                    4'd0,
                    get_adc_sample()
                };

            4'd1:
                response_q = {
                    4'd1,
                    get_adc_sample()
                };

            4'd2:
                response_q = {
                    4'd2,
                    get_adc_sample()
                };

            default:
                response_q = {
                    requested_channel,
                    12'h000
                };

        endcase

        miso = 1'b0;

        // $display(
        //     "[%0t] ADC command=%04h CHSEL=%0d next response=%04h",
        //     $time,
        //     command_q,
        //     requested_channel,
        //     response_q
        // );

        

    end

    timeunit 1ns;
    timeprecision 1ps;

localparam real PI = 3.141592653589793;

real TEST_FREQ_HZ = 100_000.0;
real TEST_AMPLITUDE_COUNTS = 512.0;

function automatic logic [11:0] get_adc_sample();
    real t_sec;
    real analog_sample;
    integer adc_code;

    begin
        // $realtime is in ns because timeunit = 1ns
        t_sec = $realtime * 1.0e-9;

        analog_sample =
            TEST_AMPLITUDE_COUNTS *
            $cos(2.0 * PI * TEST_FREQ_HZ * t_sec);

        // Put waveform around ADC midscale
        adc_code = 2048 + $rtoi(analog_sample);

        // Clamp to 12-bit ADC range
        if (adc_code < 0)
            adc_code = 0;
        else if (adc_code > 4095)
            adc_code = 4095;

        get_adc_sample = adc_code[11:0];
    end
endfunction

endmodule