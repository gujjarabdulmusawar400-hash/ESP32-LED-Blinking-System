# ESP32 LED Blinking System

## Project Overview
My first Embedded Programming project using ESP32 and Arduino C++.

This project controls two external LEDs connected to ESP32 GPIO pins. Both LEDs turn ON and OFF simultaneously with a one-second interval.

## Hardware Components
- ESP32 DevKit V4
- Red LED
- Blue LED
- 2 × 220Ω Resistors
- Wokwi Simulator

## GPIO Connections

| Component | ESP32 Pin |
|---|---|
| Red LED | GPIO 2 |
| Blue LED | GPIO 4 |
| Both LED Cathodes | GND |

## Working Principle
1. Both LEDs turn ON.
2. The program waits for 1 second.
3. Both LEDs turn OFF.
4. The program waits for another 1 second.
5. The cycle repeats continuously.

## Code
See `sketch.ino`.

## Circuit Diagram
See `diagram.json`.

## Simulation
Built and tested using Wokwi.

## Wokwi Project
https://wokwi.com/projects/482685997189208065

## Concepts Learned
- ESP32 GPIO
- Digital Output
- pinMode()
- digitalWrite()
- HIGH and LOW
- delay()
- Basic Embedded C++ programming

## Circuit Diagram
![Circuit Diagram](circuit.PNG)

## Simulation Result
![Simulation Result](simulation.PNG)
## Author
Abdul Musawar
