module rx_frame_receiver #(
    parameter int CLK_RATE   = 80_000_000,
    parameter int BAUD_RATE  = 230400,
    parameter int PACKET_LEN = 20, //Expect all packets are 20 bytes
    parameter int TIMEOUT_BYTES = 40 //how many bytes should pass at a given baud before a timeout is recognized (40 bytes = 2 packets)
)(
    input  logic clk_i,
    input  logic rst_i,

    input  logic [7:0] rx_byte_i,
    input  logic rx_dv_i,
    
    output logic timeout_o,

    output logic packet_dv_o, //pulses high when a complete packet is received
    output logic [((PACKET_LEN)*8)-1:0] packet_o
);
localparam int TIMEOUT_CLKS = (TIMEOUT_BYTES)*((CLK_RATE*8)/(BAUD_RATE)); //clks until timeout is recognized
localparam int TIMEOUT_W = $clog2(TIMEOUT_CLKS);

logic [TIMEOUT_W - 1 : 0] timeout_counter;
logic rst_timeout;

logic [7:0] byte_counter;
logic [7:0] byte_buffer [PACKET_LEN-1:0];

logic [(PACKET_LEN*8)-1:0] packet_w;


logic capture_packet_q; //a complete packet has just been received, latch the data;
logic rearm;

always_ff @(posedge clk_i) begin
    if (rst_i || rearm) begin
        byte_counter     <= '0;

        packet_dv_o   <= '0;
        capture_packet_q <= '0;

    end else begin

        packet_dv_o   <= '0;
        capture_packet_q <= '0;
        rst_timeout      <= '0;

        if (rx_dv_i) begin
            byte_buffer[5'(byte_counter)] <= rx_byte_i;

            if (byte_counter == 8'(PACKET_LEN-1)) begin

                byte_counter     <= '0;
                capture_packet_q <= 1'b1;
                rst_timeout <= 1'b1; //if a full packet is received dont timeout

            end else begin

                byte_counter <= byte_counter + 1;

            end
        end
        
        if (capture_packet_q) begin
            packet_o <= packet_w; //once a full packet is recieved latch the packet bit vector to the output
            packet_dv_o <= 1'b1;
        end

    end
end

always_comb begin

    //assign the array to a bit vector
    packet_w = '0;
    for (int i = 0; i < PACKET_LEN; i++) begin
        packet_w[(PACKET_LEN-1-i)*8 +: 8] = byte_buffer[i];
    end
    
end

//timeout logic
always_ff @(posedge clk_i) begin
    if(rst_i || rst_timeout) begin
        timeout_counter    <= '0;
        timeout_o          <= '0;
        rearm              <= '0;
    end else begin
        timeout_o          <= '0;
        rearm              <= '0;

        if(byte_counter == 8'(0)) begin
            timeout_counter <= '0;
        end else if(timeout_counter == TIMEOUT_W'(TIMEOUT_CLKS-1)) begin
            timeout_counter    <= '0;
            timeout_o          <= 1'b1;
            rearm <= 1'b1;
        end else begin
            timeout_counter <= timeout_counter + 1'b1;
        end
    end
end


endmodule
