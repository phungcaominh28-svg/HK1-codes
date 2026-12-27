#include "ohstem.h"

void setup() { }

void loop() {
    servo_set("S2", 0);   
    delay(800);

    servo_set("S2", 90);  
    delay(800);

    servo_set("S2", 0);   
    delay(800);
}

