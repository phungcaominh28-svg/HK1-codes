#include "ohstem.h"

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  printf("Bat dau nhap nhay\n");
}

void loop() {
    for (int i=5; i>=1; i--){
        printf("%d\n", i);
  digitalWrite(LED_BUILTIN, HIGH);
  delay(200);
  digitalWrite(LED_BUILTIN, LOW);
  delay(800);
    }
  printf("GO\n");
  digitalWrite(LED_BUILTIN, HIGH);
  delay(2000);
}

