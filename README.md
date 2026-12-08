# Smart Waste Segregation System

![ESP32](https://img.shields.io/badge/Microcontroller-ESP32-red)
![Arduino](https://img.shields.io/badge/Arduino-C%2B%2B-00979D)
![IoT](https://img.shields.io/badge/Domain-IoT-blue)
![HTML](https://img.shields.io/badge/Frontend-HTML-orange)
![CSS](https://img.shields.io/badge/Styling-CSS-blue)
![JavaScript](https://img.shields.io/badge/Language-JavaScript-yellow)
![WiFi](https://img.shields.io/badge/Connectivity-WiFi-green)
![JSON](https://img.shields.io/badge/API-JSON-purple)
![Status](https://img.shields.io/badge/Status-Academic%20Prototype-yellow)
![SDG](https://img.shields.io/badge/SDG-11%20%7C%2012-green)

## Project Overview

The Smart Waste Segregation System is an ESP32-based
embedded and IoT project designed to automate waste
classification into wet, dry and metallic categories.

The system integrates multiple sensors, stepper motor
positioning and a servo-operated flap to direct waste
into designated compartments.

An ESP32-hosted web dashboard provides waste statistics,
composition analysis, category-wise counters and
session report generation.

## Problem Statement

Traditional waste segregation relies heavily on manual
sorting, which is time-consuming, unhygienic and prone
to classification errors.

Improper waste segregation reduces recycling efficiency
and contributes to environmental pollution.

This project explores an automated, sensor-based
solution integrated with IoT monitoring.

## Key Features

### Embedded System

- Automatic waste entry detection
- Metallic waste detection
- Wet and dry waste classification
- Priority-based classification logic
- Stepper motor-based bin positioning
- Servo-operated waste dropping mechanism
- Buzzer feedback
- Single-item classification cycle
- Category-wise waste counting
- Software-based capacity management

### IoT and Dashboard

- ESP32-hosted HTTP web server
- Wi-Fi communication
- Real-time waste statistics
- Wet, dry and metal waste percentages
- Waste composition graphs
- Last processed waste category
- System event logs
- TXT report export
- Browser print-to-PDF
- Counter reset
- Responsive dark-themed dashboard

## Technology Stack

| Technology | Purpose |
|---|---|
| ESP32 | Central processing and Wi-Fi |
| Arduino C++ | Embedded firmware |
| Arduino IDE | Development environment |
| ESP32Servo | Servo motor control |
| WiFi.h | Wireless communication |
| WebServer.h | HTTP server |
| HTML | Dashboard structure |
| CSS | Dashboard styling |
| JavaScript | Dynamic data visualization |
| JSON | Data communication |
| Git and GitHub | Version control |

## System Architecture

### Block Diagram

![Block Diagram](Hardware/Block-Diagram.png)

### System Flowchart

![System Flowchart](Hardware/System-Flowchart.png)

### System Design

![System Design](Hardware/System-Design.png)

The above diagrams are sourced from the original
academic project report and represent the
conceptual system design.

## Hardware Components

| Component | Function |
|---|---|
| ESP32 | Main controller |
| IR Sensor | Waste entry detection |
| Inductive Proximity Sensor | Metallic waste detection |
| Moisture Sensor | Wet and dry classification |
| Stepper Motor | Compartment positioning |
| Motor Driver | Stepper motor control |
| Servo Motor | Waste dropping flap |
| Buzzer | Audible feedback |
| Power Supply | System power |
| Waste Containers | Segregated waste collection |

## Working Principle

1. The ESP32 initializes sensors, actuators and Wi-Fi.
2. The detection sensors identify an incoming item.
3. The classification logic checks for metallic waste.
4. Non-metallic waste is classified using moisture readings.
5. The firmware selects the corresponding waste compartment.
6. The motor and servo execute the sorting command.
7. The category counter is updated.
8. The web dashboard displays updated statistics.
9. The system prepares for the next detection cycle.

## Classification Logic

Metal > Wet > Dry

| Condition | Classification |
|---|---|
| Metal detected | Metallic waste |
| Non-metallic and moisture index below 40 | Wet waste |
| Non-metallic and moisture index 40 or above | Dry waste |

The moisture index is derived from ADC readings
and is not a calibrated moisture percentage.

## Firmware Flowchart

```mermaid
flowchart TD
    A[Start] --> B[Initialize ESP32]
    B --> C[Monitor Sensors]
    C --> D{Waste Detected?}
    D -->|No| C
    D -->|Yes| E{Metal Detected?}
    E -->|Yes| F[Metal Waste]
    E -->|No| G[Read Moisture Sensor]
    G --> H{Index Below 40?}
    H -->|Yes| I[Wet Waste]
    H -->|No| J[Dry Waste]
    F --> K{Count Below Limit?}
    I --> K
    J --> K
    K -->|Yes| L[Command Sorting Cycle]
    K -->|No| M[Reject Sorting Request]
    L --> N[Update Waste Counter]
    N --> O[Wait for Sensors to Clear]
    M --> O
    O --> C
```

## IoT Monitoring Dashboard

The ESP32 hosts a local web dashboard for
monitoring waste segregation activity.

### Dashboard Capabilities

| Feature | Description |
|---|---|
| Total Units | Total counted waste items |
| Category Counters | Wet, dry and metal counts |
| Composition | Percentage of each category |
| Graph | Waste composition visualization |
| Last Waste | Last processed category |
| Event Log | Browser-session activity |
| TXT Report | Download session statistics |
| PDF Report | Browser print-to-PDF |
| Reset | Clear session counters |

### Interactive Dashboard Demo

[Download Interactive Dashboard](Dashboard/dashboard-demo.html)

Download the HTML file and open it in a web browser.

The standalone demonstration uses simulated data
and does not require an ESP32 or physical sensors.

[View Dashboard Documentation](Dashboard/)

## HTTP API

| Endpoint | Method | Function |
|---|---|---|
| / | GET | Serve dashboard |
| /data | GET | Retrieve waste statistics |
| /reset | POST | Reset counters |

[View Complete API Documentation](Dashboard/api-documentation.md)

## System Specifications

| Parameter | Value |
|---|---|
| Microcontroller | ESP32 |
| Waste Categories | 3 |
| Sensor Types | 3 |
| Motor Types | Stepper and Servo |
| Software Limit Per Category | 5 items |
| Maximum Combined Count | 15 items |
| Communication | Wi-Fi |
| Protocol | HTTP |
| Data Format | JSON |
| Dashboard Refresh | Approximately 2 seconds |
| Estimated Project Cost | INR 2500-5000 |

The cost estimate is sourced from the original
academic project report.

The item-count limit does not represent a
measurement of physical bin capacity.

## Results and Performance

| Waste Category | Expected Result |
|---|---|
| Wet Waste | Wet compartment |
| Dry Waste | Dry compartment |
| Metallic Waste | Metal compartment |
| Count Limit Reached | Sorting request rejected |

### Illustrative Dashboard Dataset

| Category | Count | Percentage |
|---|---:|---:|
| Wet | 3 | 50.0% |
| Dry | 2 | 33.3% |
| Metal | 1 | 16.7% |
| Total | 6 | 100% |

These values demonstrate dashboard calculations
and are not actual experimental measurements.

[View Test Results](Results/test-results.md)

[View Functional Test Cases](Results/test-cases.md)

[View Performance Analysis](Results/performance-analysis.md)

## Repository Structure

```text
Smart-Waste-Segregation-System/
|
|-- Dashboard/
|   |-- README.md
|   |-- api-documentation.md
|   |-- dashboard-demo.html
|
|-- Documentation/
|   |-- Project-Report.pdf
|   |-- README.md
|   |-- technical-overview.md
|   |-- working-principle.md
|   |-- components-list.md
|   |-- hardware-connections.md
|   |-- software-design.md
|   |-- installation-guide.md
|   |-- troubleshooting.md
|   |-- future-scope.md
|
|-- Hardware/
|   |-- README.md
|   |-- Block-Diagram.png
|   |-- System-Flowchart.png
|   |-- System-Design.png
|
|-- Results/
|   |-- README.md
|   |-- test-cases.md
|   |-- test-results.md
|   |-- performance-analysis.md
|
|-- Source-Code/
|   |-- README.md
|   |-- SmartWasteSegregation/
|       |-- SmartWasteSegregation.ino
|       |-- secrets.example.h
|
|-- .gitignore
|-- README.md
```

## Repository Navigation

| Directory | Description |
|---|---|
| [Dashboard](Dashboard/) | IoT interface and interactive demo |
| [Documentation](Documentation/) | Complete technical documentation |
| [Hardware](Hardware/) | System architecture and design |
| [Results](Results/) | Test cases and performance analysis |
| [Source Code](Source-Code/) | ESP32 firmware |

## Getting Started

Clone the repository:

```bash
git clone https://github.com/Abdulrazzaque-17/Smart-Waste-Segregation-System.git
```

The development environment requires:

- Arduino IDE
- ESP32 board support package
- ESP32Servo library

Create a local secrets.h file from the supplied
secrets.example.h template.

Never upload private Wi-Fi credentials to GitHub.

[View Installation Guide](Documentation/installation-guide.md)

## Technical Skills Demonstrated

- Embedded C++ Programming
- ESP32 Development
- Digital and Analog Sensor Interfacing
- ADC Data Processing
- PWM Control
- Stepper Motor Control
- Servo Motor Control
- IoT Communication
- Wi-Fi Networking
- Embedded Web Server Development
- HTTP API Development
- JSON Data Processing
- HTML, CSS and JavaScript
- Data Visualization
- System Integration
- Functional Test Planning
- Git and GitHub
- Technical Documentation

## Potential Applications

- Automated waste collection systems
- Residential waste management
- Educational institutions
- Smart city research
- Recycling automation
- Sustainable embedded systems

## Limitations

- Sensor calibration is required.
- Mixed waste classification may be inaccurate.
- Motor positioning requires validation.
- Physical bin fill level is not measured.
- Counters are stored in volatile memory.
- Mechanical sorting success is not independently confirmed.
- Dashboard authentication is not implemented.
- Revised firmware compilation and testing are pending.

## Future Scope

- AI-based waste classification
- Computer vision integration
- Ultrasonic bin fill-level monitoring
- Waste weight measurement
- Mobile application integration
- Cloud-based monitoring
- Persistent data storage
- Secure dashboard authentication
- Solar-powered operation
- Custom PCB development
- Mechanical position feedback
- Smart city waste management networks

## Sustainable Development Goals

### SDG 11 - Sustainable Cities and Communities

Explores automated waste management technologies
that could contribute to cleaner urban environments.

### SDG 12 - Responsible Consumption and Production

Promotes source-level waste segregation and
responsible waste handling.

## Project Information

| Parameter | Details |
|---|---|
| Project Type | Academic Mini Project |
| Domain | Embedded Systems and IoT |
| Department | Electronics and Telecommunication Engineering |
| Institution | AISSMS Institute of Information Technology, Pune |
| Academic Year | 2025-26 |

## Project Team

- Ab. Razzaque
- Shivam Borane
- Swaraj Chavan

### Project Guide

Dr. V. K. Patil

## Project Status

- [x] System architecture documentation
- [x] ESP32 source code
- [x] Firmware revision
- [x] IoT dashboard implementation
- [x] HTTP API documentation
- [x] Standalone dashboard demonstration
- [x] Technical documentation
- [x] Functional test planning
- [ ] Revised firmware compilation verification
- [ ] Sensor calibration verification
- [ ] Physical prototype validation
- [ ] Quantitative performance validation

## Disclaimer

This repository documents an academic prototype.
Reported observations and proposed features should
not be interpreted as independently verified
performance or deployment readiness.
