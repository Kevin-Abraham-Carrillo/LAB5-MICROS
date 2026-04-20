/*
 * ADC.h
 *
 * Created: 13/04/2026 16:46:38
 *  Author: Kevin Carrillo
 */ 

#include <avr/io.h>

#ifndef ADC_H_        
#define ADC_H_

// Referencias de voltaje
#define AREF        0
#define AVCC        1
#define INTERNAL    3

// Alineación del resultado
#define RIGHT_ADJUST 0
#define LEFT_ADJUST  1

void initADC(uint8_t ref, uint8_t adjust, uint8_t prescaler);
uint16_t readADC(uint8_t channel);

#endif /* ADC_H_ */