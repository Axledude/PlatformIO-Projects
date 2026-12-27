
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

void recievedFn(serial_t*);
int transmittedFn(serial_t*);

int main() {

//=========================================//
    // Peripheral Asignments
        //GPIO
    GPIOA->MODER |= GPIO_MODER_MODE0_0 | GPIO_MODER_MODE15_0 | ;
        //Timer

        //ADC

        //DAC

        //DMA

        //UART
    serial_t obj = {
        .handle = USART1,
        .rx_callback = recievedFn,
        .tx_callback = transmittedFn,
        .pin_tx  = NC,
        .pin_rx  = NC,
        .pin_rts = NC,
        .pin_cts = NC,
    };
    uart_init(&obj, 11520, 0x10, NULL, NULL, NULL, NULL, NULL);
//=========================================//

}

void recievedFn(serial_t* obj) {
    // do something confirming byte RECIEVED comms
}
int transmittedFn(serial_t* obj) {
    // do something confirming byte TRANSMIT comms
    return 0;
}
