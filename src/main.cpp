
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
LogicBlock<AnalogSignals, DigitalSignals>
    ssdAna({A0},{D0,D1,D2,D3,D4,D5,D6}),
    wiperOutputs({A0},{D7,D8,D9,D10});

void setup() {
    Serial.begin(115200);
    // asign interupts with all pins to recognise input change
    /*
    /**/
    const vector<Pin> segmentPins = ssdDig.getInputPins();
    /*
    for (uint8_t i=0; i<segmentPins.size(); ++i) {
        // [i] stores this pin's bit number inside its own callback
        attachInterrupt(digitalPinToInterrupt(segmentPins[i]), [i]() { bitTaskN(i); }, CHANGE);
    }
    /**/
    const vector<Pin> wiperPin = wiperOutputs.getInputPins();
    /*
    auto i = 1;
    attachInterrupt(segmentPins[i], [i]{bitTaskN(i);} , CHANGE);
    /**/

    Serial.println("Interrupts assigned");
    Serial.println("Num of pins: " + String(segmentPins.size()) + " " + String(wiperPin.size()));
    delay(1000);
}

void loop() {
    noInterrupts();
    uint16_t pending = flags;
    flags = 0;
    interrupts();

    bitTaskN(1);
    wiperOutputs.sampleRun( anaWiperToTen );

/* blocking bit0 */
pending &= ~BITMASK(0); /**/
if (pending & BITMASK(0)) {
pending &= ~BITMASK(0);
    // run this
    Serial.println("==========================BIT0FLIPPED!=============================");

    // Manual Digital asignment to 0-10 segment display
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

/* blocking bit1
pending &= ~BITMASK(1); /**/
}if (pending & BITMASK(1)) {
pending &= ~BITMASK(1);delay(1000);
    // run this
    Serial.println("==========================BIT1FLIPPED!=============================");

    // Analog var resistor wiper to 1-10 val seg display
    wiperOutputs.sampleRun( anaWiperToTen );
    ssdDig.sampleRun( binToSevenLED );
    wiperOutputs.readInputs();
    Serial.println("Wiper Level:");
    Serial.print("   a. 0b");Serial.print(wiperOutputs.getInputStates()[1], BIN);
    Serial.print("   b. 0b");for (BoolString val : wiperOutputs.getInputPins()) {Serial.print(wiperOutputs.getInputStates()[val], BIN);}
    Serial.print("   c. 0b");Serial.println(wiperOutputs.getOutputStates(), BIN);
    // ssdAna.sampleRun( anaWiperToSevenLED );

/* blocking bit2
pending &= ~BITMASK(2); /**/
}if(pending & BITMASK(2)) {
pending &= ~BITMASK(2);delay(200);
    // run this
    Serial.println("==========================BIT2FLIPPED!=============================");

/* blocking bit3
pending &= ~BITMASK(3); /**/
}if(pending & BITMASK(3)) {
pending &= ~BITMASK(3);delay(200);
    // run this
    Serial.println("==========================BIT3FLIPPED!=============================");

/* blocking bit4
pending &= ~BITMASK(4); /**/
}if(pending & BITMASK(4)) {
pending &= ~BITMASK(4);delay(200);
    // run this
    Serial.println("==========================BIT4FLIPPED!=============================");

/* blocking bit5
pending &= ~BITMASK(5); /**/
}if(pending & BITMASK(5)) {
pending &= ~BITMASK(5);delay(200);
    // run this
    Serial.println("==========================BIT5FLIPPED!=============================");

/* blocking bit6
pending &= ~BITMASK(6); /**/
}if(pending & BITMASK(6)) {
pending &= ~BITMASK(6);delay(200);
    // run this
    Serial.println("==========================BIT6FLIPPED!=============================");

}

}