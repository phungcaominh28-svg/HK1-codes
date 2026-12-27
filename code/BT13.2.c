
#include "ohstem.h"

void setup(){}

void loop(){
    int n = line_count();
    printf("Number of line sensors: %d\n", n);
    if(n==0){
        printf("Check line sensor installation\n");
    }
    delay(500);
}
