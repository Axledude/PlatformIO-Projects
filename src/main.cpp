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
#include <LogicBlock.h>

std::vector<DigitalPin>
    lb1Inputs  = {D0,D1,D2},    // 3x Inputs
    lb1Outputs = {D3};          // 1x Outputs
LogicBlock lb1(lb1Inputs, lb1Outputs);  // 3x1 logic block wrapper

bool lb1Logic() {
    // read input states
    // pin0 = lb1Inputs.get(pin D0)
    // pin1 = lb1Inputs.get(pin D1)
    // pin2 = lb1Inputs.get(pin D2)

    // run logic and functional coordination
    // logic D3 = !D0 & !D1 & !D2
    // provide ending states

}

void setup() {
    // lb1.apply(lg1Logic);     sets the logic block you wanna apply logic with
    // lb1.run();               instantiates logic at a specific programme moment
    /*
     * e.g
     *  if(somthing){
     *      lb1.run()
     *      lb1.readPin(D2) -> futher implementation to be made.
     *  }
     *
    */
}

void loop() {}