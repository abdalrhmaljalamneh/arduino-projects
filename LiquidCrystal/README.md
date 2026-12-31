# 16x2 LCD Text

Shows alternating messages on a 16x2 LCD wired in 4-bit mode.

## Components

- Arduino board (pins below are for an Uno)
- 16x2 character LCD (parallel)

## Wiring

| Part | Arduino pin |
|---|---|
| RS | 8 |
| Enable | 9 |
| D4-D7 | 4, 5, 6, 7 |

## Libraries

- LiquidCrystal

## How it works

- Displays "Arduino", "LCD Tutorial" and a test string, one second each, at different positions.

## Notes

- **Does not compile yet.** Three `Print a message to the LCD.` lines in `loop()` are missing `//`, and `customChar` is used while its definition is commented out.
