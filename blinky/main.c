#include<stdio.h>
// RCC and GPIOA base addresses for STM32G4 series

#define RCC_BASE           (0x40021000UL)
#define GPIOA_BASE         (0x48000000UL)

// Register offsets
#define RCC_AHB2ENR_OFFSET (0x4CUL)
#define GPIOA_MODER_OFFSET (0x00UL)
#define GPIOA_ODR_OFFSET   (0x14UL)

// Pointers to registers
#define RCC_AHB2ENR        (*(volatile unsigned int *)(RCC_BASE + RCC_AHB2ENR_OFFSET))
#define GPIOA_MODER        (*(volatile unsigned int *)(GPIOA_BASE + GPIOA_MODER_OFFSET))
#define GPIOA_ODR          (*(volatile unsigned int *)(GPIOA_BASE + GPIOA_ODR_OFFSET))

#define GPIOAEN            (1U << 0)
#define PIN5               (1U << 5)
volatile int a=10;
volatile int b;
volatile int c=0;
const int d=200;
void delay(void)
{
    printf("hello\n");
        for (volatile int i = 0; i < 1000000; i++); 
} // Delay
int main(void)
{
    // Enable clock to GPIOA
    RCC_AHB2ENR |= GPIOAEN;

    // Set PA5 as output
    GPIOA_MODER &= ~(3U << 10);  // Clear mode bits for PA5
    GPIOA_MODER |=  (1U << 10);  // Set mode to 01 (output)

    while (1)
    {
	const int x=15;
        GPIOA_ODR ^= PIN5;       // Toggle PA5
	delay();
//        for (volatile int i = 0; i < 100000; i++) {}  // Delay
    }
}
