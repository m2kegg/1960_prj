
#include "stdint.h"
#include "mik32_hal_gpio.h"
#include "gpio.h"


void GPIO_Init()
{
    __HAL_PCC_GPIO_2_CLK_ENABLE();

    GPIO_InitTypeDef GPIO_InitStruct = {0};

    GPIO_InitStruct.Mode = HAL_GPIO_MODE_GPIO_INPUT;
    GPIO_InitStruct.Pull = HAL_GPIO_PULL_NONE;
    GPIO_InitStruct.Pin  = GPIO_PIN_0  | GPIO_PIN_1  | GPIO_PIN_2  | GPIO_PIN_3  |
                           GPIO_PIN_4  | GPIO_PIN_5  | GPIO_PIN_6  | GPIO_PIN_7;

    HAL_GPIO_Init(GPIO_2, &GPIO_InitStruct);
}


uint8_t read_GPIO()
{
    // Считывание пинов по очереди
    uint8_t buf, cum = 0;
    buf = HAL_GPIO_ReadPin(GPIO_2, GPIO_PIN_3);
    cum |= buf;
    buf = HAL_GPIO_ReadPin(GPIO_2, GPIO_PIN_4);
    cum |= buf << 1;
    buf = HAL_GPIO_ReadPin(GPIO_2, GPIO_PIN_5);
    cum |= buf << 2;
    buf = HAL_GPIO_ReadPin(GPIO_2, GPIO_PIN_0);
    cum |= buf << 3;
    buf = HAL_GPIO_ReadPin(GPIO_2, GPIO_PIN_2);
    cum |= buf << 4;
    return cum;
}
