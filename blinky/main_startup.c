#include <stdint.h>

#define SRAM_START 0x20000000U
#define SRAM_SIZE  (128*1024)
#define SRAM_END   (SRAM_START + SRAM_SIZE)
#define STACK_START SRAM_END
int main(void);
void __libc_init_array(void);
extern uint32_t _etext;
extern uint32_t _sdata;
extern uint32_t _edata;
extern uint32_t _ebss;
extern uint32_t _sbss;
extern uint32_t _la_data ;
/* Forward declaration of the default handlers */
void Reset_Handler(void);
void NMI_Handler(void)              __attribute__((weak, alias("Default_Handler")));
void HardFault_Handler(void)        __attribute__((weak, alias("Default_Handler")));
void MemManage_Handler(void)        __attribute__((weak, alias("Default_Handler")));
void BusFault_Handler(void)         __attribute__((weak, alias("Default_Handler")));
void UsageFault_Handler(void)       __attribute__((weak, alias("Default_Handler")));
void SVC_Handler(void)              __attribute__((weak, alias("Default_Handler")));
void DebugMon_Handler(void)         __attribute__((weak, alias("Default_Handler")));
void PendSV_Handler(void)           __attribute__((weak, alias("Default_Handler")));
void SysTick_Handler(void)          __attribute__((weak, alias("Default_Handler")));

/* Peripheral interrupt handlers (all weakly aliased to Default_Handler) */
void WWDG_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void PVD_PVM_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void RTC_TAMP_CSS_LSE_IRQHandler(void) __attribute__((weak, alias("Default_Handler")));
void RTC_WKUP_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void FLASH_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void RCC_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void EXTI0_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void EXTI1_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void EXTI2_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void EXTI3_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void EXTI4_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void DMA1_CH1_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA1_CH2_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA1_CH3_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA1_CH4_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA1_CH5_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA1_CH6_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA1_CH7_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void ADC1_2_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void USB_HP_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void USB_LP_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void FDCAN1_IT0_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void FDCAN1_IT1_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void EXTI9_5_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void TIM1_BRK_TIM15_IRQHandler(void)__attribute__((weak, alias("Default_Handler")));
void TIM1_UP_TIM16_IRQHandler(void) __attribute__((weak, alias("Default_Handler")));
void TIM1_TRG_COM_IRQHandler(void)  __attribute__((weak, alias("Default_Handler")));
void TIM1_CC_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void TIM2_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void TIM3_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void TIM4_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void I2C1_EV_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void I2C1_ER_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void I2C2_EV_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void I2C2_ER_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void SPI1_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void SPI2_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void USART1_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void USART2_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void USART3_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void EXTI15_10_IRQHandler(void)     __attribute__((weak, alias("Default_Handler")));
void RTC_ALARM_IRQHandler(void)     __attribute__((weak, alias("Default_Handler")));
void USBWakeUP_IRQHandler(void)     __attribute__((weak, alias("Default_Handler")));
void TIM8_BRK_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void TIM8_UP_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void TIM8_TRG_COM_IRQHandler(void)  __attribute__((weak, alias("Default_Handler")));
void TIM8_CC_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void ADC3_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void FMC_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void LPTIM1_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void TIM5_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void SPI3_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void UART4_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void UART5_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void TIM6_DACUNDER_IRQHandler(void)__attribute__((weak, alias("Default_Handler")));
void TIM7_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA2_CH1_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA2_CH2_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA2_CH3_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA2_CH4_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA2_CH5_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void ADC4_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void ADC5_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void UCPD1_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void COMP1_2_3_IRQHandler(void)     __attribute__((weak, alias("Default_Handler")));
void COMP4_5_6_IRQHandler(void)     __attribute__((weak, alias("Default_Handler")));
void COMP7_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void HRTIM_Master_IRQHandler(void)  __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMA_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMB_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMC_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMD_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIME_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIM_FLT_IRQHandler(void) __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMF_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void CRS_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void SAI_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void TIM20_BRK_IRQHandler(void)     __attribute__((weak, alias("Default_Handler")));
void TIM20_UP_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void TIM20_TRG_COM_IRQHandler(void) __attribute__((weak, alias("Default_Handler")));
void TIM20_CC_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void FPU_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void I2C4_EV_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void I2C4_ER_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void SPI4_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void FDCAN2_IT0_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void FDCAN2_IT1_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void FDCAN3_IT0_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void FDCAN3_IT1_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void RNG_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void LPUART_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void I2C3_EV_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void I2C3_ER_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void DMAMUX_OVR_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void QUADSPI_IRQHandler(void)       __attribute__((weak, alias("Default_Handler")));
void DMA1_CH8_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA2_CH6_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA2_CH7_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void DMA2_CH8_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void Cordic_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void FMAC_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));

