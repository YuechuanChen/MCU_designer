# Example: STC8051 Timer Key LED Project

## Scenario

51/STC MCU uses a key to control LED and buzzer.

## Default Assumptions

- Toolchain: Keil C51
- Clock: 11.0592 MHz or user-specified
- Key: active-low with pull-up
- LED: current-limited
- Buzzer: active buzzer unless confirmed otherwise

## Workflow

1. Confirm exact STC model and oscillator.
2. Configure timer tick for 1 ms or 10 ms.
3. Implement key debounce state machine.
4. Toggle LED state on key press event.
5. Drive buzzer through transistor if current exceeds GPIO limit.

## Double-Check Highlights

- Electrical: do not directly drive high-current buzzer from GPIO.
- Logic: debounce must detect edge, not repeated level while held.
