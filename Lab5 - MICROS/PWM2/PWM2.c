/*
 * PWM2.c
 *
 * Created: 13/04/2026 17:29:40
 *  Author: Kevin Carrillo
 */ 


#include "PWM2.h"

void initPWM1B(uint8_t invert, uint8_t modo)
{
    // OC1B = PB2 = D10 como salida
    DDRB |= (1 << DDB2);

    // Modo no invertido o invertido
    if (invert)
    {
        TCCR1A |= (1 << COM1B1) | (1 << COM1B0); // INVERTIDO
    }
    else
    {
        TCCR1A |= (1 << COM1B1); // NO INVERTIDO
    }
    // Timer 1 ya configurado en PWM1.c
    // Solo agregamos el canal B
}

void updateDutyCycle1B(uint16_t duty)
{
    OCR1B = duty;
}