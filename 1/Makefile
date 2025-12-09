# Toolchain
CC = arm-none-eabi-gcc
OBJCOPY = arm-none-eabi-objcopy
OBJDUMP = arm-none-eabi-objdump

CFLAGS = -mcpu=cortex-m4 -mthumb -Os -Wall -Wextra
LDFLAGS = -T app.ld -Wl,--gc-sections -nostdlib -nostartfiles

OBJS=$(patsubst %.c,%.o,$(wildcard *.c))
SRC=main.c
#OBJS=$(SRC:.c=.o)
%.o:%.c
	$(CC) $(CFLAGS) -c $< -o $@

# Default build
all: app.bin

# Optional: Preprocessed files
%.i: %.c
	$(CC) $(CFLAGS) -E $< -o $@

# Optional: Assembly listing
%.s: %.c
	$(CC) $(CFLAGS) -S $< -o $@

# Compile .c → .o
#%.o: %.c
#	$(CC) $(CFLAGS) -c $< -o $@

# Link all object files into ELF
app.elf: $(OBJS)
	#$(CC) $(CFLAGS) $(LDFLAGS) -o $@ $^
	$(CC) $(CFLAGS) $(LDFLAGS)  $^ -o $@ 

# Convert ELF → BIN
app.bin: app.elf
	$(OBJCOPY) -O binary $< $@

# Disassembly
disasm: app.elf
	$(OBJDUMP) -d $(OBJS) > main_disasm.txt
	@echo "Disassembly written to main_disasm.txt"

disasm-src: app.elf
	$(OBJDUMP) -S $(OBJS) > main_disasm_src.txt
	@echo "Source + assembly written to main_disasm_src.txt"

# Clean
clean:
	rm -f *.o *.elf *.bin *.s *.i *.txt

