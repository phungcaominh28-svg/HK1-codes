#include "ohstem.h"
void setup() { }
void loop() {
    rgb_set(255, 0, 0); delay(600);
    rgb_set(0, 255, 0); delay(600);
    rgb_set(0, 0, 255); delay(600);
    rgb_set(0, 0, 0); delay(300);
}

