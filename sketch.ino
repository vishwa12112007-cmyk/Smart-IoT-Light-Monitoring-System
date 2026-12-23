#include "secrets.h"
#include <WiFi.h>
#include "Adafruit_MQTT.h"
#include "Adafruit_MQTT_Client.h"
// WiFi configuration
#define WIFI_SSID "Wokwi-GUEST"
#define WIFI_PASS ""

// Adafruit IO configuration
#define AIO_SERVER "io.adafruit.com"
#define AIO_PORT 1883
// ESP32 pins
#define LDR_PIN 34
#define LED_PIN 2

WiFiClient client;

Adafruit_MQTT_Client mqtt(
  &client,
  AIO_SERVER,
  AIO_PORT,
  AIO_USERNAME,
  AIO_KEY
);

// MQTT Feed
Adafruit_MQTT_Publish lightFeed(
  &mqtt,
  AIO_USERNAME "/feeds/light_sensor"
);

unsigned long previousMillis = 0;
const unsigned long interval = 5000;

void setup() {
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);

  Serial.println("Connecting to WiFi...");

  WiFi.begin(WIFI_SSID, WIFI_PASS);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
}

void loop() {

  // Check WiFi connection
  if (WiFi.status() != WL_CONNECTED) {
    WiFi.reconnect();
    return;
  }

  // Connect MQTT
  if (!mqtt.connected()) {
    Serial.println("Connecting to MQTT...");

    int8_t ret = mqtt.connect();

    if (ret != 0) {
      Serial.println("MQTT connection failed");
      mqtt.disconnect();
      return;
    }

    Serial.println("MQTT Connected!");
  }

  // Read LDR sensor
  int lightValue = analogRead(LDR_PIN);

  // Control LED
  if (lightValue < 2000) {
    digitalWrite(LED_PIN, HIGH);
  } else {
    digitalWrite(LED_PIN, LOW);
  }

  Serial.print("Light Value: ");
  Serial.println(lightValue);

  // Send data every 5 seconds
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {

    previousMillis = currentMillis;

    bool success = lightFeed.publish((int32_t)lightValue);

    if (success) {
      Serial.println("Data Sent Successfully!");
    } else {
      Serial.println("Publish Failed!");
    }
  }
}
