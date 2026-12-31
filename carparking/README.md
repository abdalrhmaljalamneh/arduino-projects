# Car Parking Gate

A parking gate that detects a car, asks for a password on a keypad and opens a servo barrier.

## Components

- Arduino board (pins below are for an Uno)
- HC-SR04 style ultrasonic sensor
- 4x4 matrix keypad
- Servo motor (barrier)
- Digital sensor (closes the gate)
- 16x2 I2C LCD, address 0x27

## Wiring

| Part | Arduino pin |
|---|---|
| Ultrasonic TRIG | 3 |
| Ultrasonic ECHO | 4 |
| Digital sensor | 2 |
| Servo signal | 5 |
| Keypad rows 1-4 | 6, 7, 8, 9 |
| Keypad columns 1-4 | 10, 11, 12, 13 |
| LCD | SDA, SCL |

## Libraries

- Servo
- Keypad
- LiquidCrystal_I2C
- Wire

## How it works

- When an object is within 5 cm, the keypad becomes active.
- Type the password and press `#`. The demo password is `123`.
- If it is correct, the barrier moves to 90°.
- Press `*` to clear the input.
- When the digital sensor reads HIGH, the barrier returns to 0°.

## Notes

- Messages appear in the Serial Monitor. The LCD only shows placeholder text for now.
- The input is not cleared after `#`, so press `*` before trying again.
- If the ultrasonic sensor gets no echo it reads 0, which also counts as a car being present.
