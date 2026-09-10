.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_srv_sub_init
mevent_srv_sub_init: @ 0x0801D6E8
	movs r3, #0
	strb r1, [r0, #4]
	strb r2, [r0, #5]
	str r3, [r0]
	strh r3, [r0, #0x12]
	strh r3, [r0, #0x14]
	strh r3, [r0, #0x10]
	strh r3, [r0, #0xa]
	strh r3, [r0, #0xc]
	strh r3, [r0, #8]
	str r3, [r0, #0x1c]
	str r3, [r0, #0x18]
	ldr r1, _0801D70C
	str r1, [r0, #0x24]
	ldr r1, _0801D710
	str r1, [r0, #0x20]
	bx lr
	.align 2, 0
_0801D70C: .4byte mevent_send_func
_0801D710: .4byte mevent_receive_func
	thumb_func_end mevent_srv_sub_init
