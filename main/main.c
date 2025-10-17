#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include "mytasks.h"

void app_main(void)
{
    xTaskCreate(blink_task, "blink_task", 2048, (void*)32, 5, NULL);
}
