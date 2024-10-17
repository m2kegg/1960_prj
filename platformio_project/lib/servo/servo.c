
#include "stdint.h"
#include "mik32_hal_timer16.h"
#include "servo.h"


const uint16_t T_MIN = 250;
const uint16_t T_MAX = 1080;
const uint16_t T_PER = 20000;
const uint16_t DIV = 180;

static Timer16_HandleTypeDef htimer16;


void Servo_Init()
{
    __HAL_PCC_GPIO_0_CLK_ENABLE();

    htimer16.Instance = TIMER16_1;

    htimer16.Clock.Source = TIMER16_SOURCE_INTERNAL_SYSTEM;
    htimer16.CountMode = TIMER16_COUNTMODE_INTERNAL;
    htimer16.Clock.Prescaler = TIMER16_PRESCALER_64;
    htimer16.ActiveEdge = TIMER16_ACTIVEEDGE_RISING;
    htimer16.Preload = TIMER16_PRELOAD_AFTERWRITE;
    htimer16.Filter.ExternalClock = TIMER16_FILTER_8CLOCK;
    htimer16.Filter.Trigger = TIMER16_FILTER_NONE;
    htimer16.EncoderMode = TIMER16_ENCODER_ENABLE;
    htimer16.Waveform.Enable = TIMER16_WAVEFORM_GENERATION_ENABLE;
    htimer16.Waveform.Polarity = TIMER16_WAVEFORM_POLARITY_INVERTED;

    HAL_Timer16_Init(&htimer16);
}


void setAngle(uint16_t angle)
{
    uint16_t val = T_MIN + (angle % (DIV + 1)) * (T_MAX - T_MIN) / DIV;
    HAL_Timer16_StartPWM(&htimer16, T_PER, val);
}
