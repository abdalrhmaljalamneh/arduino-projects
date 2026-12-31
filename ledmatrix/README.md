# 8x8 LED Matrix Animation

Lights an 8x8 LED matrix one LED at a time, then clears it in reverse.

## Components

- Arduino board (pins below are for an Uno)
- 8x8 LED matrix with a MAX7219 driver

## Wiring

| Part | Arduino pin |
|---|---|
| DIN | 12 |
| CLK | 11 |
| CS | 10 |

## Libraries

- LedControl

## How it works

- LEDs turn on one by one, row by row, every 100 ms.
- They then turn off in reverse order.

## Notes

- `displayText()` draws a fixed 8x8 pattern. To see it, uncomment its call in `setup()`; the animation in `loop()` will then draw over it.
