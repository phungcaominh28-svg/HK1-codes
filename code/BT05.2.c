#include "ohstem.h"
#define MOTOR_TRAI "E1"
#define MOTOR_PHAI "E2"

void setup(){}
 void loop(){
      motor_set(MOTOR_TRAI, -50);
      motor_set(MOTOR_PHAI, 50);
      delay(800);
      
      motor_stop(MOTOR_TRAI);
      motor_stop(MOTOR_PHAI);
      delay(500);
      
     
 }
