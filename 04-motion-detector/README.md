# PIR Motion Detection System

## Description
An Arduino-based motion detection project using a motion sensor module.

## Components
- Arduino board
- PIR motion sensor
- Jumper wires

## Connections
- PIR OUT → Digital Pin 2
- PIR VCC → 5V (check your module's specification)
- PIR GND → GND

## Working Principle
1. The PIR sensor detects changes in infrared radiation.
2. Arduino reads the sensor's digital output.
3. If the output is HIGH, motion is detected.
4. If the output is LOW, no motion is detected.
5. The result is displayed in the Serial Monitor.

## Libraries
No external libraries required.

## Source Code
`motion_detector.ino`

## Status
Completed – Beginner Arduino Project.
