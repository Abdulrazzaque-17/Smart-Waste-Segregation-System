# Performance Analysis

## System Parameters

| Parameter | Configuration |
|---|---|
| Microcontroller | ESP32 |
| Waste Categories | 3 |
| Sensor Types | 3 |
| Actuator Types | Stepper and Servo |
| Software Limit Per Category | 5 items |
| Maximum Combined Count | 15 items |
| Dashboard Refresh Interval | Approximately 2 seconds |
| Communication | Wi-Fi and HTTP |
| Data Format | JSON |
| Estimated Project Cost | INR 2500-5000 |

## Advantages

- Automated waste classification
- Reduced manual sorting requirements
- Multiple sensor integration
- Motor-controlled segregation
- Local IoT monitoring
- Category-wise waste statistics
- Interactive data visualization
- Report export functionality
- Modular embedded architecture
- No required cloud subscription

## Limitations

- Sensor calibration is required.
- Mixed waste may be misclassified.
- Moisture index is not a calibrated percentage.
- Motor positioning requires calibration.
- Item count does not measure physical bin volume.
- Mechanical sorting success is not independently detected.
- Counters are lost after restarting the ESP32.
- HTTP authentication is not implemented.
- Actual response time depends on the mechanical cycle.

## Performance Evaluation Metrics

Future experimental evaluation should measure:

- Classification accuracy
- False classification rate
- Sorting cycle duration
- Motor positioning consistency
- Sensor repeatability
- Dashboard update latency
- Wi-Fi communication reliability
- Power consumption

## Classification Accuracy

Accuracy (%) = Correctly Classified Items
               / Total Tested Items x 100

A verified experimental dataset is required
to calculate this metric.

## Future Improvements

- Physical bin fill-level sensors
- Persistent data storage
- Machine learning-based classification
- Mechanical position feedback
- Secure dashboard authentication
- Mobile application integration

## Conclusion

The prototype combines embedded control,
sensor-based classification and IoT monitoring.

Further calibration and experimental validation
are required to establish reliable performance.
