.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start RecordMixingPlayerSpotTriggered
RecordMixingPlayerSpotTriggered:
	push {lr}
	ldr r0, _080E63D0
	bl CreateTask_EnterCableClubSeat
	pop {r0}
	bx r0
	.align 2, 0
_080E63D0: .4byte Task_RecordMixing_Main
	thumb_func_end RecordMixingPlayerSpotTriggered

	thumb_func_start SetSrcLookupPointers
SetSrcLookupPointers:
	push {r4, lr}
	ldr r2, _080E642C
	ldr r0, _080E6430
	ldr r1, [r0]
	ldr r3, _080E6434
	adds r0, r1, r3
	str r0, [r2]
	ldr r2, _080E6438
	ldr r4, _080E643C
	adds r0, r1, r4
	str r0, [r2]
	ldr r2, _080E6440
	ldr r3, _080E6444
	adds r0, r1, r3
	str r0, [r2]
	ldr r2, _080E6448
	ldr r4, _080E644C
	adds r0, r1, r4
	str r0, [r2]
	ldr r2, _080E6450
	ldr r3, _080E6454
	adds r0, r1, r3
	str r0, [r2]
	ldr r2, _080E6458
	ldr r0, _080E645C
	str r0, [r2]
	ldr r2, _080E6460
	ldr r0, _080E6464
	ldr r0, [r0]
	ldr r4, _080E6468
	adds r3, r0, r4
	str r3, [r2]
	ldr r2, _080E646C
	ldr r4, _080E6470
	adds r1, r1, r4
	str r1, [r2]
	ldr r1, _080E6474
	adds r0, #0xdc
	str r0, [r1]
	ldr r0, _080E6478
	str r3, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080E642C: .4byte sRecordMixingWork2
_080E6430: .4byte gSaveBlock1Ptr
_080E6434: .4byte 0x00001A9C
_080E6438: .4byte sRecordMixingWork3
_080E643C: .4byte 0x000027CC
_080E6440: .4byte sRecordMixingWork4
_080E6444: .4byte 0x00002B50
_080E6448: .4byte sRecordMixingWork5
_080E644C: .4byte 0x00002E28
_080E6450: .4byte sRecordMixingWork6
_080E6454: .4byte 0x00002E68
_080E6458: .4byte sRecordMixingWork7
_080E645C: .4byte sRecordMixMail
_080E6460: .4byte sRecordMixingWork8
_080E6464: .4byte gSaveBlock2Ptr
_080E6468: .4byte 0x0000064C
_080E646C: .4byte sRecordMixingWork9
_080E6470: .4byte 0x00003B58
_080E6474: .4byte sRecordMixingWork10
_080E6478: .4byte sRecordMixingWork11
	thumb_func_end SetSrcLookupPointers

	thumb_func_start PrepareExchangePacketForJapaneseRubySapphire
PrepareExchangePacketForJapaneseRubySapphire:
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r0, _080E6500
	ldr r1, [r0]
	movs r4, #0xc8
	lsls r4, r4, #4
	adds r0, r5, #0
	adds r2, r4, #0
	bl memcpy
	adds r4, r5, r4
	ldr r0, _080E6504
	ldr r1, [r0]
	movs r2, #0xe1
	lsls r2, r2, #2
	adds r0, r4, #0
	bl memcpy
	adds r0, r4, #0
	bl SanitizeTVShowLocationsForRuby
	ldr r1, _080E6508
	adds r0, r5, r1
	ldr r1, _080E650C
	ldr r1, [r1]
	movs r2, #0x40
	bl memcpy
	ldr r2, _080E6510
	adds r0, r5, r2
	ldr r1, _080E6514
	ldr r1, [r1]
	movs r2, #0x40
	bl memcpy
	ldr r1, _080E6518
	adds r0, r5, r1
	ldr r1, _080E651C
	ldr r1, [r1]
	movs r2, #0x28
	bl memcpy
	ldr r2, _080E6520
	adds r0, r5, r2
	bl GetRecordMixingDaycareMail
	ldr r0, _080E6524
	ldr r0, [r0]
	ldr r2, _080E6528
	adds r1, r5, r2
	bl EmeraldBattleTowerRecordToRuby
	bl GetMultiplayerId
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080E64F8
	bl GetRecordMixingGift
	ldr r2, _080E652C
	adds r1, r5, r2
	strh r0, [r1]
