Smart IoT-Based Light Monitoring System

Project Overview

This project is an IoT-based light monitoring system using ESP32 and an LDR sensor.

Components

- ESP32
- LDR Sensor
- LED
- 220 Ohm Resistor
- Wokwi Simulator

Technologies Used

- Arduino C++
- MQTT Protocol
- Adafruit IO
- GitHub

Working Principle

1. LDR sensor detects light intensity.
2. ESP32 reads the sensor values.
3. MQTT sends the readings to Adafruit IO.
4. Adafruit IO stores the sensor data.
5. Dashboard displays live readings using a gauge and line chart.

Power Management

The ESP32 uses a stable USB power supply. Sensor readings are sent every 5 seconds to reduce unnecessary network communication.

Reliability

The firmware checks Wi-Fi and MQTT connectivity and attempts to reconnect when the MQTT connection is lost.

Security

Credentials are separated from the main firmware using a configuration file. Private credentials are excluded from the public GitHub repository.

Dashboard

Adafruit IO dashboard displays current light sensor readings and historical data.

Simulation

The project is developed and tested using Wokwi ESP32 Simulator.

Author

IoT Capstone Project
## Project Links

- Wokwi Simulation: https://wokwi.com/projects/484175829943694337
- Adafruit IO Dashboard:https://io.adafruit.com/Vishwa_123A/dashboards/smart-light-monitoring-dashboard
