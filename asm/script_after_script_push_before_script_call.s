.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start ScriptPop
ScriptPop: @ 0x08098748
	push {lr}
	adds r2, r0, #0
	ldrb r0, [r2]
	cmp r0, #0
	beq _08098764
	subs r0, #1
	strb r0, [r2]
	ldrb r1, [r2]
	lsls r1, r1, #2
	adds r0, r2, #0
	adds r0, #0xc
	adds r0, r0, r1
	ldr r0, [r0]
	b _08098766
_08098764:
	movs r0, #0
_08098766:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ScriptPop

	thumb_func_start ScriptJump
ScriptJump: @ 0x0809876C
	str r1, [r0, #8]
	bx lr
	thumb_func_end ScriptJump
