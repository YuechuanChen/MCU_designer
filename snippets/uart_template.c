/*
 * UART template with ring-buffer style receive placeholder.
 */

#include <stdint.h>
#include <stdbool.h>

#define UART_RX_BUF_SIZE 128u

static volatile uint8_t uart_rx_buf[UART_RX_BUF_SIZE];
static volatile uint16_t uart_rx_head;
static volatile uint16_t uart_rx_tail;

void uart_init(uint32_t baud)
{
    (void)baud;
    /* TODO: enable clock, configure TX/RX pins, set baud, enable RX interrupt/DMA */
}

void uart_write(const uint8_t *data, uint16_t len)
{
    (void)data;
    (void)len;
    /* TODO: blocking, interrupt, or DMA transmit */
}

bool uart_read_byte(uint8_t *out)
{
    if (uart_rx_head == uart_rx_tail) {
        return false;
    }

    *out = uart_rx_buf[uart_rx_tail];
    uart_rx_tail = (uint16_t)((uart_rx_tail + 1u) % UART_RX_BUF_SIZE);
    return true;
}

void uart_rx_isr_byte(uint8_t byte)
{
    uint16_t next = (uint16_t)((uart_rx_head + 1u) % UART_RX_BUF_SIZE);
    if (next != uart_rx_tail) {
        uart_rx_buf[uart_rx_head] = byte;
        uart_rx_head = next;
    }
}
