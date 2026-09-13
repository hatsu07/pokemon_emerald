.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start RecordMixingPlayerSpotTriggered
RecordMixingPlayerSpotTriggered: @ 0x080E63C4
	push {lr}
	ldr r0, _080E63D0
	bl CreateTask_EnterCableClubSeat
	pop {r0}
	bx r0
	.align 2, 0
_080E63D0: .4byte Task_RecordMixing_Main
	thumb_func_end RecordMixingPlayerSpotTriggered

	thumb_func_start SetSrcLookupPointers
SetSrcLookupPointers: @ 0x080E63D4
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
_080E6430: .4byte 0x03005AEC
_080E6434: .4byte 0x00001A9C
_080E6438: .4byte sRecordMixingWork3
_080E643C: .4byte 0x000027CC
_080E6440: .4byte 0x0300113C
_080E6444: .4byte 0x00002B50
_080E6448: .4byte sRecordMixingWork5
_080E644C: .4byte 0x00002E28
_080E6450: .4byte sRecordMixingWork6
_080E6454: .4byte 0x00002E68
_080E6458: .4byte sRecordMixingWork7
_080E645C: .4byte sRecordMixMail
_080E6460: .4byte 0x0300114C
_080E6464: .4byte 0x03005AF0
_080E6468: .4byte 0x0000064C
_080E646C: .4byte sRecordMixingWork9
_080E6470: .4byte 0x00003B58
_080E6474: .4byte sRecordMixingWork10
_080E6478: .4byte sRecordMixingWork11
	thumb_func_end SetSrcLookupPointers

	thumb_func_start PrepareUnknownExchangePacket
PrepareUnknownExchangePacket: @ 0x080E647C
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
_080E6508: .4byte 0x00001004
_080E650C: .4byte 0x0300113C
_080E6510: .4byte 0x00001044
_080E6514: .4byte sRecordMixingWork5
_080E6518: .4byte 0x00001084
_080E651C: .4byte sRecordMixingWork6
_080E6520: .4byte 0x000010AC
_080E6524: .4byte 0x0300114C
_080E6528: .4byte 0x00001124
_080E652C: .4byte 0x000011C8
	thumb_func_end PrepareUnknownExchangePacket

	thumb_func_start PrepareExchangePacketForRubySapphire
PrepareExchangePacketForRubySapphire: @ 0x080E6530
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
_080E65DC: .4byte 0x00001004
_080E65E0: .4byte 0x0300113C
_080E65E4: .4byte 0x00001044
_080E65E8: .4byte sRecordMixingWork5
_080E65EC: .4byte 0x00001084
_080E65F0: .4byte sRecordMixingWork6
_080E65F4: .4byte 0x000010AC
_080E65F8: .4byte 0x00001124
_080E65FC: .4byte 0x0300114C
_080E6600: .4byte 0x000011C8
	thumb_func_end PrepareExchangePacketForRubySapphire

	thumb_func_start PrepareExchangePacket
PrepareExchangePacket: @ 0x080E6604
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
	bl PrepareUnknownExchangePacket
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
_080E66FC: .4byte 0x00001004
_080E6700: .4byte 0x0300113C
_080E6704: .4byte 0x00001044
_080E6708: .4byte sRecordMixingWork5
_080E670C: .4byte 0x00001214
_080E6710: .4byte sRecordMixingWork9
_080E6714: .4byte 0x00001084
_080E6718: .4byte sRecordMixingWork6
_080E671C: .4byte 0x000010AC
_080E6720: .4byte 0x00001124
_080E6724: .4byte 0x0300114C
_080E6728: .4byte 0x00001210
_080E672C: .4byte 0x00001254
_080E6730: .4byte sRecordMixingWork10
_080E6734: .4byte 0x000012DC
	thumb_func_end PrepareExchangePacket

	thumb_func_start ReceiveExchangePacket
ReceiveExchangePacket: @ 0x080E6738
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
_080E67D0: .4byte 0x00001230
_080E67D4: .4byte 0x000010AC
_080E67D8: .4byte 0x00001124
_080E67DC: .4byte 0x00001004
_080E67E0: .4byte 0x00001044
_080E67E4: .4byte 0x00001084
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
_080E68A4: .4byte 0x00001444
_080E68A8: .4byte 0x00001004
_080E68AC: .4byte 0x00001044
_080E68B0: .4byte 0x00001084
_080E68B4: .4byte 0x000010AC
_080E68B8: .4byte 0x00001124
_080E68BC: .4byte 0x00001210
_080E68C0: .4byte 0x00001214
_080E68C4: .4byte 0x00001254
_080E68C8: .4byte 0x000012DC
	thumb_func_end ReceiveExchangePacket

	thumb_func_start PrintTextOnRecordMixing
