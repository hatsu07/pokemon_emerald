.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start GetStepAnimTable
GetStepAnimTable: @ 0x080923BC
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
npc_apply_anim_looping: @ 0x080923E0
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
obj_npc_animation_step: @ 0x08092428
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

	thumb_func_start GetDirectionToFace
GetDirectionToFace: @ 0x08092468
	push {lr}
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	lsls r3, r3, #0x10
	lsrs r3, r3, #0x10
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	cmp r0, r2
	ble _08092482
	movs r0, #3
	b _08092498
_08092482:
	cmp r0, r2
	bge _0809248A
	movs r0, #4
	b _08092498
_0809248A:
	lsls r1, r1, #0x10
	lsls r0, r3, #0x10
	cmp r1, r0
	bgt _08092496
	movs r0, #1
	b _08092498
_08092496:
	movs r0, #2
_08092498:
	pop {r1}
	bx r1
	thumb_func_end GetDirectionToFace

	thumb_func_start SetTrainerMovementType
SetTrainerMovementType: @ 0x0809249C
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
_080924E0: .4byte 0x020205AC
_080924E4: .4byte 0x084DD88C
	thumb_func_end SetTrainerMovementType

	thumb_func_start GroundEffect_DeepSandTracks
GroundEffect_DeepSandTracks: @ 0x080924E8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080924F4
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080924F4: .4byte gEventObjectMovementData_084E5FA7
	thumb_func_end GroundEffect_DeepSandTracks

	thumb_func_start GetCollisionInDirection
