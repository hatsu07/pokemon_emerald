.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start GroundEffect_Seaweed
GroundEffect_Seaweed: @ 0x08096BB0
	push {lr}
	ldr r2, _08096BCC
	movs r3, #0x10
	ldrsh r1, [r0, r3]
	str r1, [r2]
	movs r1, #0x12
	ldrsh r0, [r0, r1]
	str r0, [r2, #4]
	movs r0, #0x35
	bl FieldEffectStart
	pop {r0}
	bx r0
	.align 2, 0
_08096BCC: .4byte 0x020388A8
	thumb_func_end GroundEffect_Seaweed

	thumb_func_start DoFlaggedGroundEffects
DoFlaggedGroundEffects: @ 0x08096BD0
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r6, r0, #0
	adds r7, r1, #0
	adds r5, r2, #0
	bl EventObjectIsFarawayIslandMew
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _08096BF4
	adds r0, r6, #0
	bl ShouldMewShakeGrass
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08096C1C
_08096BF4:
	movs r4, #0
	ldr r0, _08096C28
	mov r8, r0
_08096BFA:
	movs r0, #1
	ands r0, r5
	cmp r0, #0
	beq _08096C10
	lsls r0, r4, #2
	add r0, r8
	ldr r2, [r0]
	adds r0, r6, #0
	adds r1, r7, #0
	bl _call_via_r2
_08096C10:
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsrs r5, r5, #1
	cmp r4, #0x13
	bls _08096BFA
_08096C1C:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08096C28: .4byte 0x084E6AC8
	thumb_func_end DoFlaggedGroundEffects

	thumb_func_start filters_out_some_ground_effects
filters_out_some_ground_effects: @ 0x08096C2C
	push {lr}
	adds r2, r0, #0
	adds r3, r1, #0
	ldrb r0, [r2]
	lsls r0, r0, #0x1b
	cmp r0, #0
	bge _08096C5A
	ldrb r1, [r2, #2]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #0x11
	rsbs r1, r1, #0
	ands r0, r1
	adds r1, #8
	ands r0, r1
	subs r1, #0x18
	ands r0, r1
	strb r0, [r2, #2]
	ldr r0, [r3]
	ldr r1, _08096C60
	ands r0, r1
	str r0, [r3]
_08096C5A:
	pop {r0}
	bx r0
	.align 2, 0
_08096C60: .4byte 0xFFF9F7BD
	thumb_func_end filters_out_some_ground_effects

	thumb_func_start FilterOutStepOnPuddleGroundEffectIfJumping
FilterOutStepOnPuddleGroundEffectIfJumping: @ 0x08096C64
	push {lr}
	adds r2, r1, #0
	ldrb r0, [r0]
	lsls r0, r0, #0x1a
	cmp r0, #0
	bge _08096C78
	ldr r0, [r2]
	ldr r1, _08096C7C
	ands r0, r1
	str r0, [r2]
_08096C78:
	pop {r0}
	bx r0
	.align 2, 0
_08096C7C: .4byte 0xFFFFFBFF
	thumb_func_end FilterOutStepOnPuddleGroundEffectIfJumping

	thumb_func_start DoGroundEffects_OnSpawn
DoGroundEffects_OnSpawn: @ 0x08096C80
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4]
	lsls r0, r0, #0x1d
	cmp r0, #0
	bge _08096CC4
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	bl UpdateEventObjectZCoordAndPriority
	adds r0, r4, #0
	mov r1, sp
	bl GetAllGroundEffectFlags_OnSpawn
	adds r0, r4, #0
	adds r1, r5, #0
	bl SetEventObjectSpriteOamTableForLongGrass
	ldr r2, [sp]
	adds r0, r4, #0
	adds r1, r5, #0
	bl DoFlaggedGroundEffects
	ldrb r1, [r4]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #0x11
	rsbs r1, r1, #0
	ands r0, r1
	strb r0, [r4]
_08096CC4:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end DoGroundEffects_OnSpawn

	thumb_func_start DoGroundEffects_OnBeginStep
DoGroundEffects_OnBeginStep: @ 0x08096CCC
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4]
	lsls r0, r0, #0x1d
	cmp r0, #0
	bge _08096D18
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	bl UpdateEventObjectZCoordAndPriority
	adds r0, r4, #0
	mov r1, sp
	bl GetAllGroundEffectFlags_OnBeginStep
	adds r0, r4, #0
	adds r1, r5, #0
	bl SetEventObjectSpriteOamTableForLongGrass
	adds r0, r4, #0
	mov r1, sp
	bl filters_out_some_ground_effects
	ldr r2, [sp]
	adds r0, r4, #0
	adds r1, r5, #0
	bl DoFlaggedGroundEffects
	ldrb r1, [r4]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #0x11
	rsbs r1, r1, #0
	ands r0, r1
	strb r0, [r4]
_08096D18:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end DoGroundEffects_OnBeginStep

	thumb_func_start DoGroundEffects_OnFinishStep
DoGroundEffects_OnFinishStep: @ 0x08096D20
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4]
	lsls r0, r0, #0x1c
	cmp r0, #0
	bge _08096D6C
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	bl UpdateEventObjectZCoordAndPriority
	adds r0, r4, #0
	mov r1, sp
	bl GetAllGroundEffectFlags_OnFinishStep
	adds r0, r4, #0
	adds r1, r5, #0
	bl SetEventObjectSpriteOamTableForLongGrass
	adds r0, r4, #0
	mov r1, sp
	bl FilterOutStepOnPuddleGroundEffectIfJumping
	ldr r2, [sp]
	adds r0, r4, #0
	adds r1, r5, #0
	bl DoFlaggedGroundEffects
	ldrb r1, [r4]
	movs r0, #9
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #0x21
	rsbs r1, r1, #0
	ands r0, r1
	strb r0, [r4]
