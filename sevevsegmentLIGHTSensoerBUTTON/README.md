# 7-Segment Light Counter

A 7-segment display that counts from 0 to 9 based on a light sensor, with a button input for reset.

## Components

- Arduino board (pins below are for an Uno)
- 7-segment display (common cathode) with resistors
- Light sensor (LDR) with resistor
- Push button

## Wiring

| Part | Arduino pin |
|---|---|
| Segments A-G | 2, 3, 4, 5, 6, 7, 8 |
| Light sensor | A0 |
| Button | 12 |

## How it works

- Once per second, the count goes up by one if the light reading is above 650.
- After 9 it returns to 0.
- The count resets whenever the button pin reads HIGH.

## Notes

- Pin 12 uses `INPUT_PULLUP`, so with a normal button to GND it reads HIGH when **not** pressed: the display stays at 0 unless the button is held. Change `b==HIGH` to `b==LOW` to reset on press instead.
