/*
 * Debug log template
 * Replace debug_uart_write with the target UART implementation.
 */

#include <stdarg.h>
#include <stdio.h>
#include <stdint.h>

#ifndef DEBUG_LOG_ENABLE
#define DEBUG_LOG_ENABLE 1
#endif

static void debug_uart_write(const char *s)
{
    (void)s;
    /* TODO: send string through debug UART */
}

void debug_log(const char *fmt, ...)
{
#if DEBUG_LOG_ENABLE
    char buf[128];
    va_list ap;
    va_start(ap, fmt);
    (void)vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    debug_uart_write(buf);
#else
    (void)fmt;
#endif
}
