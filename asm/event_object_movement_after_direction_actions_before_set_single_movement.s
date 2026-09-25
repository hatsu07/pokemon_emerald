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


.section .text.event_object_coord_after_deep_sand, "ax", %progbits

.section .text.event_object_collision_after_in_direction, "ax", %progbits


.section .text.event_object_collision_after_metatile_direction, "ax", %progbits

.section .text.event_object_collision_after_does_object, "ax", %progbits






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
