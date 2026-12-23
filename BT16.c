#include "ohstem.h"

void setup() {
}
void loop() {
  for (int i=0; i<3; i++)
  { 
  digitalWrite(LED_BUILTIN, HIGH);
  delay(150);
  digitalWrite(LED_BUILTIN, LOW);
  delay(150);}
  for (int i=0; i<3; i++){
  digitalWrite(LED_BUILTIN, HIGH);
  delay(450);
  digitalWrite(LED_BUILTIN, LOW);
  delay(450);}
  for (int i=0; i<3; i++){
  digitalWrite(LED_BUILTIN, HIGH);
  delay(150);
  digitalWrite(LED_BUILTIN, LOW);
  delay(150);
  }
  delay(1000);
}
