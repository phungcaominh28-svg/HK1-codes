#include "ohstem.h"
void setup() {
  rgb_set(255, 255, 0); delay(1000);
}

void loop() {
    rgb_set(255, 0, 0); delay(3000);
    rgb_set(0, 255, 0); delay(2500);
    rgb_set(255, 255, 0); delay(1000);
}
