.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_client_free_resources
mevent_client_free_resources: @ 0x0801D36C
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #0x14]
	bl Free
	ldr r0, [r4, #0x18]
	bl Free
	ldr r0, [r4, #0x1c]
	bl Free
	ldr r0, [r4, #0x20]
	bl Free
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end mevent_client_free_resources
