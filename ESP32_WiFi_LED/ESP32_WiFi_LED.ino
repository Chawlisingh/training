// 1. Blynk Template Credentials (Must be at the very top of your sketch)
#define BLYNK_TEMPLATE_ID "TMPL3GY8jLJPI"
#define BLYNK_TEMPLATE_NAME "led"
#define BLYNK_AUTH_TOKEN "NU_a06ukyvx-gApYKvm57K_CbrG8Mmy6"

// 2. Include Libraries
#define BLYNK_PRINT Serial
#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>

// 3. Network & Pin Configuration
char ssid[] = "Chawli";
char pass[] = "Chawli123";

const int LED_PIN = 2; // Standard ESP32 GPIO 12 (D12)

// 4. Blynk Virtual Pin Handling
// This function is called every time the Virtual Pin 0 (V0) state changes in the Blynk app
BLYNK_WRITE(V0) {
  int pinValue = param.asInt(); // Get value from the widget (0 or 1)
  digitalWrite(LED_PIN, pinValue);
  Serial.print("V0 Switch Status: ");
  Serial.println(pinValue);
}

void setup() {
  // Initialize Serial Monitor
  Serial.begin(115200);
  
  // Initialize LED Pin
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW); // Start with LED turned off

  // Connect to Wi-Fi and Blynk
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop() {
  Blynk.run(); // Keep the Blynk connection alive and process incoming commands
}