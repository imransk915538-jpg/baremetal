#include <stdint.h>

#define RCC_AHB2ENR   (*(volatile uint32_t*)0x4002104C)
#define GPIOA_MODER   (*(volatile uint32_t*)0x48000000)
#define GPIOA_ODR     (*(volatile uint32_t*)0x48000014)

void delay(void) {
    for (volatile int i = 0; i < 100000; i++);
}

int main(void) {
    RCC_AHB2ENR |= (1 << 0);       // Enable GPIOA clock
    GPIOA_MODER &= ~(3 << (5 * 2)); // Clear mode for PA5
    GPIOA_MODER |=  (1 << (5 * 2)); // Set PA5 as output

    while (1) {
        GPIOA_ODR ^= (1 << 5); // Toggle PA5 (LED on Nucleo board)
        delay();
    }
}

