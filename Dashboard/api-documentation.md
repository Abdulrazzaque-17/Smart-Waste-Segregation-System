# Web Server API Documentation

## Overview

The ESP32 hosts an HTTP server on port 80
for dashboard access and waste statistics.

Data is exchanged between the firmware
and browser using JSON.

## API Endpoints

| Endpoint | Method | Description |
|---|---|---|
| / | GET | Returns the dashboard HTML |
| /data | GET | Returns waste statistics |
| /reset | POST | Resets session counters |

## GET /data

Returns the current waste statistics.

### Example JSON Response

```json
{
  "total": 6,
  "wet": 3,
  "dry": 2,
  "metal": 1,
  "wetPct": 50.0,
  "dryPct": 33.3,
  "metalPct": 16.7,
  "limit": 5,
  "last": "Metal",
  "busy": false
}
```

The above response contains illustrative data.

## Response Parameters

| Parameter | Description |
|---|---|
| total | Total counted items |
| wet | Wet waste count |
| dry | Dry waste count |
| metal | Metal waste count |
| wetPct | Wet waste composition percentage |
| dryPct | Dry waste composition percentage |
| metalPct | Metal waste composition percentage |
| limit | Software item-count limit per category |
| last | Last processed waste category |
| busy | Sorting operation status |

## Percentage Calculation

Waste Percentage = Category Count / Total Count x 100

When the total count is zero, percentages
are returned as zero.

## POST /reset

Resets the three category counters
and the last processed waste status.

### Successful Response

HTTP Status: 200

```json
{
  "status": "reset"
}
```

### Busy Response

HTTP Status: 409

```json
{
  "status": "busy"
}
```

Reset requests are rejected during
classification or sorting.

## Security

The current web server uses local HTTP
and does not implement authentication.

Use only on an authorized, trusted local network.
Do not expose the server to the public internet.

## Source Code

[View ESP32 Firmware](../Source-Code/SmartWasteSegregation/SmartWasteSegregation.ino)
