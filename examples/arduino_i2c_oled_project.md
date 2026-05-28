# Example: Arduino I2C OLED Project

## Scenario

Arduino reads data and displays it on an I2C OLED.

## Default Assumptions

- Board: Arduino Uno/Nano
- Display: SSD1306 128x64 I2C OLED
- Address: not assumed; scan first

## Workflow

1. Confirm OLED voltage tolerance.
2. Wire SDA/SCL to board-specific pins.
3. Run I2C scanner.
4. Initialize correct display controller and resolution.
5. Print test text before integrating sensor data.

## Double-Check Highlights

- Electrical: many OLED modules accept 5 V power but I2C level behavior must still be checked.
- Logic: SSD1306 and SH1106 libraries are not always interchangeable.