_08096D6C:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end DoGroundEffects_OnFinishStep

	thumb_func_start FreezeEventObject
FreezeEventObject: @ 0x08096D74
	push {r4, r5, lr}
	adds r5, r0, #0
	ldrh r1, [r5]
	movs r0, #0xa0
	lsls r0, r0, #1
	ands r0, r1
	cmp r0, #0
	bne _08096DFC
	ldrb r0, [r5, #1]
	movs r4, #1
	orrs r0, r4
	strb r0, [r5, #1]
	ldr r3, _08096DF8
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	adds r0, #0x2c
	ldrb r1, [r0]
	lsls r1, r1, #0x19
	lsrs r1, r1, #0x1f
	lsls r1, r1, #7
	ldrb r2, [r5, #2]
	movs r0, #0x7f
	ands r0, r2
	orrs r0, r1
	strb r0, [r5, #2]
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	adds r0, #0x2c
	ldrb r1, [r0]
	lsrs r1, r1, #7
	ands r1, r4
	ldrb r2, [r5, #3]
	movs r0, #2
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r5, #3]
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	adds r0, #0x2c
	ldrb r1, [r0]
	movs r2, #0x40
	orrs r1, r2
	strb r1, [r0]
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	adds r0, #0x2c
	ldrb r1, [r0]
	movs r2, #0x80
	orrs r1, r2
	strb r1, [r0]
	movs r0, #0
	b _08096DFE
	.align 2, 0
_08096DF8: .4byte 0x020205AC
_08096DFC:
	movs r0, #1
_08096DFE:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end FreezeEventObject

	thumb_func_start FreezeEventObjects
FreezeEventObjects: @ 0x08096E04
	push {r4, r5, lr}
	movs r4, #0
	ldr r5, _08096E38
_08096E0A:
	lsls r0, r4, #3
	adds r0, r0, r4
	lsls r0, r0, #2
	adds r1, r0, r5
	ldrb r0, [r1]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _08096E28
	ldr r0, _08096E3C
	ldrb r0, [r0, #5]
	cmp r4, r0
	beq _08096E28
	adds r0, r1, #0
	bl FreezeEventObject
_08096E28:
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0xf
	bls _08096E0A
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08096E38: .4byte 0x02036FF0
_08096E3C: .4byte 0x02037230
	thumb_func_end FreezeEventObjects

	thumb_func_start FreezeEventObjectsExceptOne
FreezeEventObjectsExceptOne: @ 0x08096E40
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	movs r4, #0
	ldr r6, _08096E7C
_08096E4A:
	cmp r4, r5
	beq _08096E6C
	lsls r0, r4, #3
	adds r0, r0, r4
	lsls r0, r0, #2
	adds r1, r0, r6
	ldrb r0, [r1]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _08096E6C
	ldr r0, _08096E80
	ldrb r0, [r0, #5]
	cmp r4, r0
	beq _08096E6C
	adds r0, r1, #0
	bl FreezeEventObject
_08096E6C:
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0xf
	bls _08096E4A
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08096E7C: .4byte 0x02036FF0
_08096E80: .4byte 0x02037230
	thumb_func_end FreezeEventObjectsExceptOne

	thumb_func_start UnfreezeEventObject
UnfreezeEventObject: @ 0x08096E84
	push {r4, r5, lr}
	adds r5, r0, #0
	ldrh r2, [r5]
	ldr r1, _08096EE4
	adds r0, r1, #0
	ands r0, r2
	cmp r0, r1
	bne _08096EDC
	ldrb r1, [r5, #1]
	movs r0, #2
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r5, #1]
	ldr r4, _08096EE8
	ldrb r0, [r5, #4]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r4
	ldrb r2, [r5, #2]
	adds r1, #0x2c
	lsrs r2, r2, #7
	lsls r2, r2, #6
	ldrb r3, [r1]
	movs r0, #0x41
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r2
	strb r0, [r1]
	ldrb r0, [r5, #4]
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	adds r2, r2, r4
	ldrb r1, [r5, #3]
	lsls r1, r1, #0x1f
	lsrs r1, r1, #0x1f
	adds r2, #0x2c
	lsls r1, r1, #7
	ldrb r3, [r2]
	movs r0, #0x7f
	ands r0, r3
	orrs r0, r1
	strb r0, [r2]
_08096EDC:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08096EE4: .4byte 0x00000101
_08096EE8: .4byte 0x020205AC
	thumb_func_end UnfreezeEventObject

	thumb_func_start UnfreezeEventObjects
UnfreezeEventObjects: @ 0x08096EEC
	push {r4, r5, lr}
	movs r4, #0
	ldr r5, _08096F18
_08096EF2:
	lsls r0, r4, #3
	adds r0, r0, r4
	lsls r0, r0, #2
	adds r1, r0, r5
	ldrb r0, [r1]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _08096F08
	adds r0, r1, #0
	bl UnfreezeEventObject
_08096F08:
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0xf
	bls _08096EF2
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08096F18: .4byte 0x02036FF0
	thumb_func_end UnfreezeEventObjects

	thumb_func_start Step1
Step1: @ 0x08096F1C
	lsls r1, r1, #0x18
	ldr r2, _08096F38
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096F38: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step1

	thumb_func_start Step2
Step2: @ 0x08096F3C
	lsls r1, r1, #0x18
	ldr r2, _08096F5C
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	lsls r2, r2, #1
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	lsls r1, r1, #1
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096F5C: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step2

	thumb_func_start Step3
Step3: @ 0x08096F60
	lsls r1, r1, #0x18
	ldr r2, _08096F84
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	lsls r3, r2, #1
	adds r2, r2, r3
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	lsls r2, r1, #1
	adds r1, r1, r2
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096F84: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step3

	thumb_func_start Step4
Step4: @ 0x08096F88
	lsls r1, r1, #0x18
	ldr r2, _08096FA8
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	lsls r2, r2, #2
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	lsls r1, r1, #2
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096FA8: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step4

	thumb_func_start Step8
Step8: @ 0x08096FAC
	lsls r1, r1, #0x18
	ldr r2, _08096FCC
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	lsls r2, r2, #3
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	lsls r1, r1, #3
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096FCC: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step8

	thumb_func_start oamt_npc_ministep_reset
oamt_npc_ministep_reset: @ 0x08096FD0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	movs r3, #0
	strh r1, [r0, #0x34]
	strh r2, [r0, #0x36]
	strh r3, [r0, #0x38]
	bx lr
	.align 2, 0
	thumb_func_end oamt_npc_ministep_reset

	thumb_func_start obj_npc_ministep
obj_npc_ministep: @ 0x08096FE4
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r5, _0809703C
	movs r0, #0x36
	ldrsh r2, [r4, r0]
	lsls r0, r2, #1
	adds r0, r0, r5
	movs r3, #0x38
	ldrsh r1, [r4, r3]
	movs r3, #0
	ldrsh r0, [r0, r3]
	cmp r1, r0
	bge _08097044
	ldr r1, _08097040
	lsls r0, r2, #2
	adds r0, r0, r1
	movs r1, #0x38
	ldrsh r2, [r4, r1]
	ldr r0, [r0]
	lsls r2, r2, #2
	adds r2, r2, r0
	ldrh r1, [r4, #0x34]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldr r2, [r2]
	adds r0, r4, #0
	bl _call_via_r2
	ldrh r0, [r4, #0x38]
	adds r0, #1
	strh r0, [r4, #0x38]
	movs r2, #0x36
	ldrsh r1, [r4, r2]
	lsls r1, r1, #1
	adds r1, r1, r5
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r3, #0
	ldrsh r1, [r1, r3]
	cmp r0, r1
	blt _08097044
	movs r0, #1
	b _08097046
	.align 2, 0
_0809703C: .4byte gEventObjectMovementData_084E6BBC
_08097040: .4byte gEventObjectMovementData_084E6BA8
_08097044:
	movs r0, #0
_08097046:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end obj_npc_ministep

	thumb_func_start SetWalkSlowSpriteData
SetWalkSlowSpriteData: @ 0x0809704C
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	movs r2, #0
	strh r1, [r0, #0x34]
	strh r2, [r0, #0x36]
	strh r2, [r0, #0x38]
	bx lr
	.align 2, 0
	thumb_func_end SetWalkSlowSpriteData

	thumb_func_start UpdateWalkSlowAnim
UpdateWalkSlowAnim: @ 0x0809705C
	push {r4, lr}
	adds r4, r0, #0
	ldrh r1, [r4, #0x36]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _0809707C
	ldrh r1, [r4, #0x34]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl Step1
	ldrh r0, [r4, #0x38]
	adds r0, #1
	strh r0, [r4, #0x38]
_0809707C:
	ldrh r0, [r4, #0x36]
	adds r0, #1
	strh r0, [r4, #0x36]
	movs r1, #0x38
	ldrsh r0, [r4, r1]
	cmp r0, #0xf
	bgt _0809708E
	movs r0, #0
	b _08097090
_0809708E:
	movs r0, #1
_08097090:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end UpdateWalkSlowAnim

	thumb_func_start GetFigure8YOffset
GetFigure8YOffset: @ 0x08097098
	ldr r1, _080970A8
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bx lr
	.align 2, 0
_080970A8: .4byte gEventObjectMovementData_084E6C0E
	thumb_func_end GetFigure8YOffset

	thumb_func_start GetFigure8XOffset
GetFigure8XOffset: @ 0x080970AC
	ldr r1, _080970BC
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bx lr
	.align 2, 0
_080970BC: .4byte gEventObjectMovementData_084E6BC6
	thumb_func_end GetFigure8XOffset
