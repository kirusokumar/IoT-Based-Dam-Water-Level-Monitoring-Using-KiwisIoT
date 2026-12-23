#include <ESP8266WiFi.h>
#include <KiwisIoT.h>

// Wi-Fi Configuration
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Configuration
const char* topic = "YOUR_KIWISIOT_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// HC-SR04 Pins
#define TRIG_PIN D5
#define ECHO_PIN D6

// Calibration Values in cm
const float EMPTY_DISTANCE = 150.0;
const float FULL_DISTANCE  = 20.0;

// Measurement Interval
unsigned long lastUpdate = 0;
const unsigned long updateInterval = 5000;

float measureDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(3);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000);

  if (duration == 0) {
    return -1;
  }

  return duration * 0.0343 / 2.0;
}

float calculateWaterLevel(float distance) {
  float level = EMPTY_DISTANCE - distance;
  float totalHeight = EMPTY_DISTANCE - FULL_DISTANCE;

  float percentage = (level / totalHeight) * 100.0;

  return constrain(percentage, 0, 100);
}

String getWaterCondition(float level) {
  if (level >= 90) {
    return "CRITICAL HIGH";
  } else if (level >= 70) {
    return "HIGH";
  } else if (level >= 30) {
    return "NORMAL";
  } else {
    return "LOW";
  }
}

void setup() {
  Serial.begin(115200);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  digitalWrite(TRIG_PIN, LOW);

  kiwisiot.begin();

  Serial.println("Smart Dam Water Level Monitoring Started");
}

void loop() {
  kiwisiot.run();

  if (millis() - lastUpdate >= updateInterval) {
    lastUpdate = millis();

    float distance = measureDistance();

    if (distance < 0) {
      Serial.println("Ultrasonic sensor measurement failed");

      kiwisiot.send("3", "SENSOR ERROR");
      return;
    }

    float waterLevel = calculateWaterLevel(distance);
    String condition = getWaterCondition(waterLevel);

    Serial.print("Water Surface Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    Serial.print("Water Level: ");
    Serial.print(waterLevel);
    Serial.println(" %");

    Serial.print("Water Condition: ");
    Serial.println(condition);

    kiwisiot.send("0", waterLevel);
    kiwisiot.send("1", distance);
    kiwisiot.send("2", condition);
    kiwisiot.send("3", "MONITORING ACTIVE");
  }
}