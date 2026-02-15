#include "esp_system.h"
#include <WiFi.h>

void setup() {
  Serial.begin(115200);
  delay(1000);

  uint64_t chipid = ESP.getEfuseMac();
  Serial.print("eFuse MAC: ");
  Serial.println((uint32_t)(chipid >> 32), HEX);
  Serial.println((uint32_t)chipid, HEX);

  WiFi.mode(WIFI_MODE_STA);
  WiFi.begin();
  delay(200);

  Serial.print("WiFi MAC: ");
  Serial.println(WiFi.macAddress());
}

void loop() {}
