#include "ohstem.h"
int previous = 0;
int count;
void setup() {}
void loop() {
  int current = button_pressed (BUTTON_A);
  if (current && !previous){
      count++;
      printf("%d\n", count);
      if (count<5){
      rgb_set(0, 255, 0);}
      else{
      rgb_set(255, 0, 0);}
  }
  previous=current;
  pinMode(LED_BUILTIN, OUTPUT);
}

