# Hardware Design

## Overview

The Smart Waste Segregation System uses an ESP32
microcontroller with multiple sensors and motor-driven
mechanisms to classify wet, dry and metallic waste.

## 1. Block Diagram

![Block Diagram](Block-Diagram.png)

## 2. System Flowchart

![System Flowchart](System-Flowchart.png)

## 3. System Design

![System Design](System-Design.png)

The diagrams are sourced from the original
academic project report and represent the
documented system design.

## 4. Hardware Components

| Component | Function |
|---|---|
| ESP32 | Processing and Wi-Fi communication |
| IR Sensor | Waste entry detection |
| Inductive Proximity Sensor | Metal detection |
| Moisture Sensor | Wet and dry classification |
| Stepper Motor | Bin positioning |
| Servo Motor | Waste dropping mechanism |
| Motor Driver | Stepper motor control |
| Buzzer | Audible feedback |
| Waste Containers | Waste collection |
| Power Supply | System power |

## 5. Firmware GPIO Assignments

| Component | ESP32 GPIO |
|---|---|
| Stepper IN1 | 14 |
| Stepper IN2 | 27 |
| Stepper IN3 | 26 |
| Stepper IN4 | 25 |
| IR Sensor | 33 |
| Inductive Proximity Sensor | 32 |
| Moisture Sensor | 34 |
| Servo Motor | 13 |
| Buzzer | 12 |

## 6. Hardware Architecture

- Sensor input section
- Microcontroller processing section
- Motor control section
- Waste collection section
- IoT monitoring section

## Verification Status

The GPIO assignments are based on the firmware.
The report diagrams are conceptual and do not
constitute verified electrical wiring instructions.

Sensor calibration, electrical compatibility
and motor positioning require verification.

## Related Files

[ESP32 Source Code](../Source-Code/)
