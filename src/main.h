#ifndef PLATFORMIO_PROJECTS_MAIN_H
#define PLATFORMIO_PROJECTS_MAIN_H

#include <CircuitSolver.h>
#include <MCUDebugger.h>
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

#endif //PLATFORMIO_PROJECTS_MAIN_H