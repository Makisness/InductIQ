module packet_byte_serializer#(
    parameter int PACKET_LEN = 20
)(
    input logic clk_i,
    input logic rst_i,

    input logic packet_valid_i,
    input logic is_response_i,
    input logic [(PACKET_LEN*8)-1:0] packet_i,

    input logic uart_tx_busy_i,
    input logic uart_tx_done_i,
    output logic [7:0] tx_byte_o,
    output logic tx_dv_o,
   // output logic byte_serializer_ready_o,
    output logic response_sent_o,
    output logic measurement_sent_o
);

function automatic int msb_byte(
    input int byte_idx,
    input int packet_w
    );
    msb_byte = ((packet_w-1) - (byte_idx * 8));
endfunction

localparam int PACKET_W = PACKET_LEN*8;

logic packet_sent;
logic [(PACKET_LEN*8)-1:0] packet_q;
logic [($clog2(PACKET_LEN))-1:0] byte_idx_q;
logic [($clog2(PACKET_LEN))-1:0] byte_idx_d;
logic is_response_q;


typedef enum logic [3:0] {
    ST_IDLE,
    ST_SEND_BYTE,
    ST_AWAIT_SENT

} state_t;

state_t state_q, state_d;

always_ff @(posedge clk_i) begin
    if(rst_i)begin
        state_q <= ST_IDLE;
        packet_q <= '0;
        byte_idx_q <= '0;
    end else begin
        byte_idx_q <= byte_idx_d;
        state_q <= state_d;
        if(packet_valid_i && state_q == ST_IDLE) begin //gets overwritten if a valid packet comes in while idle, no need for reset inbetween packets
            packet_q <= packet_i;
            is_response_q <= is_response_i;
            state_q <= ST_SEND_BYTE;
        end
    end
end

always_comb begin
    //Default States
    state_d = state_q;
    //byte_serializer_ready_o = '0;
    tx_dv_o = '0;
    byte_idx_d = byte_idx_q;
    packet_sent = '0;

    case(state_q)
    ST_IDLE: begin
        //byte_serializer_ready_o = 1'b1;
    end

    ST_SEND_BYTE: begin
        if(!uart_tx_busy_i) begin
            tx_dv_o = 1'b1;
            state_d = ST_AWAIT_SENT;
        end
    end
    ST_AWAIT_SENT: begin
        if(uart_tx_done_i) begin
            if(byte_idx_q == ($clog2(PACKET_LEN)'(PACKET_LEN-1))) begin
                packet_sent = 1'b1;
                byte_idx_d = '0;
                state_d = ST_IDLE; //if the packet just sent was the final packet, go back to idle, wait for another valid packet
            end else begin
                byte_idx_d = byte_idx_q + 1; //else, send the next byte
                state_d = ST_SEND_BYTE;
            end
        end
    end

    default: state_d = ST_IDLE;
    endcase
end

assign tx_byte_o          = packet_q[msb_byte(int'(byte_idx_q),PACKET_W) -: 8]; 
assign response_sent_o    = (packet_sent && is_response_q);
assign measurement_sent_o = (packet_sent && !is_response_q);

endmodule
