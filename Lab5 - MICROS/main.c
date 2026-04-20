/*
 * Lab5 - MICROS.c
 *
 * Created: 13/04/2026 16:44:44
 * Author : Kevin Carrillo
 */
#define F_CPU 16000000
#include <avr/io.h>
#include <util/delay.h>
#include "ADC/ADC.h"
#include "PWM1/PWM1.h"
#include "PWM2/PWM2.h"
#include "PWM-Led/PWM-Led.h"

int main(void)
{
    uint16_t adcValue1   = 0;
    uint16_t adcValue2   = 0;
    uint16_t adcValue3   = 0;
    uint16_t servoPulse1 = 0;
    uint16_t servoPulse2 = 0;

    // Inicializar ADC
    initADC(AVCC, RIGHT_ADJUST, 7);

    // Inicializar PWM1 canal A — Servo 1 en D9
    initPWM1A(NO_INVERTIDO, FAST_PWM);

    // Inicializar PWM1 canal B — Servo 2 en D10
    initPWM1B(NO_INVERTIDO, FAST_PWM);

    // Inicializar PWM manual — LED en D3
    initPWM_Led();

    while(1)
    {
        // Leer potenciómetro 1 — canal A7
        adcValue1 = readADC(7);
        // Mapeo Servo 1
        servoPulse1 = 300 + ((uint32_t)adcValue1 * 5800) / 1023;
        // Actualizar Servo 1
        updateDutyCycle1A(servoPulse1);

        // Leer potenciómetro 2 — canal A6
        adcValue2 = readADC(6);
        // Mapeo Servo 2
        servoPulse2 = 300 + ((uint32_t)adcValue2 * 5800) / 1023;
        // Actualizar Servo 2
        updateDutyCycle1B(servoPulse2);

        // Leer potenciómetro 3 — canal A5
        adcValue3 = readADC(5);
        // Mapeo ADC (0-1023) a duty cycle (0-255)
        updateDuty_Led((uint8_t)(adcValue3 >> 2));

        _delay_ms(10);
    }
}