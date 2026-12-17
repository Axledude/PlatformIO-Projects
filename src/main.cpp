/*
===============================================================================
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
===============================================================================
*/
#include <Arduino.h>
#include <CircuitSolver.h>
#include <LogicBlock.h>

BoolString constant(BoolString inp) {
    return 0x3F;
}
BoolString binToSevenLED(BoolString inp) {
    BoolString sevenLED =0;
    switch (inp) {
        case 0: sevenLED = 0x3F; break;
        case 1: sevenLED = 0x30; break;
        case 2: sevenLED = 0x5B; break;
        case 3: sevenLED = 0x4F; break;
        case 4: sevenLED = 0x66; break;
        case 5: sevenLED = 0x6D; break;
        case 6: sevenLED = 0x7D; break;
        case 7: sevenLED = 0x07; break;
        case 8: sevenLED = 0x7F; break;
        case 9: sevenLED = 0x6F; break;
        default: ;
    }
    return sevenLED;
}
BoolString analogueWiperLevel(ExtendedBoolString anlgSignals) { // unused field input because its sensor driven
    analogReadResolution(BOOLSTRING_BIT_SIZE); // reading in scale to the BoolString data size
        // default BoolString = 8bit res -> 256u
    BoolString outp = binToSevenLED( (BoolString) analogRead(A5) / 25.6F );
    return outp;
}

LogicBlock<DigitalSignals, DigitalSignals> sevenSegDisplayDigital({D0,D1,D2,D3}, {D4/*A*/,D5/*B*/,D6/*C*/,D7/*D*/,D8/*E*/,D9/*F*/,D10/*G*/});   // 1x7 logic block wrapper
LogicBlock<AnalogSignals,  DigitalSignals> sevenSegDisplayAnalog({A5}, {D4/*A*/,D5/*B*/,D6/*C*/,D7/*D*/,D8/*E*/,D9/*F*/,D10/*G*/});   // 1x7 logic block wrapper
LogicBlock<DigitalSignals, DigitalSignals> lb1({D0}, {D1, D2});   // 1x2 logic block wrapper

void setup() {
    Serial.begin(115200);
    for (int i=0; i<100; ++i) { // iterates every case
        sevenSegDisplayDigital.readInputs();
        sevenSegDisplayDigital.writeOutputs();
        Serial.println("=================");
        Serial.println(sevenSegDisplayDigital.getInputStates(), BIN);
        Serial.println("=================");
        Serial.println(sevenSegDisplayAnalog.getOutputStates(), BIN);
        sevenSegDisplayDigital.sampleRun( binToSevenLED );
        delay(100);
    }
}

void loop() {
    // will check and run the switch case statement above depending the digital inputs that are detected
    // for (DigitalPin pin : sevenSegDisplay.getInputPins())
    //     digitalWrite(pin, HIGH);
    // sevenSegDisplay.run( binToSevenLED );
}