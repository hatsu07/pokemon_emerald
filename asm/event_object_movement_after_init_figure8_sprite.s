.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified







	thumb_func_start CreateLevitateMovementTask
CreateLevitateMovementTask: @ 0x0809792C
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r0, _08097960
	movs r1, #0xff
	bl CreateTask
	adds r5, r0, #0
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	lsls r4, r5, #2
	adds r4, r4, r5
	lsls r4, r4, #3
	ldr r0, _08097964
	adds r4, r4, r0
	adds r0, r4, #0
	adds r0, #8
	adds r1, r6, #0
	bl StoreWordInTwoHalfwords
	strb r5, [r6, #0x1b]
	ldr r0, _08097968
	strh r0, [r4, #0xe]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08097960: .4byte 0x0809796D
_08097964: .4byte 0x03005B60
_08097968: .4byte 0x0000FFFF
	thumb_func_end CreateLevitateMovementTask

	thumb_func_start ApplyLevitateMovement
ApplyLevitateMovement: @ 0x0809796C
	push {r4, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _080979C4
	adds r4, r1, r0
	adds r0, r4, #0
	adds r0, #8
	mov r1, sp
	bl LoadWordFromTwoHalfwords
	ldr r0, [sp]
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _080979C8
	adds r2, r0, r1
	ldrh r1, [r4, #0xc]
	movs r0, #3
	ands r0, r1
	cmp r0, #0
	bne _080979A8
	ldrh r0, [r4, #0xe]
	ldrh r1, [r2, #0x26]
	adds r0, r0, r1
	strh r0, [r2, #0x26]
_080979A8:
	ldrh r1, [r4, #0xc]
	movs r0, #0xf
	ands r0, r1
	cmp r0, #0
	bne _080979B8
	ldrh r0, [r4, #0xe]
	rsbs r0, r0, #0
	strh r0, [r4, #0xe]
_080979B8:
	adds r0, r1, #1
	strh r0, [r4, #0xc]
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080979C4: .4byte 0x03005B60
_080979C8: .4byte 0x020205AC
	thumb_func_end ApplyLevitateMovement

	thumb_func_start DestroyExtraMovementTask
DestroyExtraMovementTask: @ 0x080979CC
	push {r4, lr}
	sub sp, #4
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	ldr r1, _080979F8
	adds r0, r0, r1
	adds r0, #8
	mov r1, sp
	bl LoadWordFromTwoHalfwords
	adds r0, r4, #0
	bl DestroyTask
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080979F8: .4byte 0x03005B60
	thumb_func_end DestroyExtraMovementTask

	thumb_func_start FreezeObjectEventsExceptTwo
FreezeObjectEventsExceptTwo: @ 0x080979FC
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	movs r4, #0
	ldr r7, _08097A40
_08097A0A:
	cmp r4, r6
	beq _08097A30
	cmp r4, r5
	beq _08097A30
	lsls r0, r4, #3
	adds r0, r0, r4
	lsls r0, r0, #2
	adds r1, r0, r7
	ldrb r0, [r1]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _08097A30
	ldr r0, _08097A44
	ldrb r0, [r0, #5]
	cmp r4, r0
	beq _08097A30
	adds r0, r1, #0
	bl FreezeEventObject
_08097A30:
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0xf
	bls _08097A0A
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08097A40: .4byte 0x02036FF0
_08097A44: .4byte 0x02037230
	thumb_func_end FreezeObjectEventsExceptTwo

	thumb_func_start MovementAction_FlyUp_Step0
MovementAction_FlyUp_Step0: @ 0x08097A48
	movs r0, #0
	strh r0, [r1, #0x26]
	ldrh r0, [r1, #0x32]
	adds r0, #1
	strh r0, [r1, #0x32]
	movs r0, #0
	bx lr
	.align 2, 0
	thumb_func_end MovementAction_FlyUp_Step0

	thumb_func_start MovementAction_FlyUp_Step1
MovementAction_FlyUp_Step1: @ 0x08097A58
	push {lr}
	adds r2, r1, #0
	ldrh r0, [r2, #0x26]
	subs r0, #8
	strh r0, [r2, #0x26]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r1, #0xa0
	rsbs r1, r1, #0
	cmp r0, r1
	bne _08097A74
	ldrh r0, [r2, #0x32]
	adds r0, #1
	strh r0, [r2, #0x32]
_08097A74:
	movs r0, #0
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_FlyUp_Step1

	thumb_func_start MovementAction_FlyDown_Step0
MovementAction_FlyDown_Step0: @ 0x08097A7C
	ldr r0, _08097A8C
	strh r0, [r1, #0x26]
	ldrh r0, [r1, #0x32]
	adds r0, #1
	strh r0, [r1, #0x32]
	movs r0, #0
	bx lr
	.align 2, 0
_08097A8C: .4byte 0x0000FF60
	thumb_func_end MovementAction_FlyDown_Step0

	thumb_func_start MovementAction_FlyDown_Step1
MovementAction_FlyDown_Step1: @ 0x08097A90
	push {lr}
	ldrh r0, [r1, #0x26]
	adds r0, #8
	strh r0, [r1, #0x26]
	lsls r0, r0, #0x10
	cmp r0, #0
	bne _08097AA4
	ldrh r0, [r1, #0x32]
	adds r0, #1
	strh r0, [r1, #0x32]
_08097AA4:
	movs r0, #0
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_FlyDown_Step1

	thumb_func_start MovementAction_Finish
MovementAction_Finish: @ 0x08097AAC
	movs r0, #1
	bx lr
	thumb_func_end MovementAction_Finish
