module sweep_executor(
    input clk_i,
    input rst_i,
    input sweep_job_record_i,
    input sweep_job_valid,

    output sweep_executor_ready
);

typedef enum logic [1:0] {
    ST_ACCEPT_JOB,
    ST_PROGAM_DDS,
    ST_SETTLE_DDS,
    ST_MEASURE,
    ST_STORE_RESULTS,
    ST_NEXT_FREQ,
} ctrl_state_t;



endmodule
