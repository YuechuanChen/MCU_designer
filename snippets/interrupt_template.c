/*
 * Interrupt template
 * Shared variables modified in ISR must be volatile or otherwise protected.
 */

#include <stdint.h>
#include <stdbool.h>

static volatile bool tick_flag;
static volatile uint32_t system_ms;

void systick_isr(void)
{
    system_ms++;
    tick_flag = true;
}

bool tick_take(void)
{
    if (!tick_flag) {
        return false;
    }
    tick_flag = false;
    return true;
}

uint32_t millis_get(void)
{
    return system_ms;
}
