#include "ohstem.h"
void gap_va_tha(){
    servo_set("S2", 0);   
    delay(800);

    servo_set("S1", 90);  
    delay(800);

    servo_set("S2", 90);  
    delay(800);

    servo_set("S1", 0);  
    delay(800);

    servo_set("S1", 90);  
    delay(800);

    servo_set("S2", 0);   
    delay(800);
}

void setup() { }

void loop() {
    gap_va_tha();
    delay(1500);
}
