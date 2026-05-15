module lia_core
 #(
    //parameter INTEGRATION_TIME_MS = 100,
    //parameter NUM_ADC_CHANNELS = 3
) (
    input  logic clk_i,
    input  logic rst_i,
    input  logic channel_sample_valid_i,
    input  logic [15:0] sine_i,   //EXPECT: SIGNED
    input  logic [15:0] cosine_i, //EXPECT: SIGNED
    input  logic [11:0] sample_i, //EXPECT: SIGNED
    output logic [31a:0] I_o,
    output logic [31:0] Q_o,
    output logic done_o
);

localparam int unsigned CLK_RATE = 80_000_000;
//localparam int unsigned INTEGRATION_TIME_CLKS = (CLK_RATE/1000)*INTEGRATION_TIME_MS;

//IDEA: 2^N integration clocks. then averaging looks like bit shifting.
localparam int AVG_SHIFT = 15;
localparam TOTAL_CHANNEL_SAMPLES = 2**AVG_SHIFT;

//localparam int CHANNEL_SAMPLE_RATE = (1_000_000/NUM_ADC_CHANNELS);
//localparam int TOTAL_CHANNEL_SAMPLES = (CHANNEL_SAMPLE_RATE/1000)*INTEGRATION_TIME_MS;

localparam int SAMPLE_W = 12;
localparam int REF_W    = 16;
localparam int PRODUCT_W = SAMPLE_W + REF_W;  // 28
localparam int ACCUM_W   = 48;

logic [PRODUCT_W:0] mixed_I = sample_i * cosine_i;
logic [PRODUCT_W:0] mixed_Q = sample_i * -sine_i; //Negative Sine = Positive IQ orientation

logic [ACCUM_W:0]   accum_I;
logic [ACCUM_W:0]   accum_Q;
logic [ACCUM_W:0]   accum_I_next;
logic [ACCUM_W:0]   accum_Q_next;

logic [31:0] counter;

assign accum_I_next = accum_I + mixed_I;
assign accum_Q_next = accum_Q + mixed_Q;

always_ff @(posedge clk_i)
begin
    if(channel_sample_valid_i == 1'b1)
    begin
        counter <= counter + 1;
        accum_I <= accum_I + mixed_I;
        accum_Q <= accum_Q + mixed_Q;
        if(counter == TOTAL_CHANNEL_SAMPLES-1)
        begin
            counter <= '0;
            
            I_o <= accum_I_next >>> AVG_SHIFT;
            Q_o <= accum_Q_next >>> AVG_SHIFT;
            done_o <= 1'b1;
        end
    end
end


endmodule
