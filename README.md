# Arduino Projects

Small Arduino projects for learning sensors, displays, motors and input devices. Each folder has its own README with the parts, wiring and notes.

| Project | Description |
|---|---|
| [16x2 LCD Text](LiquidCrystal) | Shows alternating messages on a 16x2 LCD wired in 4-bit mode. |
| [7-Segment Light Counter](sevevsegmentLIGHTSensoerBUTTON) | A 7-segment display that counts from 0 to 9 based on a light sensor, with a button input for reset. |
| [8x8 LED Matrix Animation](ledmatrix) | Lights an 8x8 LED matrix one LED at a time, then clears it in reverse. |
| [Button Interrupt LED Toggle](attachInterrupt) | Toggles an LED from a hardware interrupt while the main loop stays busy printing numbers. |
| [Car Parking Gate](carparking) | A parking gate that detects a car, asks for a password on a keypad and opens a servo barrier. |
| [Coin Counter](coine) | Counts coins with an ultrasonic sensor, moves a servo for each one and shows the total on an LCD. |
| [DHT11 Temperature and Humidity](DHT) | Reads a DHT11 sensor every second and prints humidity and temperature in °C and °F. |
| [IR Remote LED Control](IRremote) | Turns an LED on and off with an infrared remote. |
| [Joystick Servo Control](JoystickwithServo) | Moves a servo smoothly with an analog joystick. |
| [Keypad Calculator](calculatoer) | A simple calculator using a 4x4 keypad, with results shown in the Serial Monitor. |
| [Keypad Servo Control](Srevowhithkeypad) | Type an angle on a 4x4 keypad and the servo moves to it. |
| [LED Sequence with PWM](led_pwm_run) | Turns on two LEDs in turn, then steps a third through three brightness levels. |
| [MPU6050 Tilt Servo](mpu) | Moves a servo according to the tilt measured by an MPU6050 motion sensor. |
| [Potentiometer LED Crossfade](reverse_potentiometer) | One potentiometer controls two LEDs in opposite directions: as one gets brighter, the other gets dimmer. |
| [RFID Card Check](MFRC) | Reads an RFID card with an MFRC522 module and checks whether it is the known card. |
| [RGB LED Color Modes](RGB) | Cycles an RGB LED through preset colors with a push button. |
| [Servo and LEDs with an Interrupt Button](albarade) | Unfinished sketch: a push button toggles two LEDs through an interrupt while a servo sweeps. |
| [Stepper Motor Control](Stepper) | Drives a stepper motor from an analog input such as a joystick or potentiometer. |
| [Ultrasonic Distance Meter](ultra) | Measures distance with an ultrasonic sensor and prints it in millimetres. |

## Getting started

1. Open the project's `.ino` file in the Arduino IDE.
2. Install any libraries listed in its README from the Library Manager.
3. Wire the parts, select your board and port, then upload.
4. If the sketch prints output, open the Serial Monitor at 9600 baud.