/* Vector table */
__attribute__((section(".isr_vector")))
uint32_t vectors[] = {
    STACK_START,
    (uint32_t)Reset_Handler,
    (uint32_t)NMI_Handler,
    (uint32_t)HardFault_Handler,
    (uint32_t)MemManage_Handler,
    (uint32_t)BusFault_Handler,
    (uint32_t)UsageFault_Handler,
    0,0,0,0,              // Reserved
    (uint32_t)SVC_Handler,
    (uint32_t)DebugMon_Handler,
    0,                     // Reserved
    (uint32_t)PendSV_Handler,
    (uint32_t)SysTick_Handler,
    (uint32_t)WWDG_IRQHandler,
    (uint32_t)PVD_PVM_IRQHandler,
    (uint32_t)RTC_TAMP_CSS_LSE_IRQHandler,
    (uint32_t)RTC_WKUP_IRQHandler,
    (uint32_t)FLASH_IRQHandler,
    (uint32_t)RCC_IRQHandler,
    (uint32_t)EXTI0_IRQHandler,
    (uint32_t)EXTI1_IRQHandler,
    (uint32_t)EXTI2_IRQHandler,
    (uint32_t)EXTI3_IRQHandler,
    (uint32_t)EXTI4_IRQHandler,
    (uint32_t)DMA1_CH1_IRQHandler,
    (uint32_t)DMA1_CH2_IRQHandler,
    (uint32_t)DMA1_CH3_IRQHandler,
    (uint32_t)DMA1_CH4_IRQHandler,
    (uint32_t)DMA1_CH5_IRQHandler,
    (uint32_t)DMA1_CH6_IRQHandler,
    (uint32_t)DMA1_CH7_IRQHandler,
    (uint32_t)ADC1_2_IRQHandler,
    (uint32_t)USB_HP_IRQHandler,
    (uint32_t)USB_LP_IRQHandler,
    (uint32_t)FDCAN1_IT0_IRQHandler,
    (uint32_t)FDCAN1_IT1_IRQHandler,
    (uint32_t)EXTI9_5_IRQHandler,
    (uint32_t)TIM1_BRK_TIM15_IRQHandler,
    (uint32_t)TIM1_UP_TIM16_IRQHandler,
    (uint32_t)TIM1_TRG_COM_IRQHandler,
    (uint32_t)TIM1_CC_IRQHandler,
    (uint32_t)TIM2_IRQHandler,
    (uint32_t)TIM3_IRQHandler,
    (uint32_t)TIM4_IRQHandler,
    (uint32_t)I2C1_EV_IRQHandler,
    (uint32_t)I2C1_ER_IRQHandler,
    (uint32_t)I2C2_EV_IRQHandler,
    (uint32_t)I2C2_ER_IRQHandler,
    (uint32_t)SPI1_IRQHandler,
    (uint32_t)SPI2_IRQHandler,
    (uint32_t)USART1_IRQHandler,
    (uint32_t)USART2_IRQHandler,
    (uint32_t)USART3_IRQHandler,
    (uint32_t)EXTI15_10_IRQHandler,
    (uint32_t)RTC_ALARM_IRQHandler,
    (uint32_t)USBWakeUP_IRQHandler,
    (uint32_t)TIM8_BRK_IRQHandler,
    (uint32_t)TIM8_UP_IRQHandler,
    (uint32_t)TIM8_TRG_COM_IRQHandler,
    (uint32_t)TIM8_CC_IRQHandler,
    (uint32_t)ADC3_IRQHandler,
    (uint32_t)FMC_IRQHandler,
    (uint32_t)LPTIM1_IRQHandler,
    (uint32_t)TIM5_IRQHandler,
    (uint32_t)SPI3_IRQHandler,
    (uint32_t)UART4_IRQHandler,
    (uint32_t)UART5_IRQHandler,
    (uint32_t)TIM6_DACUNDER_IRQHandler,
    (uint32_t)TIM7_IRQHandler,
    (uint32_t)DMA2_CH1_IRQHandler,
    (uint32_t)DMA2_CH2_IRQHandler,
    (uint32_t)DMA2_CH3_IRQHandler,
    (uint32_t)DMA2_CH4_IRQHandler,
    (uint32_t)DMA2_CH5_IRQHandler,
    (uint32_t)ADC4_IRQHandler,
    (uint32_t)ADC5_IRQHandler,
    (uint32_t)UCPD1_IRQHandler,
    (uint32_t)COMP1_2_3_IRQHandler,
    (uint32_t)COMP4_5_6_IRQHandler,
    (uint32_t)COMP7_IRQHandler,
    (uint32_t)HRTIM_Master_IRQHandler,
    (uint32_t)HRTIM_TIMA_IRQHandler,
    (uint32_t)HRTIM_TIMB_IRQHandler,
    (uint32_t)HRTIM_TIMC_IRQHandler,
    (uint32_t)HRTIM_TIMD_IRQHandler,
    (uint32_t)HRTIM_TIME_IRQHandler,
    (uint32_t)HRTIM_TIM_FLT_IRQHandler,
    (uint32_t)HRTIM_TIMF_IRQHandler,
    (uint32_t)CRS_IRQHandler,
    (uint32_t)SAI_IRQHandler,
    (uint32_t)TIM20_BRK_IRQHandler,
    (uint32_t)TIM20_UP_IRQHandler,
    (uint32_t)TIM20_TRG_COM_IRQHandler,
    (uint32_t)TIM20_CC_IRQHandler,
    (uint32_t)FPU_IRQHandler,
    (uint32_t)I2C4_EV_IRQHandler,
    (uint32_t)I2C4_ER_IRQHandler,
    (uint32_t)SPI4_IRQHandler,
    (uint32_t)FDCAN2_IT0_IRQHandler,
    (uint32_t)FDCAN2_IT1_IRQHandler,
    (uint32_t)FDCAN3_IT0_IRQHandler,
    (uint32_t)FDCAN3_IT1_IRQHandler,
    (uint32_t)RNG_IRQHandler,
    (uint32_t)LPUART_IRQHandler,
    (uint32_t)I2C3_EV_IRQHandler,
    (uint32_t)I2C3_ER_IRQHandler,
    (uint32_t)DMAMUX_OVR_IRQHandler,
    (uint32_t)QUADSPI_IRQHandler,
    (uint32_t)DMA1_CH8_IRQHandler,
    (uint32_t)DMA2_CH6_IRQHandler,
    (uint32_t)DMA2_CH7_IRQHandler,
    (uint32_t)DMA2_CH8_IRQHandler,
    (uint32_t)Cordic_IRQHandler,
    (uint32_t)FMAC_IRQHandler
};

