# Example: STM32 UART Sensor Project

## Scenario

STM32 reads a UART sensor periodically and prints parsed data to debug UART.

## Default Assumptions

- MCU: STM32F103C8T6
- Library: STM32 HAL
- Sensor UART: USART2, 9600 8N1
- Debug UART: USART1, 115200 8N1

## Workflow

1. Confirm sensor voltage and UART level.
2. Confirm TX/RX crossover and common ground.
3. Allocate USART2 for sensor and USART1 for logs.
4. Use interrupt or DMA receive ring buffer.
5. Parse complete frames with timeout.
6. Print parsed values through debug log.

## Double-Check Highlights

- Electrical: 5 V sensor TX must not directly enter 3.3 V STM32 RX unless tolerant or shifted.
- Logic: UART baud rate, frame length, checksum, and timeout must match sensor datasheet.

## Suggested Files

```text
config.h
bsp_uart.c/.h
driver_sensor_uart.c/.h
app_sensor_task.c/.h
debug_log.c/.h
main.c
```
