/*
 * functions.h
 *
 *  Created on: Dec 22, 2026
 *      Author: Akmal
 */

#ifndef FUNCTIONS_H_
#define FUNCTIONS_H_

#include <stdint.h>

void delay(volatile uint32_t count);

void LED_INIT();

void LED_ON();

void LED_OFF();

void LED_FLIP(volatile uint32_t time);

void BUTTON_INIT();

#endif /* FUNCTIONS_H_ */
