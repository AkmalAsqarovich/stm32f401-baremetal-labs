#ifndef BOARD_H
#define BOARD_H

#include <stdint.h>

#define RCC         *((volatile uint32_t *)0x40023830U)
#define GPIOC_MODER *((volatile uint32_t *)0x40020800U)
#define GPIOC_ODR   *((volatile uint32_t *)0x40020814U)


#define GPIOC_CLK_EN (1U << 2)
#define C13_EN       (1U << 26)
#define LED          (1U << 13)


#endif