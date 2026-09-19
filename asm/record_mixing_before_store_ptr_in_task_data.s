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
