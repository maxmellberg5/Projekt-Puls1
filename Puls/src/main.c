#include <stdio.h>
#include "nuclei_sdk_hal.h"

int main(void) {
    // 1. Slå på klockan/strömmen till Port C (Där pinne 13 sitter)
    rcu_periph_clock_enable(RCU_GPIOA);
    
    // 2. Ställ in Pinne 13 på Port C som en "Output" (så den kan skicka ut ström)
    gpio_init(GPIOA, GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ, GPIO_PIN_11);
    
    // 3. Stäng av lampan från början (Kom ihåg: Lampan är "Active Low", så SET = av)
    gpio_bit_set(GPIOC, GPIO_PIN_11);
    
    // 4. Evighetsloopen
    while(1) {
        // Tänd lampan (RESET = på)
        gpio_bit_reset(GPIOC, GPIO_PIN_11);
        delay_1ms(1000); // Vänta i 1000 millisekunder (1 sekund)
        
        // Släck lampan (SET = av)
        gpio_bit_set(GPIOC, GPIO_PIN_11);
        delay_1ms(1000); // Vänta 1 sekund till
    }
    
    return 0;
}