#ifndef BOARD_H
#define BOARD_H

#include <stdint.h>
#define RCC_AHB1ENR *((volatile uint32_t *)0x40023830U)
#define GPIOC_MODER *((volatile uint32_t *)0x40020800U)
#define GPIOC_ODR   *((volatile uint32_t *)0x40020814U)

//#define GPIOA_MODER *((volatile uint32_t *)0x40020000U)
//#define GPIOA_PUPDR *((volatile uint32_t *)0x4002000CU)
//#define GPIOA_IDR *((volatile uint32_t *)0x40020010U)


#define GPIOC_CLK_EN (1U << 2)
#define GPIOC13_MOD  (1U << 26)
#define LED          (1U << 13)

//#define GPIOA_CLK_EN (1U << 0)
//#define PA0_PULL_UP (1U << 0)
//#define PA0_PIN (1U << 0)


///------- b12-b15 setup

//#define RCC_AHB1ENR *((volatile uint32_t *)0x40023830U);
#define GPIOB_MODER *((volatile uint32_t *)0x40020400U)
#define GPIOB_ODR *((volatile uint32_t *)  0x40020414U)

#define GPIOB_CLK_EN (1U << 1)
#define GPIOB12_MOD  (1U << 24)
#define GPIOB12_ODR   (1U << 12)


#endif