/* Default handler */
void Default_Handler(void)
{
    while(1);
}

void Reset_Handler(void) 
{
    // copy data swction to sram
     uint32_t size= &_edata - &_sdata;
     uint8_t *pdst=(uint8_t*)&_sdata;//sram
     //uint8_t *psrc=(uint8_t*)&_etext; //  flash  but when i include the lib nano,two more sesction are coming so end of text is not equal to start of data ,that why i used linker comman __la_data=LOADADDR(.data) this will give load address of data segment dont use end of text here
     uint8_t *psrc=(uint8_t*)&_la_data; //  flash
     for(uint32_t i=0;i<size;i++)
     {
	 *pdst++ = *psrc++;
     }
	//init the .bss to zero in sram
     size= &_ebss - &_sbss;
     pdst=(uint8_t *)&_sbss;
     for(uint32_t i=0;i<size;i++)
     {
	 *pdst++ = 0;
     }
    //call init function of std libray to initilize it
     __libc_init_array();
    // call main()
     main();
}
#if 0
#include <stdint.h>

#define SRAM_START  0x20000000U
#define SRAM_SIZE   (128 * 1024)   // 128 KB
#define SRAM_END    (SRAM_START + SRAM_SIZE)
#define STACK_START SRAM_END

/* Function prototypes ------------------------------------------------*/
void Reset_Handler(void);
void Default_Handler(void);

/* Cortex-M4 core handlers (weak definitions) */
void NMI_Handler(void)          __attribute__((weak, alias("Default_Handler")));
void HardFault_Handler(void)    __attribute__((weak, alias("Default_Handler")));
void MemManage_Handler(void)    __attribute__((weak, alias("Default_Handler")));
void BusFault_Handler(void)     __attribute__((weak, alias("Default_Handler")));
void UsageFault_Handler(void)   __attribute__((weak, alias("Default_Handler")));
void SVC_Handler(void)          __attribute__((weak, alias("Default_Handler")));
void DebugMon_Handler(void)     __attribute__((weak, alias("Default_Handler")));
void PendSV_Handler(void)       __attribute__((weak, alias("Default_Handler")));
void SysTick_Handler(void)      __attribute__((weak, alias("Default_Handler")));

