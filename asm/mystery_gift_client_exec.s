.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_client_exec
mevent_client_exec: @ 0x0801D6A4
	push {r4, r5, lr}
	sub sp, #0x20
	mov r2, sp
	ldr r1, _0801D6CC
	ldm r1!, {r3, r4, r5}
	stm r2!, {r3, r4, r5}
	ldm r1!, {r3, r4, r5}
	stm r2!, {r3, r4, r5}
	ldm r1!, {r3, r4}
	stm r2!, {r3, r4}
	ldr r1, [r0, #8]
	lsls r1, r1, #2
	add r1, sp
	ldr r1, [r1]
	bl _call_via_r1
	add sp, #0x20
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0801D6CC: .4byte sMEventClientMainSeqFuncs
	thumb_func_end mevent_client_exec
