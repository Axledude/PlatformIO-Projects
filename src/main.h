#ifndef PLATFORMIO_PROJECTS_MAIN_H
#define PLATFORMIO_PROJECTS_MAIN_H

#include <CircuitSolver.h>
#include <MCUDebugger.h>
#include <LogicBlock.h>

inline volatile uint16_t flags =0;
// [0000|0000|0000|{0000}]
inline void bitTask0() {flags |= BITMASK(0);}
inline void bitTask1() {flags |= BITMASK(1);}
inline void bitTask2() {flags |= BITMASK(2);}
inline void bitTask3() {flags |= BITMASK(3);}
inline void bitTask4() {flags |= BITMASK(4);}

inline DigitalSignals constant0(DigitalSignals inp) {return 0x3F;}
inline DigitalSignals constant1(DigitalSignals inp) {return 0x06;}
inline DigitalSignals constant2(DigitalSignals inp) {return 0x5B;}
inline DigitalSignals constant3(DigitalSignals inp) {return 0x4F;}
inline DigitalSignals constant4(DigitalSignals inp) {return 0x66;}
inline DigitalSignals constant5(DigitalSignals inp) {return 0x6D;}
inline DigitalSignals constant6(DigitalSignals inp) {return 0x7D;}
inline DigitalSignals constant7(DigitalSignals inp) {return 0x07;}
inline DigitalSignals constant8(DigitalSignals inp) {return 0x7F;}
inline DigitalSignals constant9(DigitalSignals inp) {return 0x6F;}

inline DigitalSignals binToSevenLED(DigitalSignals inp) {
    BoolString sevenLED =0;
    switch (inp) {
        case 0: sevenLED = 0x3F; break;
        case 1: sevenLED = 0x06; break;
        case 2: sevenLED = 0x5B; break;
        case 3: sevenLED = 0x4F; break;
        case 4: sevenLED = 0x66; break;
        case 5: sevenLED = 0x6D; break;
        case 6: sevenLED = 0x7D; break;
        case 7: sevenLED = 0x07; break;
        case 8: sevenLED = 0x7F; break;
        case 9: sevenLED = 0x6F; break;
        case 10:sevenLED = 0x77; break;
    }
    return sevenLED;
}
DigitalSignals analogueWiperLevel(AnalogSignals anlgSignals) { // unused field input because its sensor driven
    analogReadResolution(BOOLSTRING_BIT_SIZE); // reading in scale to the BoolString data size
    // default BoolString = 8bit res -> 256u
    BoolString num = anlgSignals[1] / 25.6F;
    BoolString outp = binToSevenLED( num );
    return outp;
}

#endif //PLATFORMIO_PROJECTS_MAIN_H