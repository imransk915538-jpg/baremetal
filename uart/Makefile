CC=arm-none-eabi-gcc
MACH=cortex-m4
CFLAGS = -c -mcpu=$(MACH) -mthumb -std=gnu11 -Wall -O0 \
         -Ichip_headers/CMSIS/Include \
         -Ichip_headers/CMSIS/Device/ST/STM32G4xx/Include \
         -DSTM32G474xx

SFLAGS = -S -mcpu=$(MACH) -mthumb -std=gnu11 -O0 \
         -Ichip_headers/CMSIS/Include \
         -Ichip_headers/CMSIS/Device/ST/STM32G4xx/Include \
         -DSTM32G474xx
LDFLAG= -nostdlib -T app.ld -Wl,-Map=final.map
all:main.o main.s main_startup.o final.elf final.hex final.bin
main.o:main.c
	$(CC) $(CFLAGS) -o $@ $^	
#$(CC) $(CFLAG) main.c -o main.o
main.s:main.c
	$(CC) $(SFLAGS) -o $@ $^
main_startup.o:main_startup.c
	$(CC) $(CFLAGS) -o $@ $^
final.elf:main.o main_startup.o
	$(CC) $(LDFLAG) -o $@ $^
final.hex:final.elf
	arm-none-eabi-objcopy -O ihex $< $@
final.bin:final.elf
	arm-none-eabi-objcopy -O binary $< $@

clean:
	rm -rf *.o *.s *.elf *.hex *.bin
