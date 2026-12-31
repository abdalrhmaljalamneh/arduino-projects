# Button Interrupt LED Toggle

Toggles an LED from a hardware interrupt while the main loop stays busy printing numbers.

## Components

- Arduino board (pins below are for an Uno)
- Push button
- LED with resistor

## Wiring

| Part | Arduino pin |
|---|---|
| Button (to GND) | 2 |
| LED | 7 |

## How it works

- `loop()` prints 0 to 99 over and over.
- Releasing the button (RISING edge) runs `ISR_Button()`, which toggles the LED without waiting for the loop.

## Notes

- There is no debouncing, so one press can occasionally toggle the LED more than once.
