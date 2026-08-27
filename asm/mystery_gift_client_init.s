.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_client_init
mevent_client_init: @ 0x0801D31C
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	adds r4, r0, #0
	adds r6, r1, #0
	mov r8, r2
	movs r0, #0
	str r0, [r4]
	str r0, [r4, #8]
	str r0, [r4, #0xc]
	movs r5, #0x80
	lsls r5, r5, #3
	adds r0, r5, #0
	bl AllocZeroed
	str r0, [r4, #0x14]
	adds r0, r5, #0
	bl AllocZeroed
	str r0, [r4, #0x18]
	adds r0, r5, #0
	bl AllocZeroed
	str r0, [r4, #0x1c]
	movs r0, #0x40
	bl AllocZeroed
	str r0, [r4, #0x20]
	adds r4, #0x24
	adds r0, r4, #0
	adds r1, r6, #0
	mov r2, r8
	bl mevent_srv_sub_init
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end mevent_client_init
