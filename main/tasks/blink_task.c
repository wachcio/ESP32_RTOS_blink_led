#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "esp_log.h"
#include "mytasks.h"

void blink_task(void *pvParameter)
{
    const int led_pin = (int)pvParameter;
    gpio_reset_pin(led_pin);
    gpio_set_direction(led_pin, GPIO_MODE_OUTPUT);

    ESP_LOGI("blink", "Task started!");

    while (1) {
        gpio_set_level(led_pin, 1);
        ESP_LOGI("blink", "LED on");
        vTaskDelay(1000 / portTICK_PERIOD_MS);
        gpio_set_level(led_pin, 0);
         ESP_LOGI("blink", "LED off");
        vTaskDelay(1000 / portTICK_PERIOD_MS);
    }
}
