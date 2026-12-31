# IR Remote LED Control

Turns an LED on and off with an infrared remote.

## Components

- Arduino board (pins below are for an Uno)
- IR receiver module
- IR remote
- LED with resistor

## Wiring

| Part | Arduino pin |
|---|---|
| IR receiver output | 9 |
| LED | 6 |

## Libraries

- IRremote

## How it works

- Each received command code is printed to the Serial Monitor.
- Command `69` turns the LED on.
- Command `22` turns the LED off.

## Notes

- Codes differ between remotes. Read yours from the Serial Monitor and change `69` and `22` in the sketch.
