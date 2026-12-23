System Architecture Diagram

Smart IoT-Based Light Monitoring System

       POWER SUPPLY
            |
            v
       ESP32 BOARD
            |
       +----+----+
       |         |
       v         v
   LDR SENSOR    LED
       |
       v
  LIGHT READING
       |
       v
    WI-FI
       |
       v
   MQTT PROTOCOL
       |
       v
   ADAFRUIT IO
       |
       v
    DASHBOARD
       |
       v
  USER MONITORING

Data Flow

1. LDR measures light intensity.
2. ESP32 processes sensor readings.
3. Wi-Fi provides network connectivity.
4. MQTT transfers sensor data.
5. Adafruit IO receives and stores readings.
6. Dashboard displays sensor information.

Power and Security

- ESP32 uses USB power.
- Sensor data is transmitted every 5 seconds.
- MQTT credentials are kept separate from the main firmware.
- Private credentials must not be uploaded to GitHub.


### Step 3 – Save

1. Scroll down.
2. Click **Commit changes**.
3. Confirm the commit.

✅ System architecture file created!

Tell me **Done** when finished. Next we'll upload your Wokwi project link.
