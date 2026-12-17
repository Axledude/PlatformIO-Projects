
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

void setup() {}

void loop() {
    noInterrupts();
    uint16_t pending = flags;
    flags = 0;
    interrupts();

    if (pending & BITMASK(1)) {
        pending &= ~BITMASK(1);
        // run this

    }if(pending & BITMASK(2)) {
        pending &= ~BITMASK(2);
        // run this

    }if(pending & BITMASK(3)) {
        pending &= ~BITMASK(3);
        // run this

    }if(pending & BITMASK(4)) {
        pending &= ~BITMASK(4);
        // run this

    }if(pending & BITMASK(5)) {
        pending &= ~BITMASK(5);
        // run this

    }if(pending & BITMASK(6)) {
        pending &= ~BITMASK(6);
        // run this

    }
}