# Ultrasonic Distance Measurement System

## Description
An Arduino-based project that measures the distance between an object and an ultrasonic sensor using sound waves.

## Components
- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Jumper wires

## Pin Connections

| HC-SR04 | Arduino Uno |
|---|---|
| VCC | 5V |
| GND | GND |
| TRIG | Digital Pin 9 |
| ECHO | Digital Pin 10 |

## Working Principle
1. The Arduino sends an ultrasonic pulse through the TRIG pin.
2. The sensor receives the reflected sound wave.
3. Arduino measures the time taken for the echo to return.
4. Distance is calculated using the measured time.
5. The result is displayed in centimetres through the Serial Monitor.

## Libraries
No external libraries required.

## Source Code
`ultrasonic_distance_measurement.ino`

## Status
Completed – Beginner Arduino Project.
