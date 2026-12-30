#include "ohstem.h"
#define MOTOR_TRAI "E1"
#define MOTOR_PHAI "E2"

void setup(){}
 void dung_robot(int ms) {
     motor_stop(MOTOR_TRAI);
     motor_stop(MOTOR_PHAI);
      delay(ms);
 }
 void tien(int ms){
      motor_set(MOTOR_TRAI, 50);
      motor_set(MOTOR_PHAI, 50);
      delay(ms);
      dung_robot(0);
 }
 void quay_phai(int ms) {
      
      motor_set(MOTOR_TRAI, 50);
      motor_set(MOTOR_PHAI, -50);
      delay(ms);
      dung_robot(0);
 }
 void loop(){
     for (int i=0; i<4; i++){
         tien(900);
         quay_phai(700);
     }
     dung_robot(1500);
 }
     


