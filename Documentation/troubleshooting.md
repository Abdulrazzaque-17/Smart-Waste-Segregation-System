# Troubleshooting

## Common Issues

| Problem | Possible Cause |
|---|---|
| Compilation error | Missing library or board package |
| secrets.h not found | Missing local configuration file |
| Wi-Fi connection unavailable | Network configuration issue |
| Dashboard unavailable | Network or server issue |
| Incorrect waste category | Sensor threshold or polarity mismatch |
| Duplicate classification | Detection timing or sensor placement |
| Incorrect bin positioning | Motor calibration mismatch |
| Servo movement issue | Mechanical or electrical compatibility |
| Counter not increasing | Software limit reached |
| Reset unavailable | Classification or sorting in progress |
| Counters lost after restart | Volatile memory storage |

## Firmware Checks

- Confirm ESP32 board selection.
- Confirm required software libraries.
- Review local Wi-Fi configuration.
- Review configured sensor polarity.
- Review classification thresholds.
- Check JSON response from the data endpoint.

## Known Limitations

- The moisture index is not a calibrated percentage.
- Item counters do not measure physical bin fill level.
- Mechanical movement is not independently confirmed.
- The dashboard stores event logs in the browser session.
- HTTP authentication is not implemented.

## Safe Validation

Use simulated inputs for initial logic evaluation.
Physical electrical and mechanical testing should
be conducted under appropriate supervision.

## Related Documentation

- [Installation Guide](installation-guide.md)
- [Hardware Connections](hardware-connections.md)
- [Software Design](software-design.md)
