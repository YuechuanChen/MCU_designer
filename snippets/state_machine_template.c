/*
 * Cooperative state-machine template.
 */

#include <stdint.h>

typedef enum {
    APP_STATE_INIT = 0,
    APP_STATE_IDLE,
    APP_STATE_SAMPLE,
    APP_STATE_PROCESS,
    APP_STATE_OUTPUT,
    APP_STATE_ERROR
} app_state_t;

static app_state_t app_state = APP_STATE_INIT;

void app_step(uint32_t now_ms)
{
    static uint32_t last_ms;

    switch (app_state) {
    case APP_STATE_INIT:
        app_state = APP_STATE_IDLE;
        break;

    case APP_STATE_IDLE:
        if ((now_ms - last_ms) >= 1000u) {
            last_ms = now_ms;
            app_state = APP_STATE_SAMPLE;
        }
        break;

    case APP_STATE_SAMPLE:
        /* TODO: acquire sensor data */
        app_state = APP_STATE_PROCESS;
        break;

    case APP_STATE_PROCESS:
        /* TODO: validate and convert data */
        app_state = APP_STATE_OUTPUT;
        break;

    case APP_STATE_OUTPUT:
        /* TODO: display, upload, or control output */
        app_state = APP_STATE_IDLE;
        break;

    case APP_STATE_ERROR:
    default:
        /* TODO: safe output state and recovery */
        app_state = APP_STATE_IDLE;
        break;
    }
}
