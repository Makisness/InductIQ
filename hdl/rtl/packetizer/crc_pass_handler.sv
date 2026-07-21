module crc_pass_handler(
    input logic clk_i,
    input logic rst_i,
    input logic crc_pass_i,
    input logic packet_valid_i

);
    //before data goes to listeners it should be acked. 
    //this module will take in a recently recieved packet and determine if the listeners can see it.



endmodule