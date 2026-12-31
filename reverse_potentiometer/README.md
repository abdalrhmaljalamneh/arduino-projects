# Potentiometer LED Crossfade

One potentiometer controls two LEDs in opposite directions: as one gets brighter, the other gets dimmer.

![Potentiometer LED Crossfade](reverse_potentiometer.jpg)

## Components

- Arduino board (pins below are for an Uno)
- Potentiometer
- 2 LEDs with resistors

## Wiring

| Part | Arduino pin |
|---|---|
| Potentiometer middle pin | A0 |
| LED 1 (reversed) | 7 |
| LED 2 | 5 |

## How it works

- The reading (0-1023) is scaled to a PWM value for LED 2.
- LED 1 gets the opposite value.
- The raw reading is printed to the Serial Monitor.

## Notes

- On an Uno, pin 7 has no PWM, so LED 1 only switches on and off. Use pin 3, 6, 9, 10 or 11 for a real fade.
