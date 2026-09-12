Byte 0: packet_type = 0x01 
Byte 1: frequency_khz
Byte 2: frequency_idx
Byte 3: adc_channel
Byte 4: flags 
Byte 5: status
Byte 6-7: reserved  
Byte 8: I[31:24]  
Byte 9: I[23:16]  
Byte 10: I[15:8]  
Byte 11: I[7:0]  
Byte 12: Q[31:24]  
Byte 13: Q[23:16]  
Byte 14: Q[15:8]  
Byte 15: Q[7:0]  
Byte 16: reserved
Byte 17: flags
Byte 18: CRC-16 low  
Byte 19: CRC-16 high


### Byte 0 - Packet_Type
0x01 = IQ_DATA  - measurement packet

0x02 = SWEEP_CONFIG
0x03 = TBD
0x10 = ACK  
0x11 = NACK  
0x12 = ERROR

### Byte 17 - Flags
bit 0 = first packet in sweep  
bit 1 = last packet in sweep  
bit 2 = requires_ack - (tells the recipient if this packet requires an ack response) 
bit 3-7 = reserved
### Byte 3 - adc_channel



### Byte 6  - Status
bit 0 = ADC clipped/saturated  
bit 1 = lock-in accumulator overflow  
bit 2 = not enough samples integrated  
bit 3 = frequency not settled  
bit 4 = reference too small / invalid  
bit 5 = reserved  
bit 6 = reserved  
bit 7 = reserved

