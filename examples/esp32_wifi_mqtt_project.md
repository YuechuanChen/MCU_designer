# Example: ESP32 WiFi MQTT Project

## Scenario

ESP32 reads temperature and humidity and uploads JSON data to an MQTT broker.

## Default Assumptions

- MCU: ESP32-WROOM
- Framework: ESP-IDF
- Sensor: DHT11 or SHT3x, exact model must be confirmed
- MQTT: TCP broker with username/password

## Workflow

1. Confirm sensor model, voltage, protocol, and pins.
2. Bring up UART log.
3. Connect WiFi with reconnect handling.
4. Connect MQTT with reconnect handling.
5. Read sensor on schedule.
6. Publish JSON payload.
7. Add error counters and last-success timestamp.

## Double-Check Highlights

- Electrical: confirm sensor logic level and pull-up resistor.
- Logic: handle WiFi disconnect, MQTT disconnect, sensor timeout, and publish failure.

## Example Payload

```json
{"temperature":25.1,"humidity":61.2,"status":"ok"}
```
