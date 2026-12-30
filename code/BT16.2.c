#include "ohstem.h"
#define MOTOR_TRAI "E1"
#define MOTOR_PHAI "E2"

void setup() {}

void loop() {
    
         int s0=line_read(0);
         int s1=line_read(1);
         int s2=line_read(2);
         int s3=line_read(3);
         printf("S0=%d S1=%d S2=%d S3=%d\n", s0, s1, s2, s3);
         
         if(s1==1 && s2==1){
             motor_set(MOTOR_TRAI, 40);
             motor_set(MOTOR_PHAI, 40);
         }
         else if ( s0==1 || s1==1){
             motor_set(MOTOR_TRAI, 20);
             motor_set(MOTOR_PHAI, 50);
         }
         else if (s2==1 || s3==1){
             motor_set(MOTOR_TRAI, 50);
             motor_set(MOTOR_PHAI, 20);
         }
         else {
             motor_stop(MOTOR_TRAI);
             motor_stop(MOTOR_PHAI);
         }
     
     delay (50);
} 