PrintTextOnRecordMixing: @ 0x080E68CC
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
Task_RecordMixing_SoundEffect: @ 0x080E6900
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
_080E6930: .4byte 0x03005B60
	thumb_func_end Task_RecordMixing_SoundEffect

	thumb_func_start Task_RecordMixing_Main
Task_RecordMixing_Main: @ 0x080E6934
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
_080E6958: .4byte 0x03005B68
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
_080E69D4: .4byte 0x00001444
_080E69D8: .4byte sReceivedRecords
_080E69DC: .4byte 0x00005110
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
_080E6A1C: .4byte 0x03005B60
_080E6A20: .4byte 0x00000894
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
_080E6A78: .4byte 0x03005B60
_080E6A7C: .4byte 0x0300319C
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
_080E6AE8: .4byte 0x03005B60
_080E6AEC: .4byte sReceivedRecords
_080E6AF0: .4byte sSentRecord
_080E6AF4: .4byte 0x0300319C
_080E6AF8: .4byte Task_ReturnToFieldRecordMixing
	thumb_func_end Task_RecordMixing_Main

	thumb_func_start Task_MixingRecordsRecv
Task_MixingRecordsRecv: @ 0x080E6AFC
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	ldr r6, _080E6B28
	adds r5, r0, r6
	movs r0, #8
	ldrsh r1, [r5, r0]
	cmp r1, #0x64
	beq _080E6B78
	cmp r1, #0x64
	bgt _080E6B3A
	cmp r1, #1
	bne _080E6B1E
	b _080E6C3C
_080E6B1E:
	cmp r1, #1
	bgt _080E6B2C
	cmp r1, #0
	beq _080E6B5C
	b _080E6D3E
	.align 2, 0
_080E6B28: .4byte 0x03005B60
_080E6B2C:
	cmp r1, #2
	bne _080E6B32
	b _080E6C68
_080E6B32:
	cmp r1, #5
	bne _080E6B38
	b _080E6D28
_080E6B38:
	b _080E6D3E
_080E6B3A:
	cmp r1, #0xc9
	beq _080E6BD0
	cmp r1, #0xc9
	bgt _080E6B48
	cmp r1, #0x65
	beq _080E6B90
	b _080E6D3E
_080E6B48:
	ldr r0, _080E6B58
	cmp r1, r0
	beq _080E6C0A
	adds r0, #0x63
	cmp r1, r0
	beq _080E6C22
	b _080E6D3E
	.align 2, 0
