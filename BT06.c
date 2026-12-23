#include "ohstem.h"

void setup() {
    pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
    int T_onA = 200;
    int T_offA = 800;
    int dutyA = T_onA * 100 / (T_offA + T_onA);

    printf("Pattern A: %d%%\n", dutyA);

    digitalWrite(LED_BUILTIN, HIGH);
    delay(T_onA);

    digitalWrite(LED_BUILTIN, LOW);
    delay(T_offA);

    int T_onB = 700;
    int T_offB = 300;
    int dutyB = T_onB * 100 / (T_onB + T_offB);

    printf("Pattern B: %d%%\n", dutyB);

    digitalWrite(LED_BUILTIN, HIGH);
    delay(T_onA);

    digitalWrite(LED_BUILTIN, LOW);
    delay(T_offB);
}
