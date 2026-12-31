# MPU6050 Tilt Servo

Moves a servo according to the tilt measured by an MPU6050 motion sensor.

## Components

- Arduino board (pins below are for an Uno)
- MPU6050 module
- Servo motor

## Wiring

| Part | Arduino pin |
|---|---|
| MPU6050 | SDA, SCL |
| Servo signal | 7 |

## Libraries

- MPU6050_light
- Servo
- Wire

## How it works

- Keep the sensor still at startup while the offsets are calculated.
- The X angle is checked about every 10 ms.
- A positive angle moves the servo one way; zero or a negative angle moves it the other way.

## Notes

- The servo keeps moving while tilted; it does not copy the exact tilt angle.
- The position variable has no 0-180 limit, so the servo can respond late after a long tilt.
