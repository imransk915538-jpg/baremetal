CC=arm-none-eabi-gcc
MACH=cortex-m4
CFLAG= -c -mcpu=$(MACH) -mfloat-abi=soft -mthumb -std=gnu11 -Wall -O0
SFLAG= -S -mcpu=$(MACH) -mthumb -std=gnu11 -O0
#LDFLAG= -nostdlib -T app.ld -Wl,-Map=final.map
LDFLAG= -mcpu=$(MACH) -mfloat-abi=soft -mthumb --specs=nano.specs -T app.ld -Wl,-Map=final.map
all:main.o main.s main_startup.o syscall.o final.elf final.hex final.bin
main.o:main.c
	$(CC) $(CFLAG) -o $@ $^	
#$(CC) $(CFLAG) main.c -o main.o
main.s:main.c
	$(CC) $(SFLAG) -o $@ $^
main_startup.o:main_startup.c
	$(CC) $(CFLAG) -o $@ $^
syscall.o:syscalls.c
	$(CC) $(CFLAG) -o $@ $^
final.elf:main.o main_startup.o syscall.o
	$(CC) $(LDFLAG) -o $@ $^
final.hex:final.elf
	arm-none-eabi-objcopy -O ihex $< $@
final.bin:final.elf
	arm-none-eabi-objcopy -O binary $< $@

clean:
	rm -rf *.o *.s *.elf *.hex *.bin
