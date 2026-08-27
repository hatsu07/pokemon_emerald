.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_reset_recv
mevent_reset_recv: @ 0x0801D788
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl ResetBlockReceivedFlag
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end mevent_reset_recv
