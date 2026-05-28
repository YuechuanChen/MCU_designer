/*
 * Timer PWM template
 * Formula:
 * timer_tick_hz = timer_clk_hz / (prescaler + 1)
 * pwm_hz = timer_tick_hz / (period + 1)
 * duty = compare / (period + 1)
 */

#include <stdint.h>

void pwm_init(uint32_t timer_clk_hz, uint32_t pwm_hz)
{
    (void)timer_clk_hz;
    (void)pwm_hz;
    /* TODO: compute prescaler and period, configure timer channel */
}

void pwm_set_duty_permille(uint16_t duty_permille)
{
    if (duty_permille > 1000u) {
        duty_permille = 1000u;
    }
    /* TODO: compare = (period + 1) * duty_permille / 1000 */
}

void servo_set_pulse_us(uint16_t pulse_us)
{
    /* Typical hobby servo: 500-2500 us at 50 Hz, confirm actual servo spec. */
    (void)pulse_us;
    /* TODO: convert pulse width to compare value */
}
