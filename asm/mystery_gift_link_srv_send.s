.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_srv_sub_send
mevent_srv_sub_send:
	push {lr}
	ldr r1, [r0, #0x24]
	bl _call_via_r1
	pop {r1}
	bx r1
	thumb_func_end mevent_srv_sub_send
