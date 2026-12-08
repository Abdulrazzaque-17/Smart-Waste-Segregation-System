# Software Design

## Programming Environment

- Arduino C++
- Arduino IDE
- ESP32 Board Package
- ESP32Servo Library
- WiFi Library
- WebServer Library

## Firmware Modules

1. Hardware initialization
2. Sensor acquisition
3. Waste classification
4. Stepper motor control
5. Servo motor control
6. Category counting
7. HTTP server
8. Dashboard and reporting

## Firmware Functions

| Function | Purpose |
|---|---|
| setup() | Initialize hardware and networking |
| loop() | Monitor sensor states |
| sortItem() | Process the detected waste category |
| stepperMove() | Command stepper motor movement |
| stopMotor() | Disable stepper motor outputs |
| dropWaste() | Command the servo flap |
| serviceWait() | Service web requests during delays |
| handleRoot() | Serve the dashboard |
| handleData() | Return waste statistics as JSON |
| handleReset() | Reset waste counters when idle |

## Classification Algorithm

```mermaid
flowchart TD
    A[Start] --> B[Initialize ESP32]
    B --> C[Monitor Detection Sensors]
    C --> D{Item Detected?}
    D -->|No| C
    D -->|Yes| E[Observe Sensor Inputs]
    E --> F{Metal Detected?}
    F -->|Yes| G[Metal Waste]
    F -->|No| H[Read Moisture Sensor]
    H --> I{Index Below 40?}
    I -->|Yes| J[Wet Waste]
    I -->|No| K[Dry Waste]
    G --> L{Count Below Limit?}
    J --> L
    K --> L
    L -->|Yes| M[Command Sorting Cycle]
    M --> N[Update Counters]
    L -->|No| O[Reject Sorting Request]
    N --> P[Wait for Sensors to Clear]
    O --> P
    P --> C
```

## Network Configuration

The ESP32 operates in Wi-Fi station mode.
The initial connection attempt is limited
to 15 seconds.

Local sorting logic remains enabled if the
initial Wi-Fi connection is unsuccessful.

## Web Server API

| Endpoint | Method | Purpose |
|---|---|---|
| / | GET | Dashboard interface |
| /data | GET | Waste statistics |
| /reset | POST | Counter reset |

## Data Processing

The dashboard requests updated statistics
approximately every two seconds.

Waste composition is calculated as:

Category Count / Total Count x 100

## Data Storage

Counters are stored in volatile memory.
Restarting the ESP32 clears session statistics.

## Validation Status

The revised firmware requires compilation,
sensor calibration and prototype testing.
