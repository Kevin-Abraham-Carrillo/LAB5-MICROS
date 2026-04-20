/*
 * PWM1.h
 *
 * Created: 13/04/2026 16:47:25
 *  Author: Kevin Carrillo
 */ 


#ifndef PWM1_H_
#define PWM1_H_

#include <avr/io.h>

// Modos PWM
#define FAST_PWM     0
#define PHASE_PWM    1

// Inversión
#define NO_INVERTIDO 0
#define INVERTIDO    1

void initPWM1A(uint8_t invert, uint8_t modo);
void updateDutyCycle1A(uint16_t duty);

#endif /* PWM1_H_ */