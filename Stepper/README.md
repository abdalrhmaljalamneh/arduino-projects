# Stepper Motor Control

Drives a stepper motor from an analog input such as a joystick or potentiometer.

![Stepper Motor Control](stepper.jpg)

## Components

- Arduino board (pins below are for an Uno)
- 28BYJ-48 style stepper motor with ULN2003 driver board
- Joystick or potentiometer

## Wiring

| Part | Arduino pin |
|---|---|
| Driver IN1 | 4 |
| Driver IN2 | 6 |
| Driver IN3 | 5 |
| Driver IN4 | 7 |
| Analog input | A0 |

## Libraries

- Stepper

## How it works

- A reading above 520 or below 500 moves the motor; between them it stops.
- The reading and the step counter are printed to the Serial Monitor.

## Notes

- Each move uses the running step counter as its length, so moves get longer and the direction depends on earlier moves.
- The speed is set to 100 RPM, which is likely too fast for this motor. The commented-out test code uses 15.
