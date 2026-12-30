
#include "ohstem.h"

void setup(){}

void loop(){
    int left = line_read(0);
    int right = line_read(1);
    
    printf("Left = %d, Right = %d\n", left, right);
    delay(200);
}