/* Peripheral interrupt handlers (weak aliases) -----------------------*/
void WWDG_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void PVD_PVM_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void RTC_TAMP_CSS_LSE_IRQHandler(void)  __attribute__((weak, alias("Default_Handler")));
void RTC_WKUP_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void FLASH_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void RCC_IRQHandler(void)               __attribute__((weak, alias("Default_Handler")));
void EXTI0_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void EXTI1_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void EXTI2_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void EXTI3_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void EXTI4_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void DMA1_CH1_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA1_CH2_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA1_CH3_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA1_CH4_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA1_CH5_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA1_CH6_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA1_CH7_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void ADC1_2_IRQHandler(void)            __attribute__((weak, alias("Default_Handler")));
void USB_HP_IRQHandler(void)            __attribute__((weak, alias("Default_Handler")));
void USB_LP_IRQHandler(void)            __attribute__((weak, alias("Default_Handler")));
void FDCAN1_IT0_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void FDCAN1_IT1_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void EXTI9_5_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void TIM1_BRK_TIM15_IRQHandler(void)    __attribute__((weak, alias("Default_Handler")));
void TIM1_UP_TIM16_IRQHandler(void)     __attribute__((weak, alias("Default_Handler")));
void TIM1_TRG_COM_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void TIM1_CC_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void TIM2_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void TIM3_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void TIM4_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void I2C1_EV_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void I2C1_ER_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void I2C2_EV_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void I2C2_ER_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void SPI1_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void SPI2_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void USART1_IRQHandler(void)            __attribute__((weak, alias("Default_Handler")));
void USART2_IRQHandler(void)            __attribute__((weak, alias("Default_Handler")));
void USART3_IRQHandler(void)            __attribute__((weak, alias("Default_Handler")));
void EXTI15_10_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void RTC_ALARM_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void USBWakeUP_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void TIM8_BRK_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void TIM8_UP_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void TIM8_TRG_COM_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void TIM8_CC_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void ADC3_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void FMC_IRQHandler(void)               __attribute__((weak, alias("Default_Handler")));
void LPTIM1_IRQHandler(void)            __attribute__((weak, alias("Default_Handler")));
void TIM5_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void SPI3_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void UART4_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void UART5_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void TIM6_DACUNDER_IRQHandler(void)     __attribute__((weak, alias("Default_Handler")));
void TIM7_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void DMA2_CH1_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA2_CH2_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA2_CH3_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA2_CH4_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA2_CH5_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void ADC4_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void ADC5_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void UCPD1_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void COMP1_2_3_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void COMP4_5_6_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void COMP7_IRQHandler(void)             __attribute__((weak, alias("Default_Handler")));
void HRTIM_Master_IRQn_IRQHandler(void) __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMA_IRQn_IRQHandler(void)   __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMB_IRQn_IRQHandler(void)   __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMC_IRQn_IRQHandler(void)   __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMD_IRQn_IRQHandler(void)   __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIME_IRQn_IRQHandler(void)   __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIM_FLT_IRQn_IRQHandler(void)__attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMF_IRQn_IRQHandler(void)   __attribute__((weak, alias("Default_Handler")));
void CRS_IRQHandler(void)               __attribute__((weak, alias("Default_Handler")));
void SAI_IRQHandler(void)               __attribute__((weak, alias("Default_Handler")));
void TIM20_BRK_IRQHandler(void)         __attribute__((weak, alias("Default_Handler")));
void TIM20_UP_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void TIM20_TRG_COM_IRQHandler(void)     __attribute__((weak, alias("Default_Handler")));
void TIM20_CC_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void FPU_IRQHandler(void)               __attribute__((weak, alias("Default_Handler")));
void I2C4_EV_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void I2C4_ER_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void SPI4_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void FDCAN2_IT0_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void FDCAN2_IT1_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void FDCAN3_IT0_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void FDCAN3_IT1_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void RNG_IRQHandler(void)               __attribute__((weak, alias("Default_Handler")));
void LPUART_IRQHandler(void)            __attribute__((weak, alias("Default_Handler")));
void I2C3_EV_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void I2C3_ER_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void DMAMUX_OVR_IRQHandler(void)        __attribute__((weak, alias("Default_Handler")));
void QUADSPI_IRQHandler(void)           __attribute__((weak, alias("Default_Handler")));
void DMA1_CH8_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA2_CH6_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA2_CH7_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void DMA2_CH8_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void Cordic_IRQHandler(void)            __attribute__((weak, alias("Default_Handler")));
void FMAC_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));

