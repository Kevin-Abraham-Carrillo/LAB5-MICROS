/*
 * PWM1.c
 *
 * Created: 13/04/2026 16:47:10
 *  Author: Kevin Carrillo
 */ 


#include "PWM1.h"

void initPWM1A(uint8_t invert, uint8_t modo)
{
	// OC1A = PB1 como salida
	DDRB |= (1 << DDB1);

	TCCR1A = 0;
	TCCR1B = 0;

	// Modo no invertido o invertido
	if (invert)
	{
		TCCR1A |= (1 << COM1A1) | (1 << COM1A0); // INVERTIDO
	}
	else
	{
		TCCR1A |= (1 << COM1A1); // NO INVERTIDO
	}

	// Fast PWM con ICR1 como TOP (modo 14)
	TCCR1A |= (1 << WGM11);
	TCCR1B |= (1 << WGM13) | (1 << WGM12);

	// Prescaler 8 ? con 16MHz/8 = 2MHz
	// ICR1 = 39999 ? período = 40000/2MHz = 20ms = 50Hz
	TCCR1B |= (1 << CS11);
	ICR1 = 39999;
}

void updateDutyCycle1A(uint16_t duty)
{
	OCR1A = duty;
}