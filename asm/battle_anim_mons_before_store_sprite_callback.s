.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start GetBattlerSpriteCoord
GetBattlerSpriteCoord: @ 0x080A5534
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	bl IsContest
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A5552
	cmp r4, #3
	bne _080A5552
	cmp r5, #3
	bne _080A5552
	movs r4, #1
_080A5552:
	cmp r4, #4
	bhi .LGetBattlerSpriteCoord_Case3_4
	lsls r0, r4, #2
	ldr r1, _080A5560
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080A5560: .4byte .LGetBattlerSpriteCoord_JumpTable
.LGetBattlerSpriteCoord_JumpTable: @ jump table
	.4byte .LGetBattlerSpriteCoord_Case0_2 @ case 0
	.4byte .LGetBattlerSpriteCoord_Case1 @ case 1
	.4byte .LGetBattlerSpriteCoord_Case0_2 @ case 2
	.4byte .LGetBattlerSpriteCoord_Case3_4 @ case 3
	.4byte .LGetBattlerSpriteCoord_Case3_4 @ case 4
.LGetBattlerSpriteCoord_Case0_2:
	ldr r4, _080A5598
	adds r0, r5, #0
	bl GetBattlerPosition
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x16
	ldr r1, _080A559C
	ldr r1, [r1]
	movs r2, #1
	ands r1, r2
	lsls r1, r1, #4
	adds r0, r0, r1
	adds r0, r0, r4
	ldrb r0, [r0]
	b _080A5678
	.align 2, 0
