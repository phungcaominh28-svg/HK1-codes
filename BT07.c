#include "ohstem.h"


void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  printf("Bat dau nhap nhay\n");
}

void loop() {
for ( int i; i<2; i++)
{
  digitalWrite(LED_BUILTIN, HIGH);
  delay(150);
  digitalWrite(LED_BUILTIN, LOW);
  delay(150);
}  delay(900);
}
