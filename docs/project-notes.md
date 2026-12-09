# Project notes and connections

## System flow

1. Read analogue values from the three flame sensors (A0, A1, A2).
2. Print the sensor values to the serial monitor at 9600 baud.
3. Use the source sketch's threshold checks to stop or steer the vehicle.
4. During the extinguishing routine, sweep the servo from 60° to 120° and back three times.
5. The pump is controlled through D6 in the printed sketch.

## Source report

The original project report is titled *Firefighter Car using Arduino* and covers the project hardware, methodology, circuit diagram, source code, results, and conclusion. The sketch in `src/firefighter_car.ino` is transcribed from its source-code section. The report itself is not included in this public repository because it contains student identifiers and academic certification pages.

## Wiring caution

The report describes the motor driver as an L293D/L298N in different sections and mentions both a 9 V battery and a Li-ion pack. Confirm the exact board, motor voltage, pump voltage/current, and wiring on your actual build. Do not power a pump or motors directly from an Arduino I/O pin.
