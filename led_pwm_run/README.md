# LED Sequence with PWM

Turns on two LEDs in turn, then steps a third through three brightness levels.

## Components

- Arduino board (pins below are for an Uno)
- 3 LEDs with resistors

## Wiring

| Part | Arduino pin |
|---|---|
| LED 1 | 8 |
| LED 2 | 7 |
| LED 3 (PWM) | 6 |

## How it works

- LED 1 turns on, then LED 2, one second apart.
- LED 3 steps through brightness 255, 25 and 15.
- All LEDs turn off and the sequence repeats.