_080E6B58: .4byte 0x0000012D
_080E6B5C:
	ldr r0, _080E6B74
	bl PrintTextOnRecordMixing
	movs r0, #0xe1
	lsls r0, r0, #3
	strh r0, [r5, #0x18]
	movs r0, #0xc8
	lsls r0, r0, #1
	strh r0, [r5, #8]
	bl ClearLinkCallback_2
	b _080E6D3E
	.align 2, 0
_080E6B74: .4byte gText_MixingRecords
_080E6B78:
	ldrh r0, [r5, #0x20]
	adds r0, #1
	strh r0, [r5, #0x20]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x14
	bgt _080E6B88
	b _080E6D3E
_080E6B88:
	movs r0, #0
	strh r0, [r5, #0x20]
	movs r0, #0x65
	b _080E6D3C
_080E6B90:
	bl GetLinkPlayerCount_2
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	bl IsLinkMaster
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _080E6BC2
	bl GetSavedPlayerCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r4, r0
	beq _080E6BB2
	b _080E6D3E
_080E6BB2:
	movs r0, #0x15
	bl PlaySE
	movs r1, #0
	movs r0, #0xc9
	strh r0, [r5, #8]
	strh r1, [r5, #0x20]
	b _080E6D3E
_080E6BC2:
	movs r0, #0x16
	bl PlaySE
	ldr r0, _080E6BCC
	b _080E6D3C
	.align 2, 0
_080E6BCC: .4byte 0x0000012D
_080E6BD0:
	bl GetSavedPlayerCount
	adds r4, r0, #0
	bl GetLinkPlayerCount_2
	lsls r4, r4, #0x18
	lsls r0, r0, #0x18
	cmp r4, r0
	beq _080E6BE4
	b _080E6D3E
_080E6BE4:
	ldrh r4, [r5, #0x20]
	adds r4, #1
	strh r4, [r5, #0x20]
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	bl GetLinkPlayerCount_2
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #4
	subs r1, r1, r0
	lsls r1, r1, #1
	cmp r4, r1
	bgt _080E6C02
	b _080E6D3E
_080E6C02:
	bl CheckShouldAdvanceLinkState
	movs r0, #1
	b _080E6D3C
_080E6C0A:
	bl GetSavedPlayerCount
	adds r4, r0, #0
	bl GetLinkPlayerCount_2
	lsls r4, r4, #0x18
	lsls r0, r0, #0x18
	cmp r4, r0
	beq _080E6C1E
	b _080E6D3E
_080E6C1E:
	movs r0, #1
	b _080E6D3C
_080E6C22:
	ldrh r0, [r5, #0x20]
	adds r0, #1
	strh r0, [r5, #0x20]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x14
	bgt _080E6C32
	b _080E6D3E
_080E6C32:
	movs r0, #1
	strh r0, [r5, #8]
	movs r0, #0
	strh r0, [r5, #0x20]
	b _080E6D3E
_080E6C3C:
	ldr r0, _080E6C60
	ldrb r0, [r0]
	cmp r0, #0
	bne _080E6C46
	b _080E6D3E
_080E6C46:
	ldr r4, _080E6C64
	bl GetMultiplayerId_
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	movs r2, #2
	movs r3, #2
	bl ConvertIntToDecimalStringN
	movs r0, #5
	b _080E6D3C
	.align 2, 0
_080E6C60: .4byte 0x030031C4
_080E6C64: .4byte gStringVar1
_080E6C68:
	bl GetLinkPlayerCount_2
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	strh r0, [r5, #0x14]
	strh r1, [r5, #8]
	bl GetMultiplayerId_
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r5, #0x12]
	ldr r0, _080E6CC4
	str r0, [r5]
	bl Link_AnyPartnersPlayingRubyOrSapphire
	cmp r0, #0
	beq _080E6CDC
	ldr r0, _080E6CC8
	ldr r0, [r0]
	adds r1, r5, #0
	adds r1, #0xc
	bl StorePtrInTaskData
	ldr r0, _080E6CCC
	movs r1, #0x50
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r5, #0x1c]
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r0, r1, r6
	strh r4, [r0, #8]
	ldr r0, _080E6CD0
	ldr r0, [r0]
	adds r1, r6, r1
	adds r1, #0x12
	bl StorePtrInTaskData
	ldr r1, _080E6CD4
	ldr r0, _080E6CD8
	str r0, [r1]
	b _080E6D3E
	.align 2, 0
_080E6CC4: .4byte Task_SendPacket
_080E6CC8: .4byte sSentRecord
_080E6CCC: .4byte Task_CopyReceiveBuffer
_080E6CD0: .4byte sReceivedRecords
_080E6CD4: .4byte 0x0300115C
_080E6CD8: .4byte 0x00001230
_080E6CDC:
	ldr r0, _080E6D14
	ldr r0, [r0]
	adds r1, r5, #0
	adds r1, #0xc
	bl StorePtrInTaskData
	ldr r0, _080E6D18
	movs r1, #0x50
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r5, #0x1c]
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r0, r1, r6
	strh r4, [r0, #8]
	ldr r0, _080E6D1C
	ldr r0, [r0]
	adds r1, r6, r1
	adds r1, #0x12
	bl StorePtrInTaskData
	ldr r1, _080E6D20
	ldr r0, _080E6D24
	str r0, [r1]
	b _080E6D3E
	.align 2, 0
_080E6D14: .4byte sSentRecord
_080E6D18: .4byte Task_CopyReceiveBuffer
_080E6D1C: .4byte sReceivedRecords
_080E6D20: .4byte 0x0300115C
_080E6D24: .4byte 0x00001444
_080E6D28:
	ldrh r0, [r5, #0x1c]
	adds r0, #1
	strh r0, [r5, #0x1c]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x3c
	ble _080E6D3E
	movs r0, #0
	strh r0, [r5, #0x1c]
	movs r0, #2
_080E6D3C:
	strh r0, [r5, #8]
_080E6D3E:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end Task_MixingRecordsRecv

	thumb_func_start Task_SendPacket
Task_SendPacket: @ 0x080E6D44
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _080E6D68
	adds r5, r1, r0
	movs r2, #8
	ldrsh r1, [r5, r2]
	adds r2, r0, #0
	cmp r1, #4
	bhi .LTask_SendPacket_Case2
	lsls r0, r1, #2
	ldr r1, _080E6D6C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080E6D68: .4byte 0x03005B60
_080E6D6C: .4byte .LTask_SendPacket_JumpTable
.LTask_SendPacket_JumpTable: @ jump table
	.4byte .LTask_SendPacket_Case0 @ case 0
	.4byte .LTask_SendPacket_Case1 @ case 1
	.4byte .LTask_SendPacket_Case2 @ case 2
	.4byte .LTask_SendPacket_Case3 @ case 3
	.4byte .LTask_SendPacket_Case4 @ case 4
.LTask_SendPacket_Case0:
	adds r0, r5, #0
	adds r0, #0xc
	bl LoadPtrFromTaskData
	adds r1, r0, #0
	movs r0, #0x10
	ldrsh r2, [r5, r0]
	movs r0, #0xc8
	muls r0, r2, r0
	adds r1, r1, r0
	ldr r0, _080E6DA4
	movs r2, #0xc8
	bl memcpy
	b _080E6DD4
	.align 2, 0
_080E6DA4: .4byte gBlockSendBuffer
.LTask_SendPacket_Case1:
	bl GetMultiplayerId
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080E6DD4
	movs r0, #1
	bl SendBlockRequest
	b _080E6DD4
.LTask_SendPacket_Case3:
	ldrh r0, [r5, #0x10]
	adds r0, #1
	strh r0, [r5, #0x10]
	movs r1, #0x10
	ldrsh r4, [r5, r1]
	ldr r0, _080E6DDC
	ldr r0, [r0]
	movs r1, #0xc8
	bl __udivsi3
	adds r0, #1
	cmp r4, r0
	bne _080E6DE0
_080E6DD4:
	ldrh r0, [r5, #8]
	adds r0, #1
	strh r0, [r5, #8]
	b .LTask_SendPacket_Case2
	.align 2, 0
_080E6DDC: .4byte 0x0300115C
_080E6DE0:
	movs r0, #0
	strh r0, [r5, #8]
	b .LTask_SendPacket_Case2
.LTask_SendPacket_Case4:
	movs r1, #0x1c
	ldrsh r0, [r5, r1]
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	ldrb r0, [r1, #4]
	cmp r0, #0
	bne .LTask_SendPacket_Case2
	ldr r0, _080E6E04
	str r0, [r5]
.LTask_SendPacket_Case2:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080E6E04: .4byte Task_SendPacket_SwitchToReceive
	thumb_func_end Task_SendPacket

	thumb_func_start Task_CopyReceiveBuffer
Task_CopyReceiveBuffer: @ 0x080E6E08
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0xc
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [sp]
	lsls r0, r0, #2
	ldr r1, [sp]
	adds r0, r0, r1
	lsls r0, r0, #3
	ldr r1, _080E6E4C
	adds r0, r0, r1
	mov sl, r0
	bl GetBlockReceivedStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [sp, #4]
	movs r2, #0
	str r2, [sp, #8]
	bl GetLinkPlayerCountAsBitFlags
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r3, [sp, #4]
	cmp r3, r0
	bne _080E6F16
	movs r4, #0
	mov r8, r4
	b _080E6EF4
	.align 2, 0
_080E6E4C: .4byte 0x03005B60
_080E6E50:
	ldr r1, [sp, #4]
	mov r0, r8
	asrs r1, r0
	movs r0, #1
	ands r1, r0
	movs r2, #1
	add r2, r8
	mov sb, r2
	cmp r1, #0
	beq _080E6EEC
	mov r0, sl
	adds r0, #0x12
	bl LoadPtrFromTaskData
	mov r3, sb
	lsls r4, r3, #1
	mov r5, sl
	adds r5, #8
	adds r4, r5, r4
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r7, #0xc8
	muls r1, r7, r1
	adds r0, r0, r1
	ldr r3, _080E6EB0
	ldr r1, [r3]
	mov r2, r8
	muls r2, r1, r2
	adds r1, r2, #0
	adds r6, r0, r1
	mov r0, r8
	bl GetPlayerRecvBuffer
	adds r1, r0, #0
	movs r3, #0
	ldrsh r2, [r4, r3]
	adds r0, r2, #1
	muls r0, r7, r0
	ldr r4, _080E6EB0
	ldr r3, [r4]
	cmp r0, r3
	bls _080E6EB4
	muls r2, r7, r2
	subs r2, r3, r2
	adds r0, r6, #0
	bl memcpy
	b _080E6EBC
	.align 2, 0
_080E6EB0: .4byte 0x0300115C
_080E6EB4:
	adds r0, r6, #0
	movs r2, #0xc8
	bl memcpy
_080E6EBC:
	mov r0, r8
	bl ResetBlockReceivedFlag
	mov r0, sb
	lsls r1, r0, #1
	adds r1, r5, r1
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
	movs r2, #0
	ldrsh r4, [r1, r2]
	ldr r3, _080E6F3C
	ldr r0, [r3]
	movs r1, #0xc8
	bl __udivsi3
	adds r0, #1
	cmp r4, r0
	bne _080E6EEC
	ldr r0, [sp, #8]
	adds r0, #1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [sp, #8]
_080E6EEC:
	mov r4, sb
	lsls r0, r4, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
_080E6EF4:
	bl GetLinkPlayerCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r8, r0
	blo _080E6E50
	ldr r2, _080E6F40
	mov r0, sl
	movs r3, #8
	ldrsh r1, [r0, r3]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r2
	ldrh r1, [r0, #8]
	adds r1, #1
	strh r1, [r0, #8]
_080E6F16:
	bl GetLinkPlayerCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r4, [sp, #8]
	cmp r4, r0
	bne _080E6F2A
	ldr r0, [sp]
	bl DestroyTask
_080E6F2A:
	add sp, #0xc
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080E6F3C: .4byte 0x0300115C
_080E6F40: .4byte 0x03005B60
	thumb_func_end Task_CopyReceiveBuffer

	thumb_func_start Task_WaitReceivePacket
Task_WaitReceivePacket: @ 0x080E6F44
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	lsls r0, r3, #2
	adds r0, r0, r3
	lsls r0, r0, #3
	ldr r2, _080E6F74
	adds r0, r0, r2
	movs r4, #0x1c
	ldrsh r1, [r0, r4]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r2
	ldrb r0, [r0, #4]
	cmp r0, #0
	bne _080E6F6C
	adds r0, r3, #0
	bl DestroyTask
_080E6F6C:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080E6F74: .4byte 0x03005B60
	thumb_func_end Task_WaitReceivePacket

	thumb_func_start Task_ReceivePacket
Task_ReceivePacket: @ 0x080E6F78
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _080E6FA0
	adds r1, r1, r0
	ldr r0, _080E6FA4
	str r0, [r1]
	ldr r0, _080E6FA8
	ldrb r0, [r0]
	cmp r0, #1
	bne _080E6F9C
	movs r2, #0x12
	ldrsh r0, [r1, r2]
	bl ReceiveExchangePacket
_080E6F9C:
	pop {r0}
	bx r0
	.align 2, 0
_080E6FA0: .4byte 0x03005B60
_080E6FA4: .4byte Task_WaitReceivePacket
_080E6FA8: .4byte sRecordMixingWork1
	thumb_func_end Task_ReceivePacket

	thumb_func_start Task_SendPacket_SwitchToReceive
Task_SendPacket_SwitchToReceive: @ 0x080E6FAC
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080E6FC8
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	ldr r0, _080E6FCC
	str r0, [r1]
	ldr r1, _080E6FD0
	movs r0, #1
	strb r0, [r1]
	bx lr
	.align 2, 0
_080E6FC8: .4byte 0x03005B60
_080E6FCC: .4byte Task_ReceivePacket
_080E6FD0: .4byte sRecordMixingWork1
	thumb_func_end Task_SendPacket_SwitchToReceive

	thumb_func_start LoadPtrFromTaskData
LoadPtrFromTaskData: @ 0x080E6FD4
	adds r1, r0, #0
	ldrh r0, [r1]
	ldrh r1, [r1, #2]
	lsls r1, r1, #0x10
	orrs r0, r1
	bx lr
	thumb_func_end LoadPtrFromTaskData
