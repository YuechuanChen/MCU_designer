/*
 * SPI template
 * Confirm CPOL, CPHA, bit order, max clock, and chip-select polarity.
 */

#include <stdint.h>
#include <stdbool.h>

void spi_init(uint32_t spi_hz)
{
    (void)spi_hz;
    /* TODO: enable SPI clock, configure SCK/MISO/MOSI/CS pins */
}

static void spi_cs_set(bool active)
{
    (void)active;
    /* TODO: drive chip-select pin */
}

bool spi_transfer(const uint8_t *tx, uint8_t *rx, uint16_t len)
{
    spi_cs_set(true);
    (void)tx;
    (void)rx;
    (void)len;
    /* TODO: transmit/receive with target SDK */
    spi_cs_set(false);
    return false;
}
