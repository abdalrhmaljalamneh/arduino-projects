# Coin Counter

Counts coins with an ultrasonic sensor, moves a servo for each one and shows the total on an LCD.

## Components

- Arduino board (pins below are for an Uno)
- HC-SR04 style ultrasonic sensor
- Servo motor
- 16x2 I2C LCD, address 0x27

## Wiring

| Part | Arduino pin |
|---|---|
| Ultrasonic TRIG | 3 |
| Ultrasonic ECHO | 4 |
| Servo signal | 2 |
| LCD | SDA, SCL |

## Libraries

- Servo
- LiquidCrystal_I2C

## How it works

- The sensor measures distance in millimetres.
- When something is within 50 mm, the count goes up by one and the LCD updates.
- The servo moves to 30° for one second, then returns to 0°.

## Notes

- An object left in front of the sensor is counted again about every two seconds.
