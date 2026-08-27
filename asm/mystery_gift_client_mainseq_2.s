.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mainseq_2
mainseq_2: @ 0x0801D40C
	push {r4, lr}
	adds r4, r0, #0
	adds r0, #0x24
	bl mevent_srv_sub_recv
	cmp r0, #0
	beq _0801D422
	movs r0, #4
	str r0, [r4, #8]
	movs r0, #0
	str r0, [r4, #0xc]
_0801D422:
	movs r0, #1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end mainseq_2
