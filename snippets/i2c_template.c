/*
 * I2C template
 * Confirm pull-ups, device address, and 7-bit vs 8-bit address format.
 */

#include <stdint.h>
#include <stdbool.h>

void i2c_init(uint32_t bus_hz)
{
    (void)bus_hz;
    /* TODO: enable I2C clock, configure SDA/SCL open-drain pins */
}

bool i2c_mem_read(uint8_t dev_addr_7bit, uint8_t reg, uint8_t *buf, uint16_t len)
{
    (void)dev_addr_7bit;
    (void)reg;
    (void)buf;
    (void)len;
    /* TODO: implement with target SDK */
    return false;
}

bool i2c_mem_write(uint8_t dev_addr_7bit, uint8_t reg, const uint8_t *buf, uint16_t len)
{
    (void)dev_addr_7bit;
    (void)reg;
    (void)buf;
    (void)len;
    /* TODO: implement with target SDK */
    return false;
}
