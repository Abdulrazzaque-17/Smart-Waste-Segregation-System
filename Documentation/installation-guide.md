# Installation Guide

## Development Requirements

- Arduino IDE
- ESP32 Board Package
- ESP32Servo Library
- Compatible ESP32 development board

## Repository Download

Clone the repository using Git:

```bash
git clone https://github.com/Abdulrazzaque-17/Smart-Waste-Segregation-System.git
```

Alternatively, select Code and Download ZIP
from the GitHub repository.

## Development Environment

1. Install Arduino IDE.
2. Install ESP32 board support using Boards Manager.
3. Install ESP32Servo using Library Manager.
4. Open the SmartWasteSegregation.ino sketch.

## Wi-Fi Configuration

Create a local copy of secrets.example.h named
secrets.h in the sketch directory.

Replace the placeholder values with authorized
local Wi-Fi credentials.

Never publish secrets.h to GitHub.

## Source Code Verification

Review the selected ESP32 board configuration,
library compatibility and firmware dependencies.

Use the Arduino IDE Verify option to check
whether the sketch compiles successfully.

## Dashboard Requirements

The ESP32 hosts a local HTTP web dashboard.

A browser connected to the same authorized
local network can display the dashboard
when the ESP32 server is available.

## Important Notes

- Compilation of the revised firmware is pending.
- Hardware operation requires supervised validation.
- Motor and sensor calibration are required.
- The HTTP server does not implement authentication.
- Do not expose the server to the public internet.
- No cloud service is required for the revised dashboard.

## References

- [Source Code](../Source-Code/)
- [Hardware Connections](hardware-connections.md)
- [Software Design](software-design.md)
