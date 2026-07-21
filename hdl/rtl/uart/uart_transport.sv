module uart_transport#(
    parameter int CLK_RATE = 80_000_000,
    parameter int BAUD_RATE = 230_400
)(
    input  logic clk_i,
    input  logic rst_i,

    input  logic rx_serial_i,
    output logic tx_serial_o,
    
    input  logic tx_start_i,
    output logic tx_busy_o,
    output logic tx_done_o,

    input  logic rx_start_i,

    //RX
    output logic [7:0] rx_byte_o,
    output logic rx_byte_valid_o, //rx_byte_o is availible

    //TX
    input  logic [7:0] tx_byte_i,  //dumb interface - has no packet knowldege
    input  logic tx_byte_valid_i,  //tx_byte_i is availible and should be sent.
    output logic tx_byte_pop_o
);

localparam int CLKS_PER_BIT = CLK_RATE / BAUD_RATE;

logic [7:0] rx_byte;
logic [7:0] tx_byte;

logic rx_dv;
logic tx_dv;

logic tx_active;
logic tx_done;

logic peek_pop_en;


uart_tx #(
    .CLKS_PER_BIT(CLKS_PER_BIT)
) tx (
    .i_Clock(clk_i),
    .i_Tx_DV(tx_dv),
    .i_Tx_Byte(tx_byte),
    .o_Tx_Active(tx_active),
    .o_Tx_Done(tx_done),
    .o_Tx_Serial(tx_serial_o)
);

uart_rx #(
    .CLKS_PER_BIT(CLKS_PER_BIT)
) rx (
    .i_Clock(clk_i),
    .i_Rx_Serial(rx_serial_i),
    .o_Rx_DV(rx_dv),
    .o_Rx_Byte(rx_byte)
);

//half duplex manager
typedef enum logic {
    ST_RX,
    ST_TX
} state_t;

state_t state_q , state_d;

always_ff @(posedge clk_i) begin
    if(rst_i)begin
        state_q <= ST_RX;
    end else begin
        state_q <= state_d;
    end
end

always_comb begin
    state_d = state_q;

    peek_pop_en = '0;

    rx_byte_o = '0;
    rx_byte_valid_o = '0;
    
    case(state_q)
        ST_RX: begin
            peek_pop_en = '0;
            if(tx_start_i)
                state_d = ST_TX;
            else begin
                rx_byte_o       = rx_byte;
                rx_byte_valid_o = rx_dv;
            end
        end

        ST_TX: begin
            if(rx_start_i)
                state_d = ST_RX;
            else begin
            //peek & pop cycle
            peek_pop_en = 1'b1; 
            //enable peek pop, on rising edge a byte will be peeked and once tx_done is recievd it will be consumed.
            end
        end

        default: state_d = ST_RX;
    endcase
end

peek_pop peek_pop_protocal (
    .clk_i(clk_i),
    .rst_i(rst_i),
    .byte_i(tx_byte_i),
    .byte_valid_i(tx_byte_valid_i),
    .transport_done_i(tx_done),

    .enable_i(peek_pop_en),

    .byte_o(tx_byte),
    .byte_valid_o(tx_dv),
    .pop_byte_o(tx_byte_pop_o)
);


endmodule