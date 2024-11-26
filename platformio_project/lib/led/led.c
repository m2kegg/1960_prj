
#include "mik32_hal.h"
#include "led.h"


void LED_Init()
{
    __HAL_PCC_GPIO_0_CLK_ENABLE();
    __HAL_PCC_GPIO_1_CLK_ENABLE();
    __HAL_PCC_GPIO_2_CLK_ENABLE();

    GPIO_InitTypeDef GPIO_InitStruct = {0};

    GPIO_InitStruct.Mode = HAL_GPIO_MODE_GPIO_OUTPUT;
    GPIO_InitStruct.Pull = HAL_GPIO_PULL_NONE;
    GPIO_InitStruct.Pin  = GPIO_PIN_0  | GPIO_PIN_8  | GPIO_PIN_9  | GPIO_PIN_10 |
                           GPIO_PIN_14;

    HAL_GPIO_Init(GPIO_0, &GPIO_InitStruct);

    GPIO_InitStruct.Pin  = GPIO_PIN_0  | GPIO_PIN_1  | GPIO_PIN_2  | GPIO_PIN_3  |
                           GPIO_PIN_4  | GPIO_PIN_5  | GPIO_PIN_6  | GPIO_PIN_7  |
                           GPIO_PIN_8  | GPIO_PIN_9  | GPIO_PIN_10 | GPIO_PIN_11 |
                           GPIO_PIN_14;

    HAL_GPIO_Init(GPIO_1, &GPIO_InitStruct);

    GPIO_InitStruct.Pin  = GPIO_PIN_0  | GPIO_PIN_1  | GPIO_PIN_2  | GPIO_PIN_3  |
                           GPIO_PIN_4  | GPIO_PIN_5  | GPIO_PIN_6  | GPIO_PIN_7;

    HAL_GPIO_Init(GPIO_2, &GPIO_InitStruct);
}


void showLED(uint8_t x)
{
    HAL_GPIO_WritePin(GPIO_1, LED_0, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, LED_1, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, LED_2, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, LED_3, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_2, LED_4, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_2, LED_5, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, LED_6, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, LED_7, GPIO_PIN_LOW);

    if (x & 0x01)
        HAL_GPIO_WritePin(GPIO_1, LED_0, GPIO_PIN_HIGH);
    if (x & 0x02)
        HAL_GPIO_WritePin(GPIO_1, LED_1, GPIO_PIN_HIGH);
    if (x & 0x04)
        HAL_GPIO_WritePin(GPIO_1, LED_2, GPIO_PIN_HIGH);
    if (x & 0x08)
        HAL_GPIO_WritePin(GPIO_1, LED_3, GPIO_PIN_HIGH);
    if (x & 0x10)
        HAL_GPIO_WritePin(GPIO_2, LED_4, GPIO_PIN_HIGH);
    if (x & 0x20)
        HAL_GPIO_WritePin(GPIO_2, LED_5, GPIO_PIN_HIGH);
    if (x & 0x40)
        HAL_GPIO_WritePin(GPIO_1, LED_6, GPIO_PIN_HIGH);
    if (x & 0x80)
        HAL_GPIO_WritePin(GPIO_1, LED_7, GPIO_PIN_HIGH);
}


void showRGB(uint8_t x)
{
    HAL_GPIO_WritePin(GPIO_2, RGB_0_R, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_2, RGB_0_G, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_2, RGB_0_B, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_2, RGB_1_R, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_2, RGB_1_G, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_2, RGB_1_B, GPIO_PIN_LOW);

    if (x & 0x01)
        HAL_GPIO_WritePin(GPIO_2, RGB_0_R, GPIO_PIN_HIGH);
    if (x & 0x02)
        HAL_GPIO_WritePin(GPIO_2, RGB_0_G, GPIO_PIN_HIGH);
    if (x & 0x04)
        HAL_GPIO_WritePin(GPIO_2, RGB_0_B, GPIO_PIN_HIGH);
    if (x & 0x08)
        HAL_GPIO_WritePin(GPIO_2, RGB_1_R, GPIO_PIN_HIGH);
    if (x & 0x10)
        HAL_GPIO_WritePin(GPIO_2, RGB_1_G, GPIO_PIN_HIGH);
    if (x & 0x20)
        HAL_GPIO_WritePin(GPIO_2, RGB_1_B, GPIO_PIN_HIGH);
}


// Очистка
void clearLEDs()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_P, GPIO_PIN_LOW);
}


// Вывод 0
void zero()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_LOW);
}


// Вывод 1
void one()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_LOW);
}


// Вывод 2
void two()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_HIGH);
}


// Вывод 3
void three()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_HIGH);
}


// Вывод 4
void four()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_HIGH);
}


// Вывод 5
void five()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_HIGH);
}


// Вывод 6
void six()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_HIGH);
}


// Вывод 7
void seven()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_LOW);
}


// Вывод 8
void eight()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_HIGH);
}


// Вывод 9
void nine()
{
    HAL_GPIO_WritePin(GPIO_1, IND_A, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_B, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_C, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_E, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, IND_F, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_G, GPIO_PIN_HIGH);
}


// Включение разряда
void pickDigit(uint16_t x)
{
    HAL_GPIO_WritePin(GPIO_0, IND_D1, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_D2, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, IND_D3, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_0, IND_D4, GPIO_PIN_HIGH);

    switch(x) {
        case 0:
            HAL_GPIO_WritePin(GPIO_0, IND_D1, GPIO_PIN_LOW);
            break;
        case 1:
            HAL_GPIO_WritePin(GPIO_1, IND_D2, GPIO_PIN_LOW);
            break;
        case 2:
            HAL_GPIO_WritePin(GPIO_1, IND_D3, GPIO_PIN_LOW);
            break;
        default:
            HAL_GPIO_WritePin(GPIO_0, IND_D4, GPIO_PIN_LOW);
            break;
    }
}


// Вывод цифры
void pickNumber(uint16_t x) {
    switch(x) {
        default:
            zero();
            break;
        case 1:
            one();
            break;
        case 2:
            two();
            break;
        case 3:
            three();
            break;
        case 4:
            four();
            break;
        case 5:
            five();
            break;
        case 6:
            six();
            break;
        case 7:
            seven();
            break;
        case 8:
            eight();
            break;
        case 9:
            nine();
            break;
    }
}


// Вывести число
void showNumber(uint16_t n)
{
    // Разряд тысяч
    clearLEDs();
    pickDigit(3);
    pickNumber(n / 1000 % 10);
    HAL_DelayMs(5);

    // Разряд сотен
    clearLEDs();
    pickDigit(2);
    pickNumber(n / 100 % 10);
    HAL_DelayMs(5);

    // Разряд десятков
    clearLEDs();
    pickDigit(1);
    pickNumber(n / 10 % 10);
    HAL_DelayMs(5);

    // Разряд единиц
    clearLEDs();
    pickDigit(0);
    pickNumber(n % 10);
    HAL_DelayMs(5);
}
