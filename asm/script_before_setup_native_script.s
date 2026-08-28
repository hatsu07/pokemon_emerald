.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start InitScriptContext
InitScriptContext: @ 0x08098640
	push {lr}
	adds r3, r0, #0
	movs r0, #0
	strb r0, [r3, #1]
	str r0, [r3, #8]
	strb r0, [r3]
	str r0, [r3, #4]
	str r1, [r3, #0x5c]
	str r2, [r3, #0x60]
	movs r2, #0
	movs r1, #3
	adds r0, r3, #0
	adds r0, #0x70
_0809865A:
	str r2, [r0]
	subs r0, #4
	subs r1, #1
	cmp r1, #0
	bge _0809865A
	adds r1, r3, #0
	adds r1, #0xc
	movs r2, #0
	adds r0, r3, #0
	adds r0, #0x58
_0809866E:
	str r2, [r0]
	subs r0, #4
	cmp r0, r1
	bge _0809866E
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end InitScriptContext

	thumb_func_start SetupBytecodeScript
SetupBytecodeScript: @ 0x0809867C
	str r1, [r0, #8]
	movs r1, #1
	strb r1, [r0, #1]
	movs r0, #1
	bx lr
	.align 2, 0
	thumb_func_end SetupBytecodeScript
