//22-dekabr 2026-yil Abduraimov Akmal
//25-dekabr ham davom etayabdi
#include "board.h"
#include "functions.h"
#include <stdint.h>

unsigned fact(unsigned n);

int main(void){
    //LED_INIT();
    //BUTTON_INIT();
    unsigned volatile x;
    x = fact(0U);
    x = 2U + 3U*fact(1U);
    x = fact(9U);
}

unsigned fact(unsigned n) {
// 0! = 1
// n! = n*(n-1)!  for n > 0
    unsigned foo[6];
    foo[n] = n;

    if (n == 0U) {
        return 1U;
    }
    else {
        return foo[n] * fact(n - 1U);
    }
}