_080E64F8:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080E6500: .4byte sRecordMixingWork2
_080E6504: .4byte sRecordMixingWork3
_080E6508: .4byte 0x1004
_080E650C: .4byte sRecordMixingWork4
_080E6510: .4byte 0x1044
_080E6514: .4byte sRecordMixingWork5
_080E6518: .4byte 0x1084
_080E651C: .4byte sRecordMixingWork6
_080E6520: .4byte 0x000010AC
_080E6524: .4byte sRecordMixingWork8
_080E6528: .4byte 0x1124
_080E652C: .4byte 0x000011C8
	thumb_func_end PrepareExchangePacketForJapaneseRubySapphire

	thumb_func_start PrepareExchangePacketForRubySapphire
PrepareExchangePacketForRubySapphire:
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r0, _080E65D4
	ldr r1, [r0]
	movs r4, #0xc8
	lsls r4, r4, #4
	adds r0, r5, #0
	adds r2, r4, #0
	bl memcpy
	adds r0, r5, #0
	bl ClearJapaneseSecretBases
	adds r4, r5, r4
	ldr r0, _080E65D8
	ldr r1, [r0]
	movs r2, #0xe1
	lsls r2, r2, #2
	adds r0, r4, #0
	bl memcpy
	adds r0, r4, #0
	movs r1, #2
	bl TranslateShowNames
	ldr r1, _080E65DC
	adds r0, r5, r1
	ldr r1, _080E65E0
	ldr r1, [r1]
	movs r2, #0x40
	bl memcpy
	ldr r2, _080E65E4
	adds r4, r5, r2
	ldr r0, _080E65E8
	ldr r1, [r0]
	adds r0, r4, #0
	movs r2, #0x40
	bl memcpy
	adds r0, r4, #0
	bl StorytellerDisplayStory
	ldr r1, _080E65EC
	adds r0, r5, r1
	ldr r1, _080E65F0
	ldr r1, [r1]
	movs r2, #0x28
	bl memcpy
	ldr r2, _080E65F4
	adds r4, r5, r2
	adds r0, r4, #0
	bl GetRecordMixingDaycareMail
	adds r0, r4, #0
	bl SanitizeEmeraldBattleTowerRecord
	ldr r0, _080E65F8
	adds r4, r5, r0
	ldr r0, _080E65FC
	ldr r1, [r0]
	adds r0, r4, #0
	bl EmeraldBattleTowerRecordToRuby
	adds r0, r4, #0
	bl SanitizeRubyBattleTowerRecord
	bl GetMultiplayerId
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080E65CC
	bl GetRecordMixingGift
	ldr r2, _080E6600
	adds r1, r5, r2
	strh r0, [r1]
_080E65CC:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080E65D4: .4byte sRecordMixingWork2
_080E65D8: .4byte sRecordMixingWork3
_080E65DC: .4byte 0x1004
_080E65E0: .4byte sRecordMixingWork4
_080E65E4: .4byte 0x1044
_080E65E8: .4byte sRecordMixingWork5
_080E65EC: .4byte 0x1084
_080E65F0: .4byte sRecordMixingWork6
_080E65F4: .4byte 0x000010AC
_080E65F8: .4byte 0x1124
_080E65FC: .4byte sRecordMixingWork8
_080E6600: .4byte 0x000011C8
	thumb_func_end PrepareExchangePacketForRubySapphire

	thumb_func_start PrepareExchangePacket
PrepareExchangePacket:
	push {r4, r5, lr}
	bl SetPlayerSecretBaseParty
	bl DeactivateAllNormalTVShows
	bl SetSrcLookupPointers
	bl Link_AnyPartnersPlayingRubyOrSapphire
	cmp r0, #0
	beq _080E6640
	bl AreAnyLinkPlayersNotJapanese
	cmp r0, #0
	bne _080E6630
	ldr r0, _080E662C
	ldr r0, [r0]
	bl PrepareExchangePacketForJapaneseRubySapphire
	b _080E66EA
	.align 2, 0
_080E662C: .4byte sSentRecord
_080E6630:
	ldr r0, _080E663C
	ldr r0, [r0]
	bl PrepareExchangePacketForRubySapphire
	b _080E66EA
	.align 2, 0
