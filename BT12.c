#include "ohstem.h"
void setup() {}
void loop() {
    for (int i = 0; i < 5; i++) {
        rgb_set(255, 0, 0); delay(200);
        rgb_set(0, 0, 255); delay(200);
    }
    rgb_set(0, 0, 0);
    delay(1000);
}
