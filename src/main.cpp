
////================================================================================================================////
/**
 * @author  Axledude 15/12/2026
 * @brief   This branch is to base my knowledge of CMSIS software with the STM32G0xx series microcontroller.
 *          The aim is to utilise straight from the controller of its peripherals and confirm findings through
 *          communication methods such as Serial and debugger.
*/
////================================================================================================================////

#include "uart.h"
#include "stm32g071xx.h"

int main() {

//=========================================//
    // Peripheral Asignments
        //GPIO
    // OUTPUTS PORT A:0,1,2,4
    GPIOA->MODER |= GPIO_MODER_MODE0_0|GPIO_MODER_MODE1_0|GPIO_MODER_MODE2_0|GPIO_MODER_MODE4_0;
    // INPUTS  PORT A:3
    GPIOA->MODER |= GPIO_MODER_MODE3_0;

    // SET ALL OUTPUTS/INPUTS AS HIGH/LOW
    GPIOA->ODR |= GPIO_ODR_OD0|GPIO_ODR_OD1|GPIO_ODR_OD2|GPIO_ODR_OD4;
    GPIOA->IDR &= ~GPIO_IDR_ID0;

//=========================================//

}
