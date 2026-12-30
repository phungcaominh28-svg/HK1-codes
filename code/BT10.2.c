#include "ohstem.h"
#define MOTOR_TRAI "E1"
#define MOTOR_PHAI "E2"

void setup(){}

 void loop(){
     float d = ultrasonic_cm(D3, D4);
     if (d<0){
        printf("SENSOR_ERROR\n");}
    else if( d<=20){
        printf("STOP\n");
    }
    else if (d<=50){
        printf("NEAR\n");
    }
    else {
        printf("SAFE\n");
    }
    delay(500);
    }
     

