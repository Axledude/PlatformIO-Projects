
////================================================================================================================////
/**
 * @author  Axledude 15/12/2026
 * @brief   This branch includes levels of knowledge progessing around
 *          platformIOs library-LDF system and more extensive use of
 *          C++ pattern modernisation. So far you will witness in this
 *          project that i have designed a "logic block" wrapper format
 *          that is utile for the use of this 7-segment-display.
 *          FirstSteps: library inclusion with platformIO,
 *          Seconds: Design of the LogicBlock Wrapper Library,
 *              passing functional logic, pin lookups/asignments,
 *              coordination on running the logic block,
 *              (procedural like a small fpga in code)
 *          Thirds: Testings and debuggings of the libray
 *              example - mutex, etc
 *          Fourths: implementation of the display logic
 *              focuses - minimal pin usage, optimal code size/logic for
 *              my nucleo board, etc
*/
////================================================================================================================////

#include <Arduino.h>
#include "main.h"

LogicBlock<DigitalSignals, DigitalSignals>
    ssdDig({D7,D8,D9,D10},{D0,D1,D2,D3,D4,D5,D6});

void setup() {
    Serial.begin(115200);
    // asign interupts with all pins to recognise input change
    const vector<Pin> pins = ssdDig.getInputPins();
    for (uint8_t i=0; i<pins.size(); ++i) {
        // [i] stores this pin's bit number inside its own callback
        attachInterrupt(digitalPinToInterrupt(pins[i]), [i]() { bitTaskN(i); }, CHANGE);
    }

    Serial.println("Interrupts assigned");
    Serial.println("Num of pins: " + String(pins.size()));
    delay(1000);
    Serial.println("3... ");
    delay(500);
    Serial.println("2... ");
    delay(500);
    Serial.println("1... ");
    delay(500);
    Serial.println("Go!");
}

void loop() {
    noInterrupts();
    uint16_t pending = flags;
    flags = 0;
    interrupts();

    for (size_t i=0; i<=10; i++) {
        pinMode(D7, (i & BITMASK(0)) ? INPUT_PULLUP : INPUT_PULLDOWN);
        pinMode(D8, (i & BITMASK(1)) ? INPUT_PULLUP : INPUT_PULLDOWN);
        pinMode(D9, (i & BITMASK(2)) ? INPUT_PULLUP : INPUT_PULLDOWN);
        pinMode(D10,(i & BITMASK(3)) ? INPUT_PULLUP : INPUT_PULLDOWN);
        delayMicroseconds(10);

        ssdDig.sampleRun(binToSevenLED);

        Serial.println("SegDisplay:");
        Serial.print("    0b");Serial.println(ssdDig.getInputStates(), BIN);
        Serial.print("    0b");Serial.println(ssdDig.getOutputStates(), BIN);
        Serial.println("===================================================================");
        delay(500);
    }

if (pending & BITMASK(0)) {
pending &= ~BITMASK(0);
    // run this
    Serial.println("===================================================================");
    Serial.println("==========================BIT0FLIPPED!=============================");
    Serial.println("===================================================================");



}if (pending & BITMASK(1)) {
pending &= ~BITMASK(1);
    // run this
    Serial.println("===================================================================");
    Serial.println("==========================BIT1FLIPPED!=============================");
    Serial.println("===================================================================");

}if(pending & BITMASK(2)) {
pending &= ~BITMASK(2);
    // run this
    Serial.println("===================================================================");
    Serial.println("==========================BIT2FLIPPED!=============================");
    Serial.println("===================================================================");

}if(pending & BITMASK(3)) {
pending &= ~BITMASK(3);
    // run this
    Serial.println("===================================================================");
    Serial.println("==========================BIT3FLIPPED!=============================");
    Serial.println("===================================================================");

}if(pending & BITMASK(4)) {
pending &= ~BITMASK(4);
    // run this
    Serial.println("===================================================================");
    Serial.println("==========================BIT4FLIPPED!=============================");
    Serial.println("===================================================================");

}if(pending & BITMASK(5)) {
pending &= ~BITMASK(5);
    // run this
    Serial.println("===================================================================");
    Serial.println("==========================BIT5FLIPPED!=============================");
    Serial.println("===================================================================");

}if(pending & BITMASK(6)) {
pending &= ~BITMASK(6);
    // run this
    Serial.println("===================================================================");
    Serial.println("==========================BIT6FLIPPED!=============================");
    Serial.println("===================================================================");

}

}