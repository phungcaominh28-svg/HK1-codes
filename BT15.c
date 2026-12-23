#include "ohstem.h"

void setup() {}
void loop() {
    for (int r = 0; r <= 255; r += 51) {
        rgb_set(r, 0, 0);
        delay(200);
    }
    for (int r = 204; r >= 0; r -= 51) {
        rgb_set(r, 0, 0);
        delay(200);
    }
}
