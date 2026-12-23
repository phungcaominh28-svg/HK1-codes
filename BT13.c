#include "ohstem.h"
float temp=29;
void setup() { }
void loop() {
    if (temp<30){
        rgb_set(0, 255, 0);}
    else if (temp<40){
        rgb_set(255, 255, 0);}
    else{
        rgb_set(255,0 ,0);}
}
