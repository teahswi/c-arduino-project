# Smart Gas Detection System

An Arduino and Embedded C project designed to monitor ambient air quality, detect hazardous gas concentrations, 
and trigger real-time safety alerts. The codebase separates low-level sensor reading logic (`gas_sensor.c` and `gas_sensor.h`) 
from the main Arduino control loop (`SmartGasDetection.ino.ino`).

## Project Structure

```text
SmartGasDetection.ino/
├── SmartGasDetection.ino.ino   # Main Arduino setup() and loop() execution
├── gas_sensor.c                # Sensor initialization, ADC reading, and threshold logic
└── gas_sensor.h                # Pin definitions, thresholds, and function prototypes
