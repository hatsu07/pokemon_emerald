.include "asm/macros.inc"
.include "constants/constants.inc"

.syntax unified
	.section .text.wally_after_buffer_run_command, "ax", %progbits
	thumb_func_start WallyHandleActions
WallyHandleActions:
	push {r4, r5, lr}
	ldr r1, _08168268
	ldr r0, [r1]
	adds r0, #0x94
	ldrb r0, [r0]
	adds r4, r1, #0
	cmp r0, #5
	bls _0816825E
	b _0816836C
_0816825E:
	lsls r0, r0, #2
	ldr r1, _0816826C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08168268: .4byte gBattleStruct
_0816826C: .4byte .LWallyHandleActions_JumpTable
.LWallyHandleActions_JumpTable: @ jump table
	.4byte .LWallyHandleActions_Case0 @ case 0
	.4byte .LWallyHandleActions_Case1 @ case 1
	.4byte .LWallyHandleActions_Case2 @ case 2
	.4byte .LWallyHandleActions_Case3 @ case 3
	.4byte .LWallyHandleActions_Case4 @ case 4
	.4byte .LWallyHandleActions_Case5 @ case 5
.LWallyHandleActions_Case0:
	ldr r0, [r4]
	adds r0, #0x96
	movs r1, #0x40
	strb r1, [r0]
	ldr r1, [r4]
	adds r1, #0x94
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
.LWallyHandleActions_Case1:
	ldr r1, [r4]
	adds r1, #0x96
	ldrb r0, [r1]
	subs r0, #1
	strb r0, [r1]
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #0
	bne _0816836C
	movs r0, #5
	bl PlaySE
	movs r0, #1
	movs r1, #0
	b _081682EC
.LWallyHandleActions_Case2:
	ldr r1, [r4]
	adds r1, #0x96
	ldrb r0, [r1]
	subs r0, #1
	strb r0, [r1]
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #0
	bne _0816836C
	movs r0, #5
	bl PlaySE
	movs r0, #1
	movs r1, #0
	b _081682EC
.LWallyHandleActions_Case3:
	ldr r1, [r4]
	adds r1, #0x96
	ldrb r0, [r1]
	subs r0, #1
	strb r0, [r1]
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #0
	bne _0816836C
	movs r0, #1
	movs r1, #9
_081682EC:
	movs r2, #0
	bl BtlController_EmitTwoReturnValues
	bl WallyBufferExecCompleted
	ldr r1, [r4]
	adds r1, #0x94
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	ldr r0, [r4]
	adds r0, #0x95
	strb r5, [r0]
	ldr r0, [r4]
	adds r0, #0x96
	movs r1, #0x40
	strb r1, [r0]
	b _0816836C
.LWallyHandleActions_Case4:
	ldr r1, [r4]
	adds r1, #0x96
	ldrb r0, [r1]
	subs r0, #1
	strb r0, [r1]
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0816836C
	movs r0, #5
	bl PlaySE
	movs r0, #0
	bl ActionSelectionDestroyCursorAt
	movs r0, #1
	movs r1, #0
	bl SetCB2ToReshowScreenAfterMenu
	ldr r0, [r4]
	adds r0, #0x96
	movs r1, #0x40
	strb r1, [r0]
	ldr r1, [r4]
	adds r1, #0x94
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	b _0816836C
.LWallyHandleActions_Case5:
	ldr r1, [r4]
	adds r1, #0x96
	ldrb r0, [r1]
	subs r0, #1
	strb r0, [r1]
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0816836C
	movs r0, #5
	bl PlaySE
	movs r0, #1
	movs r1, #1
	movs r2, #0
	bl BtlController_EmitTwoReturnValues
	bl WallyBufferExecCompleted
_0816836C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end WallyHandleActions

	.section .text.wally_after_chosen_mon_return_value, "ax", %progbits
	thumb_func_start CompleteOnFinishedAnimation
CompleteOnFinishedAnimation:
	push {lr}
	ldr r0, _081683D8
	ldrb r0, [r0]
	cmp r0, #0
	bne _081683D2
	bl WallyBufferExecCompleted
