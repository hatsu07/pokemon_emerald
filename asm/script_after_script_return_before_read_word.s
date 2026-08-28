.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start ScriptReadHalfword
ScriptReadHalfword: @ 0x08098794
	adds r3, r0, #0
	ldr r2, [r3, #8]
	ldrb r0, [r2]
	adds r2, #1
	str r2, [r3, #8]
	ldrb r1, [r2]
	lsls r1, r1, #8
	orrs r0, r1
	adds r2, #1
	str r2, [r3, #8]
	bx lr
	.align 2, 0
	thumb_func_end ScriptReadHalfword
