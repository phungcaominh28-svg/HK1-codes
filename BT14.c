#include "ohstem.h"
int mode=3;
void setup(){}
void loop() {
    switch(mode){
        case 0:
            break;
        
        case 1:
            rgb_set(0, 255, 0);
            break;
        case 2:
            rgb_set(0, 0,255);
            delay(100);
            rgb_set(0, 0, 0);
            delay(100);
            break;
        case 3:
            rgb_set(255, 0, 0);
            delay(100);
            rgb_set(0, 0, 0);
            delay(100);
            break;
        default:
            rgb_set(255, 255, 255);
            break;
    }
}
