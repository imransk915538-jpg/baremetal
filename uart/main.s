	.cpu cortex-m4
	.eabi_attribute 20, 1
	.eabi_attribute 21, 1
	.eabi_attribute 23, 3
	.eabi_attribute 24, 1
	.eabi_attribute 25, 1
	.eabi_attribute 26, 1
	.eabi_attribute 30, 6
	.eabi_attribute 34, 1
	.eabi_attribute 18, 4
	.file	"main.c"
	.text
	.align	1
	.global	main
	.arch armv7e-m
	.syntax unified
	.thumb
	.thumb_func
	.fpu softvfp
	.type	main, %function
main:
	@ args = 0, pretend = 0, frame = 8
	@ frame_needed = 1, uses_anonymous_args = 0
	push	{r7, lr}
	sub	sp, sp, #8
	add	r7, sp, #0
	bl	uart1_rxtx_init
.L2:
	bl	uart1_read
	mov	r3, r0
	strb	r3, [r7, #7]
	ldrb	r3, [r7, #7]	@ zero_extendqisi2
	adds	r3, r3, #1
	mov	r0, r3
	bl	uart1_write
	b	.L2
	.size	main, .-main
	.align	1
	.global	uart1_rxtx_init
	.syntax unified
	.thumb
	.thumb_func
	.fpu softvfp
	.type	uart1_rxtx_init, %function
uart1_rxtx_init:
	@ args = 0, pretend = 0, frame = 0
	@ frame_needed = 1, uses_anonymous_args = 0
	push	{r7, lr}
	add	r7, sp, #0
	ldr	r3, .L4
	ldr	r3, [r3, #76]
	ldr	r2, .L4
	orr	r3, r3, #1
	str	r3, [r2, #76]
	mov	r3, #1207959552
	ldr	r3, [r3]
	mov	r2, #1207959552
	bic	r3, r3, #262144
	str	r3, [r2]
	mov	r3, #1207959552
	ldr	r3, [r3]
	mov	r2, #1207959552
	orr	r3, r3, #524288
	str	r3, [r2]
	mov	r3, #1207959552
	ldr	r3, [r3, #36]
	mov	r2, #1207959552
	orr	r3, r3, #112
	str	r3, [r2, #36]
	mov	r3, #1207959552
	ldr	r3, [r3, #36]
	mov	r2, #1207959552
	bic	r3, r3, #128
	str	r3, [r2, #36]
	mov	r3, #1207959552
	ldr	r3, [r3]
	mov	r2, #1207959552
	bic	r3, r3, #1048576
	str	r3, [r2]
	mov	r3, #1207959552
	ldr	r3, [r3]
	mov	r2, #1207959552
	orr	r3, r3, #2097152
	str	r3, [r2]
	mov	r3, #1207959552
	ldr	r3, [r3, #36]
	mov	r2, #1207959552
	orr	r3, r3, #1792
	str	r3, [r2, #36]
	mov	r3, #1207959552
	ldr	r3, [r3, #36]
	mov	r2, #1207959552
	bic	r3, r3, #2048
	str	r3, [r2, #36]
	ldr	r3, .L4
	ldr	r3, [r3, #96]
	ldr	r2, .L4
	orr	r3, r3, #16384
	str	r3, [r2, #96]
	mov	r2, #115200
	ldr	r1, .L4+4
	ldr	r0, .L4+8
	bl	uart_set_baudrate
	ldr	r3, .L4+8
	ldr	r3, [r3]
	ldr	r2, .L4+8
	orr	r3, r3, #12
	str	r3, [r2]
	ldr	r3, .L4+8
	ldr	r3, [r3]
	ldr	r2, .L4+8
	orr	r3, r3, #1
	str	r3, [r2]
	nop
	pop	{r7, pc}
.L5:
	.align	2
.L4:
	.word	1073876992
	.word	16000000
	.word	1073821696
	.size	uart1_rxtx_init, .-uart1_rxtx_init
	.align	1
	.global	uart1_read
	.syntax unified
	.thumb
	.thumb_func
	.fpu softvfp
	.type	uart1_read, %function
uart1_read:
	@ args = 0, pretend = 0, frame = 0
	@ frame_needed = 1, uses_anonymous_args = 0
	@ link register save eliminated.
	push	{r7}
	add	r7, sp, #0
	nop
.L7:
	ldr	r3, .L9
	ldr	r3, [r3, #28]
	and	r3, r3, #32
	cmp	r3, #0
	beq	.L7
	ldr	r3, .L9
	ldr	r3, [r3, #36]
	uxtb	r3, r3
	mov	r0, r3
	mov	sp, r7
	@ sp needed
	pop	{r7}
	bx	lr
.L10:
	.align	2
.L9:
	.word	1073821696
	.size	uart1_read, .-uart1_read
	.align	1
	.global	uart1_write
	.syntax unified
	.thumb
	.thumb_func
	.fpu softvfp
	.type	uart1_write, %function
uart1_write:
	@ args = 0, pretend = 0, frame = 8
	@ frame_needed = 1, uses_anonymous_args = 0
	@ link register save eliminated.
	push	{r7}
	sub	sp, sp, #12
	add	r7, sp, #0
	str	r0, [r7, #4]
	nop
.L12:
	ldr	r3, .L14
	ldr	r3, [r3, #28]
	and	r3, r3, #128
	cmp	r3, #0
	beq	.L12
	ldr	r3, [r7, #4]
	ldr	r2, .L14
	uxtb	r3, r3
	str	r3, [r2, #40]
	nop
.L13:
	ldr	r3, .L14
	ldr	r3, [r3, #28]
	and	r3, r3, #64
	cmp	r3, #0
	beq	.L13
	nop
	nop
	adds	r7, r7, #12
	mov	sp, r7
	@ sp needed
	pop	{r7}
	bx	lr
.L15:
	.align	2
.L14:
	.word	1073821696
	.size	uart1_write, .-uart1_write
	.align	1
	.syntax unified
	.thumb
	.thumb_func
	.fpu softvfp
	.type	uart_set_baudrate, %function
uart_set_baudrate:
	@ args = 0, pretend = 0, frame = 16
	@ frame_needed = 1, uses_anonymous_args = 0
	push	{r7, lr}
	sub	sp, sp, #16
	add	r7, sp, #0
	str	r0, [r7, #12]
	str	r1, [r7, #8]
	str	r2, [r7, #4]
	ldr	r1, [r7, #4]
	ldr	r0, [r7, #8]
	bl	compute_uart_bd
	mov	r3, r0
	mov	r2, r3
	ldr	r3, [r7, #12]
	str	r2, [r3, #12]
	nop
	adds	r7, r7, #16
	mov	sp, r7
	@ sp needed
	pop	{r7, pc}
	.size	uart_set_baudrate, .-uart_set_baudrate
	.align	1
	.syntax unified
	.thumb
	.thumb_func
	.fpu softvfp
	.type	compute_uart_bd, %function
compute_uart_bd:
	@ args = 0, pretend = 0, frame = 8
	@ frame_needed = 1, uses_anonymous_args = 0
	@ link register save eliminated.
	push	{r7}
	sub	sp, sp, #12
	add	r7, sp, #0
	str	r0, [r7, #4]
	str	r1, [r7]
	ldr	r3, [r7]
	lsrs	r2, r3, #1
	ldr	r3, [r7, #4]
	add	r2, r2, r3
	ldr	r3, [r7]
	udiv	r3, r2, r3
	uxth	r3, r3
	mov	r0, r3
	adds	r7, r7, #12
	mov	sp, r7
	@ sp needed
	pop	{r7}
	bx	lr
	.size	compute_uart_bd, .-compute_uart_bd
	.ident	"GCC: (15:10.3-2021.07-4) 10.3.1 20210621 (release)"
