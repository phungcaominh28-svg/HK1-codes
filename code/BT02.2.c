#include "ohstem.h"
#define MOTOR_PHAI "E2"

void setup() {}
  

void loop() {
    motor_set(MOTOR_PHAI, 40);
    delay(1000);
    motor_stop(MOTOR_PHAI);
    delay(500);}