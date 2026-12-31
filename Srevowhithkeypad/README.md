# Keypad Servo Control

Type an angle on a 4x4 keypad and the servo moves to it.

## Components

- Arduino board (pins below are for an Uno)
- 4x4 matrix keypad
- Servo motor

## Wiring

| Part | Arduino pin |
|---|---|
| Keypad rows 1-4 | 6, 7, 8, 9 |
| Keypad columns 1-4 | 10, 11, 12, 13 |
| Servo signal | 5 |

## Libraries

- Keypad
- Servo

## How it works

- Type an angle from 0 to 180 and press `#`.
- Press `*` to clear before typing the next angle.
- Angles outside the range print an error in the Serial Monitor.
