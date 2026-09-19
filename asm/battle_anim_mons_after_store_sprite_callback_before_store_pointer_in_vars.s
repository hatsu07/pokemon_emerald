.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start PrepareAffineAnimInTaskData
PrepareAffineAnimInTaskData:
	push {r4, lr}
	adds r3, r0, #0
	adds r4, r1, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r1, #0
	strh r1, [r3, #0x16]
	strh r1, [r3, #0x18]
	strh r1, [r3, #0x1a]
	strh r4, [r3, #0x26]
	movs r0, #0x80
	lsls r0, r0, #1
	strh r0, [r3, #0x1c]
	strh r0, [r3, #0x1e]
	strh r1, [r3, #0x20]
	adds r0, r3, #0
	adds r0, #0x22
	adds r3, #0x24
	adds r1, r3, #0
	bl StorePointerInVars
	adds r0, r4, #0
	movs r1, #0
	bl PrepareBattlerSpriteForRotScale
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end PrepareAffineAnimInTaskData

	thumb_func_start RunAffineAnimFromTaskData
RunAffineAnimFromTaskData:
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	ldr r5, _080A769C
	movs r1, #0x22
	ldrsh r0, [r4, r1]
	movs r2, #0x24
	ldrsh r1, [r4, r2]
	bl LoadPointerFromVars
	movs r3, #0x16
	ldrsh r1, [r4, r3]
	lsls r1, r1, #3
	adds r1, r0, r1
	str r1, [r5]
	movs r6, #0
	ldrsh r2, [r1, r6]
	ldr r0, _080A76A0
	cmp r2, r0
	beq _080A76A4
	cmp r2, r0
	bgt _080A7704
	subs r0, #1
	cmp r2, r0
	beq _080A76AA
	ldrb r0, [r1, #5]
	cmp r0, #0
	bne _080A764A
	ldrh r0, [r1]
	strh r0, [r4, #0x1c]
	ldrh r0, [r1, #2]
	strh r0, [r4, #0x1e]
	ldrb r0, [r1, #4]
	strh r0, [r4, #0x20]
	ldrh r0, [r4, #0x16]
	adds r0, #1
	strh r0, [r4, #0x16]
	adds r0, r1, #0
	adds r0, #8
	str r0, [r5]
_080A764A:
	ldr r1, [r5]
	ldrh r0, [r1]
	ldrh r2, [r4, #0x1c]
	adds r0, r0, r2
	strh r0, [r4, #0x1c]
	ldrh r0, [r1, #2]
	ldrh r3, [r4, #0x1e]
	adds r0, r0, r3
	strh r0, [r4, #0x1e]
	ldrh r0, [r4, #0x20]
	ldrb r1, [r1, #4]
	adds r0, r0, r1
	strh r0, [r4, #0x20]
	ldrh r0, [r4, #0x26]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r6, #0x1c
	ldrsh r1, [r4, r6]
	movs r3, #0x1e
	ldrsh r2, [r4, r3]
	ldrh r3, [r4, #0x20]
	bl SetSpriteRotScale
	ldrh r0, [r4, #0x26]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl SetBattlerSpriteYOffsetFromYScale
	ldrh r0, [r4, #0x18]
	adds r0, #1
	strh r0, [r4, #0x18]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	ldr r1, [r5]
	ldrb r1, [r1, #5]
	cmp r0, r1
	blt _080A772A
	movs r0, #0
	strh r0, [r4, #0x18]
	b _080A76FC
	.align 2, 0
_080A769C: .4byte sAnimTaskAffineAnim
_080A76A0: .4byte 0x00007FFE
_080A76A4:
	ldrh r0, [r1, #2]
	strh r0, [r4, #0x16]
	b _080A772A
_080A76AA:
	ldrh r2, [r1, #2]
	movs r6, #2
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _080A76FC
	ldrh r1, [r4, #0x1a]
	movs r3, #0x1a
	ldrsh r0, [r4, r3]
	cmp r0, #0
	beq _080A76CA
	subs r0, r1, #1
	strh r0, [r4, #0x1a]
	lsls r0, r0, #0x10
	cmp r0, #0
	bne _080A76CC
	b _080A76FC
_080A76CA:
	strh r2, [r4, #0x1a]
_080A76CC:
	movs r6, #0x16
	ldrsh r0, [r4, r6]
	cmp r0, #0
	beq _080A772A
	ldr r3, _080A76F4
	ldr r5, _080A76F8
_080A76D8:
	ldrh r2, [r4, #0x16]
	subs r1, r2, #1
	strh r1, [r4, #0x16]
	ldr r0, [r3]
	subs r0, #8
	str r0, [r3]
	movs r6, #0
	ldrsh r0, [r0, r6]
	cmp r0, r5
	beq _080A7728
	lsls r0, r1, #0x10
	cmp r0, #0
	bne _080A76D8
	b _080A772A
	.align 2, 0
_080A76F4: .4byte sAnimTaskAffineAnim
_080A76F8: .4byte 0x00007FFD
_080A76FC:
	ldrh r0, [r4, #0x16]
	adds r0, #1
	strh r0, [r4, #0x16]
	b _080A772A
_080A7704:
	ldr r2, _080A7724
	movs r0, #0x26
	ldrsh r1, [r4, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	movs r1, #0
	strh r1, [r0, #0x26]
	ldrh r0, [r4, #0x26]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl ResetSpriteRotScale
	movs r0, #0
	b _080A772C
	.align 2, 0
_080A7724: .4byte gSprites
_080A7728:
	strh r2, [r4, #0x16]
_080A772A:
	movs r0, #1
_080A772C:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end RunAffineAnimFromTaskData

	thumb_func_start SetBattlerSpriteYOffsetFromYScale
SetBattlerSpriteYOffsetFromYScale:
	push {r4, r5, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r0, r4, #0
	bl GetBattlerYDeltaFromSpriteId
	lsls r0, r0, #0x10
	lsrs r0, r0, #0xf
	movs r1, #0x40
	subs r5, r1, r0
	ldr r1, _080A7780
	lsls r0, r4, #4
	adds r0, r0, r4
	lsls r0, r0, #2
	adds r4, r0, r1
	ldrb r1, [r4, #3]
	lsls r1, r1, #0x1a
	lsrs r1, r1, #0x1b
	lsls r0, r5, #8
	ldr r2, _080A7784
	lsls r1, r1, #3
	adds r1, r1, r2
	movs r2, #6
	ldrsh r1, [r1, r2]
	bl __divsi3
	cmp r0, #0x80
	ble _080A7770
	movs r0, #0x80
_080A7770:
	subs r0, r5, r0
	lsrs r1, r0, #0x1f
	adds r0, r0, r1
	asrs r0, r0, #1
	strh r0, [r4, #0x26]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080A7780: .4byte gSprites
_080A7784: .4byte gOamMatrices
	thumb_func_end SetBattlerSpriteYOffsetFromYScale

	thumb_func_start SetBattlerSpriteYOffsetFromOtherYScale
SetBattlerSpriteYOffsetFromOtherYScale:
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r0, r1, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl GetBattlerYDeltaFromSpriteId
	lsls r0, r0, #0x10
	lsrs r0, r0, #0xf
	movs r1, #0x40
	subs r5, r1, r0
	ldr r1, _080A77D8
	lsls r0, r4, #4
	adds r0, r0, r4
	lsls r0, r0, #2
	adds r4, r0, r1
	ldrb r1, [r4, #3]
	lsls r1, r1, #0x1a
	lsrs r1, r1, #0x1b
	lsls r0, r5, #8
	ldr r2, _080A77DC
	lsls r1, r1, #3
	adds r1, r1, r2
	movs r2, #6
	ldrsh r1, [r1, r2]
	bl __divsi3
	cmp r0, #0x80
	ble _080A77C8
	movs r0, #0x80
_080A77C8:
	subs r0, r5, r0
	lsrs r1, r0, #0x1f
	adds r0, r0, r1
	asrs r0, r0, #1
	strh r0, [r4, #0x26]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080A77D8: .4byte gSprites
_080A77DC: .4byte gOamMatrices
	thumb_func_end SetBattlerSpriteYOffsetFromOtherYScale

	thumb_func_start GetBattlerYDeltaFromSpriteId
GetBattlerYDeltaFromSpriteId:
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	ldr r1, _080A7828
	lsls r0, r2, #4
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrh r0, [r0, #0x2e]
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	movs r4, #0
	ldr r1, _080A782C
	ldr r7, _080A7830
	ldr r0, _080A7834
	adds r6, r5, r0
_080A7800:
	adds r0, r4, r1
	ldrb r0, [r0]
	cmp r0, r2
	beq _080A780A
	b _080A78FC
_080A780A:
	bl IsContest
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A7840
	ldr r0, _080A7838
	ldr r0, [r0]
	ldr r0, [r0, #0x18]
	ldrh r2, [r0]
	ldr r1, _080A783C
	lsls r0, r2, #2
	adds r0, r0, r1
	ldrb r0, [r0, #1]
	b _080A790A
	.align 2, 0
_080A7828: .4byte gSprites
_080A782C: .4byte gBattlerSpriteIds
_080A7830: .4byte 0x181
_080A7834: .4byte gBattleMonForms
_080A7838: .4byte gContestResources
_080A783C: .4byte gMonBackPicCoords
_080A7840:
	lsls r0, r4, #0x18
	lsrs r0, r0, #0x18
	bl GetBattlerSide
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080A78A0
	ldr r0, _080A787C
	ldr r0, [r0]
	ldr r1, [r0]
	lsls r0, r5, #2
	adds r1, r0, r1
	ldrh r0, [r1, #2]
	cmp r0, #0
	bne _080A7888
	ldr r1, _080A7880
	lsls r0, r4, #1
	adds r0, r0, r1
	ldrh r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _080A7884
	adds r0, r0, r1
	movs r1, #0xb
	bl GetMonData
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	b _080A788A
	.align 2, 0
_080A787C: .4byte gBattleSpritesDataPtr
_080A7880: .4byte gBattlerPartyIndexes
_080A7884: .4byte gPlayerParty
_080A7888:
	ldrh r2, [r1, #2]
_080A788A:
	cmp r2, r7
	bne _080A7898
	ldr r0, _080A7894
	b _080A78E0
	.align 2, 0
_080A7894: .4byte sCastformBackSpriteYCoords
_080A7898:
	ldr r0, _080A789C
	b _080A78EE
	.align 2, 0
_080A789C: .4byte gMonBackPicCoords
_080A78A0:
	ldr r0, _080A78CC
	ldr r0, [r0]
	ldr r1, [r0]
	lsls r0, r5, #2
	adds r1, r0, r1
	ldrh r0, [r1, #2]
	cmp r0, #0
	bne _080A78D8
	ldr r1, _080A78D0
	lsls r0, r4, #1
	adds r0, r0, r1
	ldrh r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _080A78D4
	adds r0, r0, r1
	movs r1, #0xb
	bl GetMonData
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	b _080A78DA
	.align 2, 0
_080A78CC: .4byte gBattleSpritesDataPtr
_080A78D0: .4byte gBattlerPartyIndexes
_080A78D4: .4byte gEnemyParty
_080A78D8:
	ldrh r2, [r1, #2]
_080A78DA:
	cmp r2, r7
	bne _080A78EC
	ldr r0, _080A78E8
_080A78E0:
	ldrb r1, [r6]
	adds r1, r1, r0
	ldrb r0, [r1]
	b _080A790A
	.align 2, 0
_080A78E8: .4byte sCastformElevations
_080A78EC:
	ldr r0, _080A78F8
_080A78EE:
	lsls r1, r2, #2
	adds r1, r1, r0
	ldrb r0, [r1, #1]
	b _080A790A
	.align 2, 0
_080A78F8: .4byte gMonFrontPicCoords
_080A78FC:
	adds r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r4, #3
	bhi _080A7908
	b _080A7800
_080A7908:
	movs r0, #0x40
_080A790A:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetBattlerYDeltaFromSpriteId
