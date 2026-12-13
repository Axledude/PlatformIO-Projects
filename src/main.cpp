#include <Arduino.h>

int main() {
    Serial.begin(115200);
#ifdef DEBUG_FLAG
    Serial.println("Mcu is in debug mode!");
#endif
    init(); // execute code
    pinMode(LED_BUILTIN, OUTPUT);
    while (1) {
        digitalWrite(LED_BUILTIN, HIGH);
        delay(500);
        digitalWrite(LED_BUILTIN, LOW);
        delay(500);
        Serial.println("Active!");
    }
}

//
//  branch: flashing-led
//  This Branch is Purely to confirm its separation from other significant branches
//