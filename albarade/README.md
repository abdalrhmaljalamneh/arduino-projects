# Servo and LEDs with an Interrupt Button

Unfinished sketch: a push button toggles two LEDs through an interrupt while a servo sweeps.

## Components

- Arduino board (pins below are for an Uno)
- Servo motor
- Push button
- Green LED and blue LED, with resistors

## Wiring

| Part | Arduino pin |
|---|---|
| Servo signal | 8 |
| Button (to GND) | 2 |
| Green LED | 7 |
| Blue LED | 9 |

## Libraries

- Servo

## How it works

- The servo is set to 0° at startup.
- The button is attached to an interrupt on pin 2.
- The commented-out code sweeps the servo from 0° to 180° and swaps the two LEDs on each button event.

## Notes

- **Does not compile yet.** The end of `loop()` and the `ISR_Button()` function are commented out. Uncomment the last block (from `for(int i=0;i<180;i++)` to the end) to restore them.
