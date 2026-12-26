//23-24-dekabr 2026-yil Abduraimov Akmal
// gemini task

#include "board.h"
#include <stdint.h>

uint32_t check(uint32_t rg, int n){
    rg&=1u<<n;
    rg=rg>>n;
    return rg;
}

void delay(volatile uint32_t count){
  while(count>0){
    --count;
  }
}

void LED_INIT(){
  ///c
  RCC_AHB1ENR |= GPIOC_CLK_EN;
  GPIOC_MODER |= GPIOC13_MOD;
  ///b
  RCC_AHB1ENR |= GPIOB_CLK_EN;
  GPIOB_MODER |= GPIOB12_MOD;
}

void LEDB_INIT(uint32_t start, uint32_t finish){
    RCC_AHB1ENR |= GPIOB_CLK_EN;
    for(start; start <= finish; start++){
        GPIOB_MODER |= 1u << (start*2);
    }

}

void LEDB_OFF(int pin){
    GPIOB_ODR &=  ~(1U << pin);
}
void LEDB_ON(int pin){
        GPIOB_ODR |= 1u << pin;
}

void LEDC_OFF(volatile uint32_t pin){
    GPIOC_ODR &=  ~(1U<< pin);
}
void LEDC_ON(volatile uint32_t pin){
        GPIOC_ODR |= 1U << pin;
}


void LEDB_FLIP(volatile uint32_t time, volatile int pin){
	LEDB_ON(pin);
	delay(time*(1000000U));
	LEDB_OFF(pin);
	delay(time*(1000000U));
}

int main(void){
    LEDB_INIT(12,15);
    //BUTTON_INIT();
    uint32_t n=0;
    while(1){
      delay(1U*(1000000U));
      for(int i=0; i<4; i++){
        if(check(n,3-i)){
          LEDB_ON(i+12);
        }
        else{
          LEDB_OFF(i+12);
        }
      }
      delay(1U*(1000000U));
      n++;
      if(n>15) n=0;
    }
}
