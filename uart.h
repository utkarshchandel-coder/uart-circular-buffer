#ifndef UART_H
#define UART_H

#include <stdint.h>

void uart_init(void);
void uart_receive_byte(uint8_t data);
uint8_t uart_read_byte(void);

#endif