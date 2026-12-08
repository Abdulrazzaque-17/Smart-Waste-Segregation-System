# IoT Monitoring Dashboard

## Overview

The Smart Waste Segregation System includes
an ESP32-hosted web dashboard for monitoring
waste segregation activity over Wi-Fi.

The dashboard provides category-wise statistics,
waste composition analysis and session reports.

## Technology Stack

| Technology | Function |
|---|---|
| ESP32 WebServer | HTTP server |
| Wi-Fi | Local wireless communication |
| HTML | Dashboard structure |
| CSS | Responsive interface design |
| JavaScript | Dynamic data updates |
| JSON | Firmware-to-dashboard communication |

## Dashboard Features

- Total waste item counter
- Wet waste counter and percentage
- Dry waste counter and percentage
- Metal waste counter and percentage
- Waste composition graph
- Last processed waste category
- System event log
- TXT report download
- Browser print-to-PDF
- Counter reset
- Connection status indication
- Responsive dark-themed interface

## Interactive Demonstration

[Download Dashboard Demo](dashboard-demo.html)

Download the HTML file and open it in a web browser.

The demonstration uses simulated waste counts
and does not communicate with an ESP32.

## Data Communication

The live dashboard requests updated statistics
from the ESP32 approximately every two seconds.

## API Documentation

[View API Documentation](api-documentation.md)

## Limitations

- Counters represent processed item counts.
- Physical bin fill level is not measured.
- Statistics are not retained after ESP32 restart.
- The live web server requires a local network.
- Authentication is not currently implemented.

## Related Sections

- [ESP32 Firmware](../Source-Code/)
- [Software Design](../Documentation/software-design.md)
- [Hardware Design](../Hardware/)
