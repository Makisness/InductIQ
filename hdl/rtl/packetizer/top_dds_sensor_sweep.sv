module top_dds_sensor_sweep(
    input  logic clk_25mhz,
    input  logic [2:0] btn,
    output logic [20:18] gp,
    output logic [7:0] led
);

logic pll_locked;
logic clk_80mhz;

logic rst_btn_db;
logic fire_db;
logic fire_db_q;
logic fire_pulse;

logic sys_rst;

logic dds_done;
logic dds_start;
logic [31:0] freq;

logic has_started;

pll_25_to_80 pll(
    .clk_25mhz(clk_25mhz),
    .clk_80mhz(clk_80mhz),
    .locked(pll_locked)
);

// Debounced reset button.
// btn[0] is active-low, so invert it.
// rst_btn_db is active-high: 1 means "reset requested".
debouncer #(
    .CLK_RATE(80_000_000),
    .DEBOUNCE_TIME_MS(10)
) debounce_reset (
    .clk        (clk_80mhz),
    .rst_n      (pll_locked),
    .button_in  (~btn[0]),
    .button_out (rst_btn_db)
);

// System reset is active-high.
assign sys_rst = ~pll_locked | rst_btn_db;

// Debounced fire button.

debouncer #(
    .CLK_RATE(80_000_000),
    .DEBOUNCE_TIME_MS(10)
) debounce_fire (
    .clk        (clk_80mhz),
    .rst_n      (~sys_rst),
    .button_in  (btn[1]),
    .button_out (fire_db)
);

always_ff @(posedge clk_80mhz) begin
    if (sys_rst) begin
        fire_db_q <= 1'b0;
    end else begin
        fire_db_q <= fire_db;
    end
end

assign fire_pulse = fire_db & ~fire_db_q;

typedef enum logic [1:0] {
    ST_REQUEST,
    ST_WAIT_DONE,
    ST_IDLE
} ctrl_state_t;

ctrl_state_t ctrl_state_q;

always_ff @(posedge clk_80mhz) begin
    if (sys_rst) begin
        ctrl_state_q <= ST_REQUEST;
        dds_start    <= 1'b0;
        freq         <= 32'd20_000;
    end else begin
        dds_start <= 1'b0;

        case (ctrl_state_q)

            ST_REQUEST: begin
                dds_start    <= 1'b1;
                ctrl_state_q <= ST_WAIT_DONE;
            end

            ST_WAIT_DONE: begin
                if (dds_done) begin
                    ctrl_state_q <= ST_IDLE;
                end
            end

            ST_IDLE: begin
                if (fire_pulse) begin
                    freq         <= freq + 32'd1000;
                    ctrl_state_q <= ST_REQUEST;
                end
            end

            default: begin
                ctrl_state_q <= ST_IDLE;
            end
        endcase
    end
end

dds_manager #(
    .CLK_HZ      (80_000_000),
    .SPI_SCLK_HZ (2_000_000)
) dds (
    .clk_i             (clk_80mhz),
    .rst_i             (sys_rst),
    .start_i           (dds_start),
    .frequency_hz_i    (freq),

    .spi_sdata_o       (gp[20]),
    .spi_sclk_o        (gp[19]),
    .spi_fsync_o       (gp[18]),

    .dds_config_done_o (dds_done)
);

// Simple LED debug signals

logic [24:0] heartbeat_cnt;
logic [23:0] start_stretch_cnt;
logic [23:0] done_stretch_cnt;

always_ff @(posedge clk_80mhz) begin
    if (rst_btn_db) begin
        heartbeat_cnt     <= '0;
        start_stretch_cnt <= '0;
        done_stretch_cnt  <= '0;
    end else begin
        heartbeat_cnt <= heartbeat_cnt + 1'b1;

        // Stretch one-clock pulses so they are visible on LEDs
        if (dds_start)
            start_stretch_cnt <= 24'hFFFFFF;
        else if (start_stretch_cnt != 0)
            start_stretch_cnt <= start_stretch_cnt - 1'b1;

        if (dds_done)
            done_stretch_cnt <= 24'hFFFFFF;
        else if (done_stretch_cnt != 0)
            done_stretch_cnt <= done_stretch_cnt - 1'b1;
    end
end


assign led[0] = pll_locked;              // PLL is locked
assign led[1] = ~btn[0];                 // raw reset button
assign led[2] = rst_btn_db;              // debounced reset
assign led[3] = btn[1];                  // raw fire button
assign led[4] = fire_db;                 // debounced fire
assign led[5] = has_started;             // DDS start has been issued
assign led[6] = |start_stretch_cnt;      // dds_start pulse happened
assign led[7] = heartbeat_cnt[24];       // clock heartbeat

endmodule