# Ultrasonic Distance Meter

Measures distance with an ultrasonic sensor and prints it in millimetres.

## Components

- Arduino board (pins below are for an Uno)
- HC-SR04 style ultrasonic sensor

## Wiring

| Part | Arduino pin |
|---|---|
| TRIG | 3 |
| ECHO | 4 |

## How it works

- A 10 µs pulse is sent, and the echo time is converted to millimetres.
- A new reading is printed every 600 ms.

## Notes

- Pin 6 is set up for an LED, but the code that uses it is commented out.
