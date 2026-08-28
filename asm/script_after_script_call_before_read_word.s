.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start ScriptReturn
ScriptReturn: @ 0x08098784
	push {r4, lr}
	adds r4, r0, #0
	bl ScriptPop
	str r0, [r4, #8]
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end ScriptReturn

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
