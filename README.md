# SmartLight – Automatic Lighting System Prototype

## Overview

SmartLight is an automatic lighting system designed to reduce unnecessary electricity consumption by turning lights on and off as people enter and leave a room.

This repository contains the Arduino source code for an early functional prototype of SmartLight, a project listed in my extracurricular activities.

## Project Objective

The project aims to improve energy efficiency and convenience by automating indoor lighting based on human presence, eliminating the need to manually operate light switches.

## Prototype Functionality

The current prototype uses an ultrasonic distance sensor and an RGB LED to demonstrate the automatic switching mechanism.

- Detects an object within 4 cm of the sensor.
- Turns on the RGB LED at 75% PWM duty cycle, producing white light.
- Disables detection for 10 seconds to prevent unintended switching.
- Turns off the light upon the next detection.
- Requires the object to move away before another detection can trigger the switch.

## Hardware Components

- Arduino Uno
- Arduino I/O expansion shield
- Ultrasonic distance sensor
- RGB LED
- Jumper wires

## Pin Configuration

| Component         | Function        | Arduino Pin |
| ----------------- | --------------- | ----------- |
| Ultrasonic sensor | TRIG            | D12         |
| Ultrasonic sensor | ECHO            | D13         |
| Ultrasonic sensor | Power           | 5V          |
| Ultrasonic sensor | Ground          | GND         |
| RGB LED           | Color channel 1 | D9          |
| RGB LED           | Color channel 2 | D10         |
| RGB LED           | Color channel 3 | D11         |
| RGB LED           | Ground          | GND         |

## Current Limitations and Future Development

This prototype demonstrates the fundamental switching mechanism rather than a complete room occupancy detection system.

Future development includes:

- Distinguishing between people entering and exiting a room.
- Tracking the number of occupants.
- Keeping the lights on until the last person leaves.
- Improving detection accuracy and reliability.
- Integrating the system with indoor lighting infrastructure.

## Project Status

Functional prototype — under development. Patent submitted
