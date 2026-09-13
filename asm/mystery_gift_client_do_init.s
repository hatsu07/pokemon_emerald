.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_client_do_init
mevent_client_do_init: @ 0x0801D294
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r4, _0801D2B4
	movs r0, #0x50
	bl AllocZeroed
	str r0, [r4]
	movs r1, #1
	movs r2, #0
	bl mevent_client_init
	ldr r0, [r4]
	str r5, [r0, #0x4c]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0801D2B4: .4byte MEVENT_CLIENT
	thumb_func_end mevent_client_do_init
