#include "ohstem.h"
int previous = 0;
int led_state = -1;

void setup() {}
void loop() {
  int current = button_pressed (BUTTON_A);
  if (current && !previous){
      led_state = (led_state+1) % 3;
      if (led_state==0){
      rgb_set(255, 0 ,0);}
      else if (led_state==1){
      rgb_set(0, 255, 0);}
      else {
      rgb_set(0, 0, 255);}
  }
  previous=current;
}


  
