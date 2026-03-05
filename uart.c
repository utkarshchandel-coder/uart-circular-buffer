#include "uart.h"
#include "circular_buffer.h"
#include <stdio.h>

static circular_buffer uart_rx_buffer;

void uart_init(void)
{
    cbuffer_initialize(&uart_rx_buffer);
}

void uart_receive_byte(uint8_t data)
{
    if(!cbuffer_is_full(&uart_rx_buffer))
    {
        cbuffer_put(&uart_rx_buffer, data);
    }
}

uint8_t uart_read_byte(void)
{
    if(!cbuffer_is_empty(&uart_rx_buffer))
    {
        return cbuffer_get(&uart_rx_buffer);
    }
    return 0;
}

