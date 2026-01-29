#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main() {
 gpio_set_direction(2,GPIO_MODE_OUTPUT);
 gpio_set_level(2,0);
  printf("leticia!\n");
  while (true) {  
   gpio_set_level(2,1);
   gpio_set_level(2,0);
    printf("17 yers\n");
    vTaskDelay(2000 / portTICK_PERIOD_MS);
     printf("Carapicuiba\n");
     gpio_set_level(2,1);
      vTaskDelay(400 / portTICK_PERIOD_MS);
     
  }
}
