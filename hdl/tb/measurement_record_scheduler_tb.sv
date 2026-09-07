
import inductiq_types_pkg::*;
module measurement_record_scheduler_tb;
    `timescale 1ns/1ps
    logic scheduler_start_i;
    logic measurement_buffer_ready_i;

    measurement_t ref_measurement_i;
    measurement_t sense_measurement_i;
    measurement_t coil_measurement_i;

    measurement_t measurement_record_o;
    logic measurement_valid_o;
    logic done_o;

    logic clk_i;
    logic rst_i;

    always #5ns clk_i = ~clk_i;
    

    measurement_record_scheduler dut (
        .clk_i,
        .rst_i,

        .scheduler_start_i,
        .measurement_buffer_ready_i,

        .ref_measurement_i,
        .sense_measurement_i,
        .coil_measurement_i,

        .measurement_record_o,
        .measurement_valid_o,
        .done_o
)   ;

    task automatic initialize_inputs();
        scheduler_start_i          = 1'b0;
        measurement_buffer_ready_i = 1'b0;

        ref_measurement_i   = '0;
        coil_measurement_i  = '0;
        sense_measurement_i = '0;
    endtask

    task automatic reset_dut();
        rst_i = 1'b1;
        repeat (2) @(posedge clk_i);

        rst_i = 1'b0;
        @(negedge clk_i);
    endtask

    task automatic start_scheduler();
        @(negedge clk_i)
        scheduler_start_i = 1'b1;

        @(posedge clk_i);

        @(negedge clk_i);
        scheduler_start_i = 1'b0;

        @(posedge clk_i);
    endtask
    
    task automatic handshake(input int val);
        @(negedge clk_i)
        measurement_buffer_ready_i = 1'b1;

        @(posedge clk_i)
        assert (dut.valid_ready_fire)
        else $fatal(1, "Handshake Failed",val,dut.measurement_valid_o,dut.measurement_buffer_ready_i,dut.active_q);

        @(negedge clk_i)
        measurement_buffer_ready_i = 1'b0;
    endtask


    initial begin
        initialize_inputs();
        reset_dut();

        ref_measurement_i   = iq_t'(1);
        coil_measurement_i  = iq_t'(2);
        sense_measurement_i = iq_t'(3);

        start_scheduler();

        assert (measurement_valid_o)
        else $fatal(1, "Expected measurement_valid_o to be asserted");

        assert (measurement_record_o == ref_measurement_i)
        else $fatal(1, "Expected reference measurement first");

        handshake(1);

        assert (measurement_valid_o)
        else $fatal(1, "Expected measurement_valid_o to be asserted");

        assert (measurement_record_o == coil_measurement_i)
        else $fatal(1, "Expected coil measurement first");

        handshake(2);

        assert (measurement_valid_o)
        else $fatal(1, "Expected measurement_valid_o to be asserted");

        assert (measurement_record_o == sense_measurement_i)
        else $fatal(1, "Expected sense measurement first");

        handshake(3);

        assert (done_o)
        else $fatal(1,"Not Done");
        
        $display("PASS");
        $finish;

    end





endmodule
