#include "ohstem.h"

void setup() {
}

void loop() {

    servo_set("S1", 0);
    delay(700);
    servo_set("S1", 45);
    delay(700);
    servo_set("S1", 90);
    delay(700);

    servo_set("S2", 0);
    delay(700);
    servo_set("S2", 90);
    delay(700);



}

