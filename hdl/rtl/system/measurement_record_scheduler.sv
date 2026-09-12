module measurement_record_scheduler(
    input  logic clk_i,
    input  logic rst_i,

    input  logic scheduler_start_i,
    input  logic measurement_packetizer_ready_i,

    input  inductiq_types_pkg::measurement_t ref_measurement_i,
    input  inductiq_types_pkg::measurement_t sense_measurement_i,
    input  inductiq_types_pkg::measurement_t coil_measurement_i,

    output inductiq_types_pkg::measurement_t measurement_record_o,
    output logic measurement_valid_o,

    output logic done_o
);

logic        active_q;
logic [1:0]  channel_idx_q;
logic        valid_ready_fire;

inductiq_types_pkg::measurement_t ref_measurement_q;
inductiq_types_pkg::measurement_t coil_measurement_q;
inductiq_types_pkg::measurement_t sense_measurement_q;

always_ff @(posedge clk_i) begin
    if(rst_i) begin
            ref_measurement_q   <= '0;
            coil_measurement_q  <= '0;
            sense_measurement_q <= '0;

            channel_idx_q <= '0;
            active_q      <= '0;
            done_o <= '0;

    end else begin
        if(!active_q) begin
            if(scheduler_start_i) begin
                //on start latch measuremetns
                ref_measurement_q   <= ref_measurement_i;
                coil_measurement_q  <= coil_measurement_i;
                sense_measurement_q <= sense_measurement_i;
            
                channel_idx_q <= '0;
                active_q      <= 1'b1;
                done_o <= '0;
            end
            
        end else begin
            done_o <='0;

            if(valid_ready_fire) begin
                if(channel_idx_q == 2) begin 
                    active_q <= '0;
                    channel_idx_q <= '0;
                    done_o <= 1'b1;
                end else begin
                    channel_idx_q <= channel_idx_q + 2'b1;
                end
            end

        end
    end
end
assign valid_ready_fire = measurement_valid_o && measurement_packetizer_ready_i;

always_comb begin
    measurement_record_o = '0;
    measurement_valid_o  = active_q;

    case(channel_idx_q)
        2'b00 : begin
            measurement_record_o = ref_measurement_q;
        end

        2'b01 : begin
            measurement_record_o = coil_measurement_q;
        end

        2'b10 : begin
            measurement_record_o = sense_measurement_q;
        end

        default: measurement_record_o = '0;
    endcase
end   

// SVA Contract Checking
// `ifndef SYNTHESIS

// default clocking cb @(posedge clk_i);
// endclocking

// default disable iff (rst_i);

// assert property (
//     measurement_valid_o && !measurement_packetizer_ready_i
//     |=>
//     measurement_valid_o &&
//     $stable(measurement_record_o)
// ) else $error("Transaction changed while stalled");

// assert property (
//     measurement_valid_o &&
//     measurement_packetizer_ready_i &&
//     channel_idx_q < 2
//     |=>
//     channel_idx_q == $past(channel_idx_q) + 1
// ) else $error("Channel index did not advance");

// assert property (
//     measurement_valid_o &&
//     measurement_packetizer_ready_i &&
//     channel_idx_q == 2
//     |=>
//     done_o &&
//     !active_q &&
//     !measurement_valid_o
// ) else $error("Final handshake did not complete sequence");

// cover property (done_o);

// `endif




endmodule