/* Vector table -------------------------------------------------------*/
//uint32_t vectors[] __attribute__((section(".isr_vector"))) also work but type cast needed
void (* const vectors[])(void) __attribute__((section(".isr_vector")))
= {
    (void (*)(void)) STACK_START,   // Initial stack pointer
 //   STACK_START,
    Reset_Handler,                  // Reset
    NMI_Handler,                    // NMI
    HardFault_Handler,              // HardFault
    MemManage_Handler,              // MemManage
    BusFault_Handler,               // BusFault
    UsageFault_Handler,             // UsageFault
    0, 0, 0, 0,                     // Reserved
    SVC_Handler,                    // SVCall
    DebugMon_Handler,               // Debug monitor
    0,                              // Reserved
    PendSV_Handler,                 // PendSV
    SysTick_Handler,                // SysTick
    /* --- Device IRQs --- */
    WWDG_IRQHandler,
    PVD_PVM_IRQHandler,
    RTC_TAMP_CSS_LSE_IRQHandler,
    RTC_WKUP_IRQHandler,
    FLASH_IRQHandler,
    RCC_IRQHandler,
    EXTI0_IRQHandler,
    EXTI1_IRQHandler,
    EXTI2_IRQHandler,
    EXTI3_IRQHandler,
    EXTI4_IRQHandler,
    DMA1_CH1_IRQHandler,
    DMA1_CH2_IRQHandler,
    DMA1_CH3_IRQHandler,
    DMA1_CH4_IRQHandler,
    DMA1_CH5_IRQHandler,
    DMA1_CH6_IRQHandler,
    DMA1_CH7_IRQHandler,
    ADC1_2_IRQHandler,
    USB_HP_IRQHandler,
    USB_LP_IRQHandler,
    FDCAN1_IT0_IRQHandler,
    FDCAN1_IT1_IRQHandler,
    EXTI9_5_IRQHandler,
    TIM1_BRK_TIM15_IRQHandler,
    TIM1_UP_TIM16_IRQHandler,
    TIM1_TRG_COM_IRQHandler,
    TIM1_CC_IRQHandler,
    TIM2_IRQHandler,
    TIM3_IRQHandler,
    TIM4_IRQHandler,
    I2C1_EV_IRQHandler,
    I2C1_ER_IRQHandler,
    I2C2_EV_IRQHandler,
    I2C2_ER_IRQHandler,
    SPI1_IRQHandler,
    SPI2_IRQHandler,
    USART1_IRQHandler,
    USART2_IRQHandler,
    USART3_IRQHandler,
    EXTI15_10_IRQHandler,
    RTC_ALARM_IRQHandler,
    USBWakeUP_IRQHandler,
    TIM8_BRK_IRQHandler,
    TIM8_UP_IRQHandler,
    TIM8_TRG_COM_IRQHandler,
    TIM8_CC_IRQHandler,
    ADC3_IRQHandler,
    FMC_IRQHandler,
    LPTIM1_IRQHandler,
    TIM5_IRQHandler,
    SPI3_IRQHandler,
    UART4_IRQHandler,
    UART5_IRQHandler,
    TIM6_DACUNDER_IRQHandler,
    TIM7_IRQHandler,
    DMA2_CH1_IRQHandler,
    DMA2_CH2_IRQHandler,
    DMA2_CH3_IRQHandler,
    DMA2_CH4_IRQHandler,
    DMA2_CH5_IRQHandler,
    ADC4_IRQHandler,
    ADC5_IRQHandler,
    UCPD1_IRQHandler,
    COMP1_2_3_IRQHandler,
    COMP4_5_6_IRQHandler,
    COMP7_IRQHandler,
    HRTIM_Master_IRQn_IRQHandler,
    HRTIM_TIMA_IRQn_IRQHandler,
    HRTIM_TIMB_IRQn_IRQHandler,
    HRTIM_TIMC_IRQn_IRQHandler,
    HRTIM_TIMD_IRQn_IRQHandler,
    HRTIM_TIME_IRQn_IRQHandler,
    HRTIM_TIM_FLT_IRQn_IRQHandler,
    HRTIM_TIMF_IRQn_IRQHandler,
    CRS_IRQHandler,
    SAI_IRQHandler,
    TIM20_BRK_IRQHandler,
    TIM20_UP_IRQHandler,
    TIM20_TRG_COM_IRQHandler,
    TIM20_CC_IRQHandler,
    FPU_IRQHandler,
    I2C4_EV_IRQHandler,
    I2C4_ER_IRQHandler,
    SPI4_IRQHandler,
    0, // reserved
    FDCAN2_IT0_IRQHandler,
    FDCAN2_IT1_IRQHandler,
    FDCAN3_IT0_IRQHandler,
    FDCAN3_IT1_IRQHandler,
    RNG_IRQHandler,
    LPUART_IRQHandler,
    I2C3_EV_IRQHandler,
    I2C3_ER_IRQHandler,
    DMAMUX_OVR_IRQHandler,
    QUADSPI_IRQHandler,
    DMA1_CH8_IRQHandler,
    DMA2_CH6_IRQHandler,
    DMA2_CH7_IRQHandler,
    DMA2_CH8_IRQHandler,
    Cordic_IRQHandler,
    FMAC_IRQHandler
};

