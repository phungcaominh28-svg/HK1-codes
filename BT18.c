#include "ohstem.h"
int previous = 0;
int led_state = LOW;

void setup() {}
void loop() {
  int current = button_pressed (BUTTON_A);
  if (current && !previous){
      led_state = !led_state;
      digitalWrite(LED_BUILTIN, led_state);
  }
  previous=current;
  pinMode(LED_BUILTIN, OUTPUT);
}


  

