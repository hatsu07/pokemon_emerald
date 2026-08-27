.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_client_jmp_buffer
mevent_client_jmp_buffer: @ 0x0801D390
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #0x1c]
	ldr r1, [r4, #0x18]
	movs r2, #0x80
	lsls r2, r2, #3
	bl memcpy
	movs r0, #0
	str r0, [r4, #0x10]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end mevent_client_jmp_buffer
