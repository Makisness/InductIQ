# Identified Bugs:

## BUG-001: ADC channel cycling sticks when ACTIVE_CHANNELS = 2

### Status
Deferred

### Symptom
When ACTIVE_CHANNELS = 2, output sometimes reports only channel 0 or only channel 1.
When ACTIVE_CHANNELS = 3, output cycles 0,1,2 correctly.

### Expected behavior
With ACTIVE_CHANNELS = 2, returned channels should alternate 0,1,0,1,...

### Current hypothesis
Possible command sequencing / ADC pipeline issue.
Need to verify whether SPI latched TX word actually alternates CHSEL.

### Evidence
UART output shows repeated channel:
sample=00161110 ch=1 raw=1234
sample=00161111 ch=1 raw=1232

### Next debug step
Expose SPI master's latched command channel:
r_tx_latched[10:7]
and compare commanded channel vs ADC-returned channel.

### Priority
Low for now. Not blocking single-channel ADC → UART path.
