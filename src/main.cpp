#include <Arduino.h>
#include <Servo.h>

#define B1MASK (1<<0)
#define B2MASK (1<<1)
#define B3MASK (1<<2)
#define B4MASK (1<<3)

HardwareTimer timer;    // Research usage on github
Servo sev;
uint8_t btnPressFlags;  // [other1,other2,other3,builtInBtn] | [3:0]
uint16_t angle=0;

void onBoardButtonPress() {
    btnPressFlags |= B1MASK;
}
void discreteDialLevelEmmit() { // 10k ohm var resistor
    int sample = analogRead(A0); // analogueRead only produces 12bit output
    float ratio = sample / 1023.0f; // e.g. 0.758f
    int pct = (int)(ratio * 100.0f); // 75 (truncated)
    int pctRounded = (int)round(ratio * 100.0f); // 76 (rounded)
    switch (pctRounded) {
        case 0: // 000%
            Serial.println("Dial is 0%");
            sev.write(0);
            break;
        case 1 ... 25: // up to 025%
            Serial.println("Dial is 0-25%");
            sev.write(45);
            break;
        case 26 ... 50: // up to 050%
            Serial.println("Dial is 25-50%");
            sev.write(90);
            break;
        case 51 ... 75: // up to 075%
            Serial.println("Dial is 50-75%");
            sev.write(135);
            break;
        case 76 ... 100: // up to 100%
            Serial.println("Dial is 75-100%");
            sev.write(180);
            break;
        default:
            break;
    }
}
void analogDialLevelEmmit() {
    int sample = analogRead(A0); // analogueRead only produces 12bit output
    float ratio = sample / 1023.0f; // e.g. 0.758f
    String msg = String(F("Dial: ")) + 180*ratio + F("°");
    delay(50);
    Serial.println(msg);
    sev.write(180*ratio);
}

void setup() {
    Serial.begin(115200);
    sev.attach(D0);
    sev.write(angle);

    pinMode(USER_BTN, INPUT_PULLUP);
    attachInterrupt(USER_BTN, onBoardButtonPress, FALLING);
}

void loop() {

    analogDialLevelEmmit(); // initialisation code "build with dial analogue or discrete, or with buttons"
    if ((btnPressFlags & B1MASK) != 0) {
     // builtIn btn logic
        btnPressFlags &= ~B1MASK; // semaphore like logic (flag is there?) remove and run once
        Serial.println("Flag b1, is passed.");
        angle += 45;
        if (angle>180) angle=0;
        sev.write(angle);
    }
    if ((btnPressFlags & B2MASK) != 0) {
     // btn 2 logic - set to 45deg
        btnPressFlags &= ~B2MASK;
    }
    if ((btnPressFlags & B3MASK) != 0) {
     // btn 3 logic - set to 90deg
        btnPressFlags &= ~B3MASK;
    }
    if ((btnPressFlags & B4MASK) != 0) {
     // btn 4 logic - set to 135deg
        btnPressFlags &= ~B4MASK;
    }

    Serial.flush();
}