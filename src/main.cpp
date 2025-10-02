#include <Arduino.h>
#include <WiFiManager.h>

void setup() {
  Serial.begin(115200);
  Serial.println("WiFiManager minimal test");
  WiFiManager wm;

  // wm.resetSettings(); // Uncomment for testing

  if (!wm.autoConnect("AutoConnectAP")) {
    Serial.println("Failed to connect and hit timeout");
    ESP.restart();
  }

  Serial.println("Connected to WiFi!");
}

void loop() {
  // Your code here
}
