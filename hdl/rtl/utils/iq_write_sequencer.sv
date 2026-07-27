module iq_write_sequencer(
    input  logic        clk_i,
    input  logic        rst_i,

    input  logic        sequencer_start_i,

    input  logic [63:0] ref_iq_i,
    input  logic [63:0] sense_iq_i,
    input  logic [63:0] coil_iq_i,

    output logic [63:0] iq_data_o,        //data that will be written this cycle
    output logic        wr_data_o,        //wr signal for packet buffer

    output logic        done_o
);

logic        active_q;
logic [1:0]  channel_idx_q;
logic [1:0]  channel_idx_d;

logic [63:0] ref_iq_q;
logic [63:0] coil_iq_q;
logic [63:0] sense_iq_q;

always_ff @(posedge clk_i) begin
    if(rst_i) begin
            ref_iq_q   <= '0;
            coil_iq_q  <= '0;
            sense_iq_q <= '0;

            channel_idx_q <= '0;
            active_q      <= '0;

    end else begin
        if(!active_q) begin

            if(sequencer_start_i) begin
                //on start latch measuremetns
                ref_iq_q   <= ref_iq_i;
                coil_iq_q  <= coil_iq_i;
                sense_iq_q <= sense_iq_i;
            
                channel_idx_q <= '0;
                active_q      <= 1'b1;
            end
            
        end else begin

            if(channel_idx_q == 2) begin 
            //final packet being written on this edge
            active_q <= '0;
            channel_idx_q <= '0;

            end else begin
                channel_idx_q <= channel_idx_q + 1'b1;
            end

        end
    end
end

always_comb begin
    iq_data_o = '0;

    wr_data_o = active_q;

    done_o = active_q && (channel_idx_q == 2'd2);

    case(channel_idx_q)
    2'b00 : begin
        iq_data_o = ref_iq_q;
    end

    2'b01 : begin
        iq_data_o = coil_iq_q;
    end

    2'b10 : begin
        iq_data_o = sense_iq_q;
    end

    default: iq_data_o = '0;

    endcase
end



endmodule