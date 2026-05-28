# Example: Motor PWM Control Project

## Scenario

MCU controls motor speed with PWM.

## Required Clarifications

- Motor type: DC motor, stepper, servo, BLDC
- Voltage and stall current
- Driver model
- Feedback: none, encoder, Hall sensor, current sensing

## Workflow

1. Select driver according to motor voltage and current.
2. Confirm MCU PWM pin and timer channel.
3. Confirm power supply capacity and common ground.
4. Add flyback or driver-integrated protection.
5. Implement PWM output, direction control, ramping, and fault stop.
6. Test with low duty cycle and current limit first.

## Double-Check Highlights

- Electrical: never connect motor directly to MCU GPIO.
- Logic: use ramping and fault handling to avoid current spikes.
