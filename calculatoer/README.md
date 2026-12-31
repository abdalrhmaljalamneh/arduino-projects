# Keypad Calculator

A simple calculator using a 4x4 keypad, with results shown in the Serial Monitor.

## Components

- Arduino board (pins below are for an Uno)
- 4x4 matrix keypad

## Wiring

| Part | Arduino pin |
|---|---|
| Keypad rows 1-4 | 4, 5, 6, 7 |
| Keypad columns 1-4 | 8, 9, 10, 11 |

## Libraries

- Keypad

## How it works

- Type a number, an operator, a second number, then `=`.
- Press `*` to clear before the next calculation.

## Notes

- The `0` key is ignored, because the digit check uses `key>'0'`.
- Multiplication always gives 0, because `*` is also the clear key.
- Numbers are stored as integers, so division drops the decimals.
