
module sweep_executor#(
    parameter int CLK_HZ = 80_000_000
)(
    input logic clk_i,
    input logic rst_i,
    input inductiq_types_pkg::sweep_config_t sweep_job_record_i,
    input logic sweep_job_valid_i,
    output logic sweep_executor_ready_o,

    output logic dds_spi_fsync_o,
    output logic dds_spi_sclk_o,
    output logic dds_spi_sdata_o,

    output logic adc_csn_o,
    output logic adc_mosi_o,
    input  logic adc_miso_i,
    output logic adc_sclk_o,

    output inductiq_types_pkg::measurement_t measurement_record_o,
    output logic measurement_valid_o,
    input  logic measurement_packetizer_ready_i,

    output logic sweep_done_o

);

localparam int SPI_SCLK_HZ = 2_000_000;
localparam int MIN_FREQ_HZ = 50_000;
localparam int MAX_FREQ_HZ = 150_000;

localparam int REF_BIAS_MV   = 1650;
localparam int COIL_BIAS_MV  = 1650;
localparam int SENSE_BIAS_MV = 1650;

//Executor State---------
inductiq_types_pkg::sweep_config_t sweep_job;

logic [7:0] freq_idx;
logic [31:0] frequency_hz;
logic is_last_freq;
assign is_last_freq = (freq_idx == (sweep_job.num_measurements) - 1);
logic next_freq_fire;
logic is_manual;
assign is_manual = (sweep_job.mode == 8'h02);
//----------------------


//LIA----------------------
inductiq_types_pkg::iq_t ref_iq;
inductiq_types_pkg::measurement_t ref_measurement; //iq data + metadata
inductiq_types_pkg::iq_t sense_iq;
inductiq_types_pkg::measurement_t sense_measurement;
inductiq_types_pkg::iq_t coil_iq;
inductiq_types_pkg::measurement_t coil_measurement;
logic ref_done;
logic coil_done;
logic sense_done;
logic start_lia_core;
//-------------------------

//Control Signals----------
logic start_dds;
logic dds_config_done;
logic store_results_done;
logic settle_start;
logic settle_done;
logic accept_job_fire;
assign accept_job_fire = (sweep_job_valid_i && sweep_executor_ready_o);
logic measure_enable;
logic measurements_done;
assign measurements_done = ref_done && coil_done && sense_done;
logic rearm_lia_cores;
logic scheduler_start;
logic is_first_measurement;
assign is_first_measurement = freq_idx == 0;
logic debug_error;
logic start_compute_delta_theta;
logic compute_delta_theta_done_q;
logic compute_delta_theta_done_d;
logic compute_delta_theta_done;
logic busy_compute_delta_theta;
//------------------------

//ADC-----------------------
logic adc_enable;
assign adc_enable = measure_enable; //readability

logic signed [11:0] ref_centered;
logic signed [11:0] coil_centered;
logic signed [11:0] sense_centered;

logic ref_dv;
logic coil_dv;
logic sense_dv;
//-------------------------


typedef enum logic [3:0] {
    ST_IDLE,
    ST_START_DDS,
    ST_WAIT_DDS,
    ST_START_SETTLE,
    ST_WAIT_SETTLE,
    ST_AWAIT_PREMEASURE,
    ST_MEASURE,
    ST_START_STORE,
    ST_STORE_RESULTS,
    ST_NEXT_FREQ,
    ST_DONE
} state_t;

state_t state_q, state_d;

always_ff @(posedge clk_i) begin
    if(rst_i)begin
        state_q <= ST_IDLE;
    end else begin

        state_q <= state_d;
        compute_delta_theta_done_q <= compute_delta_theta_done_d;

        if(accept_job_fire) begin
            sweep_job <= sweep_job_record_i;
        end
        if(state_q == ST_IDLE) begin
            freq_idx <= '0;
        end
        if(next_freq_fire) begin
            freq_idx <= '0;
        end
    end
end

always_comb begin
    //Default States
    state_d                = state_q;
    sweep_executor_ready_o = '0;
    start_dds              = '0;
    settle_start           = '0;
    scheduler_start        = '0;
    measure_enable         = '0;
    rearm_lia_cores        = '0;
    next_freq_fire         = '0;
    sweep_done_o           = '0;
    start_compute_delta_theta = '0;
    start_lia_core         = 1'b0;

    compute_delta_theta_done_d = compute_delta_theta_done_q || compute_delta_theta_done;

    //State transitions
    case(state_q)
        ST_IDLE : begin
            sweep_executor_ready_o = 1'b1;
            if(accept_job_fire) begin
                state_d = ST_START_DDS;
            end
        end

        ST_START_DDS: begin //DDS start pulse
            if(!busy_compute_delta_theta) begin
                start_dds = 1'b1;
                start_compute_delta_theta = 1'b1;
                state_d   = ST_WAIT_DDS;
            end
        end

        ST_WAIT_DDS: begin //program DDS
            if(dds_config_done) begin
               state_d = ST_START_SETTLE;
            end
        end

        ST_START_SETTLE: begin //start settle timer
            settle_start = 1'b1;
            state_d = ST_WAIT_SETTLE;
        end
        

        ST_WAIT_SETTLE: begin //wait for DDS output to settle
            if(settle_done)begin
                state_d = ST_AWAIT_PREMEASURE;
            end
        end

        ST_AWAIT_PREMEASURE: begin //if dds is settled and the delta_theta has been computed for the NCO
            if(compute_delta_theta_done_q) begin
                compute_delta_theta_done_d = '0;
                state_d = ST_MEASURE;
                start_lia_core = 1'b1;
            end
        end

        ST_MEASURE: begin
            measure_enable = 1'b1;
            if(measurements_done) begin
                state_d = ST_START_STORE;
            end
        end

        ST_START_STORE: begin
            scheduler_start = 1'b1;
            state_d = ST_STORE_RESULTS;
        end

        ST_STORE_RESULTS: begin
            //once all results have been written
            if(store_results_done) begin
                rearm_lia_cores = 1'b1;
                if(!is_last_freq)
                    state_d = ST_NEXT_FREQ; //if the results written was not the last freq
                else 
                    state_d = ST_DONE;      //if the results written was the last freq
            end
        end

        ST_NEXT_FREQ: begin
            next_freq_fire = 1'b1;
            state_d = ST_WAIT_DDS;
        end

        ST_DONE: begin
            sweep_done_o = 1'b1;
        end

        default: state_d = ST_IDLE;

    endcase
end

frequency_from_idx #(
    .MIN_FREQ_HZ(MIN_FREQ_HZ),
    .MAX_FREQ_HZ(MAX_FREQ_HZ)
) frequency_from_idx (
    .is_manual_i          (is_manual),
    .manual_freq_khz_i    (sweep_job.manual_freq_khz),
    .debug_error_o        (debug_error),
    .freq_idx_i           (freq_idx),
    .frequency_hz_o       (frequency_hz),
    .num_of_measurements_i(sweep_job.num_measurements)
);

