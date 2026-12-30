#include "ohstem.h"
#define MOTOR_TRAI "E1"
#define MOTOR_PHAI "E2"

void stop(){
    motor_stop(MOTOR_TRAI);
    motor_stop(MOTOR_PHAI);
}
void setup(){}
void loop(){
    float d= ultrasonic_cm(D3, D4);
    if (d<-0){
        stop();
        printf("SENSOR ERROR");
    }
    else if (d>30){
        motor_set(MOTOR_TRAI, 45);
        motor_set(MOTOR_PHAI, 45);
    }
    else {
        stop();
        delay(300);
        
        motor_set(MOTOR_TRAI, -45);
        motor_set(MOTOR_PHAI, -45);
        delay(500);
        stop();
        
        motor_set(MOTOR_TRAI, 50);
        motor_set(MOTOR_PHAI, -50);
        delay(700);
        stop();
    }
    delay(100);
}
