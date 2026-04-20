/*
 * PWM_Led.c
 *
 * Created: 13/04/2026 17:44:49
 *  Author: Kevin Carrillo
 */ 


#include "PWM-Led.h"

// Variables globales
volatile uint8_t counter = 0;
volatile uint8_t dutyCycle = 0;

void initPWM_Led(void)
{
    // PD3 como salida (D3 en Nano)
    DDRD |= (1 << DDD3);

    // Configurar Timer 2 en modo CTC
    TCCR2A = 0;
    TCCR2B = 0;

    TCCR2A |= (1 << WGM21); // Modo CTC
    TCCR2B |= (1 << CS21);  // Prescaler 8

    // Interrupción cada ~8us con 16MHz/8
    OCR2A = 7;

    // Habilitar interrupción por comparación
    TIMSK2 |= (1 << OCIE2A);

    // Habilitar interrupciones globales
    sei();
}

void updateDuty_Led(uint8_t duty)
{
    dutyCycle = duty;
}

// Interrupción del Timer 2
ISR(TIMER2_COMPA_vect)
{
    counter++;

    if (counter == 0)
    {
        // Inicio del período — pin en ALTO
        PORTD |= (1 << PD3);
    }
    if (counter >= dutyCycle)
    {
        // Llegó al duty cycle — pin en BAJO
        PORTD &= ~(1 << PD3);
    }
}