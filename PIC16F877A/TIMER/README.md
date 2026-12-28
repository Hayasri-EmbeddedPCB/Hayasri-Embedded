# PIC16F877A Timers (Timer0, Timer1, Timer2)

LED on RB0 toggled using hardware timer delays.
Compiler: XC8 | Simulation: Proteus | Crystal: 4 MHz

Instruction time = 4 / Fosc = 1 us

| Timer  | Size   | Delay  | Prescaler | Postscaler | Load value                  |
|--------|--------|--------|-----------|------------|-----------------------------|
| Timer0 | 8-bit  | 60 ms  | 1:256     | -          | TMR0 = 22                   |
| Timer1 | 16-bit | 300 ms | 1:8       | -          | TMR1H = 0x6D, TMR1L = 0x84  |
| Timer2 | 8-bit  | 50 ms  | 1:16      | 1:16       | PR2 = 194                   |

## Timer0 (60 ms)
Delay = (256 - LV) x Prescaler x 4 / Fosc

LV = 256 - (60000 us / 256) = 256 - 234 = 22

Actual delay = 59.9 ms

## Timer1 (300 ms)
Delay = (65536 - LV) x Prescaler x 4 / Fosc

LV = 65536 - (300000 us / 8) = 65536 - 37500 = 28036 = 0x6D84

Actual delay = 300 ms

## Timer2 (50 ms)
Delay = (PR2 + 1) x Prescaler x Postscaler x 4 / Fosc

PR2 = (50000 us / (16 x 16)) - 1 = 194 (rounded)

Actual delay = 49.9 ms

## Output
### Timer 0


https://github.com/user-attachments/assets/eea8f46f-44f3-478e-a8d5-6245291be2c2
### Timer1



https://github.com/user-attachments/assets/152fa456-880b-411a-b271-2b580f62e389

### Timer2



https://github.com/user-attachments/assets/f8345294-88a4-4fed-946c-36960824e7cc






