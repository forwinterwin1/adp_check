#ifndef __HW_UART_H
#define __HW_UART_H

#include "stm32h7xx_hal.h"

void HW_UART_Init(void);
void HW_UART_ProcessEcho(void);
void HW_UART_TEST(void);




extern uint8_t rx1_buf[];

extern uint16_t rx1_index;

extern uint8_t rx1_flag;




#endif




