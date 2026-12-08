# Hardware Design

## Overview

The Smart Waste Segregation System uses an
ESP32 microcontroller integrated with multiple
sensors and motor-driven mechanisms to classify
waste into wet, dry and metallic categories.

## Hardware Components

| Component | Function |
|---|---|
| ESP32 | Central processing and Wi-Fi communication |
| IR Sensor | Waste entry detection |
| Inductive Proximity Sensor | Metallic waste detection |
| Moisture Sensor | Wet and dry waste classification |
| Stepper Motor | Bin positioning |
| Servo Motor | Waste dropping mechanism |
| Buzzer | Audible feedback |
| Motor Driver | Stepper motor control |
| Waste Containers | Waste collection |
| Power Supply | System power |

## System Architecture

The hardware architecture consists of four
main functional sections:

- Sensor input section
- ESP32 processing section
- Motor control section
- IoT monitoring section

## Classification Categories

- Wet Waste
- Dry Waste
- Metallic Waste

## Hardware Status

Hardware diagrams are based on the academic
project report.

Sensor calibration, motor positioning and
compatibility with the revised firmware
require verification.
