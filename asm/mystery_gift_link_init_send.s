.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_srv_sub_init_send
mevent_srv_sub_init_send: @ 0x0801D714
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #0
	str r0, [r4]
	strh r1, [r4, #0xe]
	strh r0, [r4, #0x10]
	strh r0, [r4, #0x12]
	cmp r3, #0
	beq _0801D72A
	strh r3, [r4, #0x14]
	b _0801D730
_0801D72A:
	movs r0, #0x80
	lsls r0, r0, #3
	strh r0, [r4, #0x14]
_0801D730:
	str r2, [r4, #0x1c]
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end mevent_srv_sub_init_send
