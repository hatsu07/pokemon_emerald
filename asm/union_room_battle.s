.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start WaitUnionRoomPlayerEnterExitMovement
WaitUnionRoomPlayerEnterExitMovement:
	push {r4, lr}
	sub sp, #4
	ldr r1, _08019584
	adds r0, r0, r1
	ldrb r0, [r0]
	ldr r1, _08019588
	ldr r2, [r1]
	ldrb r1, [r2, #5]
	ldrb r2, [r2, #4]
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080195A8
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0801958C
	adds r4, r0, r1
	adds r0, r4, #0
	bl ObjectEventClearHeldMovementIfFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08019590
	movs r0, #0
	b _080195AA
	.align 2, 0
_08019584: .4byte sUnionRoomLocalIds
_08019588: .4byte gSaveBlock1Ptr
_0801958C: .4byte gObjectEvents
_08019590:
	bl ScriptContext2_IsEnabled
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080195A2
	adds r0, r4, #0
	bl UnfreezeEventObject
	b _080195A8
_080195A2:
	adds r0, r4, #0
	bl FreezeEventObject
_080195A8:
	movs r0, #1
_080195AA:
	add sp, #4
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end WaitUnionRoomPlayerEnterExitMovement

	thumb_func_start InitUnionRoomPlayerAnimationStates
InitUnionRoomPlayerAnimationStates:
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _080195F8
	movs r1, #0
	str r1, [r0]
	ldr r0, _080195FC
	str r4, [r0]
	cmp r4, #0
	bne _080195D2
	ldr r0, _08019600
	ldr r1, _08019604
	ldr r2, _08019608
	movs r3, #1
	bl AGBAssert
_080195D2:
	movs r1, #0
	adds r0, r4, #0
	movs r2, #7
_080195D8:
	strb r1, [r0]
	strb r1, [r0, #1]
	strb r1, [r0, #2]
	strb r1, [r0, #3]
	adds r0, #4
	subs r2, #1
	cmp r2, #0
	bge _080195D8
	bl CreateTask_AnimateUnionRoomPlayers
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080195F8: .4byte sUnionRoomBattlePartner
_080195FC: .4byte sUnionRoomBattleState
_08019600: .4byte sUnionRoomAssertFile
_08019604: .4byte 0x000001B9
_08019608: .4byte sAssert_UnionObjWorkNotNull
	thumb_func_end InitUnionRoomPlayerAnimationStates

	thumb_func_start AnimateUnionRoomPlayerDespawn
AnimateUnionRoomPlayerDespawn:
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r4, r1, #0
	movs r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #0
	beq _08019620
	cmp r0, #1
	beq _08019640
	b _0801965E
_08019620:
	ldr r1, _0801963C
	adds r0, r4, #0
	bl SetUnionRoomPlayerEnterExitMovement
	cmp r0, #1
	bne _0801965E
	adds r0, r4, #0
	bl HideUnionRoomPlayer
	ldrb r0, [r5]
	adds r0, #1
	strb r0, [r5]
	b _0801965E
	.align 2, 0
_0801963C: .4byte sMovement_UnionPlayerExit
_08019640:
	adds r0, r4, #0
	bl WaitUnionRoomPlayerEnterExitMovement
	cmp r0, #0
	beq _0801965E
	adds r0, r4, #0
	bl RemoveUnionRoomPlayerEventObject
	adds r0, r4, #0
	bl HideUnionRoomPlayer
	movs r0, #0
	strb r0, [r5]
	movs r0, #1
	b _08019660
_0801965E:
	movs r0, #0
_08019660:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end AnimateUnionRoomPlayerDespawn

	thumb_func_start AnimateUnionRoomPlayerSpawn
AnimateUnionRoomPlayerSpawn:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	adds r6, r0, #0
	adds r5, r1, #0
	adds r7, r2, #0
	movs r0, #0
	ldrsb r0, [r6, r0]
	cmp r0, #2
	beq _08019704
	cmp r0, #2
	bgt _08019684
	cmp r0, #0
	beq _0801968A
	b _08019716
_08019684:
	cmp r0, #3
	beq _080196EC
	b _08019716
_0801968A:
	bl IsPlayerStandingStill
	cmp r0, #0
	beq _08019716
	mov r4, sp
	adds r4, #2
	mov r0, sp
	adds r1, r4, #0
	bl PlayerGetDestCoords
	mov r0, sp
	movs r1, #0
	ldrsh r2, [r0, r1]
	movs r0, #0
	ldrsh r3, [r4, r0]
	adds r0, r5, #0
	movs r1, #0
	bl IsUnionRoomPlayerAt
	cmp r0, #1
	beq _08019716
	mov r0, sp
	adds r1, r4, #0
	bl player_get_pos_including_state_based_drift
	mov r0, sp
	movs r1, #0
	ldrsh r2, [r0, r1]
	movs r0, #0
	ldrsh r3, [r4, r0]
	adds r0, r5, #0
	movs r1, #0
	bl IsUnionRoomPlayerAt
	cmp r0, #1
	beq _08019716
	ldrb r1, [r7, #1]
	adds r0, r5, #0
	bl SetUnionRoomPlayerGfx
	adds r0, r5, #0
	bl CreateUnionRoomPlayerEventObject
	adds r0, r5, #0
	bl ShowUnionRoomPlayer
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
_080196EC:
	ldr r1, _08019700
	adds r0, r5, #0
	bl SetUnionRoomPlayerEnterExitMovement
	cmp r0, #1
	bne _08019716
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
	b _08019716
	.align 2, 0
_08019700: .4byte sMovement_UnionPlayerEnter
_08019704:
	adds r0, r5, #0
	bl WaitUnionRoomPlayerEnterExitMovement
	cmp r0, #0
	beq _08019716
	movs r0, #0
	strb r0, [r6]
	movs r0, #1
	b _08019718
_08019716:
	movs r0, #0
_08019718:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end AnimateUnionRoomPlayerSpawn

	thumb_func_start SpawnGroupLeader
SpawnGroupLeader:
	push {r4, r5, r6, lr}
	adds r5, r1, #0
	adds r6, r2, #0
	ldr r1, _08019758
	lsls r0, r0, #2
	ldr r1, [r1]
	adds r4, r1, r0
	cmp r1, #0
	bne _08019740
	ldr r0, _0801975C
	movs r1, #0x8c
	lsls r1, r1, #2
	ldr r2, _08019760
	movs r3, #1
	bl AGBAssert
_08019740:
	movs r0, #1
	strb r0, [r4, #3]
	adds r0, r5, #0
	adds r1, r6, #0
	bl GetUnionRoomPlayerGraphicsId
	strb r0, [r4, #1]
	ldrb r0, [r4]
	cmp r0, #0
	beq _08019764
	movs r0, #0
	b _08019766
	.align 2, 0
_08019758: .4byte sUnionRoomBattleState
_0801975C: .4byte sUnionRoomAssertFile
_08019760: .4byte sAssert_UnionObjWorkNotNull
_08019764:
	movs r0, #1
_08019766:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end SpawnGroupLeader

	thumb_func_start RequestUnionRoomPlayerDespawn
RequestUnionRoomPlayerDespawn:
	push {r4, lr}
	ldr r1, _08019798
	lsls r0, r0, #2
	ldr r1, [r1]
	adds r4, r1, r0
	cmp r1, #0
	bne _08019788
	ldr r0, _0801979C
	movs r1, #0x90
	lsls r1, r1, #2
	ldr r2, _080197A0
	movs r3, #1
	bl AGBAssert
_08019788:
	movs r0, #2
	strb r0, [r4, #3]
	ldrb r0, [r4]
	cmp r0, #1
	beq _080197A4
	movs r0, #0
	b _080197A6
	.align 2, 0
_08019798: .4byte sUnionRoomBattleState
_0801979C: .4byte sUnionRoomAssertFile
_080197A0: .4byte sAssert_UnionObjWorkNotNull
_080197A4:
	movs r0, #1
_080197A6:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end RequestUnionRoomPlayerDespawn

	thumb_func_start AnimateUnionRoomPlayer
AnimateUnionRoomPlayer:
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r4, r1, #0
	ldrb r1, [r4]
	cmp r1, #1
	beq _0801980E
	cmp r1, #1
	bgt _080197C2
	cmp r1, #0
	beq _080197CC
	b _0801982E
_080197C2:
	cmp r1, #2
	beq _080197D8
	cmp r1, #3
	beq _0801981C
	b _0801982E
_080197CC:
	ldrb r0, [r4, #3]
	cmp r0, #1
	bne _0801982E
	movs r0, #2
	strb r0, [r4]
	strb r1, [r4, #2]
_080197D8:
	adds r0, r5, #0
	movs r1, #0
	bl IsUnionRoomMemberVirtualObjectInvisible
	adds r1, r0, #0
	cmp r1, #0
	bne _080197FE
	ldrb r0, [r4, #3]
	cmp r0, #2
	bne _080197FE
	strb r1, [r4]
	strb r1, [r4, #2]
	adds r0, r5, #0
	bl RemoveUnionRoomPlayerEventObject
	adds r0, r5, #0
	bl HideUnionRoomPlayer
	b _0801982E
_080197FE:
	adds r0, r4, #2
	adds r1, r5, #0
	adds r2, r4, #0
	bl AnimateUnionRoomPlayerSpawn
	cmp r0, #1
	bne _0801982E
	b _0801982C
_0801980E:
	ldrb r0, [r4, #3]
	cmp r0, #2
	bne _0801982E
	movs r1, #0
	movs r0, #3
	strb r0, [r4]
	strb r1, [r4, #2]
_0801981C:
	adds r0, r4, #2
	adds r1, r5, #0
	adds r2, r4, #0
	bl AnimateUnionRoomPlayerDespawn
	cmp r0, #1
	bne _0801982E
	movs r0, #0
_0801982C:
	strb r0, [r4]
_0801982E:
	movs r0, #0
	strb r0, [r4, #3]
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end AnimateUnionRoomPlayer

	thumb_func_start Task_AnimateUnionRoomPlayers
Task_AnimateUnionRoomPlayers:
	push {r4, r5, lr}
	ldr r5, _08019868
	ldr r0, [r5]
	cmp r0, #0
	bne _0801984E
	ldr r0, _0801986C
	ldr r1, _08019870
	ldr r2, _08019874
	movs r3, #1
	bl AGBAssert
_0801984E:
	movs r4, #0
_08019850:
	lsls r0, r4, #2
	ldr r1, [r5]
	adds r1, r1, r0
	adds r0, r4, #0
	bl AnimateUnionRoomPlayer
	adds r4, #1
	cmp r4, #7
	ble _08019850
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08019868: .4byte sUnionRoomBattleState
_0801986C: .4byte sUnionRoomAssertFile
_08019870: .4byte 0x282
_08019874: .4byte sAssert_UnionObjWorkNotNull
	thumb_func_end Task_AnimateUnionRoomPlayers

	thumb_func_start CreateTask_AnimateUnionRoomPlayers
CreateTask_AnimateUnionRoomPlayers:
	push {r4, lr}
	ldr r4, _08019898
	adds r0, r4, #0
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _0801989C
	adds r0, r4, #0
	movs r1, #5
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _080198AA
	.align 2, 0
_08019898: .4byte Task_AnimateUnionRoomPlayers
_0801989C:
	ldr r0, _080198B0
	ldr r1, _080198B4
	ldr r2, _080198B8
	movs r3, #1
	bl AGBAssert
	movs r0, #0x10
_080198AA:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080198B0: .4byte sUnionRoomAssertFile
_080198B4: .4byte 0x0000028E
_080198B8: .4byte sUnionRoomAssertExpr
	thumb_func_end CreateTask_AnimateUnionRoomPlayers

	thumb_func_start DestroyTask_AnimateUnionRoomPlayers
DestroyTask_AnimateUnionRoomPlayers:
	push {lr}
	ldr r0, _080198D4
	bl FindTaskIdByFunc
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0xf
	bhi _080198D0
	bl DestroyTask
_080198D0:
	pop {r0}
	bx r0
	.align 2, 0
_080198D4: .4byte Task_AnimateUnionRoomPlayers
	thumb_func_end DestroyTask_AnimateUnionRoomPlayers

	thumb_func_start DestroyUnionRoomPlayerObjects
DestroyUnionRoomPlayerObjects:
	push {r4, lr}
	movs r4, #0
_080198DC:
	adds r0, r4, #0
	bl IsUnionRoomPlayerHidden
	cmp r0, #0
	bne _080198F2
	adds r0, r4, #0
	bl RemoveUnionRoomPlayerEventObject
	adds r0, r4, #0
	bl HideUnionRoomPlayer
_080198F2:
	adds r4, #1
	cmp r4, #7
	ble _080198DC
	ldr r1, _08019908
	movs r0, #0
	str r0, [r1]
	bl DestroyTask_AnimateUnionRoomPlayers
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08019908: .4byte sUnionRoomBattleState
	thumb_func_end DestroyUnionRoomPlayerObjects

	thumb_func_start CreateUnionRoomPlayerSprites
CreateUnionRoomPlayerSprites:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x10
	str r0, [sp, #8]
	mov sb, r1
	movs r7, #0
	mov r0, sb
	lsls r0, r0, #2
	mov r8, r0
	ldr r0, _08019998
	mov r2, r8
	adds r1, r2, r0
	ldrh r1, [r1]
	mov r2, sp
	strh r1, [r2, #0xc]
	adds r0, #2
	add r0, r8
	ldrh r0, [r0]
	mov sl, r0
	ldr r6, _0801999C
_0801993A:
	mov r5, r8
	add r5, sb
	adds r5, r5, r7
	adds r4, r5, #0
	subs r4, #0x38
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r2, #0
	ldrsb r2, [r6, r2]
	mov r0, sp
	ldrh r0, [r0, #0xc]
	adds r2, r0, r2
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	movs r3, #1
	ldrsb r3, [r6, r3]
	add r3, sl
	lsls r3, r3, #0x10
	asrs r3, r3, #0x10
	movs r0, #3
	str r0, [sp]
	movs r0, #1
	str r0, [sp, #4]
	movs r0, #0x41
	adds r1, r4, #0
	bl sprite_new
	ldr r1, [sp, #8]
	adds r5, r1, r5
	strb r0, [r5]
	adds r0, r4, #0
	movs r1, #1
	bl SetVirtualObjectInvisibility
	adds r6, #2
	adds r7, #1
	cmp r7, #4
	ble _0801993A
	add sp, #0x10
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08019998: .4byte sUnionRoomPlayerCoords
_0801999C: .4byte sUnionRoomGroupOffsets
	thumb_func_end CreateUnionRoomPlayerSprites

	thumb_func_start DestroyUnionRoomPlayerSprites
DestroyUnionRoomPlayerSprites:
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	movs r4, #0
	ldr r6, _080199C4
_080199A8:
	adds r0, r5, r4
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r6
	bl DestroySprite
	adds r4, #1
	cmp r4, #0x27
	ble _080199A8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080199C4: .4byte gSprites
	thumb_func_end DestroyUnionRoomPlayerSprites

	thumb_func_start SetTilesAroundUnionRoomPlayersPassable
SetTilesAroundUnionRoomPlayersPassable:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	movs r5, #0
	add r7, sp, #4
_080199D0:
	movs r4, #0
	adds r6, r5, #1
_080199D4:
	adds r0, r5, #0
	adds r1, r4, #0
	mov r2, sp
	adds r3, r7, #0
	bl GetUnionRoomPlayerCoords
	ldr r0, [sp]
	ldr r1, [sp, #4]
	movs r2, #0
	bl MapGridSetMetatileImpassabilityAt
	adds r4, #1
	cmp r4, #4
	ble _080199D4
	adds r5, r6, #0
	cmp r5, #7
	ble _080199D0
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SetTilesAroundUnionRoomPlayersPassable

	thumb_func_start GetUnionRoomMemberFacingDirection
GetUnionRoomMemberFacingDirection:
	push {lr}
	adds r1, r0, #0
	cmp r1, #0
	beq _08019A14
	ldr r0, _08019A10
	adds r0, r1, r0
	ldrb r0, [r0]
	b _08019A24
	.align 2, 0
_08019A10: .4byte sMemberFacingDirections
_08019A14:
	ldrb r1, [r2, #0xa]
	movs r0, #0x7f
	ands r0, r1
	cmp r0, #0x45
	beq _08019A22
	movs r0, #4
	b _08019A24
_08019A22:
	movs r0, #1
_08019A24:
	pop {r1}
	bx r1
	thumb_func_end GetUnionRoomMemberFacingDirection

	thumb_func_start IsUnionRoomMemberVirtualObjectInvisible
IsUnionRoomMemberVirtualObjectInvisible:
	push {lr}
	adds r2, r0, #0
	lsls r0, r2, #2
	adds r0, r0, r2
	adds r0, r0, r1
	subs r0, #0x38
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl IsVirtualObjectInvisible
	pop {r1}
	bx r1
	thumb_func_end IsUnionRoomMemberVirtualObjectInvisible

	thumb_func_start SpawnGroupMember
SpawnGroupMember:
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	adds r5, r0, #0
	adds r6, r1, #0
	mov sb, r3
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r8, r2
	lsls r0, r5, #2
	adds r0, r0, r5
	adds r7, r0, r6
	adds r0, r5, #0
	bl IsUnionRoomMemberVirtualObjectInvisible
	cmp r0, #1
	bne _08019A7E
	adds r4, r7, #0
	subs r4, #0x38
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r0, r4, #0
	movs r1, #0
	bl SetVirtualObjectInvisibility
	adds r0, r4, #0
	movs r1, #1
	bl SetVirtualObjectSpriteAnim
_08019A7E:
	adds r0, r7, #0
	subs r0, #0x38
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r1, r8
	bl SetVirtualObjectGraphics
	adds r0, r6, #0
	adds r1, r5, #0
	mov r2, sb
	bl GetUnionRoomMemberFacingDirection
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r6, #0
	adds r1, r5, #0
	bl TurnUnionRoomMember
	add r3, sp, #4
	adds r0, r5, #0
	adds r1, r6, #0
	mov r2, sp
	bl GetUnionRoomPlayerCoords
	ldr r0, [sp]
	ldr r1, [sp, #4]
	movs r2, #1
	bl MapGridSetMetatileImpassabilityAt
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end SpawnGroupMember

	thumb_func_start DespawnGroupMember
DespawnGroupMember:
	push {r4, r5, lr}
	sub sp, #8
	adds r4, r0, #0
	adds r5, r1, #0
	lsls r0, r4, #2
	adds r0, r0, r4
	adds r0, r0, r5
	subs r0, #0x38
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #2
	bl SetVirtualObjectSpriteAnim
	add r3, sp, #4
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl GetUnionRoomPlayerCoords
	ldr r0, [sp]
	ldr r1, [sp, #4]
	movs r2, #0
	bl MapGridSetMetatileImpassabilityAt
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end DespawnGroupMember

	thumb_func_start AssembleGroup
AssembleGroup:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	adds r7, r0, #0
	mov r8, r1
	mov r6, sp
	adds r6, #2
	mov r0, sp
	adds r1, r6, #0
	bl PlayerGetDestCoords
	add r4, sp, #4
	mov r5, sp
	adds r5, #6
	adds r0, r4, #0
	adds r1, r5, #0
	bl player_get_pos_including_state_based_drift
	lsls r0, r7, #2
	adds r0, r0, r7
	subs r0, #0x38
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl IsVirtualObjectInvisible
	mov sl, r6
	mov sb, r4
	adds r6, r5, #0
	cmp r0, #1
	bne _08019B8C
	mov r0, sp
	movs r1, #0
	ldrsh r2, [r0, r1]
	mov r0, sl
	movs r1, #0
	ldrsh r3, [r0, r1]
	adds r0, r7, #0
	movs r1, #0
	bl IsUnionRoomPlayerAt
	cmp r0, #1
	beq _08019BF8
	movs r0, #0
	ldrsh r2, [r4, r0]
	movs r1, #0
	ldrsh r3, [r6, r1]
	adds r0, r7, #0
	movs r1, #0
	bl IsUnionRoomPlayerAt
	cmp r0, #1
	beq _08019BF8
	mov r2, r8
	ldrb r0, [r2, #0xb]
	lsls r0, r0, #0x1f
	lsrs r0, r0, #0x1f
	ldrb r1, [r2, #2]
	bl GetUnionRoomPlayerGraphicsId
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r7, #0
	movs r1, #0
	mov r3, r8
	bl SpawnGroupMember
_08019B8C:
	movs r5, #1
	mov r4, r8
	adds r4, #4
_08019B92:
	ldrb r0, [r4]
	cmp r0, #0
	bne _08019BA2
	adds r0, r7, #0
	adds r1, r5, #0
	bl DespawnGroupMember
	b _08019BF0
_08019BA2:
	mov r0, sp
	movs r1, #0
	ldrsh r2, [r0, r1]
	mov r0, sl
	movs r1, #0
	ldrsh r3, [r0, r1]
	adds r0, r7, #0
	adds r1, r5, #0
	bl IsUnionRoomPlayerAt
	cmp r0, #0
	bne _08019BF0
	mov r0, sb
	movs r1, #0
	ldrsh r2, [r0, r1]
	movs r0, #0
	ldrsh r3, [r6, r0]
	adds r0, r7, #0
	adds r1, r5, #0
	bl IsUnionRoomPlayerAt
	cmp r0, #0
	bne _08019BF0
	ldrb r2, [r4]
	lsrs r0, r2, #3
	movs r1, #1
	ands r0, r1
	movs r1, #7
	ands r1, r2
	bl GetUnionRoomPlayerGraphicsId
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r7, #0
	adds r1, r5, #0
	mov r3, r8
	bl SpawnGroupMember
_08019BF0:
	adds r4, #1
	adds r5, #1
	cmp r5, #4
	ble _08019B92
_08019BF8:
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end AssembleGroup

	thumb_func_start SpawnGroupLeaderAndMembers
SpawnGroupLeaderAndMembers:
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r4, r1, #0
	ldrb r0, [r4, #0xa]
	lsls r0, r0, #0x19
	lsrs r0, r0, #0x19
	subs r0, #0x40
	cmp r0, #0x14
	bhi .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16
	lsls r0, r0, #2
	ldr r1, _08019C24
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08019C24: .4byte .LSpawnGroupLeaderAndMembers_JumpTable
.LSpawnGroupLeaderAndMembers_JumpTable: @ jump table
	.4byte .LSpawnGroupLeaderAndMembers_Case0_20 @ case 0
	.4byte .LSpawnGroupLeaderAndMembers_Case1_4_5_8_17_18_19 @ case 1
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 2
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 3
	.4byte .LSpawnGroupLeaderAndMembers_Case1_4_5_8_17_18_19 @ case 4
	.4byte .LSpawnGroupLeaderAndMembers_Case1_4_5_8_17_18_19 @ case 5
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 6
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 7
	.4byte .LSpawnGroupLeaderAndMembers_Case1_4_5_8_17_18_19 @ case 8
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 9
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 10
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 11
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 12
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 13
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 14
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 15
	.4byte .LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16 @ case 16
	.4byte .LSpawnGroupLeaderAndMembers_Case1_4_5_8_17_18_19 @ case 17
	.4byte .LSpawnGroupLeaderAndMembers_Case1_4_5_8_17_18_19 @ case 18
	.4byte .LSpawnGroupLeaderAndMembers_Case1_4_5_8_17_18_19 @ case 19
	.4byte .LSpawnGroupLeaderAndMembers_Case0_20 @ case 20
.LSpawnGroupLeaderAndMembers_Case0_20:
	ldrb r1, [r4, #0xb]
	lsls r1, r1, #0x1f
	lsrs r1, r1, #0x1f
	ldrb r2, [r4, #2]
	adds r0, r5, #0
	bl SpawnGroupLeader
	movs r4, #0
_08019C8C:
	adds r0, r5, #0
	adds r1, r4, #0
	bl DespawnGroupMember
	adds r4, #1
	cmp r4, #4
	bls _08019C8C
	b _08019CB8
.LSpawnGroupLeaderAndMembers_Case1_4_5_8_17_18_19:
	adds r0, r5, #0
	bl RequestUnionRoomPlayerDespawn
	adds r0, r5, #0
	adds r1, r4, #0
	bl AssembleGroup
	b _08019CB8
.LSpawnGroupLeaderAndMembers_Case2_3_6_7_9_10_11_12_13_14_15_16:
	ldr r0, _08019CC0
	ldr r1, _08019CC4
	ldr r2, _08019CC8
	movs r3, #1
	bl AGBAssert
_08019CB8:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08019CC0: .4byte sUnionRoomAssertFile
_08019CC4: .4byte 0x000003D3
_08019CC8: .4byte sUnionRoomAssertExpr
	thumb_func_end SpawnGroupLeaderAndMembers

	thumb_func_start DespawnGroupLeaderAndMembers
DespawnGroupLeaderAndMembers:
	push {r4, r5, lr}
	adds r5, r0, #0
	bl RequestUnionRoomPlayerDespawn
	movs r4, #0
_08019CD6:
	adds r0, r5, #0
	adds r1, r4, #0
	bl DespawnGroupMember
	adds r4, #1
	cmp r4, #4
	ble _08019CD6
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end DespawnGroupLeaderAndMembers

	thumb_func_start UpdateUnionRoomGroupSprites
UpdateUnionRoomGroupSprites:
	push {r4, r5, lr}
	ldr r2, _08019D0C
	movs r1, #0
	str r1, [r2]
	movs r5, #0
	ldr r4, [r0]
_08019CF8:
	ldrb r0, [r4, #0x1a]
	movs r1, #3
	ands r1, r0
	cmp r1, #1
	bne _08019D10
	adds r0, r5, #0
	adds r1, r4, #0
	bl SpawnGroupLeaderAndMembers
	b _08019D1C
	.align 2, 0
_08019D0C: .4byte sUnionRoomBattlePartner
_08019D10:
	cmp r1, #2
	bne _08019D1C
	adds r0, r5, #0
	adds r1, r4, #0
	bl DespawnGroupLeaderAndMembers
_08019D1C:
	adds r4, #0x20
	adds r5, #1
	cmp r5, #7
	ble _08019CF8
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateUnionRoomGroupSprites

	thumb_func_start ForceUnionRoomGroupUpdate
ForceUnionRoomGroupUpdate:
	ldr r1, _08019D38
	movs r0, #0x96
	lsls r0, r0, #1
	str r0, [r1]
	bx lr
	.align 2, 0
_08019D38: .4byte sUnionRoomBattlePartner
	thumb_func_end ForceUnionRoomGroupUpdate

	thumb_func_start UpdateUnionRoomGroupSpritesAfterDelay
UpdateUnionRoomGroupSpritesAfterDelay:
	push {lr}
	adds r2, r0, #0
	ldr r0, _08019D5C
	ldr r1, [r0]
	adds r1, #1
	str r1, [r0]
	movs r0, #0x96
	lsls r0, r0, #1
	cmp r1, r0
	bls _08019D56
	adds r0, r2, #0
	bl UpdateUnionRoomGroupSprites
_08019D56:
	pop {r0}
	bx r0
	.align 2, 0
_08019D5C: .4byte sUnionRoomBattlePartner
	thumb_func_end UpdateUnionRoomGroupSpritesAfterDelay

	thumb_func_start TryInteractWithUnionRoomMember
TryInteractWithUnionRoomMember:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x18
	adds r5, r0, #0
	str r1, [sp, #4]
	str r2, [sp, #8]
	bl IsPlayerStandingStill
	cmp r0, #0
	bne _08019DA8
	b _08019E4E
_08019D7C:
	ldr r4, _08019DA4
	bl GetPlayerFacingDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r0, r0, r4
	ldrb r2, [r0]
	adds r0, r6, #0
	ldr r1, [sp, #0xc]
	bl TurnUnionRoomMember
	ldr r0, [sp, #4]
	strh r6, [r0]
	mov r1, sp
	ldrh r2, [r1, #0xc]
	ldr r1, [sp, #8]
	strh r2, [r1]
	movs r0, #1
	b _08019E50
	.align 2, 0
_08019DA4: .4byte sOppositeFacingDirection
_08019DA8:
	mov r4, sp
	adds r4, #2
	mov r0, sp
	adds r1, r4, #0
	bl GetXYCoordsOneStepInFrontOfPlayer
	movs r0, #0
	str r0, [sp, #0xc]
	ldr r0, _08019E60
	adds r7, r5, #0
	movs r1, #0
	mov sl, r1
	adds r2, r0, #2
	str r2, [sp, #0x10]
	str r0, [sp, #0x14]
_08019DC6:
	movs r6, #0
	ldr r4, [sp, #0x14]
	movs r0, #0
	ldrsh r4, [r4, r0]
	mov sb, r4
	ldr r1, [sp, #0x10]
	mov r8, r1
	ldr r5, _08019E64
_08019DD6:
	mov r2, sl
	adds r3, r2, r6
	mov r0, sp
	movs r4, #0
	ldrsh r1, [r0, r4]
	movs r0, #0
	ldrsb r0, [r5, r0]
	add r0, sb
	adds r0, #7
	cmp r1, r0
	bne _08019E2A
	mov r1, sp
	movs r2, #2
	ldrsh r0, [r1, r2]
	mov r4, r8
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r2, #1
	ldrsb r2, [r5, r2]
	adds r1, r1, r2
	adds r1, #7
	cmp r0, r1
	bne _08019E2A
	adds r0, r3, #0
	subs r0, #0x38
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r0, r4, #0
	bl IsVirtualObjectInvisible
	cmp r0, #0
	bne _08019E2A
	adds r0, r4, #0
	bl IsVirtualObjectAnimating
	cmp r0, #0
	bne _08019E2A
	ldrb r1, [r7, #0x1a]
	movs r0, #3
	ands r0, r1
	cmp r0, #1
	beq _08019D7C
_08019E2A:
	adds r5, #2
	adds r6, #1
	cmp r6, #4
	ble _08019DD6
	adds r7, #0x20
	movs r4, #5
	add sl, r4
	ldr r0, [sp, #0x10]
	adds r0, #4
	str r0, [sp, #0x10]
	ldr r1, [sp, #0x14]
	adds r1, #4
	str r1, [sp, #0x14]
	ldr r2, [sp, #0xc]
	adds r2, #1
	str r2, [sp, #0xc]
	cmp r2, #7
	ble _08019DC6
_08019E4E:
	movs r0, #0
_08019E50:
	add sp, #0x18
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08019E60: .4byte sUnionRoomPlayerCoords
_08019E64: .4byte sUnionRoomGroupOffsets
	thumb_func_end TryInteractWithUnionRoomMember

	thumb_func_start TurnUnionRoomMember
TurnUnionRoomMember:
	push {r4, lr}
	adds r4, r0, #0
	adds r3, r1, #0
	lsls r1, r2, #0x18
	lsrs r1, r1, #0x18
	lsls r0, r3, #2
	adds r0, r0, r3
	subs r0, #0x38
	adds r0, r0, r4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl TurnVirtualObject
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end TurnUnionRoomMember

	thumb_func_start TurnUnionRoomMemberByData
TurnUnionRoomMemberByData:
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r4, r1, #0
	lsls r3, r4, #5
	adds r3, r3, r2
	adds r2, r3, #0
	bl GetUnionRoomMemberFacingDirection
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r5, #0
	adds r1, r4, #0
	bl TurnUnionRoomMember
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end TurnUnionRoomMemberByData
