/*
 * ADC filter template
 * Check that analog input never exceeds ADC reference voltage.
 */

#include <stdint.h>

#define ADC_FILTER_SHIFT 3u

static uint32_t adc_filtered;

void adc_init(void)
{
    /* TODO: configure ADC pin analog mode, sample time, channel, reference */
}

uint16_t adc_read_raw(void)
{
    /* TODO: trigger conversion and return raw value */
    return 0u;
}

uint16_t adc_filter_update(uint16_t sample)
{
    adc_filtered = adc_filtered - (adc_filtered >> ADC_FILTER_SHIFT) + sample;
    return (uint16_t)(adc_filtered >> ADC_FILTER_SHIFT);
}

uint32_t adc_to_mv(uint16_t raw, uint32_t vref_mv, uint16_t adc_max)
{
    return ((uint32_t)raw * vref_mv) / adc_max;
}
