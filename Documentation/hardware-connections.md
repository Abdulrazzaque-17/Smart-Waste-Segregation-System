# Hardware Connections

## ESP32 GPIO Configuration

The following table documents the GPIO assignments
defined in the revised firmware.

| Component | GPIO | Signal Type |
|---|---:|---|
| Stepper Driver IN1 | 14 | Digital Output |
| Stepper Driver IN2 | 27 | Digital Output |
| Stepper Driver IN3 | 26 | Digital Output |
| Stepper Driver IN4 | 25 | Digital Output |
| IR Sensor | 33 | Digital Input |
| Inductive Proximity Sensor | 32 | Digital Input |
| Moisture Sensor | 34 | Analog Input |
| Servo Motor | 13 | PWM Output |
| Buzzer | 12 | Output |

## Sensor Configuration

| Sensor | Firmware Configuration |
|---|---|
| IR Sensor | Active LOW |
| Inductive Sensor | Active LOW |
| Moisture Sensor | 12-bit ADC |

## Firmware Motor Parameters

| Parameter | Configured Value |
|---|---|
| Servo Closed Angle | 95 degrees |
| Servo Open Angle | 180 degrees |
| Nominal 120-degree Step Count | 680 |
| Nominal 240-degree Step Count | 1360 |
| Servo Frequency | 50 Hz |

These motor parameters are retained from the
original prototype code and require calibration.

## System Design

![System Design](../Hardware/System-Design.png)

## Verification Requirements

- Sensor output voltage compatibility
- Sensor detection polarity
- Motor driver compatibility
- Mechanical positioning and calibration
- Power supply suitability
- Safe electrical and mechanical operation

The above GPIO table documents firmware assignments,
not independently validated wiring instructions.

## Source Code

[ESP32 Firmware](../Source-Code/SmartWasteSegregation/SmartWasteSegregation.ino)
