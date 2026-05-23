#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

// In ESP-IDF, the physical pin labeled "D2" maps to GPIO number 2
#define BLINK_GPIO GPIO_NUM_2

void app_main(void)
{
    // 1. Reset the pin structure to a default state
    gpio_reset_pin(BLINK_GPIO);
    
    // 2. Configure GPIO 2 as an Output pin so it can source voltage
    gpio_set_direction(BLINK_GPIO, GPIO_MODE_OUTPUT);

    printf("ESP32 D2 Pin Controller initialized successfully!\n");

    while(1) {
        printf("Sending 3.3V out of D2 Pin (LED ON)\n");
        gpio_set_level(BLINK_GPIO, 1);  // 1 = High Voltage (3.3V)
        vTaskDelay(1000 / portTICK_PERIOD_MS); // Wait 1 second

        printf("Sending 0V out of D2 Pin (LED OFF)\n");
        gpio_set_level(BLINK_GPIO, 0);  // 0 = Low Voltage (0V)
        vTaskDelay(1000 / portTICK_PERIOD_MS); // Wait 1 second
    }
}