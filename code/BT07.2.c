#include "ohstem.h"
#define MOTOR_TRAI "E1"
#define MOTOR_PHAI "E2"

void setup(){}
 void stop(int ms) {
     motor_stop(MOTOR_TRAI);
     motor_stop(MOTOR_PHAI);
      delay(ms);
 }
 void forward(int ms){
      motor_set(MOTOR_TRAI, 50);
      motor_set(MOTOR_PHAI, 50);
      delay(ms);
      stop(0);
 }
 void right(int ms) {
      
      motor_set(MOTOR_TRAI, 50);
      motor_set(MOTOR_PHAI, -50);
      delay(ms);
      stop(0);
 }
 void loop(){
     forward(1200);
     stop(300);
     right(700);
     forward(800);
     stop(1000);
 }
     

