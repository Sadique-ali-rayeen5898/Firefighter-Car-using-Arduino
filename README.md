# Firefighter Car using Arduino

An Arduino-based firefighting robot car developed as a college project during 2025-2026. The prototype uses flame sensors to detect fire, DC motors to navigate, and a servo-directed water pump to spray water toward a detected flame.

## Demonstration videos

The project videos are included in [`videos/`](videos/). Open a video file from that folder to view the build and demonstration footage.

## How it works

The project report describes three flame sensors positioned to detect fire from the left, centre, and right. The Arduino reads their analogue values and uses the readings to decide whether to move toward the fire or stop and perform the extinguishing motion. The servo sweeps the water pipe between approximately 60° and 120°.



https://github.com/user-attachments/assets/a6b18007-a627-4cdb-ad92-9941a9340fb4


## Hardware

- Arduino Uno
- Three flame sensors
- Motor driver board/shield (report mentions L293D or L298N)
- DC motors and robot car chassis
- Servo motor
- Small DC water pump and water tube/reservoir
- Breadboard and jumper wires
- Indicator LED
- Battery supply (report mentions 9 V or a Li-ion pack)

Check the exact motor driver and power arrangement on your assembled car before wiring. The report describes some alternatives rather than a single confirmed part number.

## Software

- Arduino IDE
- Arduino C/C++
- Servo library (`Servo.h`), included with the Arduino IDE

The source sketch transcribed from the project report is in [`src/firefighter_car.ino`](src/firefighter_car.ino).

## Pin mapping from the report

| Arduino pin | Connection described |
|---|---|
| A0 | Left flame sensor |
| A1 | Centre flame sensor |
| A2 | Right flame sensor |
| D2, D3, D4, D5 | Motor driver control inputs |
| D6 | Pump control output (report source code) |
| D11 | Servo signal |
| 5V / GND | Sensor and control supply, according to the actual circuit |

The report's circuit diagram and written descriptions should be checked against your physical wiring before uploading.

## Important code note

This file preserves the source code printed in the project report. It has not been silently rewritten. There is a control-flow issue worth fixing and testing before operating the hardware: `setup()` sets D6 HIGH, but `stopMotors()` sets D6 LOW when a flame is detected, and `sprayWater()` only moves the servo without setting D6 HIGH again. Depending on the pump driver wiring, the pump may therefore not run during the spray routine. Also, the sketch starts with the pump output HIGH. Verify the pump's safe default and correct the logic for your actual driver before powering the pump.

The report's descriptions differ in places (for example, fan versus water pump and motor-driver model). This repository follows the source sketch and the water-pump setup described in the results section.

## Safety

This is an educational prototype, not a certified fire-safety device. Test with a supervised, very small controlled flame only where permitted, keep water away from exposed electronics, use an appropriate power supply, and keep a suitable fire extinguisher nearby. Never rely on the robot to protect people or property.

## Team

- Sadique Ali
- Rohan Reji
- Ramcharan N
- Reethesh TS

Project guide: Dr. Karabi Baruah, Department of Electronics and Communication Engineering, CMR University.

## Project period

2025-2026, School of Engineering and Technology, CMR University.
