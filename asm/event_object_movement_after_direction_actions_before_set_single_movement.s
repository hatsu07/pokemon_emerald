.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start GetStepAnimTable
GetStepAnimTable:
	push {lr}
	adds r2, r0, #0
	ldr r1, _080923C4
	b _080923D4
	.align 2, 0
_080923C4: .4byte gObjectEventStepAnimTables
_080923C8:
	ldr r0, [r1]
	cmp r0, r2
	bne _080923D2
	adds r0, r1, #0
	b _080923DC
_080923D2:
	adds r1, #8
_080923D4:
	ldr r0, [r1]
	cmp r0, #0
	bne _080923C8
	movs r0, #0
_080923DC:
	pop {r1}
	bx r1
	thumb_func_end GetStepAnimTable

	thumb_func_start npc_apply_anim_looping
npc_apply_anim_looping:
	push {r4, lr}
	adds r4, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	ldrb r0, [r0, #1]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _08092422
	adds r0, r4, #0
	adds r0, #0x2a
	strb r2, [r0]
	ldr r0, [r4, #8]
	bl GetStepAnimTable
	adds r1, r4, #0
	adds r1, #0x2b
	cmp r0, #0
	beq _0809241A
	ldrb r2, [r1]
	ldrb r3, [r0, #4]
	cmp r2, r3
	bne _08092410
	ldrb r0, [r0, #7]
	b _08092418
_08092410:
	ldrb r3, [r0, #5]
	cmp r2, r3
	bne _0809241A
	ldrb r0, [r0, #6]
_08092418:
	strb r0, [r1]
_0809241A:
	ldrb r1, [r1]
	adds r0, r4, #0
	bl SeekSpriteAnim
_08092422:
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end npc_apply_anim_looping

	thumb_func_start obj_npc_animation_step
obj_npc_animation_step:
	push {r4, lr}
	adds r4, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	ldrb r0, [r0, #1]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _08092460
	adds r0, r4, #0
	adds r0, #0x2a
	strb r2, [r0]
	ldr r0, [r4, #8]
	bl GetStepAnimTable
	adds r2, r0, #0
	cmp r2, #0
	beq _08092460
	ldrb r1, [r2, #5]
	adds r0, r4, #0
	adds r0, #0x2b
	ldrb r0, [r0]
	ldrb r3, [r2, #4]
	cmp r0, r3
	bhi _0809245A
	ldrb r1, [r2, #4]
_0809245A:
	adds r0, r4, #0
	bl SeekSpriteAnim
_08092460:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end obj_npc_animation_step

.section .text.event_object_after_get_direction_to_face, "ax", %progbits

	thumb_func_start SetTrainerMovementType
SetTrainerMovementType:
	push {r4, lr}
	mov ip, r0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	movs r3, #0
	strb r1, [r0, #6]
	adds r0, #0x21
	strb r3, [r0]
	adds r0, #1
	strb r3, [r0]
	ldr r4, _080924E0
	mov r0, ip
	ldrb r2, [r0, #4]
	lsls r0, r2, #4
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r2, r4, #0
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r2, _080924E4
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	str r1, [r0]
	mov r0, ip
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	strh r3, [r0, #0x30]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080924E0: .4byte gSprites
_080924E4: .4byte sMovementTypeCallbacks
	thumb_func_end SetTrainerMovementType

.section .text.event_object_coord_after_deep_sand, "ax", %progbits

.section .text.event_object_collision_after_in_direction, "ax", %progbits


.section .text.event_object_collision_after_metatile_direction, "ax", %progbits

.section .text.event_object_collision_after_does_object, "ax", %progbits

	thumb_func_start IsBerryTreeSparkling
IsBerryTreeSparkling:
	push {lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08092858
	ldr r3, _08092850
	ldr r2, _08092854
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	ldrh r1, [r0, #0x3c]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _08092858
	movs r0, #1
	b _0809285A
	.align 2, 0
_08092850: .4byte gSprites
_08092854: .4byte gObjectEvents
_08092858:
	movs r0, #0
_0809285A:
	add sp, #4
	pop {r1}
	bx r1
	thumb_func_end IsBerryTreeSparkling

	thumb_func_start SetBerryTreeJustPicked
SetBerryTreeJustPicked:
	push {lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0809289E
	ldr r3, _080928A4
	ldr r2, _080928A8
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r0, [r0, #4]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r3
	ldrh r2, [r1, #0x3c]
	movs r0, #4
	orrs r0, r2
	strh r0, [r1, #0x3c]
_0809289E:
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_080928A4: .4byte gSprites
_080928A8: .4byte gObjectEvents
	thumb_func_end SetBerryTreeJustPicked



.section .text.event_object_coord_after_move_coords, "ax", %progbits

	thumb_func_start GetMapCoordsFromSpritePos
GetMapCoordsFromSpritePos:
	push {r4, r5, lr}
	ldr r5, _0809299C
	ldr r4, [r5]
	ldrh r4, [r4]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	subs r0, r0, r4
	lsls r0, r0, #4
	strh r0, [r2]
	ldr r0, [r5]
	ldrh r0, [r0, #2]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	subs r1, r1, r0
	lsls r1, r1, #4
	strh r1, [r3]
	ldr r1, _080929A0
	ldrh r0, [r2]
	ldrh r1, [r1]
	subs r0, r0, r1
	strh r0, [r2]
	ldr r1, _080929A4
	ldrh r0, [r3]
	ldrh r1, [r1]
	subs r0, r0, r1
	strh r0, [r3]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0809299C: .4byte gSaveBlock1Ptr
_080929A0: .4byte gTotalCameraPixelOffsetX
_080929A4: .4byte gTotalCameraPixelOffsetY
	thumb_func_end GetMapCoordsFromSpritePos

	thumb_func_start SetSpritePosToMapCoords
SetSpritePosToMapCoords:
	push {r4, r5, r6, r7, lr}
	adds r7, r2, #0
	mov ip, r3
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	lsls r1, r1, #0x10
	lsrs r6, r1, #0x10
	ldr r0, _08092A3C
	ldrh r0, [r0]
	rsbs r0, r0, #0
	ldr r1, _08092A40
	ldr r2, [r1, #0x10]
	subs r0, r0, r2
	lsls r0, r0, #0x10
	lsrs r3, r0, #0x10
	ldr r0, _08092A44
	ldrh r0, [r0]
	rsbs r0, r0, #0
	ldr r1, [r1, #0x14]
	subs r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r2, #0
	ble _080929E2
	lsls r0, r3, #0x10
	movs r3, #0x80
	lsls r3, r3, #0xd
	adds r0, r0, r3
	lsrs r3, r0, #0x10
_080929E2:
	cmp r2, #0
	bge _080929EE
	lsls r0, r3, #0x10
	ldr r2, _08092A48
	adds r0, r0, r2
	lsrs r3, r0, #0x10
_080929EE:
	cmp r1, #0
	ble _080929FC
	lsls r0, r4, #0x10
	movs r2, #0x80
	lsls r2, r2, #0xd
	adds r0, r0, r2
	lsrs r4, r0, #0x10
_080929FC:
	cmp r1, #0
	bge _08092A08
	lsls r0, r4, #0x10
	ldr r1, _08092A48
	adds r0, r0, r1
	lsrs r4, r0, #0x10
_08092A08:
	ldr r2, _08092A4C
	ldr r0, [r2]
	ldrh r1, [r0]
	lsls r0, r5, #0x10
	asrs r0, r0, #0x10
	subs r0, r0, r1
	lsls r0, r0, #4
	lsls r1, r3, #0x10
	asrs r1, r1, #0x10
	adds r1, r1, r0
	strh r1, [r7]
	ldr r0, [r2]
	ldrh r1, [r0, #2]
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	subs r0, r0, r1
	lsls r0, r0, #4
	lsls r1, r4, #0x10
	asrs r1, r1, #0x10
	adds r1, r1, r0
	mov r2, ip
	strh r1, [r2]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08092A3C: .4byte gTotalCameraPixelOffsetX
_08092A40: .4byte sRuntimeWork20
_08092A44: .4byte gTotalCameraPixelOffsetY
_08092A48: .4byte 0xFFF00000
_08092A4C: .4byte gSaveBlock1Ptr
	thumb_func_end SetSpritePosToMapCoords

	thumb_func_start SetSpritePosToOffsetMapCoords
SetSpritePosToOffsetMapCoords:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	adds r6, r0, #0
	mov r8, r1
	adds r4, r2, #0
	adds r5, r3, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	movs r1, #0
	ldrsh r0, [r6, r1]
	mov r2, r8
	movs r3, #0
	ldrsh r1, [r2, r3]
	adds r2, r6, #0
	mov r3, r8
	bl SetSpritePosToMapCoords
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	ldrh r0, [r6]
	adds r4, r4, r0
	strh r4, [r6]
	lsls r5, r5, #0x10
	asrs r5, r5, #0x10
	mov r1, r8
	ldrh r1, [r1]
	adds r5, r5, r1
	mov r2, r8
	strh r5, [r2]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SetSpritePosToOffsetMapCoords

	thumb_func_start GetEventObjectMovingCameraOffset
GetEventObjectMovingCameraOffset:
	push {lr}
	adds r2, r0, #0
	movs r0, #0
	strh r0, [r2]
	strh r0, [r1]
	ldr r3, _08092AD8
	ldr r0, [r3, #0x10]
	cmp r0, #0
	ble _08092AB2
	movs r0, #1
	strh r0, [r2]
_08092AB2:
	ldr r0, [r3, #0x10]
	cmp r0, #0
	bge _08092ABE
	ldrh r0, [r2]
	subs r0, #1
	strh r0, [r2]
_08092ABE:
	ldr r2, [r3, #0x14]
	cmp r2, #0
	ble _08092ACA
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
_08092ACA:
	cmp r2, #0
	bge _08092AD4
	ldrh r0, [r1]
	subs r0, #1
	strh r0, [r1]
_08092AD4:
	pop {r0}
	bx r0
	.align 2, 0
_08092AD8: .4byte sRuntimeWork20
	thumb_func_end GetEventObjectMovingCameraOffset

.section .text.event_object_coord_after_move_dest, "ax", %progbits

	thumb_func_start EventObjectIsMovementOverridden
EventObjectIsMovementOverridden:
	push {lr}
	ldrb r1, [r0]
	movs r0, #0x42
	ands r0, r1
	cmp r0, #0
	bne _08092B0C
	movs r0, #0
	b _08092B0E
_08092B0C:
	movs r0, #1
_08092B0E:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EventObjectIsMovementOverridden

	thumb_func_start EventObjectIsHeldMovementActive
EventObjectIsHeldMovementActive:
	push {lr}
	adds r1, r0, #0
	ldrb r0, [r1]
	lsls r0, r0, #0x19
	cmp r0, #0
	bge _08092B2A
	ldrb r0, [r1, #0x1c]
	cmp r0, #0xff
	beq _08092B2A
	movs r0, #1
	b _08092B2C
_08092B2A:
	movs r0, #0
_08092B2C:
	pop {r1}
	bx r1
	thumb_func_end EventObjectIsHeldMovementActive

	thumb_func_start EventObjectSetHeldMovement
EventObjectSetHeldMovement:
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	bl EventObjectIsMovementOverridden
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #0
	bne _08092B70
	adds r0, r4, #0
	bl UnfreezeEventObject
	strb r5, [r4, #0x1c]
	ldrb r0, [r4]
	movs r1, #0x40
	orrs r0, r1
	movs r1, #0x7f
	ands r0, r1
	strb r0, [r4]
	ldr r2, _08092B6C
	ldrb r1, [r4, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	strh r6, [r0, #0x32]
	movs r0, #0
	b _08092B72
	.align 2, 0
_08092B6C: .4byte gSprites
_08092B70:
	movs r0, #1
_08092B72:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end EventObjectSetHeldMovement

	thumb_func_start EventObjectForceSetHeldMovement
EventObjectForceSetHeldMovement:
	push {r4, r5, lr}
	adds r5, r0, #0
	lsls r4, r1, #0x18
	lsrs r4, r4, #0x18
	bl EventObjectClearHeldMovementIfActive
	adds r0, r5, #0
	adds r1, r4, #0
	bl EventObjectSetHeldMovement
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end EventObjectForceSetHeldMovement

	thumb_func_start EventObjectClearHeldMovementIfActive
EventObjectClearHeldMovementIfActive:
	push {lr}
	adds r1, r0, #0
	ldrb r0, [r1]
	lsls r0, r0, #0x19
	cmp r0, #0
	bge _08092BA6
	adds r0, r1, #0
	bl EventObjectClearHeldMovement
_08092BA6:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end EventObjectClearHeldMovementIfActive

	thumb_func_start EventObjectClearHeldMovement
EventObjectClearHeldMovement:
	movs r1, #0xff
	strb r1, [r0, #0x1c]
	ldrb r2, [r0]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r2
	movs r2, #0x7f
	ands r1, r2
	strb r1, [r0]
	ldr r3, _08092BDC
	ldrb r2, [r0, #4]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r3
	movs r2, #0
	strh r2, [r1, #0x30]
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	strh r2, [r0, #0x32]
	bx lr
	.align 2, 0
_08092BDC: .4byte gSprites
	thumb_func_end EventObjectClearHeldMovement

	thumb_func_start EventObjectCheckHeldMovementStatus
EventObjectCheckHeldMovementStatus:
	push {lr}
	ldrb r1, [r0]
	lsls r0, r1, #0x19
	cmp r0, #0
	blt _08092BEE
	movs r0, #0x10
	b _08092BF0
_08092BEE:
	lsrs r0, r1, #7
_08092BF0:
	pop {r1}
	bx r1
	thumb_func_end EventObjectCheckHeldMovementStatus

	.set EVENT_OBJECT_SKIP_CLEAR_HELD_IF_FINISHED, 1
	.ifndef EVENT_OBJECT_SKIP_CLEAR_HELD_IF_FINISHED
	thumb_func_start ObjectEventClearHeldMovementIfFinished
ObjectEventClearHeldMovementIfFinished:
	push {r4, r5, lr}
	adds r5, r0, #0
	bl EventObjectCheckHeldMovementStatus
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0
	beq _08092C0E
	cmp r4, #0x10
	beq _08092C0E
	adds r0, r5, #0
	bl EventObjectClearHeldMovementIfActive
_08092C0E:
	adds r0, r4, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ObjectEventClearHeldMovementIfFinished
	.endif

	.if 0
	thumb_func_start EventObjectGetHeldMovementActionId
EventObjectGetHeldMovementActionId:
	push {lr}
	adds r1, r0, #0
	ldrb r0, [r1]
	lsls r0, r0, #0x19
	cmp r0, #0
	blt _08092C28
	movs r0, #0xff
	b _08092C2A
_08092C28:
	ldrb r0, [r1, #0x1c]
_08092C2A:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EventObjectGetHeldMovementActionId

	thumb_func_start UpdateEventObjectCurrentMovement
UpdateEventObjectCurrentMovement:
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r6, r2, #0
	bl DoGroundEffects_OnSpawn
	adds r0, r4, #0
	adds r1, r5, #0
	bl TryEnableEventObjectAnim
	adds r0, r4, #0
	bl EventObjectIsHeldMovementActive
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08092C5A
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectExecHeldMovementAction
	b _08092C70
_08092C5A:
	ldrb r0, [r4, #1]
	lsls r0, r0, #0x1f
	cmp r0, #0
	bne _08092C70
_08092C62:
	adds r0, r4, #0
	adds r1, r5, #0
	bl _call_via_r6
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08092C62
_08092C70:
	adds r0, r4, #0
	adds r1, r5, #0
	bl DoGroundEffects_OnBeginStep
	adds r0, r4, #0
	adds r1, r5, #0
	bl DoGroundEffects_OnFinishStep
	adds r0, r4, #0
	adds r1, r5, #0
	bl UpdateEventObjectSpriteAnimPause
	adds r0, r4, #0
	adds r1, r5, #0
	bl UpdateEventObjectVisibility
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectUpdateSubpriority
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateEventObjectCurrentMovement
	.endif

.section .text.event_object_direction_actions_middle, "ax", %progbits
