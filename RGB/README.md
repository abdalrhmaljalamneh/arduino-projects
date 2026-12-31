# RGB LED Color Modes

Cycles an RGB LED through preset colors with a push button.

## Components

- Arduino board (pins below are for an Uno)
- RGB LED (common cathode) with resistors
- Push button

## Wiring

| Part | Arduino pin |
|---|---|
| Red | 3 |
| Green | 6 |
| Blue | 5 |
| Button (to GND) | 8 |

## How it works

- Each press moves to the next mode: off, dim purple, blue, red, mixed color, then back to off.

## Notes

- The sketch is in `RGB/RGB.ino`.
- The last mode uses a red value of 335, which is above the PWM maximum of 255, so its red is dimmer than intended.
