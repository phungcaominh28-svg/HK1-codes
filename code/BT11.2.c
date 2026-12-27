#include "ohstem.h"
#define MOTOR_TRAI "E1"
#define MOTOR_PHAI "E2"

void setup(){}

 void loop(){
     float d = ultrasonic_cm(D3, D4);
     if (d>25){
         motor_set(MOTOR_TRAI, 45);
         motor_set(MOTOR_PHAI, 45);
     }
     else {
         motor_stop(MOTOR_TRAI);
         motor_stop(MOTOR_PHAI);
     }
    delay(100);
    }
     
