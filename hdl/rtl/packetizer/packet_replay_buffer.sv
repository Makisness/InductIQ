module packet_replay_buffer #(
    parameter int PACKET_D = 127,
    parameter int PACKET_LEN = 20
) (
    input logic clk_i,
    input logic rst_i,

    input logic tx_en_i, //The sensor is no longer collecting data, and can transmit.

    input logic ack_i,
    input logic nack_i,

    input logic [PACKET_W-1:0] packet_i,
    output logic [7:0] byte_o,

    input logic wr_en_i,
    input logic rd_en_i,
    
    output logic empty_o, 
    output logic full_o,

    output logic byte_valid_o,
    output logic wait_ack_o,

    output logic done_o
);

//Data collection (write) and data transport (read) will never happen on the same cycle. This sensor has 2 phases, measure -> transmit.
//This buffer will be written to during the measurement phase then read from during the transmit phase. (tx_en represents this state)

localparam int PACKET_W = PACKET_LEN * 8;
localparam int BUFF_D = PACKET_D * PACKET_LEN;

localparam int ADDR_W = $clog2(BUFF_D);
localparam int COUNT_W = $clog2(BUFF_D + 1);

logic full_w;
logic empty_w;
logic done_w;
logic packet_last_byte_w;

logic read_fire_w;
logic write_fire_w;

logic [COUNT_W-1:0] byte_count_q; //current number of un-acked bytes
logic [COUNT_W-1:0] byte_count_d;

logic [ADDR_W-1:0] read_ptr_q;
logic [ADDR_W-1:0] read_ptr_d;

logic [ADDR_W-1:0] write_ptr_q;
logic [ADDR_W-1:0] write_ptr_d;

logic [ADDR_W-1:0] packet_start_ptr_q;
logic [ADDR_W-1:0] packet_start_ptr_d;

logic [ADDR_W-1:0] packet_end_ptr_w;

logic [7:0] buffer [0:BUFF_D-1];

typedef enum logic [1:0] {
    ST_COLLECT,
    ST_SEND,
    ST_WAIT_ACK,
    ST_DONE
} state_t;

state_t state_q, state_d;

always_ff @(posedge clk_i)begin
    if(rst_i)begin
        state_q <= ST_COLLECT;

        byte_count_q   <= '0;

        read_ptr_q  <= '0;
        write_ptr_q <= '0;

        packet_start_ptr_q <= '0;

    end else begin
        state_q <= state_d;

        byte_count_q <= byte_count_d;

        read_ptr_q  <= read_ptr_d;
        write_ptr_q <= write_ptr_d;

        packet_start_ptr_q <= packet_start_ptr_d;

        if(write_fire_w) begin
            for (int i = 0; i < PACKET_LEN; i++) begin

                /* verilator lint_off WIDTHEXPAND */
                buffer[write_ptr_q + i] <= packet_i[(PACKET_W-1) - (8*i) -: 8];
                /* verilator lint_on WIDTHEXPAND */

            end
        end

    end
end

always_comb begin
    //State Defaults

    state_d = state_q;

    byte_count_d   = byte_count_q;

    read_ptr_d  = read_ptr_q;
    write_ptr_d = write_ptr_q;

    packet_start_ptr_d = packet_start_ptr_q;

    //Output Defaults
    byte_o       =   '0;
    done_o       = 1'b0;
    byte_valid_o = 1'b0;
    wait_ack_o   = 1'b0;

    case(state_q)

        ST_COLLECT: begin
            if(write_fire_w) begin
                write_ptr_d = write_ptr_q + ADDR_W'(PACKET_LEN);
                byte_count_d = byte_count_q + COUNT_W'(PACKET_LEN);
            end
            if(tx_en_i)
                state_d = ST_SEND;
        end

        ST_SEND: begin
            byte_o = buffer[read_ptr_q];
            byte_valid_o = 1'b1;

            if(read_fire_w) begin
                if(packet_last_byte_w) begin
                    state_d = ST_WAIT_ACK;
                end else begin
                    read_ptr_d = read_ptr_q + 1; //advance pointer
                end
            end
        end

        ST_WAIT_ACK: begin
            wait_ack_o = 1'b1;

            if(ack_i) begin
                
                byte_count_d = byte_count_q - COUNT_W'(PACKET_LEN);
                //after this ack, how many remaining bytes.
                //if 0, all packets have been sent and acked.
                if(byte_count_d == 0)
                    state_d = ST_DONE;
                else begin
                    // if not 0, there are more packets to send & ack.
                    packet_start_ptr_d = packet_start_ptr_q + ADDR_W'(PACKET_LEN);
                    read_ptr_d = packet_start_ptr_d;
                    state_d = ST_SEND;
                end
            end


            if(nack_i) begin
                read_ptr_d = packet_start_ptr_q;
                state_d = ST_SEND;
            end

        end

        ST_DONE:begin
            byte_valid_o = 1'b0;
            done_o = 1'b1;

        end
    endcase

end

always_comb begin
    full_w  = (byte_count_q == COUNT_W'(PACKET_D * PACKET_LEN));
    empty_w = (byte_count_q == 0);

    write_fire_w = (wr_en_i && !full_w);
    read_fire_w  = (rd_en_i && !empty_w);
    packet_end_ptr_w = packet_start_ptr_q + ADDR_W'(PACKET_LEN)-1;
    packet_last_byte_w = (read_ptr_q == packet_end_ptr_w);
    
    empty_o = empty_w;
    full_o  = full_w;
end

endmodule