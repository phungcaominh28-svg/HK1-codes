#include "ohstem.h"

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}
void loop() {
    if (button_pressed (BUTTON_A))
    { digitalWrite(LED_BUILTIN, HIGH );}
    else
    { digitalWrite(LED_BUILTIN, LOW);
    }
    delay(30);
  
}
