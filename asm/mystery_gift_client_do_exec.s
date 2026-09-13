.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_client_do_exec
mevent_client_do_exec: @ 0x0801D2B8
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r4, _0801D2C8
	ldr r0, [r4]
	cmp r0, #0
	bne _0801D2CC
	movs r0, #6
	b _0801D2EC
	.align 2, 0
_0801D2C8: .4byte MEVENT_CLIENT
_0801D2CC:
	bl mevent_client_exec
	adds r5, r0, #0
	cmp r5, #6
	bne _0801D2EA
	ldr r0, [r4]
	ldr r1, [r0, #4]
	strh r1, [r6]
	bl mevent_client_free_resources
	ldr r0, [r4]
	bl Free
	movs r0, #0
	str r0, [r4]
_0801D2EA:
	adds r0, r5, #0
_0801D2EC:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end mevent_client_do_exec