/* Default handler */
void Default_Handler(void) {
    while (1);
}


#include <stdint.h>
#define sram_start 0x20000000U
#define sram_size  (128*1024)
#define sram_end   ((sram_start)+(sram_size))
#define stack_start  sram_end

void reset_handler(void);
void NMI_handler(void)__attribute__((weak,alias("deafult_handler")));
void hardfault(void)__attribute__((weak,alias("deafult_handler")));

uint32_t vectors[] __attribute__((section(".isr_vector")))={
    stack_start,
    (uint32_t )&reset_handler,
    (uint32_t )&NMI_handler,
    (uint32_t )&hardfault

};


void deafult_handler(void)
{
    while(1);
}
void reset_handler(void)
{
}
















#include <stdint.h>

/* Linker will provide this symbol for top of stack */
extern unsigned long _estack;

/* Forward declaration of handlers */
void Reset_Handler(void);
void NMI_Handler(void)                __attribute__ ((weak, alias("Default_Handler")));
void HardFault_Handler(void)          __attribute__ ((weak, alias("Default_Handler")));
void MemManage_Handler(void)          __attribute__ ((weak, alias("Default_Handler")));
void BusFault_Handler(void)           __attribute__ ((weak, alias("Default_Handler")));
void UsageFault_Handler(void)         __attribute__ ((weak, alias("Default_Handler")));
void SVC_Handler(void)                __attribute__ ((weak, alias("Default_Handler")));
void DebugMon_Handler(void)           __attribute__ ((weak, alias("Default_Handler")));
void PendSV_Handler(void)             __attribute__ ((weak, alias("Default_Handler")));
void SysTick_Handler(void)            __attribute__ ((weak, alias("Default_Handler")));

