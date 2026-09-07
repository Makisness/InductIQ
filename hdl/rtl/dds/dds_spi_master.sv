module dds_spi_master (
    input  logic        clk_i,
    input  logic        rst_i,
    input  logic        spi_tick_i,
    input  logic        start_i,
    input  logic [15:0] tx_word_i,

    output logic        busy_o,
    output logic        done_o,
    output logic        sclk_o,
    output logic        sdata_o,
    output logic        cs_n_o
);

    // AD9833-style SPI:
    // CPOL = 1, CPHA = 0
    // SCLK idles high.
    // Data is valid before falling edge.
    // AD9833 samples data on falling edge.

    typedef enum logic [1:0] {
        ST_IDLE,
        ST_TRANSFER,
        ST_DONE
    } state_t;

    state_t state_q;

    logic [15:0] tx_latched_q;
    logic [3:0]  bit_cnt_q;

    always_ff @(posedge clk_i or posedge rst_i) begin
        if (rst_i) begin
            state_q      <= ST_IDLE;
            tx_latched_q <= 16'd0;
            bit_cnt_q    <= 4'd0;

            cs_n_o       <= 1'b1;
            sclk_o       <= 1'b1;
            sdata_o      <= 1'b0;
            busy_o       <= 1'b0;
            done_o       <= 1'b0;
        end else begin
            // done_o is a clean one-clock pulse in the 80 MHz domain.
            done_o <= 1'b0;

            case (state_q)

                ST_IDLE: begin
                    cs_n_o <= 1'b1;
                    sclk_o <= 1'b1;
                    busy_o <= 1'b0;

                    // IMPORTANT:
                    // start_i is sampled every 80 MHz clock,
                    // not only on spi_tick_i.
                    if (start_i) begin
                        tx_latched_q <= tx_word_i;
                        bit_cnt_q    <= 4'd15;

                        cs_n_o       <= 1'b0;
                        sclk_o       <= 1'b1;
                        sdata_o      <= tx_word_i[15];
                        busy_o       <= 1'b1;

                        state_q      <= ST_TRANSFER;
                    end
                end

                ST_TRANSFER: begin
                    busy_o <= 1'b1;
                    cs_n_o <= 1'b0;

                    if (spi_tick_i) begin

                        // SCLK high -> low:
                        // falling edge; AD9833 samples current data bit.
                        if (sclk_o == 1'b1) begin
                            sclk_o <= 1'b0;
                        end

                        // SCLK low -> high:
                        // rising edge; prepare next data bit.
                        else begin
                            sclk_o <= 1'b1;

                            if (bit_cnt_q == 4'd0) begin
                                state_q <= ST_DONE;
                            end else begin
                                bit_cnt_q <= bit_cnt_q - 1'b1;
                                sdata_o   <= tx_latched_q[bit_cnt_q - 1'b1];
                            end
                        end
                    end
                end

                ST_DONE: begin
                    // Wait until a tick so CS deassertion stays aligned
                    // to the SPI waveform.
                    if (spi_tick_i) begin
                        cs_n_o  <= 1'b1;
                        sclk_o  <= 1'b1;
                        busy_o  <= 1'b0;
                        done_o  <= 1'b1;
                        state_q <= ST_IDLE;
                    end
                end

                default: begin
                    state_q <= ST_IDLE;
                end

            endcase
        end
    end

endmodule
