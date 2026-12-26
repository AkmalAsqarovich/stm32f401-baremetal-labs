//15-dekabr 2026-yil Abduraimov Akmal

#include "board.h"
#include <stdint.h>

void delay(volatile uint32_t count){
  while(count>0){
    --count;
  }
}

void LED_INIT(){
  RCC_AHB1ENR |= GPIOC_CLK_EN;
  GPIOC_MODER |= C13_EN;
}

void LED_ON(){
    GPIOC_ODR &=  ~(1U<< 13);
}
void LED_OFF(){
        GPIOC_ODR |= 1U << 13;
}

void LED_FLIP(volatile uint32_t time){
	LED_ON();
	delay(time*(1000000U));
	LED_OFF();
	delay(time*(1000000U));
}




//------------
void BUTTON_INIT(){
        RCC_AHB1ENR |= GPIOA_CLK_EN;
        GPIOA_MODER &= ~(3U << 0);
        GPIOA_PUPDR |= PA0_PULL_UP;
}

int main(void){
    LED_INIT();
    BUTTON_INIT();

    uint32_t K[]={1u,2u,3u,1u,2u,3u};
    while(1){
    	if(GPIOA_IDR & PA0_PIN){
    		for(uint32_t x=0; x < 6 ;x++){
    			LED_FLIP(*(K+x));
    	    }
    	    }
    	 else{
    		 LED_FLIP(1u);
    	    }
    }
}