_080E663C: .4byte sSentRecord
_080E6640:
	ldr r5, _080E66F0
	ldr r0, [r5]
	ldr r1, _080E66F4
	ldr r1, [r1]
	movs r4, #0xc8
	lsls r4, r4, #4
	adds r2, r4, #0
	bl memcpy
	ldr r0, [r5]
	adds r0, r0, r4
	ldr r1, _080E66F8
	ldr r1, [r1]
	movs r2, #0xe1
	lsls r2, r2, #2
	bl memcpy
	ldr r0, [r5]
	ldr r1, _080E66FC
	adds r0, r0, r1
	ldr r1, _080E6700
	ldr r1, [r1]
	movs r2, #0x40
	bl memcpy
	ldr r0, [r5]
	ldr r2, _080E6704
	adds r0, r0, r2
	ldr r1, _080E6708
	ldr r1, [r1]
	movs r2, #0x40
	bl memcpy
	ldr r0, [r5]
	ldr r1, _080E670C
	adds r0, r0, r1
	ldr r1, _080E6710
	ldr r1, [r1]
	movs r2, #0x40
	bl memcpy
	ldr r0, [r5]
	ldr r2, _080E6714
	adds r0, r0, r2
	ldr r1, _080E6718
	ldr r1, [r1]
	movs r2, #0x28
	bl memcpy
	ldr r0, [r5]
	ldr r1, _080E671C
	adds r0, r0, r1
	bl GetRecordMixingDaycareMail
	ldr r0, [r5]
	ldr r2, _080E6720
	adds r0, r0, r2
	ldr r1, _080E6724
	ldr r1, [r1]
	movs r2, #0xec
	bl memcpy
	bl GetMultiplayerId
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080E66D2
	bl GetRecordMixingGift
	ldr r1, [r5]
	ldr r2, _080E6728
	adds r1, r1, r2
	strh r0, [r1]
_080E66D2:
	ldr r0, [r5]
	ldr r1, _080E672C
	adds r0, r0, r1
	ldr r1, _080E6730
	ldr r1, [r1]
	bl GetSavedApprentices
	ldr r0, [r5]
	ldr r2, _080E6734
	adds r0, r0, r2
	bl GetPlayerHallRecords
_080E66EA:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080E66F0: .4byte sSentRecord
_080E66F4: .4byte sRecordMixingWork2
_080E66F8: .4byte sRecordMixingWork3
_080E66FC: .4byte 0x1004
_080E6700: .4byte sRecordMixingWork4
_080E6704: .4byte 0x1044
_080E6708: .4byte sRecordMixingWork5
_080E670C: .4byte 0x1214
_080E6710: .4byte sRecordMixingWork9
_080E6714: .4byte 0x1084
_080E6718: .4byte sRecordMixingWork6
_080E671C: .4byte 0x000010AC
_080E6720: .4byte 0x1124
_080E6724: .4byte sRecordMixingWork8
_080E6728: .4byte 0x1210
_080E672C: .4byte 0x1254
_080E6730: .4byte sRecordMixingWork10
_080E6734: .4byte 0x000012DC
	thumb_func_end PrepareExchangePacket

	thumb_func_start ReceiveExchangePacket
ReceiveExchangePacket:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	adds r4, r0, #0
	bl Link_AnyPartnersPlayingRubyOrSapphire
	cmp r0, #0
	beq _080E67EC
	ldr r5, _080E67CC
	ldr r0, [r5]
	movs r1, #0xc8
	lsls r1, r1, #4
	mov r8, r1
	add r0, r8
	bl CalculateDaycareMailRandSum
	ldr r0, [r5]
	ldr r6, _080E67D0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveSecretBasesData
	ldr r3, [r5]
	ldr r1, _080E67D4
	adds r0, r3, r1
	add r3, r8
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveDaycareMailData
	ldr r0, [r5]
	ldr r1, _080E67D8
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveBattleTowerData
	ldr r0, [r5]
	add r0, r8
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveTvShowsData
	ldr r0, [r5]
	ldr r1, _080E67DC
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceivePokeNewsData
	ldr r0, [r5]
	ldr r1, _080E67E0
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveOldManData
	ldr r0, [r5]
	ldr r1, _080E67E4
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveEasyChatPairsData
	ldr r0, [r5]
	ldr r1, _080E67E8
	adds r0, r0, r1
	adds r1, r4, #0
	bl ReceiveGiftItem
	b _080E6896
	.align 2, 0