_080A5598: .4byte sBattlerCoords
_080A559C: .4byte gBattleTypeFlags
.LGetBattlerSpriteCoord_Case1:
	ldr r4, _080A55C0
	adds r0, r5, #0
	bl GetBattlerPosition
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x16
	ldr r1, _080A55C4
	ldr r1, [r1]
	movs r2, #1
	ands r1, r2
	lsls r1, r1, #4
	adds r0, r0, r1
	adds r0, r0, r4
	ldrb r0, [r0, #1]
	b _080A5678
	.align 2, 0
_080A55C0: .4byte sBattlerCoords
_080A55C4: .4byte gBattleTypeFlags
.LGetBattlerSpriteCoord_Case3_4:
	bl IsContest
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A55F0
	ldr r0, _080A55E8
	ldr r0, [r0]
	ldr r2, [r0, #0x18]
	ldrb r1, [r2, #4]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080A55EC
	ldrh r1, [r2, #2]
	b _080A5662
	.align 2, 0
_080A55E8: .4byte gContestResources
_080A55EC:
	ldrh r1, [r2]
	b _080A5662
_080A55F0:
	adds r0, r5, #0
	bl GetBattlerSide
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A5628
	ldr r0, _080A561C
	ldr r0, [r0]
	ldr r1, [r0]
	lsls r0, r5, #2
	adds r1, r0, r1
	ldrh r0, [r1, #2]
	cmp r0, #0
	bne _080A5660
	ldr r1, _080A5620
	lsls r0, r5, #1
	adds r0, r0, r1
	ldrh r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _080A5624
	b _080A5646
	.align 2, 0
_080A561C: .4byte gBattleSpritesDataPtr
_080A5620: .4byte gBattlerPartyIndexes
_080A5624: .4byte gEnemyParty
_080A5628:
	ldr r0, _080A5654
	ldr r0, [r0]
	ldr r1, [r0]
	lsls r0, r5, #2
	adds r1, r0, r1
	ldrh r0, [r1, #2]
	cmp r0, #0
	bne _080A5660
	ldr r1, _080A5658
	lsls r0, r5, #1
	adds r0, r0, r1
	ldrh r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _080A565C
_080A5646:
	adds r0, r0, r1
	movs r1, #0xb
	bl GetMonData
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	b _080A5662
	.align 2, 0
_080A5654: .4byte gBattleSpritesDataPtr
_080A5658: .4byte gBattlerPartyIndexes
_080A565C: .4byte gPlayerParty
_080A5660:
	ldrh r1, [r1, #2]
_080A5662:
	cmp r4, #3
	bne _080A566C
	adds r0, r5, #0
	movs r2, #1
	b _080A5670
_080A566C:
	adds r0, r5, #0
	movs r2, #0
_080A5670:
	bl GetBattlerSpriteFinal_Y
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
_080A5678:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetBattlerSpriteCoord

	thumb_func_start GetBattlerYDelta
GetBattlerYDelta: @ 0x080A5680
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x10
	lsrs r5, r1, #0x10
	adds r0, r4, #0
	bl GetBattlerSide
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A56A2
	bl IsContest
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080A56A2
	b _080A5790
_080A56A2:
	cmp r5, #0xc9
	bne _080A5758
	bl IsContest
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A56CC
	ldr r0, _080A56C4
	ldr r0, [r0]
	ldr r2, [r0, #0x18]
	ldrb r1, [r2, #4]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080A56C8
	ldr r2, [r2, #0x10]
	b _080A570A
	.align 2, 0
_080A56C4: .4byte gContestResources
_080A56C8:
	ldr r2, [r2, #8]
	b _080A570A
_080A56CC:
	ldr r0, _080A56F8
	ldr r0, [r0]
	ldr r0, [r0]
	lsls r1, r4, #2
	adds r0, r1, r0
	ldrh r0, [r0, #2]
	cmp r0, #0
	bne _080A5704
	ldr r1, _080A56FC
	lsls r0, r4, #1
	adds r0, r0, r1
	ldrh r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _080A5700
	adds r0, r0, r1
	movs r1, #0
	bl GetMonData
	adds r2, r0, #0
	b _080A570A
	.align 2, 0
_080A56F8: .4byte gBattleSpritesDataPtr
_080A56FC: .4byte gBattlerPartyIndexes
_080A5700: .4byte gPlayerParty
_080A5704:
	ldr r0, _080A5740
	adds r0, r1, r0
	ldr r2, [r0]
_080A570A:
	movs r0, #0xc0
	lsls r0, r0, #0x12
	ands r0, r2
	lsrs r0, r0, #0x12
	movs r1, #0xc0
	lsls r1, r1, #0xa
	ands r1, r2
	lsrs r1, r1, #0xc
	orrs r0, r1
	movs r1, #0xc0
	lsls r1, r1, #2
	ands r1, r2
	lsrs r1, r1, #6
	orrs r0, r1
	movs r1, #3
	ands r1, r2
	orrs r0, r1
	movs r1, #0x1c
	bl __umodsi3
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #0
	bne _080A5744
	adds r0, r5, #0
	b _080A574E
	.align 2, 0
_080A5740: .4byte gTransformedPersonalities
_080A5744:
	movs r1, #0xce
	lsls r1, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
_080A574E:
	ldr r1, _080A5754
	lsls r0, r0, #2
	b _080A5858
	.align 2, 0
_080A5754: .4byte gMonBackPicCoords
_080A5758:
	ldr r0, _080A576C
	cmp r5, r0
	bne _080A5778
	ldr r0, _080A5770
	ldr r1, _080A5774
	adds r1, r4, r1
	ldrb r1, [r1]
	adds r1, r1, r0
	ldrb r0, [r1]
	b _080A585C
	.align 2, 0
_080A576C: .4byte 0x00000181
_080A5770: .4byte sCastformBackSpriteYCoords
_080A5774: .4byte gBattleMonForms
_080A5778:
	movs r0, #0xce
	lsls r0, r0, #1
	cmp r5, r0
	bls _080A5788
	ldr r0, _080A5784
	b _080A585A
	.align 2, 0
_080A5784: .4byte gMonBackPicCoords
_080A5788:
	ldr r1, _080A578C
	b _080A5856
	.align 2, 0
_080A578C: .4byte gMonBackPicCoords
_080A5790:
	cmp r5, #0xc9
	bne _080A5820
	ldr r0, _080A57C0
	ldr r0, [r0]
	ldr r0, [r0]
	lsls r1, r4, #2
	adds r0, r1, r0
	ldrh r0, [r0, #2]
	cmp r0, #0
	bne _080A57CC
	ldr r1, _080A57C4
	lsls r0, r4, #1
	adds r0, r0, r1
	ldrh r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _080A57C8
	adds r0, r0, r1
	movs r1, #0
	bl GetMonData
	adds r2, r0, #0
	b _080A57D2
	.align 2, 0
_080A57C0: .4byte gBattleSpritesDataPtr
_080A57C4: .4byte gBattlerPartyIndexes
_080A57C8: .4byte gEnemyParty
_080A57CC:
	ldr r0, _080A5808
	adds r0, r1, r0
	ldr r2, [r0]
_080A57D2:
	movs r0, #0xc0
	lsls r0, r0, #0x12
	ands r0, r2
	lsrs r0, r0, #0x12
	movs r1, #0xc0
	lsls r1, r1, #0xa
	ands r1, r2
	lsrs r1, r1, #0xc
	orrs r0, r1
	movs r1, #0xc0
	lsls r1, r1, #2
	ands r1, r2
	lsrs r1, r1, #6
	orrs r0, r1
	movs r1, #3
	ands r1, r2
	orrs r0, r1
	movs r1, #0x1c
	bl __umodsi3
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #0
	bne _080A580C
	adds r0, r5, #0
	b _080A5816
	.align 2, 0
_080A5808: .4byte gTransformedPersonalities
_080A580C:
	movs r1, #0xce
	lsls r1, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
_080A5816:
	ldr r1, _080A581C
	lsls r0, r0, #2
	b _080A5858
	.align 2, 0
_080A581C: .4byte gMonFrontPicCoords
_080A5820:
	ldr r0, _080A5838
	cmp r5, r0
	bne _080A5844
	ldr r0, _080A583C
	ldr r1, _080A5840
	adds r1, r4, r1
	ldrb r1, [r1]
	lsls r1, r1, #2
	adds r1, r1, r0
	ldrb r0, [r1, #1]
	b _080A585C
	.align 2, 0
_080A5838: .4byte 0x00000181
_080A583C: .4byte gCastformFrontSpriteCoords
_080A5840: .4byte gBattleMonForms
_080A5844:
	movs r0, #0xce
	lsls r0, r0, #1
	cmp r5, r0
	bls _080A5854
	ldr r0, _080A5850
	b _080A585A
	.align 2, 0
_080A5850: .4byte gMonFrontPicCoords
_080A5854:
	ldr r1, _080A5864
_080A5856:
	lsls r0, r5, #2
_080A5858:
	adds r0, r0, r1
_080A585A:
	ldrb r0, [r0, #1]
_080A585C:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080A5864: .4byte gMonFrontPicCoords
	thumb_func_end GetBattlerYDelta

	thumb_func_start GetBattlerElevation
GetBattlerElevation: @ 0x080A5868
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	lsls r1, r1, #0x10
	lsrs r4, r1, #0x10
	adds r7, r4, #0
	movs r5, #0
	adds r0, r6, #0
	bl GetBattlerSide
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _080A58C6
	bl IsContest
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080A58C6
	ldr r0, _080A58A4
	cmp r4, r0
	bne _080A58B0
	ldr r0, _080A58A8
	ldr r1, _080A58AC
	adds r1, r6, r1
	ldrb r1, [r1]
	adds r1, r1, r0
	ldrb r5, [r1]
	b _080A58C6
	.align 2, 0
_080A58A4: .4byte 0x00000181
_080A58A8: .4byte sCastformElevations
_080A58AC: .4byte gBattleMonForms
_080A58B0:
	movs r0, #0xce
	lsls r0, r0, #1
	cmp r4, r0
	bls _080A58C0
	ldr r0, _080A58BC
	b _080A58C4
	.align 2, 0
_080A58BC: .4byte gEnemyMonElevation
_080A58C0:
	ldr r0, _080A58D0
	adds r0, r7, r0
_080A58C4:
	ldrb r5, [r0]
_080A58C6:
	adds r0, r5, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080A58D0: .4byte gEnemyMonElevation
	thumb_func_end GetBattlerElevation

	thumb_func_start GetBattlerSpriteFinal_Y
GetBattlerSpriteFinal_Y: @ 0x080A58D4
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	lsls r1, r1, #0x10
	lsrs r5, r1, #0x10
	lsls r2, r2, #0x18
	lsrs r7, r2, #0x18
	adds r0, r6, #0
	bl GetBattlerSide
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A58F8
	bl IsContest
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A5906
_080A58F8:
	adds r0, r6, #0
	adds r1, r5, #0
	bl GetBattlerYDelta
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	b _080A5924
_080A5906:
	adds r0, r6, #0
	adds r1, r5, #0
	bl GetBattlerYDelta
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r0, r6, #0
	adds r1, r5, #0
	bl GetBattlerElevation
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	subs r0, r4, r0
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
_080A5924:
	adds r0, r6, #0
	bl GetBattlerPosition
	ldr r3, _080A596C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x16
	ldr r1, _080A5970
	ldr r1, [r1]
	movs r2, #1
	ands r1, r2
	lsls r1, r1, #4
	adds r0, r0, r1
	adds r0, r0, r3
	ldrb r0, [r0, #1]
	adds r0, r0, r4
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r7, #0
	beq _080A5964
	adds r0, r6, #0
	bl GetBattlerSide
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080A595E
	adds r0, r4, #0
	adds r0, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
_080A595E:
	cmp r4, #0x68
	bls _080A5964
	movs r4, #0x68
_080A5964:
	adds r0, r4, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080A596C: .4byte sBattlerCoords
_080A5970: .4byte gBattleTypeFlags
	thumb_func_end GetBattlerSpriteFinal_Y

	thumb_func_start GetBattlerSpriteCoord2
GetBattlerSpriteCoord2: @ 0x080A5974
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	movs r0, #0xfd
	lsls r0, r0, #0x18
	adds r1, r1, r0
	lsrs r1, r1, #0x18
	cmp r1, #1
	bhi _080A59EE
	bl IsContest
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A59B0
	ldr r0, _080A59A8
	ldr r0, [r0]
	ldr r2, [r0, #0x18]
	ldrb r1, [r2, #4]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080A59AC
	ldrh r1, [r2, #2]
	b _080A59D6
	.align 2, 0
_080A59A8: .4byte gContestResources
_080A59AC:
	ldrh r1, [r2]
	b _080A59D6
_080A59B0:
	ldr r0, _080A59CC
	ldr r0, [r0]
	ldr r1, [r0]
	lsls r0, r4, #2
	adds r1, r0, r1
	ldrh r0, [r1, #2]
	cmp r0, #0
	bne _080A59D4
	ldr r1, _080A59D0
	lsls r0, r4, #1
	adds r0, r0, r1
	ldrh r1, [r0]
	b _080A59D6
	.align 2, 0
_080A59CC: .4byte gBattleSpritesDataPtr
_080A59D0: .4byte gAnimBattlerSpecies
_080A59D4:
	ldrh r1, [r1, #2]
_080A59D6:
	cmp r5, #3
	bne _080A59E4
	adds r0, r4, #0
	movs r2, #1
	bl GetBattlerSpriteFinal_Y
	b _080A59F6
_080A59E4:
	adds r0, r4, #0
	movs r2, #0
	bl GetBattlerSpriteFinal_Y
	b _080A59F6
_080A59EE:
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetBattlerSpriteCoord
_080A59F6:
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end GetBattlerSpriteCoord2

	thumb_func_start GetBattlerSpriteDefault_Y
GetBattlerSpriteDefault_Y: @ 0x080A5A00
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #4
	bl GetBattlerSpriteCoord
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	thumb_func_end GetBattlerSpriteDefault_Y

	thumb_func_start GetSubstituteSpriteDefault_Y
GetSubstituteSpriteDefault_Y: @ 0x080A5A14
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r0, r4, #0
	bl GetBattlerSide
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A5A38
	adds r0, r4, #0
	movs r1, #1
	bl GetBattlerSpriteCoord
	lsls r0, r0, #0x18
	lsrs r0, r0, #8
	movs r1, #0x80
	lsls r1, r1, #0xd
	b _080A5A48
_080A5A38:
	adds r0, r4, #0
	movs r1, #1
	bl GetBattlerSpriteCoord
	lsls r0, r0, #0x18
	lsrs r0, r0, #8
	movs r1, #0x88
	lsls r1, r1, #0xd
_080A5A48:
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetSubstituteSpriteDefault_Y

	thumb_func_start GetBattlerYCoordWithElevation
GetBattlerYCoordWithElevation: @ 0x080A5A58
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	adds r0, r5, #0
	movs r1, #1
	bl GetBattlerSpriteCoord
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	bl IsContest
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080A5B00
	adds r0, r5, #0
	bl GetBattlerSide
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A5AAC
	ldr r0, _080A5AA0
	ldr r0, [r0]
	ldr r1, [r0]
	lsls r0, r5, #2
	adds r1, r0, r1
	ldrh r0, [r1, #2]
	cmp r0, #0
	bne _080A5AE4
	ldr r1, _080A5AA4
	lsls r0, r5, #1
	adds r0, r0, r1
	ldrh r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _080A5AA8
	b _080A5ACA
	.align 2, 0
_080A5AA0: .4byte gBattleSpritesDataPtr
_080A5AA4: .4byte gBattlerPartyIndexes
_080A5AA8: .4byte gEnemyParty
_080A5AAC:
	ldr r0, _080A5AD8
	ldr r0, [r0]
	ldr r1, [r0]
	lsls r0, r5, #2
	adds r1, r0, r1
	ldrh r0, [r1, #2]
	cmp r0, #0
	bne _080A5AE4
	ldr r1, _080A5ADC
	lsls r0, r5, #1
	adds r0, r0, r1
	ldrh r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _080A5AE0
_080A5ACA:
	adds r0, r0, r1
	movs r1, #0xb
	bl GetMonData
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	b _080A5AE6
	.align 2, 0
_080A5AD8: .4byte gBattleSpritesDataPtr
_080A5ADC: .4byte gBattlerPartyIndexes
_080A5AE0: .4byte gPlayerParty
_080A5AE4:
	ldrh r4, [r1, #2]
_080A5AE6:
	adds r0, r5, #0
	bl GetBattlerSide
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A5B00
	adds r0, r5, #0
	adds r1, r4, #0
	bl GetBattlerElevation
	subs r0, r6, r0
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
_080A5B00:
	adds r0, r6, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end GetBattlerYCoordWithElevation

	thumb_func_start GetAnimBattlerSpriteId
GetAnimBattlerSpriteId: @ 0x080A5B08
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r1, r0, #0
	cmp r0, #0
	bne _080A5B30
	ldr r4, _080A5B28
	ldrb r0, [r4]
	bl IsBattlerSpritePresent
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A5B7E
	ldr r1, _080A5B2C
	ldrb r0, [r4]
	b _080A5B8E
	.align 2, 0
_080A5B28: .4byte gBattleAnimAttacker
_080A5B2C: .4byte gBattlerSpriteIds
_080A5B30:
	cmp r0, #1
	bne _080A5B50
	ldr r4, _080A5B48
	ldrb r0, [r4]
	bl IsBattlerSpritePresent
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A5B7E
	ldr r1, _080A5B4C
	ldrb r0, [r4]
	b _080A5B8E
	.align 2, 0
_080A5B48: .4byte gBattleAnimTarget
_080A5B4C: .4byte gBattlerSpriteIds
_080A5B50:
	cmp r1, #2
	bne _080A5B6C
	ldr r5, _080A5B68
	ldrb r0, [r5]
	movs r4, #2
	eors r0, r4
	bl IsBattlerSpriteVisible
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080A5B7E
	b _080A5B88
	.align 2, 0
_080A5B68: .4byte gBattleAnimAttacker
_080A5B6C:
	ldr r5, _080A5B84
	ldrb r0, [r5]
	movs r4, #2
	eors r0, r4
	bl IsBattlerSpriteVisible
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080A5B88
_080A5B7E:
	movs r0, #0xff
	b _080A5B92
	.align 2, 0
_080A5B84: .4byte gBattleAnimTarget
_080A5B88:
	ldr r1, _080A5B98
	ldrb r0, [r5]
	eors r0, r4
_080A5B8E:
	adds r0, r0, r1
	ldrb r0, [r0]
_080A5B92:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080A5B98: .4byte gBattlerSpriteIds
	thumb_func_end GetAnimBattlerSpriteId
