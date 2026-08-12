#include <Arduino.h>
#include <iostream>
#include <string>

#define LED_EXTERNO2 2
#define LED_EXTERNO4 4
#define LED_EXTERNO5 5


void setup() {
  pinMode(LED_EXTERNO2, OUTPUT);
  pinMode(LED_EXTERNO4, OUTPUT);
  pinMode(LED_EXTERNO5, OUTPUT);
}

void loop() {
  digitalWrite(LED_EXTERNO2, HIGH);
  delay(2000);
  digitalWrite(LED_EXTERNO2, LOW);
  digitalWrite(LED_EXTERNO4, HIGH);
  delay(2000);
  digitalWrite(LED_EXTERNO4, LOW);
  digitalWrite(LED_EXTERNO5, HIGH);
  delay(2000);
  digitalWrite(LED_EXTERNO5, LOW);
}