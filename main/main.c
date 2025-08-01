#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "esp_system.h"

void app_main(void)
{
    printf("Hello, world!\n");
    vTaskDelay(10000 / portTICK_PERIOD_MS);
    printf("Restarting...\n");
    fflush(stdout);
    esp_restart();
}
