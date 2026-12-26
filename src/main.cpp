
////================================================================================================================////
/**
 * @author  Axledude 15/12/2026
 * @brief   This branch is to base my knowledge of CMSIS software with the STM32G0xx series microcontroller.
 *          The aim is to utilise straight from the controller of its peripherals and confirm findings through
 *          communication methods such as Serial and debugger.
*/
////================================================================================================================////

#include "stm32g0xx.h"

int main() {

    GPIOA->MODER |= GPIO_MODER_MODE0_0;

}