GetCollisionInDirection: @ 0x080924F8
	push {r4, r5, r6, lr}
	sub sp, #4
	adds r6, r0, #0
	lsls r5, r1, #0x18
	lsrs r5, r5, #0x18
	ldrh r1, [r6, #0x10]
	mov r0, sp
	strh r1, [r0]
	ldrh r0, [r6, #0x12]
	mov r4, sp
	adds r4, #2
	strh r0, [r4]
	adds r0, r5, #0
	mov r1, sp
	adds r2, r4, #0
	bl MoveCoords
	mov r0, sp
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r4, r0]
	adds r0, r6, #0
	adds r3, r5, #0
	bl GetCollisionAtCoords
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end GetCollisionInDirection

	thumb_func_start GetCollisionAtCoords
GetCollisionAtCoords: @ 0x08092538
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	adds r6, r0, #0
	lsls r1, r1, #0x10
	lsls r2, r2, #0x10
	lsls r3, r3, #0x18
	lsrs r7, r3, #0x18
	mov r8, r7
	lsrs r0, r1, #0x10
	mov sb, r0
	asrs r5, r1, #0x10
	lsrs r0, r2, #0x10
	mov sl, r0
	asrs r4, r2, #0x10
	adds r0, r6, #0
	adds r1, r5, #0
	adds r2, r4, #0
	bl IsCoordOutsideEventObjectMovementRange
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0809256E
	movs r0, #1
	b _080925EE
_0809256E:
	adds r0, r5, #0
	adds r1, r4, #0
	bl MapGridIsImpassableAt
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080925B0
	adds r0, r5, #0
	adds r1, r4, #0
	bl GetMapBorderIdAt
	movs r1, #1
	rsbs r1, r1, #0
	cmp r0, r1
	beq _080925B0
	adds r0, r6, #0
	adds r1, r5, #0
	adds r2, r4, #0
	adds r3, r7, #0
	bl IsMetatileDirectionallyImpassable
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080925B0
	ldrb r0, [r6, #1]
	lsrs r0, r0, #7
	cmp r0, #0
	beq _080925B4
	mov r0, r8
	bl CanCameraMoveInDirection
	cmp r0, #0
	bne _080925B4
_080925B0:
	movs r0, #2
	b _080925EE
_080925B4:
	ldrb r0, [r6, #0xb]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	mov r2, sb
	lsls r1, r2, #0x10
	asrs r5, r1, #0x10
	mov r2, sl
	lsls r1, r2, #0x10
	asrs r4, r1, #0x10
	adds r1, r5, #0
	adds r2, r4, #0
	bl IsZCoordMismatchAt
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080925D8
	movs r0, #3
	b _080925EE
_080925D8:
	adds r0, r6, #0
	adds r1, r5, #0
	adds r2, r4, #0
	bl DoesObjectCollideWithObjectAt
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080925EC
	movs r0, #0
	b _080925EE
_080925EC:
	movs r0, #4
_080925EE:
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetCollisionAtCoords

	thumb_func_start GetCollisionFlagsAtCoords
GetCollisionFlagsAtCoords: @ 0x080925FC
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	adds r7, r0, #0
	lsls r1, r1, #0x10
	lsls r2, r2, #0x10
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	mov r8, r3
	lsrs r0, r1, #0x10
	mov sb, r0
	asrs r6, r1, #0x10
	lsrs r0, r2, #0x10
	mov sl, r0
	asrs r5, r2, #0x10
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	bl IsCoordOutsideEventObjectMovementRange
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	rsbs r1, r0, #0
	orrs r1, r0
	lsrs r4, r1, #0x1f
	adds r0, r6, #0
	adds r1, r5, #0
	bl MapGridIsImpassableAt
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08092674
	adds r0, r6, #0
	adds r1, r5, #0
	bl GetMapBorderIdAt
	movs r1, #1
	rsbs r1, r1, #0
	cmp r0, r1
	beq _08092674
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	mov r3, r8
	bl IsMetatileDirectionallyImpassable
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08092674
	ldrb r0, [r7, #1]
	lsrs r0, r0, #7
	cmp r0, #0
	beq _08092678
	mov r0, r8
	bl CanCameraMoveInDirection
	cmp r0, #0
	bne _08092678
_08092674:
	movs r0, #2
	orrs r4, r0
_08092678:
	ldrb r0, [r7, #0xb]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	mov r2, sb
	lsls r1, r2, #0x10
	asrs r6, r1, #0x10
	mov r2, sl
	lsls r1, r2, #0x10
	asrs r5, r1, #0x10
	adds r1, r6, #0
	adds r2, r5, #0
	bl IsZCoordMismatchAt
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080926A0
	movs r0, #4
	orrs r4, r0
	lsls r0, r4, #0x18
	lsrs r4, r0, #0x18
_080926A0:
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	bl DoesObjectCollideWithObjectAt
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080926B8
	movs r0, #8
	orrs r4, r0
	lsls r0, r4, #0x18
	lsrs r4, r0, #0x18
_080926B8:
	adds r0, r4, #0
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetCollisionFlagsAtCoords

	thumb_func_start IsCoordOutsideEventObjectMovementRange
IsCoordOutsideEventObjectMovementRange: @ 0x080926C8
	push {r4, r5, lr}
	adds r4, r0, #0
	lsls r1, r1, #0x10
	lsrs r3, r1, #0x10
	lsls r2, r2, #0x10
	lsrs r5, r2, #0x10
	ldrb r1, [r4, #0x19]
	movs r0, #0xf
	ands r0, r1
	cmp r0, #0
	beq _08092700
	lsls r1, r1, #0x1c
	lsrs r2, r1, #0x1c
	ldrh r0, [r4, #0xc]
	subs r2, r0, r2
	lsrs r1, r1, #0x1c
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	lsls r2, r2, #0x10
	lsls r0, r3, #0x10
	asrs r3, r0, #0x10
	cmp r2, r0
	bgt _0809272C
	lsls r0, r1, #0x10
	asrs r0, r0, #0x10
	cmp r0, r3
	blt _0809272C
_08092700:
	ldrb r1, [r4, #0x19]
	movs r0, #0xf0
	ands r0, r1
	cmp r0, #0
	beq _08092730
	lsls r1, r1, #0x18
	lsrs r2, r1, #0x1c
	ldrh r0, [r4, #0xe]
	subs r2, r0, r2
	lsrs r1, r1, #0x1c
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	lsls r2, r2, #0x10
	lsls r0, r5, #0x10
	asrs r3, r0, #0x10
	cmp r2, r0
	bgt _0809272C
	lsls r0, r1, #0x10
	asrs r0, r0, #0x10
	cmp r0, r3
	bge _08092730
_0809272C:
	movs r0, #1
	b _08092732
_08092730:
	movs r0, #0
_08092732:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end IsCoordOutsideEventObjectMovementRange

	thumb_func_start IsMetatileDirectionallyImpassable
IsMetatileDirectionallyImpassable: @ 0x08092738
	push {r4, r5, r6, r7, lr}
	lsls r1, r1, #0x10
	lsrs r6, r1, #0x10
	lsls r2, r2, #0x10
	lsrs r7, r2, #0x10
	lsls r3, r3, #0x18
	ldr r1, _08092780
	lsrs r3, r3, #0x16
	subs r5, r3, #4
	adds r1, r5, r1
	ldrb r0, [r0, #0x1e]
	ldr r1, [r1]
	bl _call_via_r1
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0809277A
	ldr r4, _08092784
	adds r4, r5, r4
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	lsls r1, r7, #0x10
	asrs r1, r1, #0x10
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, [r4]
	bl _call_via_r1
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08092788
_0809277A:
	movs r0, #1
	b _0809278A
	.align 2, 0
_08092780: .4byte 0x084E5FB0
_08092784: .4byte 0x084E5FC0
_08092788:
	movs r0, #0
_0809278A:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end IsMetatileDirectionallyImpassable

	thumb_func_start DoesObjectCollideWithObjectAt
DoesObjectCollideWithObjectAt: @ 0x08092790
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	lsls r1, r1, #0x10
	lsrs r7, r1, #0x10
	movs r4, #0
	lsls r2, r2, #0x10
	asrs r5, r2, #0x10
_0809279E:
	lsls r0, r4, #3
	adds r0, r0, r4
	lsls r0, r0, #2
	ldr r1, _080927F4
	adds r2, r0, r1
	ldrb r0, [r2]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _080927F8
	cmp r2, r6
	beq _080927F8
	movs r0, #0x10
	ldrsh r1, [r2, r0]
	lsls r0, r7, #0x10
	asrs r3, r0, #0x10
	cmp r1, r3
	bne _080927C8
	movs r1, #0x12
	ldrsh r0, [r2, r1]
	cmp r0, r5
	beq _080927D8
_080927C8:
	movs r1, #0x14
	ldrsh r0, [r2, r1]
	cmp r0, r3
	bne _080927F8
	movs r1, #0x16
	ldrsh r0, [r2, r1]
	cmp r0, r5
	bne _080927F8
_080927D8:
	ldrb r0, [r6, #0xb]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	ldrb r1, [r2, #0xb]
	lsls r1, r1, #0x1c
	lsrs r1, r1, #0x1c
	bl AreZCoordsCompatible
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080927F8
	movs r0, #1
	b _08092804
	.align 2, 0
_080927F4: .4byte 0x02036FF0
_080927F8:
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0xf
	bls _0809279E
	movs r0, #0
_08092804:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end DoesObjectCollideWithObjectAt

	thumb_func_start IsBerryTreeSparkling
IsBerryTreeSparkling: @ 0x0809280C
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
_08092850: .4byte 0x020205AC
_08092854: .4byte 0x02036FF0
_08092858:
	movs r0, #0
_0809285A:
	add sp, #4
	pop {r1}
	bx r1
	thumb_func_end IsBerryTreeSparkling

	thumb_func_start SetBerryTreeJustPicked
SetBerryTreeJustPicked: @ 0x08092860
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
_080928A4: .4byte 0x020205AC
_080928A8: .4byte 0x02036FF0
	thumb_func_end SetBerryTreeJustPicked

	thumb_func_start MoveCoords
MoveCoords: @ 0x080928AC
	push {r4, lr}
	lsls r0, r0, #0x18
	ldr r3, _080928CC
	lsrs r0, r0, #0x16
	adds r0, r0, r3
	ldrh r3, [r0]
	ldrh r4, [r1]
	adds r3, r3, r4
	strh r3, [r1]
	ldrh r0, [r0, #2]
	ldrh r1, [r2]
	adds r0, r0, r1
	strh r0, [r2]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080928CC: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end MoveCoords

	thumb_func_start MoveCoordsInMapCoordIncrement
MoveCoordsInMapCoordIncrement: @ 0x080928D0
	push {r4, lr}
	lsls r0, r0, #0x18
	ldr r3, _080928F4
	lsrs r0, r0, #0x16
	adds r0, r0, r3
	ldrh r3, [r0]
	lsls r3, r3, #4
	ldrh r4, [r1]
	adds r3, r3, r4
	strh r3, [r1]
	ldrh r0, [r0, #2]
	lsls r0, r0, #4
	ldrh r1, [r2]
	adds r0, r0, r1
	strh r0, [r2]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080928F4: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end MoveCoordsInMapCoordIncrement

	thumb_func_start MoveCoordsInDirection
MoveCoordsInDirection: @ 0x080928F8
	push {r4, r5, r6, r7, lr}
	adds r4, r1, #0
	ldr r1, [sp, #0x14]
	lsls r0, r0, #0x18
	lsls r3, r3, #0x10
	lsrs r3, r3, #0x10
	adds r7, r3, #0
	lsls r1, r1, #0x10
	lsrs r6, r1, #0x10
	mov ip, r6
	ldr r1, _0809295C
	lsrs r0, r0, #0x16
	adds r5, r0, r1
	movs r0, #0
	ldrsh r1, [r5, r0]
	cmp r1, #0
	ble _08092924
	lsls r0, r3, #0x10
	asrs r0, r0, #0x10
	ldrh r3, [r4]
	adds r0, r0, r3
	strh r0, [r4]
_08092924:
	cmp r1, #0
	bge _08092932
	ldrh r1, [r4]
	lsls r0, r7, #0x10
	asrs r0, r0, #0x10
	subs r1, r1, r0
	strh r1, [r4]
_08092932:
	movs r0, #2
	ldrsh r1, [r5, r0]
	cmp r1, #0
	ble _08092944
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	ldrh r3, [r2]
	adds r0, r0, r3
	strh r0, [r2]
_08092944:
	cmp r1, #0
	bge _08092954
	ldrh r1, [r2]
	mov r3, ip
	lsls r0, r3, #0x10
	asrs r0, r0, #0x10
	subs r1, r1, r0
	strh r1, [r2]
_08092954:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0809295C: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end MoveCoordsInDirection

	thumb_func_start GetMapCoordsFromSpritePos
GetMapCoordsFromSpritePos: @ 0x08092960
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
_0809299C: .4byte 0x03005AEC
_080929A0: .4byte 0x03005B4C
_080929A4: .4byte 0x03005B48
	thumb_func_end GetMapCoordsFromSpritePos

	thumb_func_start SetSpritePosToMapCoords
SetSpritePosToMapCoords: @ 0x080929A8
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
_08092A3C: .4byte 0x03005B4C
_08092A40: .4byte 0x03005B30
_08092A44: .4byte 0x03005B48
_08092A48: .4byte 0xFFF00000
_08092A4C: .4byte 0x03005AEC
	thumb_func_end SetSpritePosToMapCoords

	thumb_func_start SetSpritePosToOffsetMapCoords
SetSpritePosToOffsetMapCoords: @ 0x08092A50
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
GetEventObjectMovingCameraOffset: @ 0x08092A9C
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
_08092AD8: .4byte 0x03005B30
	thumb_func_end GetEventObjectMovingCameraOffset

	thumb_func_start EventObjectMoveDestCoords
EventObjectMoveDestCoords: @ 0x08092ADC
	push {r4, lr}
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrh r4, [r0, #0x10]
	strh r4, [r2]
	ldrh r0, [r0, #0x12]
	strh r0, [r3]
	adds r0, r1, #0
	adds r1, r2, #0
	adds r2, r3, #0
	bl MoveCoords
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end EventObjectMoveDestCoords

	thumb_func_start EventObjectIsMovementOverridden
EventObjectIsMovementOverridden: @ 0x08092AFC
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
EventObjectIsHeldMovementActive: @ 0x08092B14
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
EventObjectSetHeldMovement: @ 0x08092B30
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
_08092B6C: .4byte 0x020205AC
_08092B70:
	movs r0, #1
_08092B72:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end EventObjectSetHeldMovement

	thumb_func_start EventObjectForceSetHeldMovement
EventObjectForceSetHeldMovement: @ 0x08092B78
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
EventObjectClearHeldMovementIfActive: @ 0x08092B94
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
EventObjectClearHeldMovement: @ 0x08092BAC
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
_08092BDC: .4byte 0x020205AC
	thumb_func_end EventObjectClearHeldMovement

	thumb_func_start EventObjectCheckHeldMovementStatus
EventObjectCheckHeldMovementStatus: @ 0x08092BE0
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

	thumb_func_start MovementAction_AcroEndWheelieFaceLeft_Step0
MovementAction_AcroEndWheelieFaceLeft_Step0: @ 0x08092BF4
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
	thumb_func_end MovementAction_AcroEndWheelieFaceLeft_Step0

	thumb_func_start EventObjectGetHeldMovementActionId
EventObjectGetHeldMovementActionId: @ 0x08092C18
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
UpdateEventObjectCurrentMovement: @ 0x08092C30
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

	thumb_func_start GetFaceDirectionMovementAction
GetFaceDirectionMovementAction: @ 0x08092CA0
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092CC8
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092CB8
	movs r4, #0
_08092CB8:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092CC8: .4byte gEventObjectMovementData_084E5FF4
	thumb_func_end GetFaceDirectionMovementAction

	thumb_func_start GetWalkSlowMovementAction
GetWalkSlowMovementAction: @ 0x08092CCC
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092CF4
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092CE4
	movs r4, #0
_08092CE4:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092CF4: .4byte gEventObjectMovementData_084E5FF9
	thumb_func_end GetWalkSlowMovementAction

	thumb_func_start GetWalkNormalMovementAction
GetWalkNormalMovementAction: @ 0x08092CF8
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092D20
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092D10
	movs r4, #0
_08092D10:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092D20: .4byte gEventObjectMovementData_084E5FFE
	thumb_func_end GetWalkNormalMovementAction

	thumb_func_start GetWalkFastMovementAction
GetWalkFastMovementAction: @ 0x08092D24
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092D4C
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092D3C
	movs r4, #0
_08092D3C:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092D4C: .4byte gEventObjectMovementData_084E6003
	thumb_func_end GetWalkFastMovementAction

	thumb_func_start GetRideWaterCurrentMovementAction
GetRideWaterCurrentMovementAction: @ 0x08092D50
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092D78
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092D68
	movs r4, #0
_08092D68:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092D78: .4byte gEventObjectMovementData_084E6008
	thumb_func_end GetRideWaterCurrentMovementAction

	thumb_func_start GetWalkFastestMovementAction
GetWalkFastestMovementAction: @ 0x08092D7C
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092DA4
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092D94
	movs r4, #0
_08092D94:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092DA4: .4byte gEventObjectMovementData_084E600D
	thumb_func_end GetWalkFastestMovementAction

	thumb_func_start GetSlideMovementAction
GetSlideMovementAction: @ 0x08092DA8
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092DD0
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092DC0
	movs r4, #0
_08092DC0:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092DD0: .4byte gEventObjectMovementData_084E6012
	thumb_func_end GetSlideMovementAction

	thumb_func_start GetPlayerRunMovementAction
GetPlayerRunMovementAction: @ 0x08092DD4
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092DFC
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092DEC
	movs r4, #0
_08092DEC:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092DFC: .4byte gEventObjectMovementData_084E6017
	thumb_func_end GetPlayerRunMovementAction

	thumb_func_start GetJump2MovementAction
GetJump2MovementAction: @ 0x08092E00
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092E28
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092E18
	movs r4, #0
_08092E18:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092E28: .4byte gEventObjectMovementData_084E601C
	thumb_func_end GetJump2MovementAction

	thumb_func_start GetJumpInPlaceMovementAction
GetJumpInPlaceMovementAction: @ 0x08092E2C
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092E54
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092E44
	movs r4, #0
_08092E44:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092E54: .4byte gEventObjectMovementData_084E6021
	thumb_func_end GetJumpInPlaceMovementAction

	thumb_func_start GetJumpInPlaceTurnAroundMovementAction
GetJumpInPlaceTurnAroundMovementAction: @ 0x08092E58
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092E80
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092E70
	movs r4, #0
_08092E70:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092E80: .4byte gEventObjectMovementData_084E6026
	thumb_func_end GetJumpInPlaceTurnAroundMovementAction

	thumb_func_start GetJumpMovementAction
GetJumpMovementAction: @ 0x08092E84
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092EAC
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092E9C
	movs r4, #0
_08092E9C:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092EAC: .4byte gEventObjectMovementData_084E602B
	thumb_func_end GetJumpMovementAction

	thumb_func_start GetJumpSpecialMovementAction
GetJumpSpecialMovementAction: @ 0x08092EB0
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092ED8
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092EC8
	movs r4, #0
_08092EC8:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092ED8: .4byte gEventObjectMovementData_084E6030
	thumb_func_end GetJumpSpecialMovementAction

	thumb_func_start GetWalkInPlaceSlowMovementAction
GetWalkInPlaceSlowMovementAction: @ 0x08092EDC
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092F04
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092EF4
	movs r4, #0
_08092EF4:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092F04: .4byte gEventObjectMovementData_084E6035
	thumb_func_end GetWalkInPlaceSlowMovementAction

	thumb_func_start GetWalkInPlaceNormalMovementAction
GetWalkInPlaceNormalMovementAction: @ 0x08092F08
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092F30
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092F20
	movs r4, #0
_08092F20:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092F30: .4byte gEventObjectMovementData_084E603A
	thumb_func_end GetWalkInPlaceNormalMovementAction

	thumb_func_start GetWalkInPlaceFastMovementAction
GetWalkInPlaceFastMovementAction: @ 0x08092F34
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092F5C
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092F4C
	movs r4, #0
_08092F4C:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092F5C: .4byte gEventObjectMovementData_084E603F
	thumb_func_end GetWalkInPlaceFastMovementAction

	thumb_func_start GetWalkInPlaceFastestMovementAction
GetWalkInPlaceFastestMovementAction: @ 0x08092F60
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092F88
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092F78
	movs r4, #0
_08092F78:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092F88: .4byte gEventObjectMovementData_084E6044
	thumb_func_end GetWalkInPlaceFastestMovementAction

	thumb_func_start EventObjectFaceOppositeDirection
EventObjectFaceOppositeDirection: @ 0x08092F8C
	push {r4, lr}
	adds r4, r0, #0
	lsls r0, r1, #0x18
	lsrs r0, r0, #0x18
	bl GetOppositeDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl GetFaceDirectionMovementAction
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl EventObjectSetHeldMovement
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EventObjectFaceOppositeDirection

	thumb_func_start GetAcroWheelieFaceDirectionMovementAction
GetAcroWheelieFaceDirectionMovementAction: @ 0x08092FB8
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092FE0
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092FD0
	movs r4, #0
_08092FD0:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092FE0: .4byte gEventObjectMovementData_084E6049
	thumb_func_end GetAcroWheelieFaceDirectionMovementAction

	thumb_func_start GetAcroPopWheelieFaceDirectionMovementAction
GetAcroPopWheelieFaceDirectionMovementAction: @ 0x08092FE4
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _0809300C
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092FFC
	movs r4, #0
_08092FFC:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0809300C: .4byte gEventObjectMovementData_084E604E
	thumb_func_end GetAcroPopWheelieFaceDirectionMovementAction

	thumb_func_start GetAcroEndWheelieFaceDirectionMovementAction
GetAcroEndWheelieFaceDirectionMovementAction: @ 0x08093010
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093038
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093028
	movs r4, #0
_08093028:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093038: .4byte gEventObjectMovementData_084E6053
	thumb_func_end GetAcroEndWheelieFaceDirectionMovementAction

	thumb_func_start GetAcroWheelieHopFaceDirectionMovementAction
GetAcroWheelieHopFaceDirectionMovementAction: @ 0x0809303C
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093064
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093054
	movs r4, #0
_08093054:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093064: .4byte gEventObjectMovementData_084E6058
	thumb_func_end GetAcroWheelieHopFaceDirectionMovementAction

	thumb_func_start GetAcroWheelieHopDirectionMovementAction
GetAcroWheelieHopDirectionMovementAction: @ 0x08093068
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093090
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093080
	movs r4, #0
_08093080:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093090: .4byte gEventObjectMovementData_084E605D
	thumb_func_end GetAcroWheelieHopDirectionMovementAction

	thumb_func_start GetAcroWheelieJumpDirectionMovementAction
GetAcroWheelieJumpDirectionMovementAction: @ 0x08093094
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _080930BC
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _080930AC
	movs r4, #0
_080930AC:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080930BC: .4byte gEventObjectMovementData_084E6062
	thumb_func_end GetAcroWheelieJumpDirectionMovementAction

	thumb_func_start GetAcroWheelieInPlaceDirectionMovementAction
GetAcroWheelieInPlaceDirectionMovementAction: @ 0x080930C0
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _080930E8
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _080930D8
	movs r4, #0
_080930D8:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080930E8: .4byte gEventObjectMovementData_084E6067
	thumb_func_end GetAcroWheelieInPlaceDirectionMovementAction

	thumb_func_start GetAcroPopWheelieMoveDirectionMovementAction
GetAcroPopWheelieMoveDirectionMovementAction: @ 0x080930EC
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093114
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093104
	movs r4, #0
_08093104:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093114: .4byte gEventObjectMovementData_084E606C
	thumb_func_end GetAcroPopWheelieMoveDirectionMovementAction

	thumb_func_start GetAcroWheelieMoveDirectionMovementAction
GetAcroWheelieMoveDirectionMovementAction: @ 0x08093118
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093140
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093130
	movs r4, #0
_08093130:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093140: .4byte gEventObjectMovementData_084E6071
	thumb_func_end GetAcroWheelieMoveDirectionMovementAction

	thumb_func_start GetAcroEndWheelieMoveDirectionMovementAction
GetAcroEndWheelieMoveDirectionMovementAction: @ 0x08093144
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _0809316C
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _0809315C
	movs r4, #0
_0809315C:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0809316C: .4byte gEventObjectMovementData_084E6076
	thumb_func_end GetAcroEndWheelieMoveDirectionMovementAction

	thumb_func_start GetOppositeDirection
GetOppositeDirection: @ 0x08093170
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093194
	mov r0, sp
	movs r2, #8
	bl memcpy
	subs r1, r4, #1
	lsls r0, r1, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #7
	bhi _08093198
	mov r2, sp
	adds r0, r2, r1
	ldrb r0, [r0]
	b _0809319A
	.align 2, 0
_08093194: .4byte gEventObjectMovementData_084E607B
_08093198:
	adds r0, r4, #0
_0809319A:
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetOppositeDirection

	thumb_func_start zffu_offset_calc
zffu_offset_calc: @ 0x080931A4
	lsls r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldr r2, _080931B8
	lsrs r0, r0, #0x16
	subs r0, #5
	adds r1, r1, r0
	adds r1, r1, r2
	ldrb r0, [r1]
	bx lr
	.align 2, 0
_080931B8: .4byte gEventObjectMovementData_084E6083
	thumb_func_end zffu_offset_calc

	thumb_func_start state_to_direction
state_to_direction: @ 0x080931BC
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	cmp r1, #0
	beq _080931DC
	cmp r2, #0
	beq _080931DC
	cmp r1, #4
	bhi _080931DC
	cmp r2, #4
	bls _080931E0
_080931DC:
	movs r0, #0
	b _080931F2
_080931E0:
	adds r1, r2, #0
	bl zffu_offset_calc
	ldr r2, _080931F8
	lsls r1, r4, #2
	subs r1, #5
	adds r0, r0, r1
	adds r0, r0, r2
	ldrb r0, [r0]
_080931F2:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080931F8: .4byte gEventObjectMovementData_084E6093
	thumb_func_end state_to_direction

	thumb_func_start EventObjectExecHeldMovementAction
EventObjectExecHeldMovementAction: @ 0x080931FC
	push {r4, lr}
	adds r4, r0, #0
	ldr r2, _08093230
	ldrb r0, [r4, #0x1c]
	lsls r0, r0, #2
	adds r0, r0, r2
	movs r3, #0x32
	ldrsh r2, [r1, r3]
	ldr r0, [r0]
	lsls r2, r2, #2
	adds r2, r2, r0
	ldr r2, [r2]
	adds r0, r4, #0
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end EventObjectExecHeldMovementAction

	thumb_func_start sub_0809321C
sub_0809321C: @ 0x0809321C
	cmp r0, #0
	beq _08093228
	ldrb r0, [r4]
	movs r1, #0x80
	orrs r0, r1
	strb r0, [r4]
_08093228:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08093230: .4byte gEventObjectMovementData_084E60A4
	thumb_func_end sub_0809321C

	thumb_func_start sub_08093234
sub_08093234: @ 0x08093234
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08093260
	ldrb r0, [r4, #0x1c]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r2, #0x32
	ldrsh r1, [r5, r2]
	ldr r0, [r0]
	lsls r1, r1, #2
	adds r1, r1, r0
	ldr r2, [r1]
	adds r0, r4, #0
	adds r1, r5, #0
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end sub_08093234

	thumb_func_start sub_08093258
sub_08093258: @ 0x08093258
	cmp r0, #0
	bne _08093264
	movs r0, #0
	b _0809326E
	.align 2, 0
_08093260: .4byte gEventObjectMovementData_084E60A4
_08093264:
	movs r0, #0xff
	strb r0, [r4, #0x1c]
	movs r0, #0
	strh r0, [r5, #0x32]
	movs r0, #1
_0809326E:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end sub_08093258
