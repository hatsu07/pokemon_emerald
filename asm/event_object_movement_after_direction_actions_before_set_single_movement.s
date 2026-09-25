.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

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
