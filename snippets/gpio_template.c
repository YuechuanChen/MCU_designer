/*
 * GPIO template
 * Adapt pin macros and HAL/register calls to the target MCU and SDK.
 */

#include <stdint.h>
#include <stdbool.h>

#ifndef GPIO_ACTIVE_LOW
#define GPIO_ACTIVE_LOW 0
#endif

void gpio_init(void)
{
    /* TODO: enable GPIO clock */
    /* TODO: configure input/output mode, pull-up/down, speed */
}

void gpio_write_led(bool on)
{
    bool level = GPIO_ACTIVE_LOW ? !on : on;
    (void)level;
    /* TODO: write output pin */
}

bool gpio_read_key_raw(void)
{
    /* TODO: read input pin */
    return false;
}
