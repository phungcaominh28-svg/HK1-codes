#include "ohstem.h"
#define MOTOR_TRAI "E1"
#define MOTOR_PHAI "E2"

void setup(){}
 void loop(){
      motor_set(MOTOR_TRAI, 60);
      motor_set(MOTOR_PHAI, 60);
      delay(1500);
      motor_stop(MOTOR_TRAI);
      motor_stop(MOTOR_PHAI);
      delay(1000);
 }
