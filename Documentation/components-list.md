# Components List

## Hardware Components

| Component | Specification / Type | Function |
|---|---|---|
| ESP32 | 32-bit Wi-Fi microcontroller | Main controller |
| IR Sensor | Digital output module | Waste entry detection |
| Inductive Proximity Sensor | Metal sensing module | Metallic waste detection |
| Moisture Sensor | Analog output module | Wet and dry classification |
| Stepper Motor | Rotary actuator | Waste compartment positioning |
| Motor Driver | Compatible stepper driver | Motor control |
| Servo Motor | PWM-controlled actuator | Waste dropping flap |
| Buzzer | Audible indicator | Processing feedback |
| Power Supply | Regulated DC supply | System power |
| Voltage Regulator | Suitable regulated supply | Voltage regulation |
| Waste Containers | Separate compartments | Waste collection |
| Connecting Wires | Interconnection wiring | Component interfacing |

## Software Requirements

| Software / Library | Purpose |
|---|---|
| Arduino IDE | Firmware development |
| ESP32 Board Package | ESP32 compilation support |
| ESP32Servo | Servo motor control |
| WiFi.h | Wireless networking |
| WebServer.h | HTTP communication |
| HTML | Dashboard structure |
| CSS | Dashboard appearance |
| JavaScript | Dynamic dashboard functionality |
| JSON | Data exchange |
| GitHub | Version control and documentation |

## Component Verification

Exact motor and sensor models must be confirmed
against the physical prototype.

The ESP32 uses 3.3V logic. Sensor output compatibility
and appropriate motor driving circuitry require
supervised electrical verification.

## Estimated Project Cost

The academic report estimates an implementation
cost of INR 2500-5000.

An itemized, verified bill of materials is
not currently available.
