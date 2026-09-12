.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start ConfettiUtil_SetCallback
ConfettiUtil_SetCallback: @ 0x08152414
	push {r4, lr}
	adds r4, r1, #0
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	ldr r0, _08152444
	ldr r0, [r0]
	cmp r0, #0
	beq _08152448
	ldrb r1, [r0]
	cmp r2, r1
	bhs _08152448
	ldr r1, [r0, #4]
	lsls r0, r2, #1
	adds r0, r0, r2
	lsls r0, r0, #4
	adds r3, r0, r1
	ldrb r1, [r3, #0x19]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _08152448
	str r4, [r3, #0x2c]
	adds r0, r2, #0
	b _0815244A
	.align 2, 0
_08152444: .4byte sConfettiWork
_08152448:
	movs r0, #0xff
_0815244A:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end ConfettiUtil_SetCallback
