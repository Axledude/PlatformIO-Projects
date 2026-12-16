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
#include <MCUDebugger.h>
#include <LogicBlock.h>

LogicBlock lb1({D0,D1,D2}, {D3});  // 3x1 logic block wrapper
LogicBlock lb2({D1,D4}, {D2});  // 3x1 logic block wrapper
LogicBlock lb3({D5,D6,D7}, {D3});  // 3x1 logic block wrapper

void setup() {
    lb1.run( ignoreBitOne );
}

void loop() {}