#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Blink Lamp"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <DHTesp.h>

// WiFi Wokwi
char ssid[] = "Wokwi-GUEST";
char pass[] = "";

// Pin configuration
const int DHT_PIN = 15;
const int LED_R = 26;
const int LED_Y = 27;
const int LED_G = 14;
const int LED_B = 12;

// Sensor and timer objects
DHTesp dht;
BlynkTimer timer;

// Individual LED controls
BLYNK_WRITE(V0) {
  digitalWrite(LED_R, param.asInt());
}

BLYNK_WRITE(V1) {
  digitalWrite(LED_Y, param.asInt());
}

BLYNK_WRITE(V2) {
  digitalWrite(LED_G, param.asInt());
}

BLYNK_WRITE(V3) {
  digitalWrite(LED_B, param.asInt());
}

// Restore switch states after reconnecting to Blynk
BLYNK_CONNECTED() {
  Blynk.syncVirtual(V0, V1, V2, V3);
}

// Send DHT22 readings to Blynk
void sendSensor() {
  TempAndHumidity data = dht.getTempAndHumidity();

  if (isnan(data.temperature) || isnan(data.humidity)) {
    Serial.println("Failed to read from DHT22");
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(data.temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(data.humidity);
  Serial.println(" %");

  Blynk.virtualWrite(V4, data.temperature);
  Blynk.virtualWrite(V5, data.humidity);
}

void setup() {
  Serial.begin(115200);

  pinMode(LED_R, OUTPUT);
  pinMode(LED_Y, OUTPUT);
  pinMode(LED_G, OUTPUT);
  pinMode(LED_B, OUTPUT);

  digitalWrite(LED_R, LOW);
  digitalWrite(LED_Y, LOW);
  digitalWrite(LED_G, LOW);
  digitalWrite(LED_B, LOW);

  dht.setup(DHT_PIN, DHTesp::DHT22);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  timer.setInterval(2000L, sendSensor);

  Serial.println("Blink Lamp IoT Started!");
}

void loop() {
  Blynk.run();
  timer.run();
}