_080E67CC: .4byte sReceivedRecords
_080E67D0: .4byte 0x1230
_080E67D4: .4byte 0x000010AC
_080E67D8: .4byte 0x1124
_080E67DC: .4byte 0x1004
_080E67E0: .4byte 0x1044
_080E67E4: .4byte 0x1084
_080E67E8: .4byte 0x000011C8
_080E67EC:
	ldr r5, _080E68A0
	ldr r0, [r5]
	movs r1, #0xc8
	lsls r1, r1, #4
	mov r8, r1
	add r0, r8
	bl CalculateDaycareMailRandSum
	ldr r0, [r5]
	ldr r6, _080E68A4
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveSecretBasesData
	ldr r0, [r5]
	add r0, r8
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveTvShowsData
	ldr r0, [r5]
	ldr r1, _080E68A8
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceivePokeNewsData
	ldr r0, [r5]
	ldr r1, _080E68AC
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveOldManData
	ldr r0, [r5]
	ldr r1, _080E68B0
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveEasyChatPairsData
	ldr r3, [r5]
	ldr r1, _080E68B4
	adds r0, r3, r1
	add r3, r8
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveDaycareMailData
	ldr r0, [r5]
	ldr r1, _080E68B8
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveBattleTowerData
	ldr r0, [r5]
	ldr r1, _080E68BC
	adds r0, r0, r1
	adds r1, r4, #0
	bl ReceiveGiftItem
	ldr r0, [r5]
	ldr r1, _080E68C0
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveLilycoveLadyData
	ldr r0, [r5]
	ldr r1, _080E68C4
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveApprenticeData
	ldr r0, [r5]
	ldr r1, _080E68C8
	adds r0, r0, r1
	adds r1, r6, #0
	adds r2, r4, #0
	bl ReceiveRankingHallRecords
_080E6896:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080E68A0: .4byte sReceivedRecords
_080E68A4: .4byte 0x1444
_080E68A8: .4byte 0x1004
_080E68AC: .4byte 0x1044
_080E68B0: .4byte 0x1084
_080E68B4: .4byte 0x000010AC
_080E68B8: .4byte 0x1124
_080E68BC: .4byte 0x1210
_080E68C0: .4byte 0x1214
_080E68C4: .4byte 0x1254
_080E68C8: .4byte 0x000012DC
	thumb_func_end ReceiveExchangePacket

	thumb_func_start PrintTextOnRecordMixing
