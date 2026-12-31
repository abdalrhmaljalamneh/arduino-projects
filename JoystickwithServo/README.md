# Joystick Servo Control

Moves a servo smoothly with an analog joystick.

## Components

- Arduino board (pins below are for an Uno)
- Analog joystick module
- Servo motor

## Wiring

| Part | Arduino pin |
|---|---|
| Joystick X | A0 |
| Joystick Y (not used yet) | A1 |
| Servo signal | 7 |

## Libraries

- Servo

## How it works

- The servo starts at 90°.
- An X value below 200 increases the angle one degree at a time, up to 180°.
- An X value above 700 decreases it, down to 0°.
- In the middle, the servo holds its position.
