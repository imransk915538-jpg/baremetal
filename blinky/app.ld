ENTRY(Reset_Handler)
/* memory region defination*/
MEMORY
{
    FLASH(rx):ORIGIN =0X08000000,LENGTH =512K
    SRAM(rwx):ORIGIN =0X20000000,LENGTH =128K

}
/*section defination*/
SECTIONS
{
    .text :
    {
	/* vector table */
	*(.isr_vector)
	/* test section for all files */
	*(.text)
	*(.text.*)
	*(.init)
	*(.fini)
	*(.rodata)
	*(.rodata.*)
	. = ALIGN(4) ;
	_etext = .;
    }>FLASH
    _la_data = LOADADDR(.data);
    .data :
    {
	_sdata = .;
	*(.data)
	*(.data.*)
	. = ALIGN(4) ;
	_edata = .;
    }>SRAM AT>FLASH
    .bss :
    {
	_sbss = .;
	__bss_start__ = _sbss;
	*(.bss)
	*(COMMON)
	. = ALIGN(4) ;
	_ebss = .;
	__bss_end__ = _ebss;
	. = ALIGN(4) ;
/* define heap start 
        PROVIDE(end = .);
        PROVIDE(_end = .);*/
    end = .;
    }>SRAM
}
