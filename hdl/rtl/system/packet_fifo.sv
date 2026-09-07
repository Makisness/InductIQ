module packet_fifo#(
    parameter int PACKET_LEN = 20,
    parameter unsigned DEPTH = 30 //number of adc channels * expected number of measurements
)(
    input logic clk_i,
    input logic rst_i,
    input logic wr_en_i,
    input logic rd_en_i, //consume
    input logic [(PACKET_LEN*8)-1:0] wdata_i,

    output logic [(PACKET_LEN*8)-1:0] rdata_o,
    output logic empty_o,
    output logic full_o
);
//TODO: Verify functionality

localparam depth_size = $clog2(DEPTH);
logic [(PACKET_LEN*8)-1:0] buff [0:DEPTH-1];

logic [depth_size-1:0] rd_ptr;
logic [depth_size-1:0] wr_ptr;
logic [depth_size-1:0] count;

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        rd_ptr <= '0;
        wr_ptr <= '0;
        count  <= '0;
    end else begin
        if(rd_en_i && !empty_o) begin
            count <= count - 1'b1;
            if(rd_ptr == depth_size'(DEPTH-1))
                rd_ptr <= '0;
            else
                rd_ptr <= rd_ptr + 1'b1;
        end

        if(wr_en_i && !full_o) begin
            buff[wr_ptr] <= wdata_i;
            count <= count + 1'b1;
            if(wr_ptr == depth_size'(DEPTH-1))
                wr_ptr <= '0;
            else 
                wr_ptr <= wr_ptr + 1'b1;
        end
    end
end

assign rdata_o = buff[rd_ptr];
assign empty_o = (rd_ptr == wr_ptr);
assign full_o  = (count == DEPTH);

endmodule

