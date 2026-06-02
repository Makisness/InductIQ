module iq_fifo_buffer #(
    parameter int DATA_W = 74,
    parameter int FIFO_D = 128
) (
    input logic clk_i,
    input logic rst_i,

    input logic  [DATA_W-1:0] data_i,
    output logic [DATA_W-1:0] data_o,

    input logic wr_en_i,
    input logic rd_en_i,
    
    output logic empty_o, 
    output logic full_o
);

localparam int ADDR_W = $clog2(FIFO_D);
localparam int COUNT_W = $clog2(FIFO_D + 1);

logic [COUNT_W-1:0] count;

logic full;
logic empty;

logic read_fire;
logic write_fire;
logic [ADDR_W-1:0] read_pointer;
logic [ADDR_W-1:0] write_pointer;

always_comb begin
    full  = (count == FIFO_D);
    empty = (count == 0);

    read_fire  =  (rd_en_i && !empty);
    write_fire =  (wr_en_i && !full);
    full_o     = full;
    empty_o    = empty;
end

logic [DATA_W-1:0] FIFO [0:FIFO_D-1];

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        count <= '0;
        read_pointer  <= '0;
        write_pointer <= '0;

    end else begin
        if(write_fire) begin
            FIFO[write_pointer] <= data_i;
            write_pointer <= write_pointer + 1;
        end

        if(read_fire) begin
            data_o <= FIFO[read_pointer];
            read_pointer <= read_pointer + 1;
        end

        case({write_fire,read_fire})
        2'b00: count <= count;
        2'b01: count <= count - 1;
        2'b10: count <= count + 1;
        2'b11: count <= count;
        default: count <= count;
        endcase

    end
end

endmodule