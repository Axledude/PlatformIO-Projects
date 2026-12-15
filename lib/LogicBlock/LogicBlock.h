/*
 * @author axledude
 * @dateissued 14-12-2026
 * @breif this file
*/
#ifndef PLATFORMIO_PROJECTS_LOGICBLOCK_H
#define PLATFORMIO_PROJECTS_LOGICBLOCK_H
#include <Arduino.h>
#include <vector>

typedef uint8_t DigitalPin;
using namespace std;

class LogicBlock {
private:
    vector<bool> suppliedBoolFunc;
    vector<DigitalPin> inputs;
    vector<DigitalPin> outputs;
    // auto lmb = [outputs](DigitalPin){ outputs.at(1); }; // post initialisations
public:
    LogicBlock(vector<DigitalPin> inp, vector<DigitalPin> otp)
        : inputs(inp), outputs(otp) {} // devNote - this is similar to {this->inputs = inp} for private fields
    // its signatured as bool but DigitalPins can be casted as (bool) onto the inp/otp

    // want to pass a fuction that
    bool apply(bool logic);    // wraps the passed function that considers the return type to be used

    bool run();      // executes digital inputs on the applied function
};


// this method encapsulation is called HIGH-ORDER-FUNCTION {Decorator Pattern}

void LogicBlock::apply(/* my bool func() */);
    // pass in some function that is wrapped as an object


bool* LogicBlock::run(/*  */);
    // pass in some function that is wrapped as an object


#endif //PLATFORMIO_PROJECTS_LOGICBLOCK_H