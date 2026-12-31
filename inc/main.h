#ifndef PLATFORMIO_PROJECTS_MAIN_H
#define PLATFORMIO_PROJECTS_MAIN_H

#include <CircuitSolver.h>
#include <MCUDebugger.h>
#include <LogicBlock.h>

inline volatile uint16_t flags =0;
// [0000|0000|0000|{0000}]
inline void bitTask1ISR() {flags |= BITMASK(0);}
inline void bitTask2ISR() {flags |= BITMASK(1);}
inline void bitTask3ISR() {flags |= BITMASK(2);}
inline void bitTask4ISR() {flags |= BITMASK(3);}

#endif //PLATFORMIO_PROJECTS_MAIN_H