# Working Principle

## System Operation

The system classifies waste using sensor inputs
and controls the segregation mechanism through
the ESP32 microcontroller.

## Operating Stages

### 1. Initialization

The ESP32 initializes sensor interfaces, motor
outputs, the servo and Wi-Fi communication.

### 2. Waste Detection

The IR or inductive proximity sensor initiates
an item detection cycle.

### 3. Metal Detection

The firmware observes the sensor inputs during
a 350 ms classification window.

Metal detection receives priority over wet
and dry classification.

### 4. Moisture Classification

For non-metallic waste, three analog moisture
sensor readings are averaged.

The readings are mapped to an index from 0 to 100.

| Moisture Index | Classification |
|---|---|
| Below 40 | Wet waste |
| 40 or above | Dry waste |

The index is not a calibrated moisture percentage.

### 5. Mechanical Segregation

The firmware commands the stepper motor to position
the appropriate waste compartment and the servo
to operate the dropping flap.

### 6. Waste Counting

The category counter is incremented after the
commanded sorting cycle is completed.

The software limit is five items per category.

### 7. IoT Monitoring

The ESP32 web server provides waste counts,
composition percentages and the last processed
category to the dashboard.

### 8. Next Detection Cycle

Both detection sensors must remain inactive
for 250 ms before the next cycle is enabled.

## Classification Priority

Metal > Wet > Dry

## System Flowchart

![System Flowchart](../Hardware/System-Flowchart.png)

## Limitations

The report flowchart represents the conceptual
design. The revised firmware may differ in detail.

Sensor thresholds, mechanical positioning and
physical waste delivery require validation.
