
#include "stdint.h"
#include "clock.h"
#include "agpio.h"
#include "led.h"
#include "servo.h"


int main()
{
    // Инициализация стенда
    Clock_Init();
    GPIO_Init();
    LED_Init();
    Servo_Init();

    uint16_t t, n = 0;

    while (1)
    {
        // Считывание сигнала с GPIO
        t = read_GPIO();

        // Переключение светодиодов сдвигом
        if (n % 5 == 0)
            showLED(1);
        else if (n % 5 == 1)
            showLED(2);
        else if (n % 5 == 2)
            showLED(4);
        else if (n % 5 == 3)
            showLED(8);
        else
            showLED(16);

        // Ожидание тактов и вывод числа
        for (uint16_t i = 0; i < 100; i++)
        {
            if (t == 0)
            {
                // Установка угла сервопривода
                setAngle((n * 60) % 181);
                // Вывод числа на дисплей
                int s = n % 10 + n % 10 * 10 + n % 10 * 100 + n % 10 * 1000;
                showNumber(s);
            }
            else
            {
                // Установка угла сервопривода
                setAngle(t);
                // Вывод числа на дисплей
                showNumber(t);
            }
        }

        n++;
    }
}
