//22-dekabr 2026-yil Abduraimov Akmal

#include "board.h"
#include "functions.h"
#include <stdint.h>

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
