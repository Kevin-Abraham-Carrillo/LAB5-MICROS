/*
 * PWM_Led.h
 *
 * Created: 13/04/2026 17:45:04
 *  Author: Kevin Carrillo
 */ 


#ifndef PWM_LED_H_
#define PWM_LED_H_

#include <avr/io.h>
#include <avr/interrupt.h>

void initPWM_Led(void);
void updateDuty_Led(uint8_t duty);

#endif /* PWM_LED_H_ */