dds_manager #(
    .CLK_HZ     (CLK_HZ),
    .SPI_SCLK_HZ(SPI_SCLK_HZ)
) dds (
    .clk_i            (clk_i),
    .rst_i            (rst_i),

    .frequency_hz_i   (frequency_hz),

    .start_i          (start_dds),
    .dds_config_done_o(dds_config_done),
 
    .spi_fsync_o      (dds_spi_fsync_o),
    .spi_sclk_o       (dds_spi_sclk_o),
    .spi_sdata_o      (dds_spi_sdata_o)
);


timer #(
    .TIME_MS(1),
    .CLK_HZ (CLK_HZ)
)
settle_timer (
    .clk_i        (clk_i),
    .rst_i        (rst_i),

    .timer_start_i(settle_start),
    .timer_done_o (settle_done)
);

adc_engine #(
    .REF_BIAS_MV  (REF_BIAS_MV),
    .COIL_BIAS_MV (COIL_BIAS_MV),
    .SENSE_BIAS_MV(SENSE_BIAS_MV)
) adc_engine (
    .clk_i                   (clk_i),
    .rst_i                   (rst_i),

    .adc_enable_i            (adc_enable),

    .adc_csn_o               (adc_csn_o),
    .adc_miso_i              (adc_miso_i),
    .adc_mosi_o              (adc_mosi_o),
    .adc_sclk_o              (adc_sclk_o),

    .cenetered_ref_voltage_o (ref_centered),
    .centered_coil_voltage_o (coil_centered),
    .centered_sense_voltage_o(sense_centered),

    .coil_voltage_valid_o    (coil_dv),
    .ref_voltage_valid_o     (ref_dv),
    .sense_voltage_valid_o   (sense_dv),

    .debug_error_o           ()
);

//------------------------------------------
// NCOs

logic signed [15:0] cosine;
logic signed [15:0] sine;
logic [31:0] delta_theta;

compute_delta_theta #(
    .CLK_RATE(80_000_000)
 ) compute_delta_theta (
    .clk_i           (clk_i),
    .rst_i           (rst_i),
    .start_i         (start_compute_delta_theta),
    .frequency_hz_i  (frequency_hz),
    .delta_theta_o   (delta_theta),
    .delta_theta_dv_o(compute_delta_theta_done),
    .busy_o          (busy_compute_delta_theta)
);

