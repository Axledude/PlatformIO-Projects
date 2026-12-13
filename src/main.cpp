#include <Arduino.h>

void setup() {
    Serial.begin(115200);
#ifdef DEBUG_FLAG
    Serial.println("Mcu is in debug mode!");
#endif
    pinMode(LED_BUILTIN, OUTPUT);
    serialEventRun();
    while (1) {
        Serial.println("Working!");
        digitalWrite(LED_BUILTIN, HIGH);
        delay(500);
        digitalWrite(LED_BUILTIN, LOW);
        delay(500);

    }
}
void loop() {
    Serial.println("Working!");
}