#include <Arduino.h>
void setup() {
  pinMode(2, OUTPUT);  // ESP32 板载LED，大部分是GPIO2
}

void loop() {
  digitalWrite(2, HIGH);
  delay(500);
  digitalWrite(2, LOW);
  delay(500);
}
