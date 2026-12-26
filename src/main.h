#ifndef PLATFORMIO_PROJECTS_MAIN_H
#define PLATFORMIO_PROJECTS_MAIN_H

#include <CircuitSolver.h>
#include <MCUDebugger.h>
#include <LogicBlock.h>

inline volatile uint16_t flags =0;
// [0000|0000|0000|{0000}]
inline void bitTaskN(uint8_t n) {flags |= BITMASK(n);}

// LogicBlock ssdDig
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
inline DigitalSignals constant0(DigitalSignals inp) {return binToSevenLED(0);}
inline DigitalSignals constant1(DigitalSignals inp) {return binToSevenLED(1);}
inline DigitalSignals constant2(DigitalSignals inp) {return binToSevenLED(2);}
inline DigitalSignals constant3(DigitalSignals inp) {return binToSevenLED(3);}
inline DigitalSignals constant4(DigitalSignals inp) {return binToSevenLED(4);}
inline DigitalSignals constant5(DigitalSignals inp) {return binToSevenLED(5);}
inline DigitalSignals constant6(DigitalSignals inp) {return binToSevenLED(6);}
inline DigitalSignals constant7(DigitalSignals inp) {return binToSevenLED(7);}
inline DigitalSignals constant8(DigitalSignals inp) {return binToSevenLED(8);}
inline DigitalSignals constant9(DigitalSignals inp) {return binToSevenLED(9);}

// LogicBlock wiperOutputs
inline DigitalSignals anaWiperToTen(AnalogSignals anlgSignals) { // unused field input because its sensor driven
    // default BoolString = 8bit res -> 256u
    return (anlgSignals[0] * (11/256));
}

// LogicBlock ssdAna
inline DigitalSignals anaWiperToSevenLED(AnalogSignals anlgSignals) { // unused field input because its sensor driven
    // default BoolString = 8bit res -> 256u
    return (anlgSignals[0] * (11/256));
}

#endif //PLATFORMIO_PROJECTS_MAIN_H