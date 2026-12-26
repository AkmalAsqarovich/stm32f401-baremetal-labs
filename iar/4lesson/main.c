#include "board.h"

void LED_INIT(){
  RCC |= GPIOC_CLK_EN;
  GPIOC_MODER |= C13_EN;
}

void led(){
    GPIOC_ODR ^= LED;
}

void delay(volatile uint32_t count){
  while(count>0){
    --count;
  }
}


int main(void){
    LED_INIT();
    
    while(1){
        led();
        delay(1000000U);
    }
}