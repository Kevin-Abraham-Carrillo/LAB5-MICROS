/*
 * PWM2.h
 *
 * Created: 13/04/2026 17:29:26
 *  Author: Kevin Carrillo
 */ 


#ifndef PWM2_H_
#define PWM2_H_

#include <avr/io.h>

// Modos PWM
#define FAST_PWM     0
#define PHASE_PWM    1

// Inversión
#define NO_INVERTIDO 0
#define INVERTIDO    1

void initPWM1B(uint8_t invert, uint8_t modo);
void updateDutyCycle1B(uint16_t duty);

#endif /* PWM2_H_ */