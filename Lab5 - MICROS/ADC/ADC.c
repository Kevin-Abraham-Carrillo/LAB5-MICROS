/*
 * ADC.c
 *
 * Created: 13/04/2026 16:46:51
 *  Author: Kevin Carrillo
 */ 


#include "ADC.h"

void initADC(uint8_t ref, uint8_t adjust, uint8_t prescaler)
{
	// Configurar referencia y alineación
	ADMUX = 0;
	ADMUX |= (ref << REFS0);
	if (adjust) ADMUX |= (1 << ADLAR);

	// Habilitar ADC y configurar prescaler
	ADCSRA = 0;
	ADCSRA |= (1 << ADEN);
	ADCSRA |= (prescaler & 0x07);  // bits ADPS2:0
}

uint16_t readADC(uint8_t channel)
{
	// Seleccionar canal
	ADMUX = (ADMUX & 0xF0) | (channel & 0x0F);

	// Iniciar conversión
	ADCSRA |= (1 << ADSC);

	// Esperar a que termine
	while (ADCSRA & (1 << ADSC));

	return ADC;
}