configurable_nco nco_sin (
    .delta_theta_i (delta_theta),
    .en_cos        (1'b0),
    .clk_i         (clk_i),
    .nco_out       (sine)
);
configurable_nco nco_cos (
    .delta_theta_i (delta_theta),
    .en_cos        (1'b1),
    .clk_i         (clk_i),
    .nco_out       (cosine)
);
//------------------------------------------
//LIA Cores

lia_core lia_ref (
    .clk_i                 (clk_i),
    .rst_i                 (rst_i || rearm_lia_cores),

    .sample_i              (ref_centered),
    .channel_sample_valid_i(ref_dv),

    .start_i               (start_lia_core),

    .integration_exp_i     (sweep_job.integration_samples_exp),

    .sine_i                (sine),
    .cosine_i              (cosine),

    .done_o                (ref_done),

    .i_o                   (ref_iq.i),
    .q_o                   (ref_iq.q)
);

lia_core lia_coil (
    .clk_i                 (clk_i),
    .rst_i                 (rst_i || rearm_lia_cores),

    .sample_i              (coil_centered),
    .channel_sample_valid_i(coil_dv),

    .start_i               (start_lia_core),

    .integration_exp_i     (sweep_job.integration_samples_exp),

    .sine_i                (sine),
    .cosine_i              (cosine),

    .done_o                (coil_done),

    .i_o                   (coil_iq.i),
    .q_o                   (coil_iq.q)
);

lia_core lia_sense (
    .clk_i                 (clk_i),
    .rst_i                 (rst_i || rearm_lia_cores),

    .sample_i              (sense_centered),
    .channel_sample_valid_i(sense_dv),

    .start_i               (start_lia_core),

    .integration_exp_i     (sweep_job.integration_samples_exp),

    .sine_i                (sine),
    .cosine_i              (cosine),

    .done_o                (sense_done),

    .i_o                   (sense_iq.i),
    .q_o                   (sense_iq.q)
);
//--------------------------------------------------


// Add metadata to measurements
//ref = channel 0, coil = channel 1, sense/1.65v/debug/whaterver_name_I_decide = channel 2
// measurement_metadata_assembler is asyc, so iq_measurement should be availible the same cycle as IQ data becomes availible.
measurement_metadata_assembler 
ref_metadata_assembler (
    .adc_channel_i         (8'd0),
    .frequency_idx_i       (freq_idx),
    .frequency_khz_i       (8'(frequency_hz>>10)), //APPROXIMATION: divide by 1000, but this is a bit faster and uses less logic. 1000 = 1024 - 24, so we can just shift right by 10 to get a close approximation of the frequency in khz.
    .is_final_measurement_i(is_last_freq),
    .is_first_measurement_i(is_first_measurement),
    .measurement_record_i  (ref_iq),
    .measurement_record_o  (ref_measurement)
);

measurement_metadata_assembler 
coil_metadata_assembler (
    .adc_channel_i         (8'd1),
    .frequency_idx_i       (freq_idx),
    .frequency_khz_i       (8'(frequency_hz>>10)), //APPROXIMATION: divide by 1000, but this is a bit faster and uses less logic. 1000 = 1024 - 24, so we can just shift right by 10 to get a close approximation of the frequency in khz.
    .is_final_measurement_i(is_last_freq),
    .is_first_measurement_i(is_first_measurement),
    .measurement_record_i  (coil_iq),
    .measurement_record_o  (coil_measurement)
);

measurement_metadata_assembler 
sense_metadata_assembler (
    .adc_channel_i         (8'd2),
    .frequency_idx_i       (freq_idx),
    .frequency_khz_i       (8'(frequency_hz>>10)), //APPROXIMATION: divide by 1000, but this is a bit faster and uses less logic. 1000 = 1024 - 24, so we can just shift right by 10 to get a close approximation of the frequency in khz.
    .is_final_measurement_i(is_last_freq),
    .is_first_measurement_i(is_first_measurement),
    .measurement_record_i  (sense_iq),
    .measurement_record_o  (sense_measurement)
);
//----------------------------------------------------

measurement_record_scheduler measurement_record_scheduler (
    .clk_i                              (clk_i),
    .rst_i                              (rst_i),
    
    .scheduler_start_i                  (scheduler_start),

    .coil_measurement_i                 (coil_measurement),
    .sense_measurement_i                (sense_measurement),
    .ref_measurement_i                  (ref_measurement),

    .measurement_record_o               (measurement_record_o),

    .measurement_valid_o                (measurement_valid_o),
    .measurement_packetizer_ready_i     (measurement_packetizer_ready_i),
    
    
    .done_o                             (store_results_done)
);
endmodule