_081683D2:
	pop {r0}
	bx r0
	.align 2, 0
_081683D8: .4byte gDoingBattleAnim
	thumb_func_end CompleteOnFinishedAnimation

	thumb_func_start OpenBagAfterPaletteFade
OpenBagAfterPaletteFade:
	push {lr}
	ldr r0, _08168408
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _08168404
	ldr r1, _0816840C
	ldr r0, _08168410
	ldrb r0, [r0]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r1, _08168414
	str r1, [r0]
	bl nullsub_35
	bl FreeAllWindowBuffers
	bl DoWallyTutorialBagMenu
_08168404:
	pop {r0}
	bx r0
	.align 2, 0
_08168408: .4byte gPaletteFade
_0816840C: .4byte sRuntimeWork6
_08168410: .4byte gActiveBattler
_08168414: .4byte WallyHandleCmd39
	thumb_func_end OpenBagAfterPaletteFade

	thumb_func_start WallyHandleCmd39
WallyHandleCmd39:
	push {lr}
	ldr r0, _08168444
	ldr r1, [r0, #4]
	ldr r0, _08168448
	cmp r1, r0
	bne _0816843E
	ldr r0, _0816844C
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _0816843E
	ldr r0, _08168450
	ldrh r1, [r0]
	movs r0, #1
	bl BtlController_EmitOneReturnValue
	bl WallyBufferExecCompleted
_0816843E:
	pop {r0}
	bx r0
	.align 2, 0
_08168444: .4byte gMain
_08168448: .4byte BattleMainCB2
_0816844C: .4byte gPaletteFade
_08168450: .4byte gSpecialVar_ItemId
	thumb_func_end WallyHandleCmd39

	thumb_func_start WallyIntro_TryShinyAnimShowHealthbox
WallyIntro_TryShinyAnimShowHealthbox:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	ldr r4, _081685F0
	ldr r0, [r4]
	ldr r5, _081685F4
	ldrb r2, [r5]
	ldr r1, [r0, #4]
	lsls r3, r2, #1
	adds r0, r3, r2
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0]
	movs r7, #0x88
	adds r0, r7, #0
	ands r0, r1
	cmp r0, #0
	bne _0816848C
	ldr r0, _081685F8
	adds r0, r3, r0
	ldrh r1, [r0]
	movs r0, #0x64
	muls r1, r0, r1
	ldr r0, _081685FC
	adds r1, r1, r0
	adds r0, r2, #0
	bl TryShinyAnimation
_0816848C:
	ldr r1, [r4]
	ldrb r0, [r5]
	movs r6, #2
	adds r2, r6, #0
	eors r2, r0
	ldr r1, [r1, #4]
	lsls r3, r2, #1
	adds r0, r3, r2
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0]
	adds r0, r7, #0
	ands r0, r1
	cmp r0, #0
	bne _081684BE
	ldr r0, _081685F8
	adds r0, r3, r0
	ldrh r1, [r0]
	movs r0, #0x64
	muls r1, r0, r1
	ldr r0, _081685FC
	adds r1, r1, r0
	adds r0, r2, #0
	bl TryShinyAnimation
_081684BE:
	ldr r0, [r4]
	ldrb r2, [r5]
	ldr r3, [r0, #4]
	lsls r0, r2, #1
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r0, r0, r3
	ldrb r1, [r0]
	movs r4, #8
	adds r0, r4, #0
	ands r0, r1
	cmp r0, #0
	beq _081684DA
	b _081685E4
_081684DA:
	adds r1, r2, #0
	eors r1, r6
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	ldrb r1, [r0]
	adds r0, r4, #0
	ands r0, r1
	cmp r0, #0
	bne _081685E4
	ldr r0, _08168600
	mov r8, r0
	ldr r7, _08168604
	adds r0, r2, r7
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	mov r4, r8
	adds r4, #0x1c
	adds r0, r0, r4
	ldr r3, [r0]
	ldr r0, _08168608
	cmp r3, r0
	bne _081685E4
	ldr r0, _0816860C
	adds r0, r2, r0
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldr r0, [r0]
	cmp r0, r3
	bne _081685E4
	bl IsDoubleBattle
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08168582
	ldr r0, _08168610
	ldr r0, [r0]
	movs r1, #0x40
	ands r0, r1
	cmp r0, #0
	bne _08168582
	ldrb r0, [r5]
	eors r0, r6
	adds r0, r0, r7
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	add r0, r8
	bl DestroySprite
	ldr r4, _08168614
	ldrb r0, [r5]
	adds r1, r6, #0
	eors r1, r0
	adds r0, r1, r4
	ldrb r0, [r0]
	ldr r2, _081685F8
	lsls r1, r1, #1
	adds r1, r1, r2
	ldrh r2, [r1]
	movs r1, #0x64
	muls r1, r2, r1
	ldr r2, _081685FC
	adds r1, r1, r2
	movs r2, #0
	bl UpdateHealthboxAttribute
	ldrb r0, [r5]
	eors r0, r6
	bl StartHealthboxSlideIn
	ldrb r0, [r5]
	eors r0, r6
	adds r0, r0, r4
	ldrb r0, [r0]
	bl SetHealthboxSpriteVisible
_08168582:
	ldr r1, _08168604
	ldr r4, _081685F4
	ldrb r0, [r4]
	adds r0, r0, r1
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08168600
	adds r0, r0, r1
	bl DestroySprite
	ldr r5, _08168614
	ldrb r1, [r4]
	adds r0, r1, r5
	ldrb r0, [r0]
	ldr r2, _081685F8
	lsls r1, r1, #1
	adds r1, r1, r2
	ldrh r2, [r1]
	movs r1, #0x64
	muls r1, r2, r1
	ldr r2, _081685FC
	adds r1, r1, r2
	movs r2, #0
	bl UpdateHealthboxAttribute
	ldrb r0, [r4]
	bl StartHealthboxSlideIn
	ldrb r0, [r4]
	adds r0, r0, r5
	ldrb r0, [r0]
	bl SetHealthboxSpriteVisible
	ldr r0, _081685F0
	ldr r0, [r0]
	ldr r2, [r0, #8]
	ldrb r1, [r2, #9]
	movs r0, #2
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2, #9]
	ldr r1, _08168618
	ldrb r0, [r4]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r1, _0816861C
	str r1, [r0]
_081685E4:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081685F0: .4byte gBattleSpritesDataPtr
_081685F4: .4byte gActiveBattler
_081685F8: .4byte gBattlerPartyIndexes
_081685FC: .4byte gPlayerParty
_08168600: .4byte gSprites
_08168604: .4byte sRuntimeWork10
_08168608: .4byte gPriorityABattleAnimSpriteCallbackDummy
_0816860C: .4byte gBattlerSpriteIds
_08168610: .4byte gBattleTypeFlags
_08168614: .4byte sRuntimeWork7
_08168618: .4byte sRuntimeWork6
_0816861C: .4byte WallyIntro_WaitForShinyAnimAndHealthbox
	thumb_func_end WallyIntro_TryShinyAnimShowHealthbox

	thumb_func_start WallyIntro_WaitForShinyAnimAndHealthbox
WallyIntro_WaitForShinyAnimAndHealthbox:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	movs r4, #0
	ldr r2, _08168718
	ldr r0, _0816871C
	ldr r1, _08168720
	mov r8, r1
	ldrb r3, [r1]
	adds r0, r3, r0
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r1, [r0]
	ldr r0, _08168724
	cmp r1, r0
	bne _0816864A
	movs r4, #1
_0816864A:
	cmp r4, #0
	beq _0816870C
	ldr r7, _08168728
	ldr r0, [r7]
	ldr r4, [r0, #4]
	lsls r0, r3, #1
	adds r0, r0, r3
	lsls r0, r0, #2
	adds r2, r0, r4
	ldrb r1, [r2, #1]
	movs r5, #1
	adds r0, r5, #0
	ands r0, r1
	cmp r0, #0
	beq _0816870C
	movs r6, #2
	adds r1, r6, #0
	eors r1, r3
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	adds r0, r5, #0
	ands r0, r1
	cmp r0, #0
	beq _0816870C
	ldrb r1, [r2]
	movs r3, #0x7f
	adds r0, r3, #0
	ands r0, r1
	strb r0, [r2]
	ldr r0, [r7]
	mov r1, r8
	ldrb r2, [r1]
	ldr r0, [r0, #4]
	lsls r1, r2, #1
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r0
	ldrb r2, [r1, #1]
	movs r4, #2
	rsbs r4, r4, #0
	adds r0, r4, #0
	ands r0, r2
	strb r0, [r1, #1]
	ldr r2, [r7]
	mov r1, r8
	ldrb r0, [r1]
	adds r1, r6, #0
	eors r1, r0
	ldr r2, [r2, #4]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r1, [r0]
	ands r3, r1
	strb r3, [r0]
	ldr r2, [r7]
	mov r1, r8
	ldrb r0, [r1]
	adds r1, r6, #0
	eors r1, r0
	ldr r2, [r2, #4]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r1, [r0, #1]
	ands r4, r1
	strb r4, [r0, #1]
	ldr r4, _0816872C
	adds r0, r4, #0
	bl FreeSpriteTilesByTag
	adds r0, r4, #0
	bl FreeSpritePaletteByTag
	ldr r0, _08168730
	movs r1, #0xa
	bl CreateTask
	ldr r2, _08168734
	mov r0, r8
	ldrb r1, [r0]
	lsls r0, r1, #1
	adds r0, r0, r2
	ldrh r2, [r0]
	movs r0, #0x64
	muls r0, r2, r0
	ldr r2, _08168738
	adds r0, r0, r2
	bl HandleLowHpMusicChange
	bl WallyBufferExecCompleted
_0816870C:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08168718: .4byte gSprites
_0816871C: .4byte sRuntimeWork7
_08168720: .4byte gActiveBattler
_08168724: .4byte gPriorityABattleAnimSpriteCallbackDummy
_08168728: .4byte gBattleSpritesDataPtr
_0816872C: .4byte 0x000027F9
_08168730: .4byte Task_PlayerController_RestoreBgmAfterCry
_08168734: .4byte gBattlerPartyIndexes
_08168738: .4byte gPlayerParty
	thumb_func_end WallyIntro_WaitForShinyAnimAndHealthbox

	thumb_func_start WallyCompleteOnHealthbarDone
WallyCompleteOnHealthbarDone:
	push {r4, r5, r6, lr}
	ldr r5, _0816877C
	ldrb r0, [r5]
	ldr r6, _08168780
	adds r1, r0, r6
	ldrb r1, [r1]
	movs r2, #0
	movs r3, #0
	bl MoveBattleBar
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	ldrb r0, [r5]
	adds r0, r0, r6
	ldrb r0, [r0]
	bl SetHealthboxSpriteVisible
	lsls r4, r4, #0x10
	asrs r1, r4, #0x10
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _08168784
	ldrb r0, [r5]
	adds r0, r0, r6
	ldrb r0, [r0]
	movs r2, #0
	bl UpdateHpTextInHealthbox
	b _0816879E
	.align 2, 0
_0816877C: .4byte gActiveBattler
_08168780: .4byte sRuntimeWork7
_08168784:
	ldr r2, _081687A4
	ldrb r1, [r5]
	lsls r0, r1, #1
	adds r0, r0, r2
	ldrh r2, [r0]
	movs r0, #0x64
	muls r0, r2, r0
	ldr r2, _081687A8
	adds r0, r0, r2
	bl HandleLowHpMusicChange
	bl WallyBufferExecCompleted
_0816879E:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081687A4: .4byte gBattlerPartyIndexes
_081687A8: .4byte gPlayerParty
	thumb_func_end WallyCompleteOnHealthbarDone

	thumb_func_start WallyHandleGetRawMonData
WallyHandleGetRawMonData:
	push {r4, lr}
	ldr r1, _081687E8
	ldr r0, _081687EC
	ldrb r0, [r0]
	adds r0, r0, r1
	ldrb r1, [r0]
	ldr r2, _081687F0
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r4, r0, r2
	movs r1, #0x30
	ldrsh r0, [r4, r1]
	cmp r0, #0x20
	bne _081687F8
	movs r3, #0
	movs r0, #0
	strh r0, [r4, #0x30]
	adds r2, r4, #0
	adds r2, #0x3e
	ldrb r1, [r2]
	subs r0, #5
	ands r0, r1
	strb r0, [r2]
	ldr r0, _081687F4
	strb r3, [r0]
	bl WallyBufferExecCompleted
	b _08168822
	.align 2, 0
_081687E8: .4byte gBattlerSpriteIds
_081687EC: .4byte gActiveBattler
_081687F0: .4byte gSprites
_081687F4: .4byte gDoingBattleAnim
_081687F8:
	ldrh r0, [r4, #0x30]
	movs r1, #3
	ands r0, r1
	cmp r0, #0
	bne _0816881C
	adds r3, r4, #0
	adds r3, #0x3e
	ldrb r2, [r3]
	lsls r0, r2, #0x1d
	lsrs r0, r0, #0x1f
	movs r1, #1
	eors r1, r0
	lsls r1, r1, #2
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r3]
_0816881C:
	ldrh r0, [r4, #0x30]
	adds r0, #1
	strh r0, [r4, #0x30]
_08168822:
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end WallyHandleGetRawMonData

	thumb_func_start WallyFreeMonSpriteAfterSwitchOutAnim
WallyFreeMonSpriteAfterSwitchOutAnim:
	push {r4, r5, r6, lr}
	ldr r0, _08168884
	ldr r0, [r0]
	ldr r6, _08168888
	ldrb r2, [r6]
	ldr r1, [r0, #4]
	lsls r0, r2, #1
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0]
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	bne _0816887C
	ldr r5, _0816888C
	adds r0, r2, r5
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r4, _08168890
	adds r0, r0, r4
	bl FreeSpriteOamMatrix
	ldrb r0, [r6]
	adds r0, r0, r5
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	bl DestroySprite
	ldr r1, _08168894
	ldrb r0, [r6]
	adds r0, r0, r1
	ldrb r0, [r0]
	bl SetHealthboxSpriteInvisible
	bl WallyBufferExecCompleted
_0816887C:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08168884: .4byte gBattleSpritesDataPtr
_08168888: .4byte gActiveBattler
_0816888C: .4byte gBattlerSpriteIds
_08168890: .4byte gSprites
_08168894: .4byte sRuntimeWork7
	thumb_func_end WallyFreeMonSpriteAfterSwitchOutAnim

	thumb_func_start WallyCompleteOnBattlerSpriteCallbackDummy
WallyCompleteOnBattlerSpriteCallbackDummy:
	push {lr}
	ldr r2, _081688C0
	ldr r1, _081688C4
	ldr r0, _081688C8
	ldrb r0, [r0]
	adds r0, r0, r1
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r1, [r0]
	ldr r0, _081688CC
	cmp r1, r0
	bne _081688BC
	bl WallyBufferExecCompleted
_081688BC:
	pop {r0}
	bx r0
	.align 2, 0
_081688C0: .4byte gSprites
_081688C4: .4byte gBattlerSpriteIds
_081688C8: .4byte gActiveBattler
_081688CC: .4byte gPriorityABattleAnimSpriteCallbackDummy
	thumb_func_end WallyCompleteOnBattlerSpriteCallbackDummy

	thumb_func_start WallyCompleteOnFinishedBattleAnimation
WallyCompleteOnFinishedBattleAnimation:
	push {lr}
	ldr r0, _081688F8
	ldr r2, [r0]
	ldr r0, _081688FC
	ldrb r1, [r0]
	ldr r2, [r2, #4]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r1, [r0]
	movs r0, #0x20
	ands r0, r1
	cmp r0, #0
	bne _081688F2
	bl WallyBufferExecCompleted
_081688F2:
	pop {r0}
	bx r0
	.align 2, 0
_081688F8: .4byte gBattleSpritesDataPtr
_081688FC: .4byte gActiveBattler
	thumb_func_end WallyCompleteOnFinishedBattleAnimation

	thumb_func_start WallyBufferExecCompleted
WallyBufferExecCompleted:
	push {r4, lr}
	sub sp, #4
	ldr r1, _08168940
	ldr r4, _08168944
	ldrb r0, [r4]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r1, _08168948
	str r1, [r0]
	ldr r0, _0816894C
	ldr r0, [r0]
	movs r1, #2
	ands r0, r1
	cmp r0, #0
	beq _08168954
	bl GetMultiplayerId
	mov r1, sp
	strb r0, [r1]
	movs r0, #2
	movs r1, #4
	mov r2, sp
	bl PrepareBufferDataTransferLink
	ldr r1, _08168950
	ldrb r0, [r4]
	lsls r0, r0, #9
	adds r0, r0, r1
	movs r1, #0x38
	strb r1, [r0]
	b _08168966
	.align 2, 0
_08168940: .4byte sRuntimeWork6
_08168944: .4byte gActiveBattler
_08168948: .4byte WallyBufferRunCommand
_0816894C: .4byte gBattleTypeFlags
_08168950: .4byte gBattleBufferA
_08168954:
	ldr r2, _08168970
	ldr r1, _08168974
	ldrb r0, [r4]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r1, [r0]
	ldr r0, [r2]
	bics r0, r1
	str r0, [r2]
_08168966:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08168970: .4byte gBattleControllerExecFlags
_08168974: .4byte gBitTable
	thumb_func_end WallyBufferExecCompleted

	thumb_func_start WallyCompleteOnFinishedStatusAnimation
WallyCompleteOnFinishedStatusAnimation:
	push {lr}
	ldr r0, _081689A0
	ldr r2, [r0]
	ldr r0, _081689A4
	ldrb r1, [r0]
	ldr r2, [r2, #4]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	bne _0816899A
	bl WallyBufferExecCompleted
_0816899A:
	pop {r0}
	bx r0
	.align 2, 0
_081689A0: .4byte gBattleSpritesDataPtr
_081689A4: .4byte gActiveBattler
	thumb_func_end WallyCompleteOnFinishedStatusAnimation

	thumb_func_start WallyHandleGetMonData
WallyHandleGetMonData:
	push {r4, r5, r6, lr}
	sub sp, #0x100
	movs r6, #0
	ldr r1, _081689D4
	ldr r0, _081689D8
	ldrb r2, [r0]
	lsls r0, r2, #9
	adds r1, #2
	adds r1, r0, r1
	ldrb r0, [r1]
	cmp r0, #0
	bne _081689E0
	ldr r0, _081689DC
	lsls r1, r2, #1
	adds r1, r1, r0
	ldrb r0, [r1]
	mov r1, sp
	bl CopyWallyMonData
	adds r6, r0, #0
	b _08168A02
	.align 2, 0
_081689D4: .4byte gBattleBufferA
_081689D8: .4byte gActiveBattler
_081689DC: .4byte gBattlerPartyIndexes
_081689E0:
	ldrb r4, [r1]
	movs r5, #0
_081689E4:
	movs r0, #1
	ands r0, r4
	cmp r0, #0
	beq _081689FA
	lsls r0, r5, #0x18
	lsrs r0, r0, #0x18
	mov r2, sp
	adds r1, r2, r6
	bl CopyWallyMonData
	adds r6, r6, r0
_081689FA:
	lsrs r4, r4, #1
	adds r5, #1
	cmp r5, #5
	ble _081689E4
_08168A02:
	lsls r1, r6, #0x10
	lsrs r1, r1, #0x10
	movs r0, #1
	mov r2, sp
	bl BtlController_EmitDataTransfer
	bl WallyBufferExecCompleted
	add sp, #0x100
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end WallyHandleGetMonData
