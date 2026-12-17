# Temperature and Humidity Monitoring System

## Description
An Arduino-based project that measures temperature and humidity using a DHT11 sensor and displays the readings on a 16×2 I2C LCD.

## Components
- Arduino Uno
- DHT11 sensor
- 16×2 I2C LCD
- Jumper wires

## Working Principle
The DHT11 sensor measures the surrounding temperature and humidity. Arduino processes the readings and displays them on the LCD.

## Connections
- DHT11 DATA → Digital Pin 8
- LCD SDA → A4 (Arduino Uno)
- LCD SCL → A5 (Arduino Uno)
- LCD VCC → 5V
- LCD GND → GND

## Libraries
- Wire
- LiquidCrystal_I2C
- DHT sensor library

## Source Code
`temperature_humidity_monitor.ino`

## Status
Completed – Beginner Arduino Project.
