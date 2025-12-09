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
	*(.rodata)
	. = ALIGN(4) ;
	_etext = .;
    }>FLASH
    .data :
    {
	_sdata = .;
	*(.data)
	. = ALIGN(4) ;
	_edata = .;
    }>SRAM AT>FLASH
    .bss :
    {
	_sbss = .;
	*(.bss)
	*(COMMON)
	. = ALIGN(4) ;
	_ebss = .;
    }>SRAM
}