PrintTextOnRecordMixing:
	push {r4, lr}
	sub sp, #0xc
	adds r4, r0, #0
	movs r0, #0
	movs r1, #0
	bl ClearDialogWindowAndFrame
	movs r0, #2
	str r0, [sp]
	movs r0, #0
	str r0, [sp, #4]
	str r0, [sp, #8]
	movs r1, #1
	adds r2, r4, #0
	movs r3, #0
	bl AddTextPrinterParameterized
	movs r0, #0
	movs r1, #3
	bl CopyWindowToVram
	add sp, #0xc
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end PrintTextOnRecordMixing

	thumb_func_start Task_RecordMixing_SoundEffect
Task_RecordMixing_SoundEffect:
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080E6930
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r4, r1, r2
	ldrh r0, [r4, #8]
	adds r0, #1
	strh r0, [r4, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x32
	bne _080E6928
	movs r0, #0xe2
	bl PlaySE
	movs r0, #0
	strh r0, [r4, #8]
_080E6928:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080E6930: .4byte gTasks
	thumb_func_end Task_RecordMixing_SoundEffect

	thumb_func_start Task_RecordMixing_Main
Task_RecordMixing_Main:
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	ldr r1, _080E6958
	adds r5, r0, r1
	movs r1, #0
	ldrsh r0, [r5, r1]
	cmp r0, #5
	bls _080E694E
	b _080E6AE2
_080E694E:
	lsls r0, r0, #2
	ldr r1, _080E695C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080E6958: .4byte sTaskWork1
_080E695C: .4byte .LTask_RecordMixing_Main_JumpTable
.LTask_RecordMixing_Main_JumpTable: @ jump table
	.4byte .LTask_RecordMixing_Main_Case0 @ case 0
	.4byte .LTask_RecordMixing_Main_Case1 @ case 1
	.4byte .LTask_RecordMixing_Main_Case2 @ case 2
	.4byte .LTask_RecordMixing_Main_Case3 @ case 3
	.4byte .LTask_RecordMixing_Main_Case4 @ case 4
	.4byte .LTask_RecordMixing_Main_Case5 @ case 5
.LTask_RecordMixing_Main_Case0:
	ldr r4, _080E69D0
	ldr r0, _080E69D4
	bl Alloc
	str r0, [r4]
	ldr r4, _080E69D8
	ldr r0, _080E69DC
	bl Alloc
	str r0, [r4]
	ldr r0, _080E69E0
	ldrb r0, [r0]
	bl SetLocalLinkPlayerId
	movs r0, #0x80
	lsls r0, r0, #7
	movs r1, #1
	bl VarSet
	ldr r1, _080E69E4
	movs r0, #0
	strb r0, [r1]
	bl PrepareExchangePacket
	bl CreateRecordMixingSprite
	movs r0, #1
	strh r0, [r5]
	ldr r0, _080E69E8
	movs r1, #0x50
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r5, #0x14]
	ldr r0, _080E69EC
	movs r1, #0x51
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r5, #0x1e]
	b _080E6AE2
	.align 2, 0
_080E69D0: .4byte sSentRecord
_080E69D4: .4byte 0x1444
_080E69D8: .4byte sReceivedRecords
_080E69DC: .4byte 0x5110
_080E69E0: .4byte gSpecialVar_0x8005
_080E69E4: .4byte sRecordMixingWork1
_080E69E8: .4byte Task_MixingRecordsRecv
_080E69EC: .4byte Task_RecordMixing_SoundEffect
.LTask_RecordMixing_Main_Case1:
	ldr r2, _080E6A1C
	movs r0, #0x14
	ldrsh r1, [r5, r0]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r2
	ldrb r0, [r0, #4]
	cmp r0, #0
	bne _080E6AE2
	movs r0, #2
	strh r0, [r5]
	ldr r0, _080E6A20
	bl FlagSet
	bl DestroyRecordMixingSprite
	ldrb r0, [r5, #0x1e]
	bl DestroyTask
	b _080E6AE2
	.align 2, 0
_080E6A1C: .4byte gTasks
_080E6A20: .4byte 0x894
.LTask_RecordMixing_Main_Case2:
	ldr r0, _080E6A40
	movs r1, #0xa
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r5, #0x14]
	movs r0, #3
	strh r0, [r5]
	movs r0, #0xe0
	bl PlaySE
	b _080E6AE2
	.align 2, 0
_080E6A40: .4byte Task_DoRecordMixing
.LTask_RecordMixing_Main_Case3:
	ldr r2, _080E6A78
	movs r0, #0x14
	ldrsh r1, [r5, r0]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r2
	ldrb r4, [r0, #4]
	cmp r4, #0
	bne _080E6AE2
	movs r0, #4
	strh r0, [r5]
	ldr r0, _080E6A7C
	ldrb r0, [r0]
	cmp r0, #0
	bne _080E6A6E
	bl CreateTask_ReestablishCableClubLink
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r5, #0x14]
_080E6A6E:
	ldr r0, _080E6A80
	bl PrintTextOnRecordMixing
	strh r4, [r5, #0x10]
	b _080E6AE2
	.align 2, 0
_080E6A78: .4byte gTasks
_080E6A7C: .4byte gWirelessCommType
_080E6A80: .4byte gText_RecordMixingComplete
.LTask_RecordMixing_Main_Case4:
	ldrh r0, [r5, #0x10]
	adds r0, #1
	strh r0, [r5, #0x10]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x3c
	ble _080E6AE2
	movs r0, #5
	strh r0, [r5]
	b _080E6AE2
.LTask_RecordMixing_Main_Case5:
	ldr r2, _080E6AE8
	movs r0, #0x14
	ldrsh r1, [r5, r0]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r2
	ldrb r0, [r0, #4]
	cmp r0, #0
	bne _080E6AE2
	ldr r0, _080E6AEC
	ldr r0, [r0]
	bl Free
	ldr r0, _080E6AF0
	ldr r0, [r0]
	bl Free
	bl SetLinkWaitingForScript
	ldr r0, _080E6AF4
	ldrb r0, [r0]
	cmp r0, #0
	beq _080E6AD0
	ldr r0, _080E6AF8
	movs r1, #0xa
	bl CreateTask
_080E6AD0:
	movs r0, #0
	movs r1, #1
	bl DrawDialogueFrame
	adds r0, r4, #0
	bl DestroyTask
	bl EnableBothScriptContexts
_080E6AE2:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080E6AE8: .4byte gTasks
_080E6AEC: .4byte sReceivedRecords
_080E6AF0: .4byte sSentRecord
_080E6AF4: .4byte gWirelessCommType
_080E6AF8: .4byte Task_ReturnToFieldRecordMixing
	thumb_func_end Task_RecordMixing_Main
