.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_has_received
mevent_has_received: @ 0x0801D764
	push {r4, lr}
	adds r4, r0, #0
	bl GetBlockReceivedStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	asrs r0, r4
	movs r1, #1
	ands r0, r1
	cmp r0, #0
	bne _0801D77E
	movs r0, #0
	b _0801D780
_0801D77E:
	movs r0, #1
_0801D780:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end mevent_has_received
