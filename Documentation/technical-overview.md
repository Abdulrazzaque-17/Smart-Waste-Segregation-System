# Technical Overview

## Introduction

The Smart Waste Segregation System is an ESP32-based
embedded and IoT prototype designed to automate waste
classification at the point of disposal.

## Problem Statement

Manual waste segregation is time-consuming and prone
to classification errors. Improper segregation also
reduces recycling efficiency.

## Proposed Solution

The system integrates multiple sensors with an ESP32
microcontroller and motor-controlled mechanisms to
classify waste into three categories:

- Wet waste
- Dry waste
- Metallic waste

## System Modules

| Module | Function |
|---|---|
| Detection | IR-based waste entry detection |
| Classification | Metal and moisture sensing |
| Processing | ESP32 decision-making |
| Actuation | Stepper and servo motor control |
| Monitoring | Wi-Fi-based web dashboard |
| Analytics | Waste counters and composition percentages |
| Reporting | TXT export and browser print-to-PDF |

## System Architecture

![Block Diagram](../Hardware/Block-Diagram.png)

## Key Features

- Automatic sensor-based classification
- Motor-controlled waste segregation
- Category-wise waste counting
- Local web server
- JSON-based data communication
- Interactive dashboard
- Graphical waste composition analysis
- Software-based capacity limit

## Project Scope

The project demonstrates embedded systems,
IoT communication and automated waste management.

Hardware calibration and revised firmware
validation remain necessary.
