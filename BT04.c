#include "ohstem.h"

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  printf("Bat dau nhap nhay\n");
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(1000);
  digitalWrite(LED_BUILTIN, LOW);
  delay(1000);
}
