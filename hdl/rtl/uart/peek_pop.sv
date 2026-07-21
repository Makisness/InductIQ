module peek_pop (
    input logic clk_i,
    input logic rst_i,
    input logic [7:0] byte_i,
    input logic byte_valid_i,
    input logic transport_done_i,

    input logic enable_i,

    output logic [7:0] byte_o,
    output logic pop_byte_o,
    output logic byte_valid_o
);

//await tx_byte_valid
//latch tx_byte
//pulse tx_dv
//await tx_done
//tx_byte pop
//loop

typedef enum logic [1:0] {
    ST_START,
    ST_DV_PULSE,
    ST_AWAIT_DONE,
    ST_POP_BYTE
} state_t;

state_t state_q;

always_ff @(posedge clk_i) begin
    if(rst_i) begin
        byte_valid_o <= '0;
        byte_o       <= '0;
        pop_byte_o   <= '0;
    end else begin

    byte_valid_o <= '0;
        case(state_q)
        
        ST_START:begin
            pop_byte_o   <= '0;
            byte_valid_o <= '0;

            if(byte_valid_i && enable_i) begin //latch byte, pulse_valid
                byte_o <= byte_i;
                byte_valid_o <= 1'b1;

                state_q <= ST_AWAIT_DONE;
            end
        end

        ST_AWAIT_DONE: begin //wait until transport is done
            byte_valid_o <= '0;

            if(transport_done_i)
                state_q <= ST_POP_BYTE;
        end
        ST_POP_BYTE: begin //consume byte, await valid signal. 
            pop_byte_o <= 1'b1;
            state_q <= ST_START;
        end

        default: state_q <= ST_START;
        endcase
    end
end

endmodule