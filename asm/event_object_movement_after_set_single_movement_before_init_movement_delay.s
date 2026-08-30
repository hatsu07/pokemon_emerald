.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified




















































	thumb_func_start MovementAction_Jump2Down_Step0
MovementAction_Jump2Down_Step0: @ 0x08093BA0
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	movs r2, #1
	movs r3, #2
	bl maybe_shadow_1
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_Jump2Down_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Down_Step0

	thumb_func_start MovementAction_Jump2Down_Step1
MovementAction_Jump2Down_Step1: @ 0x08093BCC
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl DoJumpAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093BE0
	movs r0, #0
	b _08093BF0
_08093BE0:
	ldrb r0, [r4, #2]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4, #2]
	movs r0, #2
	strh r0, [r5, #0x32]
	movs r0, #1
_08093BF0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Down_Step1

	thumb_func_start MovementAction_Jump2Up_Step0
MovementAction_Jump2Up_Step0: @ 0x08093BF8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	movs r2, #2
	movs r3, #2
	bl maybe_shadow_1
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_Jump2Up_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Up_Step0

	thumb_func_start MovementAction_Jump2Up_Step1
MovementAction_Jump2Up_Step1: @ 0x08093C24
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl DoJumpAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093C38
	movs r0, #0
	b _08093C48
_08093C38:
	ldrb r0, [r4, #2]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4, #2]
	movs r0, #2
	strh r0, [r5, #0x32]
	movs r0, #1
_08093C48:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Up_Step1

	thumb_func_start MovementAction_Jump2Left_Step0
MovementAction_Jump2Left_Step0: @ 0x08093C50
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	movs r2, #3
	movs r3, #2
	bl maybe_shadow_1
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_Jump2Left_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Left_Step0

	thumb_func_start MovementAction_Jump2Left_Step1
MovementAction_Jump2Left_Step1: @ 0x08093C7C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl DoJumpAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093C90
	movs r0, #0
	b _08093CA0
_08093C90:
	ldrb r0, [r4, #2]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4, #2]
	movs r0, #2
	strh r0, [r5, #0x32]
	movs r0, #1
_08093CA0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Left_Step1

	thumb_func_start MovementAction_Jump2Right_Step0
MovementAction_Jump2Right_Step0: @ 0x08093CA8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	movs r2, #4
	movs r3, #2
	bl maybe_shadow_1
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_Jump2Right_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Right_Step0

	thumb_func_start MovementAction_Jump2Right_Step1
MovementAction_Jump2Right_Step1: @ 0x08093CD4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl DoJumpAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093CE8
	movs r0, #0
	b _08093CF8
_08093CE8:
	ldrb r0, [r4, #2]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4, #2]
	movs r0, #2
	strh r0, [r5, #0x32]
	movs r0, #1
_08093CF8:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Right_Step1
