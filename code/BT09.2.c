#include "ohstem.h"
#define MOTOR_TRAI "E1"
#define MOTOR_PHAI "E2"

void setup(){}

 void loop(){
     float d = ultrasonic_cm(D3, D4);
     if (d<-0){
        printf("Invalid sensor reading\n");}
    else {
        printf("Distance = %.1f cm\n", d);
    }
    delay(5000);
    }
     

