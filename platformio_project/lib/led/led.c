
#include "stdint.h"
#include "mik32_hal_gpio.h"
#include "mik32_hal.h"
#include "led.h"


// Пины для вывода
const HAL_PinsTypeDef LED_0 = GPIO_PIN_15;
const HAL_PinsTypeDef LED_1 = GPIO_PIN_9;
const HAL_PinsTypeDef LED_2 = GPIO_PIN_8;
const HAL_PinsTypeDef LED_3 = GPIO_PIN_11;
const HAL_PinsTypeDef a  = GPIO_PIN_13;
const HAL_PinsTypeDef b  = GPIO_PIN_4;
const HAL_PinsTypeDef c  = GPIO_PIN_7;
const HAL_PinsTypeDef d  = GPIO_PIN_6;
const HAL_PinsTypeDef e  = GPIO_PIN_3;
const HAL_PinsTypeDef f  = GPIO_PIN_12;
const HAL_PinsTypeDef g  = GPIO_PIN_10;
const HAL_PinsTypeDef p  = GPIO_PIN_14;
const HAL_PinsTypeDef d1 = GPIO_PIN_5;
const HAL_PinsTypeDef d2 = GPIO_PIN_1;
const HAL_PinsTypeDef d3 = GPIO_PIN_0;
const HAL_PinsTypeDef d4 = GPIO_PIN_2;


void LED_Init()
{
    __HAL_PCC_GPIO_1_CLK_ENABLE();

    GPIO_InitTypeDef GPIO_InitStruct = {0};

    GPIO_InitStruct.Mode = HAL_GPIO_MODE_GPIO_OUTPUT;
    GPIO_InitStruct.Pull = HAL_GPIO_PULL_NONE;
    GPIO_InitStruct.Pin  = GPIO_PIN_0  | GPIO_PIN_1  | GPIO_PIN_2  | GPIO_PIN_3  |
                           GPIO_PIN_4  | GPIO_PIN_5  | GPIO_PIN_6  | GPIO_PIN_7  |
                           GPIO_PIN_8  | GPIO_PIN_9  | GPIO_PIN_10 | GPIO_PIN_11 |
                           GPIO_PIN_12 | GPIO_PIN_13 | GPIO_PIN_14 | GPIO_PIN_15;

    HAL_GPIO_Init(GPIO_1, &GPIO_InitStruct);
}


void showLED(uint16_t x)
{
    HAL_GPIO_WritePin(GPIO_1, LED_0, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, LED_1, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, LED_2, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, LED_3, GPIO_PIN_LOW);

    if (x & 1)
        HAL_GPIO_WritePin(GPIO_1, LED_0, GPIO_PIN_HIGH);
    if (x & 2)
        HAL_GPIO_WritePin(GPIO_1, LED_1, GPIO_PIN_HIGH);
    if (x & 4)
        HAL_GPIO_WritePin(GPIO_1, LED_2, GPIO_PIN_HIGH);
    if (x & 8)
        HAL_GPIO_WritePin(GPIO_1, LED_3, GPIO_PIN_HIGH);
}

// Очистка
void clearLEDs()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, p, GPIO_PIN_LOW);
}


// Вывод 0
void zero()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_LOW);
}


// Вывод 1
void one()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_LOW);
}


// Вывод 2
void two()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_HIGH);
}


// Вывод 3
void three()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_HIGH);
}


// Вывод 4
void four()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_HIGH);
}


// Вывод 5
void five()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_HIGH);
}


// Вывод 6
void six()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_HIGH);
}


// Вывод 7
void seven()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_LOW);
}


// Вывод 8
void eight()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_HIGH);
}


// Вывод 9
void nine()
{
    HAL_GPIO_WritePin(GPIO_1, a, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, b, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, c, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, e, GPIO_PIN_LOW);
    HAL_GPIO_WritePin(GPIO_1, f, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, g, GPIO_PIN_HIGH);
}


// Включение разряда
void pickDigit(uint16_t x)
{
    HAL_GPIO_WritePin(GPIO_1, d1, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d2, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d3, GPIO_PIN_HIGH);
    HAL_GPIO_WritePin(GPIO_1, d4, GPIO_PIN_HIGH);

    switch(x) {
        case 0:
            HAL_GPIO_WritePin(GPIO_1, d1, GPIO_PIN_LOW);
            break;
        case 1:
            HAL_GPIO_WritePin(GPIO_1, d2, GPIO_PIN_LOW);
            break;
        case 2:
            HAL_GPIO_WritePin(GPIO_1, d3, GPIO_PIN_LOW);
            break;
        default:
            HAL_GPIO_WritePin(GPIO_1, d4, GPIO_PIN_LOW);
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