/* ---- STM32G474 external interrupts (102 total) ---- */
void WWDG_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void PVD_PVM_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void RTC_TAMP_CSS_LSE_IRQHandler(void)__attribute__ ((weak, alias("Default_Handler")));
void RTC_WKUP_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void FLASH_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void RCC_IRQHandler(void)             __attribute__ ((weak, alias("Default_Handler")));
void EXTI0_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void EXTI1_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void EXTI2_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void EXTI3_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void EXTI4_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void DMA1_CH1_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA1_CH2_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA1_CH3_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA1_CH4_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA1_CH5_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA1_CH6_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA1_CH7_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void ADC1_2_IRQHandler(void)          __attribute__ ((weak, alias("Default_Handler")));
void USB_HP_IRQHandler(void)          __attribute__ ((weak, alias("Default_Handler")));
void USB_LP_IRQHandler(void)          __attribute__ ((weak, alias("Default_Handler")));
void FDCAN1_IT0_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void FDCAN1_IT1_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void EXTI9_5_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void TIM1_BRK_TIM15_IRQHandler(void)  __attribute__ ((weak, alias("Default_Handler")));
void TIM1_UP_TIM16_IRQHandler(void)   __attribute__ ((weak, alias("Default_Handler")));
void TIM1_TRG_COM_IRQHandler(void)    __attribute__ ((weak, alias("Default_Handler")));
void TIM1_CC_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void TIM2_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void TIM3_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void TIM4_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void I2C1_EV_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void I2C1_ER_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void I2C2_EV_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void I2C2_ER_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void SPI1_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void SPI2_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void USART1_IRQHandler(void)          __attribute__ ((weak, alias("Default_Handler")));
void USART2_IRQHandler(void)          __attribute__ ((weak, alias("Default_Handler")));
void USART3_IRQHandler(void)          __attribute__ ((weak, alias("Default_Handler")));
void EXTI15_10_IRQHandler(void)       __attribute__ ((weak, alias("Default_Handler")));
void RTC_ALARM_IRQHandler(void)       __attribute__ ((weak, alias("Default_Handler")));
void USBWakeUP_IRQHandler(void)       __attribute__ ((weak, alias("Default_Handler")));
void TIM8_BRK_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void TIM8_UP_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void TIM8_TRG_COM_IRQHandler(void)    __attribute__ ((weak, alias("Default_Handler")));
void TIM8_CC_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void ADC3_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void FMC_IRQHandler(void)             __attribute__ ((weak, alias("Default_Handler")));
void LPTIM1_IRQHandler(void)          __attribute__ ((weak, alias("Default_Handler")));
void TIM5_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void SPI3_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void UART4_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void UART5_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void TIM6_DACUNDER_IRQHandler(void)   __attribute__ ((weak, alias("Default_Handler")));
void TIM7_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void DMA2_CH1_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA2_CH2_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA2_CH3_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA2_CH4_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA2_CH5_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void ADC4_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void ADC5_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void UCPD1_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void COMP1_2_3_IRQHandler(void)       __attribute__ ((weak, alias("Default_Handler")));
void COMP4_5_6_IRQHandler(void)       __attribute__ ((weak, alias("Default_Handler")));
void COMP7_IRQHandler(void)           __attribute__ ((weak, alias("Default_Handler")));
void HRTIM_Master_IRQHandler(void)    __attribute__ ((weak, alias("Default_Handler")));
void HRTIM_TIMA_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void HRTIM_TIMB_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void HRTIM_TIMC_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void HRTIM_TIMD_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void HRTIM_TIME_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void HRTIM_TIM_FLT_IRQHandler(void)   __attribute__ ((weak, alias("Default_Handler")));
void HRTIM_TIMF_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void CRS_IRQHandler(void)             __attribute__ ((weak, alias("Default_Handler")));
void SAI_IRQHandler(void)             __attribute__ ((weak, alias("Default_Handler")));
void TIM20_BRK_IRQHandler(void)       __attribute__ ((weak, alias("Default_Handler")));
void TIM20_UP_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void TIM20_TRG_COM_IRQHandler(void)   __attribute__ ((weak, alias("Default_Handler")));
void TIM20_CC_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void FPU_IRQHandler(void)             __attribute__ ((weak, alias("Default_Handler")));
void I2C4_EV_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void I2C4_ER_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void SPI4_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));
void FDCAN2_IT0_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void FDCAN2_IT1_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void FDCAN3_IT0_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void FDCAN3_IT1_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void RNG_IRQHandler(void)             __attribute__ ((weak, alias("Default_Handler")));
void LPUART_IRQHandler(void)          __attribute__ ((weak, alias("Default_Handler")));
void I2C3_EV_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void I2C3_ER_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void DMAMUX_OVR_IRQHandler(void)      __attribute__ ((weak, alias("Default_Handler")));
void QUADSPI_IRQHandler(void)         __attribute__ ((weak, alias("Default_Handler")));
void DMA1_CH8_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA2_CH6_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA2_CH7_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void DMA2_CH8_IRQHandler(void)        __attribute__ ((weak, alias("Default_Handler")));
void CORDIC_IRQHandler(void)          __attribute__ ((weak, alias("Default_Handler")));
void FMAC_IRQHandler(void)            __attribute__ ((weak, alias("Default_Handler")));

/* Default handler */
void Default_Handler(void) {
    while (1);
}

