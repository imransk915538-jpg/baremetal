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
	.global	a
	.data
	.align	2
	.type	a, %object
	.size	a, 4
a:
	.word	10
	.global	b
	.bss
	.align	2
	.type	b, %object
	.size	b, 4
b:
	.space	4
	.global	c
	.align	2
	.type	c, %object
	.size	c, 4
c:
	.space	4
	.global	d
	.section	.rodata
	.align	2
	.type	d, %object
	.size	d, 4
d:
	.word	200
	.align	2
.LC0:
	.ascii	"hello\000"
	.text
	.align	1
	.global	delay
	.arch armv7e-m
	.syntax unified
	.thumb
	.thumb_func
	.fpu softvfp
	.type	delay, %function
delay:
	@ args = 0, pretend = 0, frame = 8
	@ frame_needed = 1, uses_anonymous_args = 0
	push	{r7, lr}
	sub	sp, sp, #8
	add	r7, sp, #0
	ldr	r0, .L4
	bl	puts
	movs	r3, #0
	str	r3, [r7, #4]
	b	.L2
.L3:
	ldr	r3, [r7, #4]
	adds	r3, r3, #1
	str	r3, [r7, #4]
.L2:
	ldr	r3, [r7, #4]
	ldr	r2, .L4+4
	cmp	r3, r2
	ble	.L3
	nop
	nop
	adds	r7, r7, #8
	mov	sp, r7
	@ sp needed
	pop	{r7, pc}
.L5:
	.align	2
.L4:
	.word	.LC0
	.word	999999
	.size	delay, .-delay
	.align	1
	.global	main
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
	ldr	r3, .L8
	ldr	r3, [r3]
	ldr	r2, .L8
	orr	r3, r3, #1
	str	r3, [r2]
	mov	r3, #1207959552
	ldr	r3, [r3]
	mov	r2, #1207959552
	bic	r3, r3, #3072
	str	r3, [r2]
	mov	r3, #1207959552
	ldr	r3, [r3]
	mov	r2, #1207959552
	orr	r3, r3, #1024
	str	r3, [r2]
.L7:
	movs	r3, #15
	str	r3, [r7, #4]
	ldr	r3, .L8+4
	ldr	r3, [r3]
	ldr	r2, .L8+4
	eor	r3, r3, #32
	str	r3, [r2]
	bl	delay
	b	.L7
.L9:
	.align	2
.L8:
	.word	1073877068
	.word	1207959572
	.size	main, .-main
	.ident	"GCC: (15:10.3-2021.07-4) 10.3.1 20210621 (release)"
