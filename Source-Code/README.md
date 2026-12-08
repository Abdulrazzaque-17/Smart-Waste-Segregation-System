# ESP32 Firmware

## Overview

The firmware implements sensor-based waste
classification, motor control and IoT monitoring
using the ESP32 microcontroller.

## Technology Stack

| Technology | Purpose |
|---|---|
| ESP32 | Main controller |
| Arduino C++ | Embedded programming |
| ESP32Servo | Servo motor control |
| WiFi.h | Wireless communication |
| WebServer.h | HTTP web server |
| HTML | Dashboard structure |
| CSS | Dashboard styling |
| JavaScript | Dynamic dashboard updates |
| JSON | Data exchange |

## Source Files

| File | Description |
|---|---|
| [SmartWasteSegregation.ino](SmartWasteSegregation/SmartWasteSegregation.ino) | Main firmware and web dashboard |
| [secrets.example.h](SmartWasteSegregation/secrets.example.h) | Wi-Fi configuration template |

## Firmware Features

- Wet, dry and metal waste classification
- IR-based waste entry detection
- Inductive metal detection
- Analog moisture sensing
- Stepper motor positioning
- Servo-based waste dropping mechanism
- Category-wise waste counters
- Five-item software limit per category
- Wi-Fi-based monitoring
- ESP32-hosted web dashboard
- JSON-based data API
- Waste composition graphs
- Browser-session event logs
- TXT report export
- Browser print-to-PDF support
- Counter reset

## Firmware Improvements

- Private Wi-Fi credential management
- Wi-Fi connection timeout
- Single-item classification cycle
- Metal detection priority
- Last waste indicator correction
- TXT report functionality
- Dashboard connection status
- Built-in graph visualization

## Wi-Fi Configuration

Copy secrets.example.h to secrets.h locally
and configure your own network credentials.

Never upload secrets.h to a public repository.

## Limitations

- Motor rotation settings require calibration.
- Moisture readings require sensor calibration.
- The software limit represents item count,
  not actual physical bin fill level.
- Counters are stored in volatile memory.
- The web server does not implement authentication.
- Use only on a trusted local network.
- The revised firmware requires compilation
  and prototype validation.

## Project Status

Revised academic prototype firmware.
Hardware validation is pending.
