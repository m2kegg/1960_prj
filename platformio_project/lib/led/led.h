
#include "stdint.h"
#include "mik32_hal_gpio.h"


// Пины для светодиодов
// GPIO_1
#define LED_0 GPIO_PIN_2
#define LED_1 GPIO_PIN_0
#define LED_2 GPIO_PIN_1
#define LED_3 GPIO_PIN_4
#define LED_6 GPIO_PIN_3
#define LED_7 GPIO_PIN_6
// GPIO_2
#define LED_4 GPIO_PIN_6
#define LED_5 GPIO_PIN_7
// Пины для 3-цветных светодиодов
// GPIO_2
#define RGB_0_R GPIO_PIN_1
#define RGB_0_G GPIO_PIN_3
#define RGB_0_B GPIO_PIN_4
#define RGB_1_R GPIO_PIN_5
#define RGB_1_G GPIO_PIN_0
#define RGB_1_B GPIO_PIN_2
// Пины для дисплея
// GPIO_0
#define IND_D1 GPIO_PIN_0
#define IND_E  GPIO_PIN_14
#define IND_D  GPIO_PIN_10
#define IND_G  GPIO_PIN_9
#define IND_D4 GPIO_PIN_8
// GPIO_1
#define IND_B  GPIO_PIN_9
#define IND_D3 GPIO_PIN_8
#define IND_D2 GPIO_PIN_11
#define IND_F  GPIO_PIN_10
#define IND_A  GPIO_PIN_14
#define IND_P  GPIO_PIN_5
#define IND_C  GPIO_PIN_7


void LED_Init();
void showLED(uint8_t x);
void showRGB(uint8_t x);
void clearLEDs();
void zero();
void one();
void two();
void three();
void four();
void five();
void six();
void seven();
void eight();
void nine();
void pickDigit(uint16_t x);
void pickNumber(uint16_t x);
void showNumber(uint16_t n);
