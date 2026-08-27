.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_srv_sub_recv
mevent_srv_sub_recv: @ 0x0801D6D0
	push {lr}
	ldr r1, [r0, #0x20]
	bl _call_via_r1
	pop {r1}
	bx r1
	thumb_func_end mevent_srv_sub_recv