/* ---- Vector table ---- */
__attribute__ ((section(".isr_vector")))
void (* const g_pfnVectors[])(void) = {
    (void (*)(void))(&_estack),        /* Initial stack pointer */
    Reset_Handler,                     /* Reset */
    NMI_Handler,                       /* NMI */
    HardFault_Handler,                 /* HardFault */
    MemManage_Handler,                 /* MemManage */
    BusFault_Handler,                  /* BusFault */
    UsageFault_Handler,                /* UsageFault */
    0, 0, 0, 0,                        /* Reserved */
    SVC_Handler,                       /* SVCall */
    DebugMon_Handler,                  /* Debug monitor */
    0,                                 /* Reserved */
    PendSV_Handler,                    /* PendSV */
    SysTick_Handler,                   /* SysTick */

    /* ---- External Interrupts (102 total) ---- */
    WWDG_IRQHandler,
    PVD_PVM_IRQHandler,
    RTC_TAMP_CSS_LSE_IRQHandler,
    RTC_WKUP_IRQHandler,
    FLASH_IRQHandler,
    RCC_IRQHandler,
    EXTI0_IRQHandler,
    EXTI1_IRQHandler,
    EXTI2_IRQHandler,
    EXTI3_IRQHandler,
    EXTI4_IRQHandler,
    DMA1_CH1_IRQHandler,
    DMA1_CH2_IRQHandler,
    DMA1_CH3_IRQHandler,
    DMA1_CH4_IRQHandler,
    DMA1_CH5_IRQHandler,
    DMA1_CH6_IRQHandler,
    DMA1_CH7_IRQHandler,
    ADC1_2_IRQHandler,
    USB_HP_IRQHandler,
    USB_LP_IRQHandler,
    FDCAN1_IT0_IRQHandler,
    FDCAN1_IT1_IRQHandler,
    EXTI9_5_IRQHandler,
    TIM1_BRK_TIM15_IRQHandler,
    TIM1_UP_TIM16_IRQHandler,
    TIM1_TRG_COM_IRQHandler,
    TIM1_CC_IRQHandler,
    TIM2_IRQHandler,
    TIM3_IRQHandler,
    TIM4_IRQHandler,
    I2C1_EV_IRQHandler,
    I2C1_ER_IRQHandler,
    I2C2_EV_IRQHandler,
    I2C2_ER_IRQHandler,
    SPI1_IRQHandler,
    SPI2_IRQHandler,
    USART1_IRQHandler,
    USART2_IRQHandler,
    USART3_IRQHandler,
    EXTI15_10_IRQHandler,
    RTC_ALARM_IRQHandler,
    USBWakeUP_IRQHandler,
    TIM8_BRK_IRQHandler,
    TIM8_UP_IRQHandler,
    TIM8_TRG_COM_IRQHandler,
    TIM8_CC_IRQHandler,
    ADC3_IRQHandler,
    FMC_IRQHandler,
    LPTIM1_IRQHandler,
    TIM5_IRQHandler,
    SPI3_IRQHandler,
    UART4_IRQHandler,
    UART5_IRQHandler,
    TIM6_DACUNDER_IRQHandler,
    TIM7_IRQHandler,
    DMA2_CH1_IRQHandler,
    DMA2_CH2_IRQHandler,
    DMA2_CH3_IRQHandler,
    DMA2_CH4_IRQHandler,
    DMA2_CH5_IRQHandler,
    ADC4_IRQHandler,
    ADC5_IRQHandler,
    UCPD1_IRQHandler,
    COMP1_2_3_IRQHandler,
    COMP4_5_6_IRQHandler,
    COMP7_IRQHandler,
    HRTIM_Master_IRQHandler,
    HRTIM_TIMA_IRQHandler,
    HRTIM_TIMB_IRQHandler,
    HRTIM_TIMC_IRQHandler,
    HRTIM_TIMD_IRQHandler,
    HRTIM_TIME_IRQHandler,
    HRTIM_TIM_FLT_IRQHandler,
    HRTIM_TIMF_IRQHandler,
    CRS_IRQHandler,
    SAI_IRQHandler,
    TIM20_BRK_IRQHandler,
    TIM20_UP_IRQHandler,
    TIM20_TRG_COM_IRQHandler,
    TIM20_CC_IRQHandler,
    FPU_IRQHandler,
    I2C4_EV_IRQHandler,
    I2C4_ER_IRQHandler,
    SPI4_IRQHandler,
    FDCAN2_IT0_IRQHandler,
    FDCAN2_IT1_IRQHandler,
    FDCAN3_IT0_IRQHandler,
    FDCAN3_IT1_IRQHandler,
    RNG_IRQHandler,
    LPUART_IRQHandler,
    I2C3_EV_IRQHandler,
    I2C3_ER_IRQHandler,
    DMAMUX_OVR_IRQHandler,
    QUADSPI_IRQHandler,
    DMA1_CH8_IRQHandler,
    DMA2_CH6_IRQHandler,
    DMA2_CH7_IRQHandler,
    DMA2_CH8_IRQHandler,
    CORDIC_IRQHandler,
    FMAC_IRQHandler,
};
#endif
