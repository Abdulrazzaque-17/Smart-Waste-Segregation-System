# Results and Analysis

## Overview

This directory contains the functional test cases,
reported observations and performance analysis
of the ESP32-based Smart Waste Segregation System.

## Evaluation Objectives

- Waste detection
- Metal waste classification
- Wet and dry waste classification
- Stepper motor positioning
- Servo flap operation
- Category-wise waste counting
- Software capacity management
- IoT dashboard communication
- Report generation

## Operating Conditions

| Waste Category | Expected System Response |
|---|---|
| Wet Waste | Direct item to wet waste compartment |
| Dry Waste | Direct item to dry waste compartment |
| Metallic Waste | Direct item to metal waste compartment |
| Software Limit Reached | Reject further sorting for that category |

## Documentation Index

| Document | Description |
|---|---|
| [Test Cases](test-cases.md) | Proposed functional test scenarios |
| [Test Results](test-results.md) | Reported observations |
| [Performance Analysis](performance-analysis.md) | Performance and limitations |

## Related Sections

- [Hardware Design](../Hardware/)
- [Source Code](../Source-Code/)
- [IoT Dashboard](../Dashboard/)
- [Project Documentation](../Documentation/)

## Validation Status

Expected results are derived from firmware logic.
Reported observations are based on the academic report.

Independent validation of the revised firmware
and physical prototype remains pending.
