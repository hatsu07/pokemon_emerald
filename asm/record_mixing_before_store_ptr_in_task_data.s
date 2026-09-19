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
