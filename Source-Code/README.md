# ESP32 Source Code

## Overview

This directory contains the firmware documentation
for the Smart Waste Segregation System.

The system uses an ESP32 microcontroller to
classify wet, dry and metallic waste and provide
monitoring through a Wi-Fi web dashboard.

## Technologies

- ESP32
- Arduino C++
- ESP32Servo Library
- WiFi Library
- WebServer Library
- HTML
- CSS
- JavaScript
- Chart.js
- JSON

## Firmware Modules

- IR-based waste detection
- Inductive proximity sensing
- Analog moisture sensing
- Stepper motor control
- Servo motor control
- Waste category counting
- Buzzer feedback
- ESP32 HTTP web server
- Dashboard visualization
- Counter reset

## Security

Wi-Fi credentials must be stored in a private
secrets.h file and must not be committed to GitHub.

## Development Status

The original firmware is undergoing review before
publication.

Compilation and hardware validation of revised
firmware are pending.
