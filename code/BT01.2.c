#include "ohstem.h"
#define MOTOR_TRAI "E1"

void setup() {}
  

void loop() {
    motor_set(MOTOR_TRAI, 40);
    delay(1000);
    motor_stop(MOTOR_TRAI);
    delay(500);}
