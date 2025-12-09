#include <stdint.h>
#include "stm32g4xx.h"

#define GPIOAEN     (1U<<0)
#define UART1EN     (1U<<14)

#define CR1_RE      (1U<<2)
#define CR1_TE      (1U<<3)
#define CR1_UE      (1U<<0)

#define SYS_FREQ     16000000
#define APB2_CLK     SYS_FREQ
#define UART_BAUDRATE    115200

static void uart_set_baudrate(USART_TypeDef *USARTx, uint32_t periphClk, uint32_t baud);
static uint16_t compute_uart_bd(uint32_t periphClk, uint32_t baud);

void uart1_rxtx_init(void);
void uart1_write(int ch);
char uart1_read(void);

int main(void)
{
    uart1_rxtx_init();   // enable both TX and RX

    char c;
    while (1)
    {
        c = uart1_read();   // wait until a char is received
        uart1_write(c+1);     // echo it back
    }
}

void uart1_rxtx_init(void)
{
    // Enable clock access to GPIOA
    RCC->AHB2ENR |= GPIOAEN;

    // Set PA9 (TX) to AF mode
    GPIOA->MODER &= ~(1U<<18);
    GPIOA->MODER |=  (1U<<19);

    // PA9 AF7
    GPIOA->AFR[1] |= (1U<<4) | (1U<<5) | (1U<<6);
    GPIOA->AFR[1] &= ~(1U<<7);

    // Set PA10 (RX) to AF mode
    GPIOA->MODER &= ~(1U<<20);
    GPIOA->MODER |=  (1U<<21);

    // PA10 AF7
    GPIOA->AFR[1] |= (1U<<8) | (1U<<9) | (1U<<10);
    GPIOA->AFR[1] &= ~(1U<<11);

    // Enable clock access to USART1
    RCC->APB2ENR |= UART1EN;

    // Configure baudrate
    uart_set_baudrate(USART1, APB2_CLK, UART_BAUDRATE);

    // Enable TX and RX
    USART1->CR1 |= (CR1_TE | CR1_RE);

    // Enable USART module
    USART1->CR1 |= CR1_UE;
}

char uart1_read(void)
{
    // Wait until RXNE flag is set
    while (!(USART1->ISR & (1U << 5)));   // RXNE = bit 5
    return (char)(USART1->RDR & 0xFF);    // Read data
}

void uart1_write(int ch)
{
    // Wait until TXE flag is set
    while (!(USART1->ISR & (1U << 7)));   // TXE = bit 7
    USART1->TDR = (ch & 0xFF);

    // Wait until TC flag is set
    while (!(USART1->ISR & (1U << 6)));   // TC = bit 6
}

static void uart_set_baudrate(USART_TypeDef *USARTx, uint32_t periphClk, uint32_t baud)
{
    USARTx->BRR = compute_uart_bd(periphClk, baud);
}

static uint16_t compute_uart_bd(uint32_t periphClk, uint32_t baud)
{
    return (periphClk + (baud / 2U)) / baud;
}
