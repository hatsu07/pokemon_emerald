.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start nullsub_14
nullsub_14: @ 0x08011FD4
	bx lr
	.align 2, 0
	thumb_func_end nullsub_14

	thumb_func_start PrintNumPlayersWaitingForMsg
PrintNumPlayersWaitingForMsg: @ 0x08011FD8
	push {r4, r5, r6, lr}
	sub sp, #8
	adds r4, r1, #0
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r2, r2, #0x18
	lsrs r5, r2, #0x18
	adds r0, r6, #0
	movs r1, #0x11
	bl FillWindowPixelBuffer
	lsls r4, r4, #8
	movs r0, #0x90
	lsls r0, r0, #6
	cmp r4, r0
	beq _08012074
	cmp r4, r0
	bgt _08012012
	movs r0, #0x80
	lsls r0, r0, #2
	cmp r4, r0
	beq _08012024
	movs r0, #0x80
	lsls r0, r0, #3
	cmp r4, r0
	beq _08012030
	b _08012092
_08012012:
	movs r0, #0x94
	lsls r0, r0, #6
	cmp r4, r0
	beq _08012040
	movs r0, #0xd4
	lsls r0, r0, #6
	cmp r4, r0
	beq _08012050
	b _08012092
_08012024:
	ldr r1, _0801202C
	subs r0, r5, #1
	lsls r0, r0, #2
	b _08012058
	.align 2, 0
_0801202C: .4byte sPlayersNeededOrModeTexts
_08012030:
	ldr r1, _0801203C
	subs r0, r5, #1
	lsls r0, r0, #2
	adds r1, #0x14
	b _08012058
	.align 2, 0
_0801203C: .4byte sPlayersNeededOrModeTexts
_08012040:
	ldr r1, _0801204C
	subs r0, r5, #1
	lsls r0, r0, #2
	adds r1, #0x28
	b _08012058
	.align 2, 0
_0801204C: .4byte sPlayersNeededOrModeTexts
_08012050:
	ldr r1, _08012070
	subs r0, r5, #1
	lsls r0, r0, #2
	adds r1, #0x3c
_08012058:
	adds r0, r0, r1
	ldr r2, [r0]
	movs r0, #3
	str r0, [sp]
	movs r0, #0
	str r0, [sp, #4]
	adds r0, r6, #0
	movs r1, #1
	movs r3, #2
	bl PrintUnionRoomText
	b _08012092
	.align 2, 0
_08012070: .4byte sPlayersNeededOrModeTexts
_08012074:
	ldr r1, _080120A4
	subs r0, r5, #1
	lsls r0, r0, #2
	adds r1, #0x50
	adds r0, r0, r1
	ldr r2, [r0]
	movs r0, #3
	str r0, [sp]
	movs r0, #0
	str r0, [sp, #4]
	adds r0, r6, #0
	movs r1, #1
	movs r3, #2
	bl PrintUnionRoomText
_08012092:
	adds r0, r6, #0
	movs r1, #2
	bl CopyWindowToVram
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080120A4: .4byte sPlayersNeededOrModeTexts
	thumb_func_end PrintNumPlayersWaitingForMsg

	thumb_func_start PrintLinkPartnerNameAndLevel
PrintLinkPartnerNameAndLevel: @ 0x080120A8
	push {r4, r5, r6, lr}
	mov r6, sb
	mov r5, r8
	push {r5, r6}
	sub sp, #0x28
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r0, _0801212C
	mov r8, r0
	ldr r1, [r0]
	add r0, sp, #8
	movs r2, #5
	bl StringCopyN_Multibyte
	movs r0, #3
	str r0, [sp]
	movs r1, #0
	mov sb, r1
	str r1, [sp, #4]
	adds r0, r4, #0
	movs r1, #1
	add r2, sp, #8
	movs r3, #2
	bl PrintUnionRoomText
	add r5, sp, #0x1c
	ldr r1, _08012130
	adds r0, r5, #0
	bl StringCopy
	add r6, sp, #0x10
	mov r1, r8
	ldr r0, [r1]
	adds r0, #0xa
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r6, #0
	movs r2, #2
	movs r3, #5
	bl ConvertIntToDecimalStringN
	adds r0, r5, #0
	adds r1, r6, #0
	bl StringAppend
	movs r0, #0x10
	str r0, [sp]
	mov r0, sb
	str r0, [sp, #4]
	adds r0, r4, #0
	movs r1, #1
	adds r2, r5, #0
	movs r3, #2
	bl PrintUnionRoomText
	add sp, #0x28
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801212C: .4byte 0x03005AF0
_08012130: .4byte sText_ID
	thumb_func_end PrintLinkPartnerNameAndLevel

	thumb_func_start GetAwaitingCommunicationText
GetAwaitingCommunicationText: @ 0x08012134
	push {lr}
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	subs r0, r1, #1
	cmp r0, #0x1b
	bhi .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21
	lsls r0, r0, #2
	ldr r1, _0801214C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801214C: .4byte .LGetAwaitingCommunicationText_JumpTable
.LGetAwaitingCommunicationText_JumpTable: @ jump table
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 0
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 1
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 2
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 3
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 4
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 5
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 6
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 7
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 8
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 9
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 10
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 11
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 12
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 13
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 14
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 15
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 16
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 17
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 18
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 19
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 20
	.4byte .LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21 @ case 21
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 22
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 23
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 24
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 25
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 26
	.4byte .LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27 @ case 27
.LGetAwaitingCommunicationText_Case0_1_2_3_5_6_8_9_10_13_14_15_22_23_24_25_26_27:
	ldr r0, _080121CC
	ldr r1, _080121D0
	bl StringExpandPlaceholders
.LGetAwaitingCommunicationText_Case4_7_11_12_16_17_18_19_20_21:
	pop {r0}
	bx r0
	.align 2, 0
_080121CC: .4byte gStringVar4
_080121D0: .4byte gText_UnionRoomAwaitingFriendCommunication
	thumb_func_end GetAwaitingCommunicationText

	thumb_func_start IsActivityWithVariableGroupSize
IsActivityWithVariableGroupSize: @ 0x080121D4
	push {lr}
	subs r0, #9
	cmp r0, #0x12
	bhi .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13
	lsls r0, r0, #2
	ldr r1, _080121E8
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080121E8: .4byte .LIsActivityWithVariableGroupSize_JumpTable
.LIsActivityWithVariableGroupSize_JumpTable: @ jump table
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 0
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 1
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 2
	.4byte .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13 @ case 3
	.4byte .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13 @ case 4
	.4byte .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13 @ case 5
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 6
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 7
	.4byte .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13 @ case 8
	.4byte .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13 @ case 9
	.4byte .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13 @ case 10
	.4byte .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13 @ case 11
	.4byte .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13 @ case 12
	.4byte .LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13 @ case 13
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 14
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 15
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 16
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 17
	.4byte .LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18 @ case 18
.LIsActivityWithVariableGroupSize_Case0_1_2_6_7_14_15_16_17_18:
	movs r0, #1
	b _0801223E
.LIsActivityWithVariableGroupSize_Case3_4_5_8_9_10_11_12_13:
	movs r0, #0
_0801223E:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end IsActivityWithVariableGroupSize

	thumb_func_start BerryBlenderLinkBecomeLeader
BerryBlenderLinkBecomeLeader: @ 0x08012244
	push {lr}
	ldr r0, _08012274
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _08012278
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _0801227C
	adds r1, r1, r0
	str r1, [r2]
	ldr r0, _08012280
	str r1, [r0]
	movs r0, #0
	strb r0, [r1, #0xc]
	strb r0, [r1, #0xd]
	ldr r1, _08012284
	strh r0, [r1]
	pop {r0}
	bx r0
	.align 2, 0
_08012274: .4byte Task_TryBecomeLinkLeader
_08012278: .4byte sUnionRoomActivityState
_0801227C: .4byte 0x03005B68
_08012280: .4byte 0x03000DA0
_08012284: .4byte gSpecialVar_Result
	thumb_func_end BerryBlenderLinkBecomeLeader

	thumb_func_start Task_TryBecomeLinkLeader
Task_TryBecomeLinkLeader: @ 0x08012288
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r0, _080122A8
	ldr r5, [r0]
	ldrb r0, [r5, #0xc]
	cmp r0, #0x1e
	bls _0801229E
	bl .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_0801229E:
	lsls r0, r0, #2
	ldr r1, _080122AC
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080122A8: .4byte sUnionRoomActivityState
_080122AC: .4byte .LTask_TryBecomeLinkLeader_JumpTable
.LTask_TryBecomeLinkLeader_JumpTable: @ jump table
	.4byte .LTask_TryBecomeLinkLeader_Case0 @ case 0
	.4byte .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28 @ case 1
	.4byte .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28 @ case 2
	.4byte .LTask_TryBecomeLinkLeader_Case3 @ case 3
	.4byte .LTask_TryBecomeLinkLeader_Case4 @ case 4
	.4byte .LTask_TryBecomeLinkLeader_Case5 @ case 5
	.4byte .LTask_TryBecomeLinkLeader_Case6 @ case 6
	.4byte .LTask_TryBecomeLinkLeader_Case7 @ case 7
	.4byte .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28 @ case 8
	.4byte .LTask_TryBecomeLinkLeader_Case9 @ case 9
	.4byte .LTask_TryBecomeLinkLeader_Case10 @ case 10
	.4byte .LTask_TryBecomeLinkLeader_Case11 @ case 11
	.4byte .LTask_TryBecomeLinkLeader_Case12 @ case 12
	.4byte .LTask_TryBecomeLinkLeader_Case13 @ case 13
	.4byte .LTask_TryBecomeLinkLeader_Case14 @ case 14
	.4byte .LTask_TryBecomeLinkLeader_Case15 @ case 15
	.4byte .LTask_TryBecomeLinkLeader_Case16 @ case 16
	.4byte .LTask_TryBecomeLinkLeader_Case17 @ case 17
	.4byte .LTask_TryBecomeLinkLeader_Case18 @ case 18
	.4byte .LTask_TryBecomeLinkLeader_Case19 @ case 19
	.4byte .LTask_TryBecomeLinkLeader_Case20 @ case 20
	.4byte .LTask_TryBecomeLinkLeader_Case21_23 @ case 21
	.4byte .LTask_TryBecomeLinkLeader_Case22 @ case 22
	.4byte .LTask_TryBecomeLinkLeader_Case21_23 @ case 23
	.4byte .LTask_TryBecomeLinkLeader_Case24 @ case 24
	.4byte .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28 @ case 25
	.4byte .LTask_TryBecomeLinkLeader_Case26 @ case 26
	.4byte .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28 @ case 27
	.4byte .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28 @ case 28
	.4byte .LTask_TryBecomeLinkLeader_Case29 @ case 29
	.4byte .LTask_TryBecomeLinkLeader_Case30 @ case 30
.LTask_TryBecomeLinkLeader_Case0:
	ldr r0, _0801238C
	ldrh r2, [r0]
	adds r3, r0, #0
	cmp r2, #0x14
	bne _0801234C
	ldr r0, _08012390
	ldr r0, [r0]
	ldr r1, _08012394
	adds r0, r0, r1
	ldrb r1, [r0]
	movs r0, #3
	ands r0, r1
	cmp r0, #1
	bne _0801234C
	adds r0, r2, #1
	strh r0, [r3]
_0801234C:
	ldr r2, _08012398
	ldr r1, _0801239C
	ldrh r0, [r3]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r0, [r0]
	strb r0, [r2]
	ldr r4, _080123A0
	ldrh r0, [r3]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r0, [r0]
	lsrs r0, r0, #8
	strb r0, [r4]
	ldrb r0, [r2]
	movs r1, #0
	movs r2, #0
	bl SetHostRfuGameData
	bl SetWirelessCommType1
	bl OpenLink
	ldrb r1, [r4]
	movs r0, #0xf
	ands r0, r1
	bl InitializeRfuLinkManager_LinkLeader
	movs r0, #3
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_0801238C: .4byte gSpecialVar_0x8004
_08012390: .4byte 0x03005AF0
_08012394: .4byte 0x00000CA9
_08012398: .4byte sUnionRoomMainState
_0801239C: .4byte sLinkGroupToActivityAndCapacity
_080123A0: .4byte sUnionRoomMainStatePadding
.LTask_TryBecomeLinkLeader_Case3:
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r5, #4]
	movs r0, #0xa0
	bl AllocZeroed
	str r0, [r5]
	movs r0, #0xa0
	bl AllocZeroed
	str r0, [r5, #8]
	ldr r0, [r5, #4]
	movs r1, #4
	bl ClearIncomingPlayerList
	ldr r0, [r5]
	movs r1, #5
	bl ClearRfuPlayerList
	ldr r0, [r5]
	adds r1, r0, #0
	adds r1, #0x10
	bl CopyHostRfuGameDataAndUsername
	ldr r1, [r5]
	movs r3, #0
	movs r0, #0
	strh r0, [r1, #0x18]
	ldr r2, [r5]
	ldrb r1, [r2, #0x1a]
	subs r0, #4
	ands r0, r1
	movs r1, #1
	orrs r0, r1
	strb r0, [r2, #0x1a]
	ldr r2, [r5]
	ldrb r1, [r2, #0x1a]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2, #0x1a]
	ldr r0, [r5]
	strb r3, [r0, #0x1b]
	ldr r0, [r5, #4]
	movs r1, #0xff
	bl CreateTask_ListenForCompatiblePartners
	strb r0, [r5, #0x17]
	ldr r0, _08012424
	bl AddWindow
	strb r0, [r5, #0x10]
	ldr r0, _08012428
	ldrb r0, [r0]
	movs r1, #0xf
	ands r1, r0
	cmp r1, #2
	blt _0801243C
	cmp r1, #4
	ble _0801242C
	cmp r1, #5
	beq _08012434
	b _0801243C
	.align 2, 0
_08012424: .4byte sWindowTemplate_BButtonCancel
_08012428: .4byte sUnionRoomMainStatePadding
_0801242C:
	ldr r0, _08012430
	b _08012436
	.align 2, 0
_08012430: .4byte sWindowTemplate_PlayerList
_08012434:
	ldr r0, _080124B8
_08012436:
	bl AddWindow
	strb r0, [r5, #0xf]
_0801243C:
	ldr r0, _080124BC
	bl AddWindow
	strb r0, [r5, #0x11]
	ldrb r0, [r5, #0x10]
	movs r1, #0x22
	bl FillWindowPixelBuffer
	ldrb r0, [r5, #0x10]
	ldr r2, _080124C0
	movs r1, #2
	str r1, [sp]
	movs r4, #4
	str r4, [sp, #4]
	movs r1, #1
	movs r3, #8
	bl PrintUnionRoomText
	ldrb r0, [r5, #0x10]
	bl PutWindowTilemap
	ldrb r0, [r5, #0x10]
	movs r1, #2
	bl CopyWindowToVram
	ldrb r0, [r5, #0xf]
	movs r1, #0
	bl ClearStdWindowAndFrame
	ldr r0, _080124C4
	adds r2, r0, #0
	ldr r1, _080124C8
	ldm r1!, {r3, r6, r7}
	stm r2!, {r3, r6, r7}
	ldm r1!, {r3, r6, r7}
	stm r2!, {r3, r6, r7}
	ldrb r1, [r5, #0xf]
	strb r1, [r0, #0x10]
	movs r1, #0
	movs r2, #0
	bl ListMenuInit
	strb r0, [r5, #0x12]
	ldrb r0, [r5, #0x11]
	movs r1, #0
	bl ClearStdWindowAndFrame
	ldrb r0, [r5, #0x11]
	bl PutWindowTilemap
	ldrb r0, [r5, #0x11]
	movs r1, #2
	bl CopyWindowToVram
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	movs r0, #1
	strb r0, [r5, #0x13]
	strb r4, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_080124B8: .4byte sWindowTemplate_5PlayerList
_080124BC: .4byte sWindowTemplate_NumPlayerMode
_080124C0: .4byte sText_BButtonCancel
_080124C4: .4byte 0x03006050
_080124C8: .4byte sListMenuTemplate_PossibleGroupMembers
.LTask_TryBecomeLinkLeader_Case4:
	ldr r0, _08012504
	ldr r2, _08012508
	ldr r4, _0801250C
	ldrb r1, [r4]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl StringCopy
	ldr r0, _08012510
	ldrb r2, [r0]
	lsrs r0, r2, #4
	cmp r0, #0
	beq _08012530
	ldrb r1, [r5, #0x13]
	subs r0, #1
	cmp r1, r0
	ble _0801251C
	movs r0, #0xf
	ands r0, r2
	cmp r0, #0
	beq _0801251C
	ldr r0, _08012514
	ldr r1, _08012518
	bl StringExpandPlaceholders
	b _08012538
	.align 2, 0
_08012504: .4byte gStringVar1
_08012508: .4byte sLinkGroupActivityNameTexts
_0801250C: .4byte sUnionRoomMainState
_08012510: .4byte sUnionRoomMainStatePadding
_08012514: .4byte gStringVar4
_08012518: .4byte gText_UnionRoomWaitForPlayersStartMessage
_0801251C:
	ldr r0, _08012528
	ldr r1, _0801252C
	bl StringExpandPlaceholders
	b _08012538
	.align 2, 0
_08012528: .4byte gStringVar4
_0801252C: .4byte gText_UnionRoomAwaitingFriendCommunication
_08012530:
	ldr r0, _0801254C
	ldrb r1, [r4]
	bl GetAwaitingCommunicationText
_08012538:
	ldrb r0, [r5, #0x11]
	ldr r1, _08012550
	ldrb r1, [r1]
	ldrb r2, [r5, #0x13]
	bl PrintNumPlayersWaitingForMsg
	movs r0, #5
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_0801254C: .4byte gStringVar4
_08012550: .4byte sUnionRoomMainStatePadding
.LTask_TryBecomeLinkLeader_Case5:
	adds r0, r5, #0
	adds r0, #0xd
	ldr r1, _0801256C
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08012566
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012566:
	movs r0, #6
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_0801256C: .4byte gStringVar4
.LTask_TryBecomeLinkLeader_Case6:
	adds r0, r5, #0
	movs r1, #7
	movs r2, #0xa
	bl Leader_SetStateIfMemberListChanged
	ldr r0, _08012590
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _080125AC
	ldrb r0, [r5, #0x13]
	cmp r0, #1
	bne _08012594
	movs r0, #0x17
	b _080125AA
	.align 2, 0
_08012590: .4byte 0x03002360
_08012594:
	ldr r0, _080125A4
	ldrb r1, [r0]
	movs r0, #0xf0
	ands r0, r1
	cmp r0, #0
	beq _080125A8
	movs r0, #0x1e
	b _080125AA
	.align 2, 0
_080125A4: .4byte sUnionRoomMainStatePadding
_080125A8:
	movs r0, #0x13
_080125AA:
	strb r0, [r5, #0xc]
_080125AC:
	ldr r0, _080125F8
	ldrb r2, [r0]
	lsrs r0, r2, #4
	cmp r0, #0
	beq _080125E2
	ldrb r1, [r5, #0x13]
	subs r0, #1
	cmp r1, r0
	ble _080125E2
	movs r4, #0xf
	adds r0, r4, #0
	ands r0, r2
	cmp r0, #0
	beq _080125E2
	bl IsRfuCommunicatingWithAllChildren
	cmp r0, #0
	beq _080125E2
	ldr r0, _080125FC
	ldrh r1, [r0, #0x2e]
	movs r0, #8
	ands r0, r1
	cmp r0, #0
	beq _080125E2
	strb r4, [r5, #0xc]
	bl LinkRfu_StopManagerAndFinalizeSlots
_080125E2:
	ldrb r0, [r5, #0xc]
	cmp r0, #6
	beq _080125EA
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080125EA:
	bl RfuTryDisconnectLeavingChildren
	cmp r0, #0
	bne _080125F4
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080125F4:
	b _0801275A
	.align 2, 0
_080125F8: .4byte sUnionRoomMainStatePadding
_080125FC: .4byte 0x03002360
.LTask_TryBecomeLinkLeader_Case9:
	bl RfuTryDisconnectLeavingChildren
	cmp r0, #0
	beq _0801260A
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_0801260A:
	movs r0, #6
	strb r0, [r5, #0xc]
	ldr r0, [r5]
	bl LeaderPrunePlayerList
	strb r0, [r5, #0x13]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
.LTask_TryBecomeLinkLeader_Case10:
	movs r3, #0
	ldr r0, _08012650
	ldrb r1, [r0]
	movs r0, #0xf
	ands r0, r1
	cmp r0, #2
	bne _08012628
	movs r3, #1
_08012628:
	adds r0, r5, #0
	adds r0, #0xd
	ldr r2, _08012654
	lsls r1, r3, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08012640
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012640:
	ldr r0, [r5]
	bl LeaderPrunePlayerList
	strb r0, [r5, #0x13]
	ldrb r0, [r5, #0x12]
	bl RedrawListMenu
	b _08012960
	.align 2, 0
_08012650: .4byte sUnionRoomMainState
_08012654: .4byte sPlayerUnavailableTexts
.LTask_TryBecomeLinkLeader_Case29:
	ldr r0, _08012688
	ldrb r0, [r0]
	movs r1, #0xf
	ands r1, r0
	movs r0, #2
	eors r1, r0
	rsbs r0, r1, #0
	orrs r0, r1
	lsrs r3, r0, #0x1f
	adds r0, r5, #0
	adds r0, #0xd
	ldr r2, _0801268C
	lsls r1, r3, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08012682
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012682:
	movs r0, #0x15
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_08012688: .4byte sUnionRoomMainStatePadding
_0801268C: .4byte sPlayerUnavailableTexts
.LTask_TryBecomeLinkLeader_Case7:
	adds r0, r5, #0
	adds r0, #0xd
	ldr r1, _080126A8
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080126A2
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080126A2:
	movs r0, #0xb
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_080126A8: .4byte gStringVar4
.LTask_TryBecomeLinkLeader_Case11:
	adds r4, r5, #0
	adds r4, #0xd
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r0, [r5]
	adds r0, r0, r1
	adds r0, #2
	bl ReadAsU16
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldrb r2, [r5, #0x13]
	lsls r2, r2, #5
	ldr r1, [r5]
	adds r1, r1, r2
	adds r1, #0x10
	bl HasTrainerLeftPartnersList
	adds r1, r0, #0
	adds r0, r4, #0
	bl UnionRoomHandleYesNo
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _0801272C
	cmp r1, r0
	bgt _080126F0
	subs r0, #2
	cmp r1, r0
	beq _0801275A
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080126F0:
	cmp r1, #0
	beq _080126FA
	cmp r1, #1
	beq _0801272C
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080126FA:
	bl LoadWirelessStatusIndicatorSpriteGfx
	movs r0, #0
	movs r1, #0
	bl CreateWirelessStatusIndicatorSprite
	movs r0, #5
	strb r0, [r5, #0x19]
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r0, [r5]
	adds r0, r0, r1
	adds r0, #2
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	ldrb r0, [r5, #0x13]
	lsls r0, r0, #5
	ldr r2, [r5]
	adds r2, r2, r0
	adds r2, #0x10
	movs r0, #5
	b _08012750
_0801272C:
	movs r0, #6
	strb r0, [r5, #0x19]
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r0, [r5]
	adds r0, r0, r1
	adds r0, #2
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	ldrb r0, [r5, #0x13]
	lsls r0, r0, #5
	ldr r2, [r5]
	adds r2, r2, r0
	adds r2, #0x10
	movs r0, #6
_08012750:
	bl SendRfuStatusToPartner
	movs r0, #0xc
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_0801275A:
	movs r0, #9
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
.LTask_TryBecomeLinkLeader_Case12:
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r0, [r5]
	adds r0, r0, r1
	adds r0, #2
	bl ReadAsU16
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldrb r2, [r5, #0x13]
	lsls r2, r2, #5
	ldr r1, [r5]
	adds r1, r1, r2
	adds r1, #0x10
	bl WaitSendRfuStatusToPartner
	cmp r0, #1
	bne _0801284E
	ldrb r0, [r5, #0x19]
	cmp r0, #5
	bne _08012808
	ldr r1, [r5]
	ldrb r0, [r5, #0x13]
	lsls r0, r0, #5
	adds r1, r1, r0
	movs r0, #0
	strb r0, [r1, #0x1b]
	ldrb r0, [r5, #0x12]
	bl RedrawListMenu
	ldrb r0, [r5, #0x13]
	adds r0, #1
	strb r0, [r5, #0x13]
	ldr r1, _080127C4
	ldrb r1, [r1]
	movs r3, #0xf
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	adds r0, r3, #0
	ands r0, r1
	cmp r2, r0
	bne _08012844
	movs r0, #0xf0
	ands r0, r1
	cmp r0, #0
	bne _080127C0
	cmp r2, #4
	bne _080127C8
_080127C0:
	strb r3, [r5, #0xc]
	b _080127E4
	.align 2, 0
_080127C4: .4byte sUnionRoomMainStatePadding
_080127C8:
	ldr r0, _080127F8
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r2, [r5]
	adds r1, r1, r2
	subs r1, #0x10
	bl StringCopy7
	ldr r0, _080127FC
	ldr r1, _08012800
	bl StringExpandPlaceholders
	movs r0, #0xd
	strb r0, [r5, #0xc]
_080127E4:
	bl LinkRfu_StopManagerAndFinalizeSlots
	ldrb r0, [r5, #0x11]
	ldr r1, _08012804
	ldrb r1, [r1]
	ldrb r2, [r5, #0x13]
	bl PrintNumPlayersWaitingForMsg
	b _08012848
	.align 2, 0
_080127F8: .4byte gStringVar1
_080127FC: .4byte gStringVar4
_08012800: .4byte sText_AnOKWasSentToPlayer
_08012804: .4byte sUnionRoomMainStatePadding
_08012808:
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r0, [r5]
	adds r0, r0, r1
	adds r4, r0, #0
	adds r4, #0x10
	adds r0, #2
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	bl RequestDisconnectSlotByTrainerNameAndId
	ldr r1, [r5]
	ldrb r0, [r5, #0x13]
	lsls r0, r0, #5
	adds r1, r1, r0
	ldrb r2, [r1, #0x1a]
	movs r0, #4
	rsbs r0, r0, #0
	ands r0, r2
	strb r0, [r1, #0x1a]
	ldr r0, [r5]
	bl LeaderPrunePlayerList
	ldrb r0, [r5, #0x12]
	bl RedrawListMenu
_08012844:
	movs r0, #4
	strb r0, [r5, #0xc]
_08012848:
	movs r0, #0
	strb r0, [r5, #0x19]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_0801284E:
	cmp r0, #2
	beq _08012854
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012854:
	movs r0, #0
	movs r1, #0
	bl RfuSetStatus
	b _08012960
.LTask_TryBecomeLinkLeader_Case13:
	adds r0, r5, #0
	adds r0, #0xd
	ldr r1, _08012878
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08012870
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012870:
	movs r0, #0xe
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_08012878: .4byte gStringVar4
.LTask_TryBecomeLinkLeader_Case14:
	ldrb r0, [r5, #0xe]
	adds r0, #1
	strb r0, [r5, #0xe]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x78
	bhi _0801288C
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_0801288C:
	b _080128D2
.LTask_TryBecomeLinkLeader_Case15:
	adds r0, r5, #0
	adds r0, #0xd
	ldr r1, _080128A8
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080128A0
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080128A0:
	movs r0, #0x10
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_080128A8: .4byte sText_AreTheseMembersOK
.LTask_TryBecomeLinkLeader_Case16:
	adds r0, r5, #0
	adds r0, #0xd
	movs r1, #0
	bl UnionRoomHandleYesNo
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	beq _080128D2
	cmp r1, #0
	bgt _080128CC
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _080128D8
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080128CC:
	cmp r1, #1
	beq _080128D8
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080128D2:
	movs r0, #0x11
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080128D8:
	ldr r0, _080128EC
	ldrb r1, [r0]
	movs r0, #0xf0
	ands r0, r1
	cmp r0, #0
	beq _080128F0
	movs r0, #0x1e
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_080128EC: .4byte sUnionRoomMainStatePadding
_080128F0:
	movs r0, #0x13
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
.LTask_TryBecomeLinkLeader_Case19:
	adds r0, r5, #0
	adds r0, #0xd
	ldr r1, _08012910
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08012908
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012908:
	movs r0, #0x14
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_08012910: .4byte sText_CancelModeWithTheseMembers
.LTask_TryBecomeLinkLeader_Case20:
	adds r0, r5, #0
	adds r0, #0xd
	movs r1, #0
	bl UnionRoomHandleYesNo
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	beq _080129CA
	cmp r1, #0
	bgt _08012934
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _0801293A
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012934:
	cmp r1, #1
	beq _0801293A
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_0801293A:
	ldr r0, _0801294C
	ldrb r2, [r0]
	movs r0, #0xf0
	ands r0, r2
	cmp r0, #0
	beq _08012950
	movs r0, #0xf
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_0801294C: .4byte sUnionRoomMainStatePadding
_08012950:
	movs r3, #0xf
	ldrb r1, [r5, #0x13]
	adds r0, r3, #0
	ands r0, r2
	cmp r1, r0
	bne _08012960
	strb r3, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012960:
	movs r0, #4
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
.LTask_TryBecomeLinkLeader_Case17:
	adds r0, r5, #0
	movs r1, #7
	movs r2, #0x1d
	bl Leader_SetStateIfMemberListChanged
	lsls r0, r0, #0x18
	cmp r0, #0
	bne .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	movs r0, #0x12
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
.LTask_TryBecomeLinkLeader_Case18:
	bl LmanAcceptSlotFlagIsNotZero
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	beq _080129B2
	movs r0, #0
	bl WaitRfuState
	cmp r0, #0
	beq _08012998
	movs r0, #0x1a
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012998:
	ldrh r0, [r5, #0x1a]
	adds r0, #1
	strh r0, [r5, #0x1a]
	lsls r0, r0, #0x10
	movs r1, #0x96
	lsls r1, r1, #0x11
	cmp r0, r1
	bls .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	movs r0, #0x1d
	strb r0, [r5, #0xc]
	movs r0, #0
	strb r0, [r5, #0xd]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080129B2:
	movs r0, #0x1d
	strb r0, [r5, #0xc]
	strb r1, [r5, #0xd]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
.LTask_TryBecomeLinkLeader_Case30:
	adds r0, r5, #0
	adds r0, #0xd
	ldr r1, _080129D0
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	beq .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_080129CA:
	movs r0, #0x17
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_080129D0: .4byte sText_ModeWithTheseMembersWillBeCanceled
.LTask_TryBecomeLinkLeader_Case21_23:
	bl DestroyWirelessStatusIndicatorSprite
	bl LinkRfu_Shutdown
	adds r0, r5, #0
	bl Leader_DestroyResources
	ldrb r0, [r5, #0xc]
	adds r0, #1
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
.LTask_TryBecomeLinkLeader_Case24:
	bl EnableBothScriptContexts
	adds r0, r4, #0
	bl DestroyTask
	ldr r1, _080129FC
	movs r0, #5
	strh r0, [r1]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_080129FC: .4byte gSpecialVar_Result
.LTask_TryBecomeLinkLeader_Case22:
	bl EnableBothScriptContexts
	adds r0, r4, #0
	bl DestroyTask
	ldr r1, _08012A14
	movs r0, #8
	strh r0, [r1]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	.align 2, 0
_08012A14: .4byte gSpecialVar_Result
.LTask_TryBecomeLinkLeader_Case26:
	bl RfuHasErrored
	cmp r0, #0
	beq _08012A26
	movs r0, #0x1d
	strb r0, [r5, #0xc]
	b .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
_08012A26:
	ldr r0, _08012A5C
	ldrb r0, [r0]
	cmp r0, #0
	beq .LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28
	ldr r0, _08012A60
	ldrb r0, [r0]
	bl IsActivityWithVariableGroupSize
	cmp r0, #0
	beq _08012A3E
	bl GetOtherPlayersInfoFlags
_08012A3E:
	movs r0, #1
	bl UpdateGameData_GroupLockedIn
	bl CreateTask_RunScriptAndFadeToActivity
	adds r0, r5, #0
	bl Leader_DestroyResources
	adds r0, r4, #0
	bl DestroyTask
.LTask_TryBecomeLinkLeader_Case1_2_8_25_27_28:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08012A5C: .4byte 0x030031C4
_08012A60: .4byte sUnionRoomMainState
	thumb_func_end Task_TryBecomeLinkLeader

	thumb_func_start Leader_DestroyResources
Leader_DestroyResources: @ 0x08012A64
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4, #0x11]
	bl ClearWindowTilemap
	ldrb r0, [r4, #0x11]
	movs r1, #0
	bl DrawStdWindowFrame
	ldrb r0, [r4, #0x12]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	ldrb r0, [r4, #0x10]
	bl ClearWindowTilemap
	ldrb r0, [r4, #0xf]
	movs r1, #0
	bl DrawStdWindowFrame
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	ldrb r0, [r4, #0x11]
	bl RemoveWindow
	ldrb r0, [r4, #0xf]
	bl RemoveWindow
	ldrb r0, [r4, #0x10]
	bl RemoveWindow
	ldrb r0, [r4, #0x17]
	bl DestroyTask
	ldr r0, [r4, #8]
	bl Free
	ldr r0, [r4]
	bl Free
	ldr r0, [r4, #4]
	bl Free
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end Leader_DestroyResources

	thumb_func_start Leader_GetAcceptNewMemberPrompt
Leader_GetAcceptNewMemberPrompt: @ 0x08012AC4
	push {lr}
	adds r2, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	subs r0, r1, #1
	cmp r0, #0x1b
	bhi .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21
	lsls r0, r0, #2
	ldr r1, _08012ADC
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08012ADC: .4byte .LLeader_GetAcceptNewMemberPrompt_JumpTable
.LLeader_GetAcceptNewMemberPrompt_JumpTable: @ jump table
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case0_1_3_13_27 @ case 0
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case0_1_3_13_27 @ case 1
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 2
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case0_1_3_13_27 @ case 3
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 4
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case5_6 @ case 5
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case5_6 @ case 6
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 7
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 8
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 9
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 10
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 11
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 12
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case0_1_3_13_27 @ case 13
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 14
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 15
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 16
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 17
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 18
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 19
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 20
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21 @ case 21
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 22
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 23
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 24
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 25
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26 @ case 26
	.4byte .LLeader_GetAcceptNewMemberPrompt_Case0_1_3_13_27 @ case 27
.LLeader_GetAcceptNewMemberPrompt_Case0_1_3_13_27:
	ldr r1, _08012B54
	b _08012B5A
	.align 2, 0
_08012B54: .4byte sText_PlayerContactedYouForXAccept
.LLeader_GetAcceptNewMemberPrompt_Case5_6:
	ldr r1, _08012B64
_08012B5A:
	adds r0, r2, #0
	bl StringExpandPlaceholders
	b .LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21
	.align 2, 0
_08012B64: .4byte sText_PlayerContactedYouShareX
.LLeader_GetAcceptNewMemberPrompt_Case2_8_9_10_14_15_22_23_24_25_26:
	ldr r1, _08012B74
	adds r0, r2, #0
	bl StringExpandPlaceholders
.LLeader_GetAcceptNewMemberPrompt_Case4_7_11_12_16_17_18_19_20_21:
	pop {r0}
	bx r0
	.align 2, 0
_08012B74: .4byte sText_PlayerContactedYouAddToMembers
	thumb_func_end Leader_GetAcceptNewMemberPrompt

	thumb_func_start GetYouDeclinedTheOfferMessage
GetYouDeclinedTheOfferMessage: @ 0x08012B78
	push {lr}
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r2, r1, #0
	cmp r1, #0x44
	beq _08012B98
	cmp r1, #0x44
	bgt _08012B8E
	cmp r1, #0x41
	beq _08012B98
	b _08012BAA
_08012B8E:
	cmp r2, #0x45
	beq _08012BA4
	cmp r2, #0x48
	beq _08012BA4
	b _08012BAA
_08012B98:
	ldr r1, _08012BA0
	bl StringExpandPlaceholders
	b _08012BAA
	.align 2, 0
_08012BA0: .4byte sText_OfferDeclined1
_08012BA4:
	ldr r1, _08012BB0
	bl StringExpandPlaceholders
_08012BAA:
	pop {r0}
	bx r0
	.align 2, 0
_08012BB0: .4byte sText_OfferDeclined2
	thumb_func_end GetYouDeclinedTheOfferMessage

	thumb_func_start GetYouAskedToJoinGroupPleaseWaitMessage
GetYouAskedToJoinGroupPleaseWaitMessage: @ 0x08012BB4
	push {lr}
	adds r2, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	subs r0, r1, #1
	cmp r0, #0x1b
	bhi .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21
	lsls r0, r0, #2
	ldr r1, _08012BCC
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08012BCC: .4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_JumpTable
.LGetYouAskedToJoinGroupPleaseWaitMessage_JumpTable: @ jump table
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case0_1_3_5_6_13_27 @ case 0
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case0_1_3_5_6_13_27 @ case 1
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 2
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case0_1_3_5_6_13_27 @ case 3
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 4
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case0_1_3_5_6_13_27 @ case 5
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case0_1_3_5_6_13_27 @ case 6
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 7
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 8
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 9
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 10
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 11
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 12
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case0_1_3_5_6_13_27 @ case 13
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 14
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 15
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 16
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 17
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 18
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 19
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 20
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 21
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 22
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 23
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 24
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 25
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 26
	.4byte .LGetYouAskedToJoinGroupPleaseWaitMessage_Case0_1_3_5_6_13_27 @ case 27
.LGetYouAskedToJoinGroupPleaseWaitMessage_Case0_1_3_5_6_13_27:
	ldr r1, _08012C4C
	adds r0, r2, #0
	bl StringExpandPlaceholders
	b .LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21
	.align 2, 0
_08012C4C: .4byte sText_AwaitingPlayersResponse
.LGetYouAskedToJoinGroupPleaseWaitMessage_Case2_8_9_10_14_15_22_23_24_25_26:
	ldr r1, _08012C5C
	adds r0, r2, #0
	bl StringExpandPlaceholders
.LGetYouAskedToJoinGroupPleaseWaitMessage_Case4_7_11_12_16_17_18_19_20_21:
	pop {r0}
	bx r0
	.align 2, 0
_08012C5C: .4byte sText_PlayerHasBeenAskedToRegisterYouPleaseWait
	thumb_func_end GetYouAskedToJoinGroupPleaseWaitMessage

	thumb_func_start GetGroupLeaderSentAnOKMessage
GetGroupLeaderSentAnOKMessage: @ 0x08012C60
	push {lr}
	adds r2, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	subs r0, r1, #1
	cmp r0, #0x1b
	bhi .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21
	lsls r0, r0, #2
	ldr r1, _08012C78
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08012C78: .4byte .LGetGroupLeaderSentAnOKMessage_JumpTable
.LGetGroupLeaderSentAnOKMessage_JumpTable: @ jump table
	.4byte .LGetGroupLeaderSentAnOKMessage_Case0_1_3_5_6_13_27 @ case 0
	.4byte .LGetGroupLeaderSentAnOKMessage_Case0_1_3_5_6_13_27 @ case 1
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 2
	.4byte .LGetGroupLeaderSentAnOKMessage_Case0_1_3_5_6_13_27 @ case 3
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 4
	.4byte .LGetGroupLeaderSentAnOKMessage_Case0_1_3_5_6_13_27 @ case 5
	.4byte .LGetGroupLeaderSentAnOKMessage_Case0_1_3_5_6_13_27 @ case 6
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 7
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 8
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 9
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 10
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 11
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 12
	.4byte .LGetGroupLeaderSentAnOKMessage_Case0_1_3_5_6_13_27 @ case 13
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 14
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 15
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 16
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 17
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 18
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 19
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 20
	.4byte .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21 @ case 21
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 22
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 23
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 24
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 25
	.4byte .LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26 @ case 26
	.4byte .LGetGroupLeaderSentAnOKMessage_Case0_1_3_5_6_13_27 @ case 27
.LGetGroupLeaderSentAnOKMessage_Case0_1_3_5_6_13_27:
	ldr r1, _08012CF8
	adds r0, r2, #0
	bl StringExpandPlaceholders
	b .LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21
	.align 2, 0
_08012CF8: .4byte sText_PlayerSentBackOK
.LGetGroupLeaderSentAnOKMessage_Case2_8_9_10_14_15_22_23_24_25_26:
	ldr r1, _08012D08
	adds r0, r2, #0
	bl StringExpandPlaceholders
.LGetGroupLeaderSentAnOKMessage_Case4_7_11_12_16_17_18_19_20_21:
	pop {r0}
	bx r0
	.align 2, 0
_08012D08: .4byte sText_PlayerOKdRegistration
	thumb_func_end GetGroupLeaderSentAnOKMessage

	thumb_func_start Leader_SetStateIfMemberListChanged
Leader_SetStateIfMemberListChanged: @ 0x08012D0C
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	adds r6, r1, #0
	adds r5, r2, #0
	ldr r0, [r4]
	bl LeaderUpdateGroupMembership
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _08012D28
	cmp r0, #2
	beq _08012D60
	b _08012D74
_08012D28:
	movs r0, #2
	bl PlaySE
	ldrb r0, [r4, #0x12]
	bl RedrawListMenu
	ldr r0, _08012D54
	ldrb r2, [r4, #0x13]
	lsls r2, r2, #5
	ldr r1, [r4]
	adds r1, r1, r2
	adds r1, #0x10
	bl StringCopy7
	ldr r0, _08012D58
	ldr r1, _08012D5C
	ldrb r1, [r1]
	bl Leader_GetAcceptNewMemberPrompt
	strb r6, [r4, #0xc]
	b _08012D74
	.align 2, 0
_08012D54: .4byte gStringVar2
_08012D58: .4byte gStringVar4
_08012D5C: .4byte sUnionRoomMainState
_08012D60:
	movs r0, #0
	movs r1, #0
	bl RfuSetStatus
	ldrb r0, [r4, #0x12]
	bl RedrawListMenu
	strb r5, [r4, #0xc]
	movs r0, #1
	b _08012D76
_08012D74:
	movs r0, #0
_08012D76:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end Leader_SetStateIfMemberListChanged

	thumb_func_start ItemPrintFunc_PossibleGroupMembers
ItemPrintFunc_PossibleGroupMembers: @ 0x08012D7C
	push {r4, r5, r6, lr}
	sub sp, #8
	adds r4, r1, #0
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	ldr r0, _08012DA8
	ldr r3, [r0]
	movs r2, #0
	ldr r1, [r3]
	lsls r0, r4, #5
	adds r1, r1, r0
	ldrb r0, [r1, #0x1a]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	beq _08012DAC
	cmp r0, #2
	beq _08012DB6
	b _08012DB8
	.align 2, 0
_08012DA8: .4byte sUnionRoomActivityState
_08012DAC:
	ldrb r0, [r1, #0x1b]
	cmp r0, #0
	beq _08012DB8
	movs r2, #2
	b _08012DB8
_08012DB6:
	movs r2, #1
_08012DB8:
	lsls r0, r4, #5
	ldr r3, [r3]
	adds r3, r3, r0
	str r2, [sp]
	lsls r0, r4, #0x18
	lsrs r0, r0, #0x18
	str r0, [sp, #4]
	adds r0, r5, #0
	movs r1, #1
	adds r2, r6, #0
	bl PrintGroupCandidateOnWindow
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end ItemPrintFunc_PossibleGroupMembers

	thumb_func_start LeaderUpdateGroupMembership
LeaderUpdateGroupMembership: @ 0x08012DD8
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	ldr r0, _08012E30
	ldr r5, [r0]
	movs r0, #0
	mov r8, r0
	movs r3, #1
_08012DEC:
	ldr r0, [r5]
	lsls r6, r3, #5
	adds r2, r0, r6
	ldrb r0, [r2, #0x1a]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	mov sb, r0
	cmp r0, #1
	bne _08012E4C
	ldr r1, [r5, #4]
	adds r0, r2, #0
	str r3, [sp]
	bl GetNewIncomingPlayerId
	adds r4, r0, #0
	ldr r3, [sp]
	cmp r4, #0xff
	beq _08012E34
	ldr r1, [r5]
	ldr r0, [r5, #4]
	lsls r2, r4, #3
	subs r2, r2, r4
	lsls r2, r2, #2
	adds r1, r1, r6
	adds r0, r0, r2
	ldm r0!, {r2, r4, r7}
	stm r1!, {r2, r4, r7}
	ldm r0!, {r2, r4, r7}
	stm r1!, {r2, r4, r7}
	ldr r0, [r5]
	adds r0, r0, r6
	mov r1, sb
	strh r1, [r0, #0x18]
	b _08012E4C
	.align 2, 0
_08012E30: .4byte sUnionRoomActivityState
_08012E34:
	ldr r2, [r5]
	adds r2, r2, r6
	ldrb r1, [r2, #0x1a]
	movs r4, #4
	rsbs r4, r4, #0
	adds r0, r4, #0
	ands r1, r0
	movs r0, #2
	orrs r1, r0
	strb r1, [r2, #0x1a]
	movs r7, #2
	mov r8, r7
_08012E4C:
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #4
	bls _08012DEC
	movs r6, #0
	movs r4, #3
_08012E5A:
	ldr r0, [r5]
	ldr r1, [r5, #4]
	adds r1, r1, r6
	movs r2, #5
	bl TryAddIncomingPlayerToList
	adds r6, #0x1c
	subs r4, #1
	ldr r0, [r5]
	cmp r4, #0
	bge _08012E5A
	mov r1, r8
	cmp r1, #2
	beq _08012E8C
	adds r1, r0, #0
	movs r4, #4
_08012E7A:
	ldrb r0, [r1, #0x1b]
	cmp r0, #0
	beq _08012E84
	movs r2, #1
	mov r8, r2
_08012E84:
	adds r1, #0x20
	subs r4, #1
	cmp r4, #0
	bge _08012E7A
_08012E8C:
	mov r0, r8
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end LeaderUpdateGroupMembership

	thumb_func_start LeaderPrunePlayerList
LeaderPrunePlayerList: @ 0x08012E9C
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	ldr r0, _08012F70
	ldr r4, [r0]
	movs r3, #0
_08012EAC:
	ldr r0, [r4, #8]
	lsls r2, r3, #5
	ldr r1, [r4]
	adds r0, r0, r2
	adds r1, r1, r2
	ldm r1!, {r2, r5, r6}
	stm r0!, {r2, r5, r6}
	ldm r1!, {r2, r5, r7}
	stm r0!, {r2, r5, r7}
	ldm r1!, {r6, r7}
	stm r0!, {r6, r7}
	adds r3, #1
	ldr r0, [r4, #8]
	ldr r1, [r4]
	cmp r3, #4
	ble _08012EAC
	movs r5, #0
	mov r8, r1
	mov sb, r0
	movs r3, #4
_08012ED4:
	mov r1, sb
	ldrb r0, [r1, #0x1a]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	bne _08012EF6
	lsls r0, r5, #5
	add r0, r8
	ldm r1!, {r2, r6, r7}
	stm r0!, {r2, r6, r7}
	ldm r1!, {r2, r6, r7}
	stm r0!, {r2, r6, r7}
	ldm r1!, {r2, r6}
	stm r0!, {r2, r6}
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
_08012EF6:
	movs r7, #0x20
	add sb, r7
	subs r3, #1
	cmp r3, #0
	bge _08012ED4
	mov sl, r5
	cmp r5, #4
	bhi _08012F58
	ldr r0, _08012F74
	mov sb, r0
	movs r1, #0
	mov ip, r1
	movs r2, #4
	rsbs r2, r2, #0
	mov r8, r2
_08012F14:
	ldr r1, [r4]
	lsls r3, r5, #5
	adds r1, r1, r3
	mov r0, sb
	ldm r0!, {r2, r6, r7}
	stm r1!, {r2, r6, r7}
	ldm r0!, {r2, r6, r7}
	stm r1!, {r2, r6, r7}
	ldr r0, [r4]
	adds r0, r0, r3
	movs r1, #0
	strh r1, [r0, #0x18]
	ldr r1, [r4]
	adds r1, r1, r3
	ldrb r2, [r1, #0x1a]
	mov r0, r8
	ands r0, r2
	strb r0, [r1, #0x1a]
	ldr r1, [r4]
	adds r1, r1, r3
	ldrb r2, [r1, #0x1a]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r2
	strb r0, [r1, #0x1a]
	ldr r0, [r4]
	adds r0, r0, r3
	mov r6, ip
	strb r6, [r0, #0x1b]
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #4
	bls _08012F14
_08012F58:
	movs r3, #0
	ldr r1, [r4]
	ldrb r0, [r1, #0x1a]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	bne _08012F78
	ldrb r0, [r1, #0x1b]
	cmp r0, #0x40
	bne _08012F78
	mov sl, r3
	b _08012F98
	.align 2, 0
_08012F70: .4byte sUnionRoomActivityState
_08012F74: .4byte sUnionRoomPlayer_DummyRfu
_08012F78:
	adds r3, #1
	cmp r3, #4
	bgt _08012F98
	lsls r0, r3, #5
	adds r2, r1, r0
	ldrb r0, [r2, #0x1a]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	bne _08012F78
	ldrb r0, [r2, #0x1b]
	cmp r0, #0x40
	bne _08012F78
	lsls r0, r3, #0x18
	lsrs r0, r0, #0x18
	mov sl, r0
_08012F98:
	mov r0, sl
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end LeaderPrunePlayerList

	thumb_func_start BerryBlenderLinkJoinGroup
BerryBlenderLinkJoinGroup: @ 0x08012FA8
	push {lr}
	ldr r0, _08012FD8
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _08012FDC
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _08012FE0
	adds r1, r1, r0
	str r1, [r2]
	ldr r0, _08012FE4
	str r1, [r0]
	movs r0, #0
	strb r0, [r1, #8]
	strb r0, [r1, #9]
	ldr r1, _08012FE8
	strh r0, [r1]
	pop {r0}
	bx r0
	.align 2, 0
_08012FD8: .4byte Task_TryJoinLinkGroup
_08012FDC: .4byte sUnionRoomActivityState
_08012FE0: .4byte 0x03005B68
_08012FE4: .4byte 0x03000DA4
_08012FE8: .4byte gSpecialVar_Result
	thumb_func_end BerryBlenderLinkJoinGroup

	thumb_func_start Task_TryJoinLinkGroup
Task_TryJoinLinkGroup: @ 0x08012FEC
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r0, _0801300C
	ldr r6, [r0]
	ldrb r0, [r6, #8]
	cmp r0, #0x17
	bls _08013000
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_08013000:
	lsls r0, r0, #2
	ldr r1, _08013010
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801300C: .4byte sUnionRoomActivityState
_08013010: .4byte .LTask_TryJoinLinkGroup_JumpTable1
.LTask_TryJoinLinkGroup_JumpTable1: @ jump table
	.4byte _08013074 @ case 0
	.4byte .LTask_TryJoinLinkGroup_Case1 @ case 1
	.4byte .LTask_TryJoinLinkGroup_Case2 @ case 2
	.4byte .LTask_TryJoinLinkGroup_Case3 @ case 3
	.4byte .LTask_TryJoinLinkGroup_Case4_16_17_22 @ case 4
	.4byte .LTask_TryJoinLinkGroup_Case5 @ case 5
	.4byte _080132C8 @ case 6
	.4byte .LTask_TryJoinLinkGroup_Case7 @ case 7
	.4byte .LTask_TryJoinLinkGroup_Case8 @ case 8
	.4byte .LTask_TryJoinLinkGroup_Case9 @ case 9
	.4byte .LTask_TryJoinLinkGroup_Case10_12_14_18_20 @ case 10
	.4byte .LTask_TryJoinLinkGroup_Case11 @ case 11
	.4byte .LTask_TryJoinLinkGroup_Case10_12_14_18_20 @ case 12
	.4byte .LTask_TryJoinLinkGroup_Case13 @ case 13
	.4byte .LTask_TryJoinLinkGroup_Case10_12_14_18_20 @ case 14
	.4byte .LTask_TryJoinLinkGroup_Case15 @ case 15
	.4byte .LTask_TryJoinLinkGroup_Case4_16_17_22 @ case 16
	.4byte .LTask_TryJoinLinkGroup_Case4_16_17_22 @ case 17
	.4byte .LTask_TryJoinLinkGroup_Case10_12_14_18_20 @ case 18
	.4byte .LTask_TryJoinLinkGroup_Case19 @ case 19
	.4byte .LTask_TryJoinLinkGroup_Case10_12_14_18_20 @ case 20
	.4byte .LTask_TryJoinLinkGroup_Case21 @ case 21
	.4byte .LTask_TryJoinLinkGroup_Case4_16_17_22 @ case 22
	.4byte .LTask_TryJoinLinkGroup_Case23 @ case 23
_08013074:
	ldr r0, _080130D0
	ldrh r2, [r0]
	adds r3, r0, #0
	cmp r2, #0x14
	bne _08013094
	ldr r0, _080130D4
	ldr r0, [r0]
	ldr r1, _080130D8
	adds r0, r0, r1
	ldrb r1, [r0]
	movs r0, #3
	ands r0, r1
	cmp r0, #1
	bne _08013094
	adds r0, r2, #1
	strh r0, [r3]
_08013094:
	ldr r2, _080130DC
	ldr r1, _080130E0
	ldrh r0, [r3]
	adds r0, r0, r1
	ldrb r0, [r0]
	strb r0, [r2]
	ldrb r0, [r2]
	movs r1, #0
	movs r2, #0
	bl SetHostRfuGameData
	bl SetWirelessCommType1
	bl OpenLink
	bl InitializeRfuLinkManager_JoinGroup
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r6, #4]
	movs r0, #0x80
	lsls r0, r0, #2
	bl AllocZeroed
	str r0, [r6]
	movs r0, #1
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
	.align 2, 0
_080130D0: .4byte gSpecialVar_0x8004
_080130D4: .4byte 0x03005AF0
_080130D8: .4byte 0x00000CA9
_080130DC: .4byte sUnionRoomMainState
_080130E0: .4byte sLinkGroupToURoomActivity
.LTask_TryJoinLinkGroup_Case1:
	adds r0, r6, #0
	adds r0, #9
	ldr r2, _08013108
	ldr r1, _0801310C
	ldrh r1, [r1]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08013100
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_08013100:
	movs r0, #2
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
	.align 2, 0
_08013108: .4byte sChooseTrainerTexts
_0801310C: .4byte gSpecialVar_0x8004
.LTask_TryJoinLinkGroup_Case2:
	ldr r0, [r6, #4]
	movs r1, #4
	bl ClearIncomingPlayerList
	ldr r0, [r6]
	movs r1, #0x10
	bl ClearRfuPlayerList
	ldr r0, [r6, #4]
	ldr r1, _080131C0
	ldrh r1, [r1]
	bl CreateTask_ListenForCompatiblePartners
	movs r4, #0
	strb r0, [r6, #0x11]
	ldr r0, _080131C4
	bl AddWindow
	strb r0, [r6, #0xc]
	ldr r0, _080131C8
	bl AddWindow
	strb r0, [r6, #0xb]
	ldr r0, _080131CC
	bl AddWindow
	strb r0, [r6, #0xd]
	ldrb r0, [r6, #0xc]
	movs r1, #0x22
	bl FillWindowPixelBuffer
	ldrb r0, [r6, #0xc]
	ldr r2, _080131D0
	movs r1, #2
	str r1, [sp]
	movs r1, #4
	str r1, [sp, #4]
	movs r1, #1
	movs r3, #8
	bl PrintUnionRoomText
	ldrb r0, [r6, #0xc]
	bl PutWindowTilemap
	ldrb r0, [r6, #0xc]
	movs r1, #2
	bl CopyWindowToVram
	ldrb r0, [r6, #0xb]
	movs r1, #0
	bl ClearStdWindowAndFrame
	ldr r0, _080131D4
	adds r2, r0, #0
	ldr r1, _080131D8
	ldm r1!, {r3, r5, r7}
	stm r2!, {r3, r5, r7}
	ldm r1!, {r3, r5, r7}
	stm r2!, {r3, r5, r7}
	ldrb r1, [r6, #0xb]
	strb r1, [r0, #0x10]
	movs r1, #0
	movs r2, #0
	bl ListMenuInit
	strb r0, [r6, #0xe]
	ldrb r0, [r6, #0xd]
	movs r1, #0
	bl ClearStdWindowAndFrame
	ldrb r0, [r6, #0xd]
	bl PutWindowTilemap
	ldrb r0, [r6, #0xd]
	bl PrintLinkPartnerNameAndLevel
	ldrb r0, [r6, #0xd]
	movs r1, #2
	bl CopyWindowToVram
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	strb r4, [r6, #0xf]
	movs r0, #3
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
	.align 2, 0
_080131C0: .4byte gSpecialVar_0x8004
_080131C4: .4byte sWindowTemplate_BButtonCancel
_080131C8: .4byte sWindowTemplate_GroupList
_080131CC: .4byte sWindowTemplate_PlayerNameAndId
_080131D0: .4byte sText_ChooseJoinCancel
_080131D4: .4byte 0x03006050
_080131D8: .4byte sListMenuTemplate_UnionRoomGroups
.LTask_TryJoinLinkGroup_Case3:
	bl GetNewLeaderCandidate
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0
	beq _080131F6
	cmp r4, #1
	beq _080131EE
	b _08013576
_080131EE:
	movs r0, #2
	bl PlaySE
	b _08013576
_080131F6:
	ldrb r0, [r6, #0xe]
	bl ListMenu_ProcessInput
	adds r4, r0, #0
	ldr r0, _08013244
	ldrh r1, [r0, #0x2e]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _08013274
	movs r0, #1
	rsbs r0, r0, #0
	cmp r4, r0
	beq _08013274
	ldr r0, [r6]
	lsls r1, r4, #5
	adds r0, r0, r1
	ldrb r1, [r0, #0xa]
	ldrb r0, [r0, #0x1a]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	bne _0801326C
	lsrs r0, r1, #7
	cmp r0, #0
	bne _0801326C
	adds r0, r6, #0
	adds r1, r4, #0
	bl IsTryingToTradeAcrossVersionTooSoon
	adds r1, r0, #0
	cmp r1, #0
	bne _08013248
	adds r0, r6, #0
	adds r1, r4, #0
	bl AskToJoinRfuGroup
	movs r0, #5
	b _0801325A
	.align 2, 0
_08013244: .4byte 0x03002360
_08013248:
	ldr r0, _08013264
	ldr r2, _08013268
	subs r1, #1
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl StringCopy
	movs r0, #0x12
_0801325A:
	strb r0, [r6, #8]
	movs r0, #0x6e
	bl PlaySE
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
	.align 2, 0
_08013264: .4byte gStringVar4
_08013268: .4byte sCantTransmitToTrainerTexts
_0801326C:
	movs r0, #7
	bl PlaySE
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_08013274:
	ldr r0, _08013288
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _08013282
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_08013282:
	movs r0, #0xa
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
	.align 2, 0
_08013288: .4byte 0x03002360
.LTask_TryJoinLinkGroup_Case5:
	ldr r4, _080132BC
	ldr r0, _080132C0
	ldrb r1, [r0]
	adds r0, r4, #0
	bl GetYouAskedToJoinGroupPleaseWaitMessage
	adds r0, r6, #0
	adds r0, #9
	adds r1, r4, #0
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080132AA
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_080132AA:
	ldr r0, _080132C4
	ldrb r2, [r6, #0xf]
	lsls r2, r2, #5
	ldr r1, [r6]
	adds r1, r1, r2
	adds r1, #0x10
	bl StringCopy7
	b _0801358A
	.align 2, 0
_080132BC: .4byte gStringVar4
_080132C0: .4byte sUnionRoomMainState
_080132C4: .4byte gStringVar1
_080132C8:
	ldr r0, _080132FC
	ldrb r0, [r0]
	cmp r0, #0
	beq .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21
	ldr r4, _08013300
	ldr r1, [r6]
	ldrb r0, [r6, #0xf]
	lsls r0, r0, #5
	adds r1, r1, r0
	ldrb r0, [r1, #0xa]
	lsls r0, r0, #0x19
	lsrs r0, r0, #0x19
	strb r0, [r4]
	movs r0, #0
	movs r1, #0
	bl RfuSetStatus
	ldrb r0, [r4]
	subs r0, #1
	cmp r0, #0x1b
	bhi .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21
	lsls r0, r0, #2
	ldr r1, _08013304
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080132FC: .4byte 0x030031C4
_08013300: .4byte sUnionRoomMainState
_08013304: .4byte .LTask_TryJoinLinkGroup_JumpTable2
.LTask_TryJoinLinkGroup_JumpTable2: @ jump table
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 0
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 1
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 2
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 3
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 4
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 5
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 6
	.4byte .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21 @ case 7
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 8
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 9
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 10
	.4byte .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21 @ case 11
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 12
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 13
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 14
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 15
	.4byte .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21 @ case 16
	.4byte .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21 @ case 17
	.4byte .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21 @ case 18
	.4byte .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21 @ case 19
	.4byte .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21 @ case 20
	.4byte .LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21 @ case 21
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 22
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 23
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 24
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 25
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 26
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27 @ case 27
.LTask_TryJoinLinkGroup_Case0_1_2_3_4_5_6_8_9_10_12_13_14_15_22_23_24_25_26_27:
	movs r0, #0x14
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
.LTask_TryJoinLinkGroup_Case7_11_16_17_18_19_20_21:
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	subs r0, #1
	cmp r0, #8
	bls _0801338E
	b .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27
_0801338E:
	lsls r0, r0, #2
	ldr r1, _08013398
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08013398: .4byte .LTask_TryJoinLinkGroup_JumpTable3
.LTask_TryJoinLinkGroup_JumpTable3: @ jump table
	.4byte _080133C0 @ case 0
	.4byte .LTask_TryJoinLinkGroup_Case1_5_8 @ case 1
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27 @ case 2
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27 @ case 3
	.4byte .LTask_TryJoinLinkGroup_Case4 @ case 4
	.4byte .LTask_TryJoinLinkGroup_Case1_5_8 @ case 5
	.4byte _08013438 @ case 6
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27 @ case 7
	.4byte .LTask_TryJoinLinkGroup_Case1_5_8 @ case 8
_080133C0:
	movs r0, #0xc
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27
.LTask_TryJoinLinkGroup_Case1_5_8:
	movs r0, #0xe
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27
.LTask_TryJoinLinkGroup_Case4:
	ldr r5, _08013400
	ldr r4, _08013404
	ldrb r1, [r4]
	adds r0, r5, #0
	bl GetGroupLeaderSentAnOKMessage
	adds r0, r6, #0
	adds r0, #9
	adds r1, r5, #0
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080133EA
	b .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27
_080133EA:
	ldrb r0, [r4]
	cmp r0, #0x1c
	beq _080133F4
	cmp r0, #0xe
	bne _08013408
_080133F4:
	movs r0, #0xc
	movs r1, #0
	bl RfuSetStatus
	b .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27
	.align 2, 0
_08013400: .4byte gStringVar4
_08013404: .4byte sUnionRoomMainState
_08013408:
	movs r0, #7
	movs r1, #0
	bl RfuSetStatus
	ldr r0, _0801342C
	ldr r2, _08013430
	ldrb r1, [r4]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl StringCopy
	ldr r1, _08013434
	adds r0, r5, #0
	bl StringExpandPlaceholders
	b .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27
	.align 2, 0
_0801342C: .4byte gStringVar1
_08013430: .4byte sLinkGroupActivityNameTexts
_08013434: .4byte sText_AwaitingOtherMembers
_08013438:
	ldrb r0, [r6, #0x15]
	adds r2, r0, #0
	cmp r2, #0xf0
	bls _08013460
	adds r0, r6, #0
	adds r0, #9
	ldr r1, _0801345C
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	beq .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27
	movs r0, #0xc
	movs r1, #0
	bl RfuSetStatus
	movs r0, #0
	b _080134EE
	.align 2, 0
_0801345C: .4byte gStringVar4
_08013460:
	ldr r0, _08013474
	ldrb r0, [r0]
	subs r0, #1
	cmp r0, #0x1b
	bhi .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26
	lsls r0, r0, #2
	ldr r1, _08013478
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08013474: .4byte sUnionRoomMainState
_08013478: .4byte .LTask_TryJoinLinkGroup_JumpTable4
.LTask_TryJoinLinkGroup_JumpTable4: @ jump table
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27 @ case 0
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27 @ case 1
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 2
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27 @ case 3
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 4
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 5
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 6
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 7
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 8
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 9
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 10
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 11
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 12
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27 @ case 13
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 14
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 15
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 16
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 17
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 18
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 19
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 20
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 21
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 22
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 23
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 24
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 25
	.4byte .LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26 @ case 26
	.4byte .LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27 @ case 27
.LTask_TryJoinLinkGroup_Case2_4_5_6_7_8_9_10_11_12_14_15_16_17_18_19_20_21_22_23_24_25_26:
	adds r0, r2, #1
_080134EE:
	strb r0, [r6, #0x15]
.LTask_TryJoinLinkGroup_Case0_1_2_3_7_13_27:
	bl RfuGetStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080134FC
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_080134FC:
	ldr r0, _08013510
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _0801350A
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_0801350A:
	movs r0, #7
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
	.align 2, 0
_08013510: .4byte 0x03002360
.LTask_TryJoinLinkGroup_Case7:
	adds r0, r6, #0
	adds r0, #9
	ldr r1, _0801352C
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08013526
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_08013526:
	movs r0, #8
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
	.align 2, 0
_0801352C: .4byte sText_QuitBeingMember
.LTask_TryJoinLinkGroup_Case8:
	adds r4, r6, #0
	adds r4, #9
	bl RfuGetStatus
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl UnionRoomHandleYesNo
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _0801356E
	cmp r1, r0
	bgt _0801355C
	subs r0, #2
	cmp r1, r0
	beq _08013572
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_0801355C:
	cmp r1, #0
	beq _08013566
	cmp r1, #1
	beq _0801356E
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_08013566:
	bl SendLeaveGroupNotice
	movs r0, #9
	b _08013574
_0801356E:
	movs r0, #5
	b _08013574
_08013572:
	movs r0, #6
_08013574:
	strb r0, [r6, #8]
_08013576:
	ldrb r0, [r6, #0xe]
	bl RedrawListMenu
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
.LTask_TryJoinLinkGroup_Case9:
	bl RfuGetStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801358A
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
_0801358A:
	movs r0, #6
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
.LTask_TryJoinLinkGroup_Case10_12_14_18_20:
	ldrb r0, [r6, #0xd]
	bl ClearWindowTilemap
	ldrb r0, [r6, #0xd]
	movs r1, #0
	bl DrawStdWindowFrame
	ldrb r0, [r6, #0xe]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	ldrb r0, [r6, #0xc]
	bl ClearWindowTilemap
	ldrb r0, [r6, #0xb]
	movs r1, #0
	bl DrawStdWindowFrame
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	ldrb r0, [r6, #0xd]
	bl RemoveWindow
	ldrb r0, [r6, #0xb]
	bl RemoveWindow
	ldrb r0, [r6, #0xc]
	bl RemoveWindow
	ldrb r0, [r6, #0x11]
	bl DestroyTask
	ldr r0, [r6]
	bl Free
	ldr r0, [r6, #4]
	bl Free
	ldrb r0, [r6, #8]
	adds r0, #1
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
.LTask_TryJoinLinkGroup_Case13:
	bl DestroyWirelessStatusIndicatorSprite
	adds r5, r6, #0
	adds r5, #9
	ldr r4, _08013610
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x16
	adds r0, r0, r4
	ldr r1, [r0]
	adds r0, r5, #0
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	beq .LTask_TryJoinLinkGroup_Case4_16_17_22
	ldr r0, _08013614
	movs r1, #6
	b _0801365C
	.align 2, 0
_08013610: .4byte sPlayerDisconnectedTexts
_08013614: .4byte gSpecialVar_Result
.LTask_TryJoinLinkGroup_Case11:
	bl DestroyWirelessStatusIndicatorSprite
	ldr r0, _08013624
	movs r1, #5
	b _0801365C
	.align 2, 0
_08013624: .4byte gSpecialVar_Result
.LTask_TryJoinLinkGroup_Case15:
	bl DestroyWirelessStatusIndicatorSprite
	adds r5, r6, #0
	adds r5, #9
	ldr r4, _08013644
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x16
	adds r0, r0, r4
	ldr r1, [r0]
	adds r0, r5, #0
	b _0801364E
	.align 2, 0
_08013644: .4byte sPlayerDisconnectedTexts
.LTask_TryJoinLinkGroup_Case19:
	adds r0, r6, #0
	adds r0, #9
	ldr r1, _08013664
_0801364E:
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	beq .LTask_TryJoinLinkGroup_Case4_16_17_22
	ldr r0, _08013668
	movs r1, #8
_0801365C:
	strh r1, [r0]
	movs r0, #0x17
	strb r0, [r6, #8]
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
	.align 2, 0
_08013664: .4byte gStringVar4
_08013668: .4byte gSpecialVar_Result
.LTask_TryJoinLinkGroup_Case23:
	adds r0, r4, #0
	bl DestroyTask
	bl JoinGroup_EnableScriptContexts
	bl LinkRfu_Shutdown
	b .LTask_TryJoinLinkGroup_Case4_16_17_22
.LTask_TryJoinLinkGroup_Case21:
	bl CreateTask_RunScriptAndFadeToActivity
	adds r0, r4, #0
	bl DestroyTask
.LTask_TryJoinLinkGroup_Case4_16_17_22:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Task_TryJoinLinkGroup

	thumb_func_start IsTryingToTradeAcrossVersionTooSoon
IsTryingToTradeAcrossVersionTooSoon: @ 0x08013690
	push {lr}
	lsls r1, r1, #5
	ldr r0, [r0]
	adds r3, r0, r1
	ldr r0, _080136C0
	ldrb r0, [r0]
	cmp r0, #4
	bne _080136D2
	ldrb r1, [r3, #1]
	movs r0, #0x3c
	ands r0, r1
	cmp r0, #0xc
	beq _080136D2
	ldr r0, _080136C4
	ldr r0, [r0]
	ldrb r1, [r0, #9]
	movs r2, #0x80
	adds r0, r2, #0
	ands r0, r1
	cmp r0, #0
	bne _080136C8
	movs r0, #1
	b _080136D8
	.align 2, 0
_080136C0: .4byte sUnionRoomMainState
_080136C4: .4byte 0x03005AF0
_080136C8:
	ldrb r1, [r3]
	adds r0, r2, #0
	ands r0, r1
	cmp r0, #0
	beq _080136D6
_080136D2:
	movs r0, #0
	b _080136D8
_080136D6:
	movs r0, #2
_080136D8:
	pop {r1}
	bx r1
	thumb_func_end IsTryingToTradeAcrossVersionTooSoon

	thumb_func_start AskToJoinRfuGroup
AskToJoinRfuGroup: @ 0x080136DC
	push {r4, lr}
	adds r4, r0, #0
	strb r1, [r4, #0xf]
	bl LoadWirelessStatusIndicatorSpriteGfx
	movs r0, #0
	movs r1, #0
	bl CreateWirelessStatusIndicatorSprite
	ldrb r0, [r4, #0xe]
	bl RedrawListMenu
	ldr r0, _0801373C
	ldrb r2, [r4, #0xf]
	lsls r2, r2, #5
	ldr r1, [r4]
	adds r1, r1, r2
	adds r1, #0x10
	bl StringCopy7
	ldr r1, _08013740
	ldr r0, _08013744
	ldrh r0, [r0]
	adds r0, r0, r1
	ldrb r0, [r0]
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	ldrb r1, [r4, #0xf]
	lsls r1, r1, #5
	ldr r0, [r4]
	adds r0, r0, r1
	adds r4, r0, #0
	adds r4, #0x10
	adds r0, #2
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	bl CreateTask_RfuReconnectWithParent
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801373C: .4byte gStringVar1
_08013740: .4byte sLinkGroupToURoomActivity
_08013744: .4byte gSpecialVar_0x8004
	thumb_func_end AskToJoinRfuGroup

	thumb_func_start CreateTask_ListenToWireless
CreateTask_ListenToWireless: @ 0x08013748
	push {lr}
	ldr r0, _08013774
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r3, _08013778
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r2, _0801377C
	adds r1, r1, r2
	str r1, [r3]
	movs r2, #0
	strb r2, [r1, #8]
	strb r2, [r1, #9]
	ldr r2, _08013780
	str r1, [r2]
	pop {r1}
	bx r1
	.align 2, 0
_08013774: .4byte Task_ListenToWireless
_08013778: .4byte sUnionRoomActivityState
_0801377C: .4byte 0x03005B68
_08013780: .4byte 0x03000DA4
	thumb_func_end CreateTask_ListenToWireless

	thumb_func_start Task_ListenToWireless
Task_ListenToWireless: @ 0x08013784
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r0, _080137A0
	ldr r4, [r0]
	ldrb r0, [r4, #8]
	cmp r0, #0xb
	bhi .LTask_ListenToWireless_Case1_4_5_6_7_8_9
	lsls r0, r0, #2
	ldr r1, _080137A4
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080137A0: .4byte sUnionRoomActivityState
_080137A4: .4byte .LTask_ListenToWireless_JumpTable
.LTask_ListenToWireless_JumpTable: @ jump table
	.4byte .LTask_ListenToWireless_Case0 @ case 0
	.4byte .LTask_ListenToWireless_Case1_4_5_6_7_8_9 @ case 1
	.4byte .LTask_ListenToWireless_Case2 @ case 2
	.4byte .LTask_ListenToWireless_Case3 @ case 3
	.4byte .LTask_ListenToWireless_Case1_4_5_6_7_8_9 @ case 4
	.4byte .LTask_ListenToWireless_Case1_4_5_6_7_8_9 @ case 5
	.4byte .LTask_ListenToWireless_Case1_4_5_6_7_8_9 @ case 6
	.4byte .LTask_ListenToWireless_Case1_4_5_6_7_8_9 @ case 7
	.4byte .LTask_ListenToWireless_Case1_4_5_6_7_8_9 @ case 8
	.4byte .LTask_ListenToWireless_Case1_4_5_6_7_8_9 @ case 9
	.4byte .LTask_ListenToWireless_Case10 @ case 10
	.4byte .LTask_ListenToWireless_Case11 @ case 11
.LTask_ListenToWireless_Case0:
	movs r0, #0
	movs r1, #0
	movs r2, #0
	bl SetHostRfuGameData
	bl SetWirelessCommType1
	bl OpenLink
	bl InitializeRfuLinkManager_JoinGroup
	movs r0, #1
	bl RfuSetIgnoreError
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r4, #4]
	movs r0, #0x80
	lsls r0, r0, #2
	bl AllocZeroed
	str r0, [r4]
	movs r0, #2
	strb r0, [r4, #8]
	b .LTask_ListenToWireless_Case1_4_5_6_7_8_9
.LTask_ListenToWireless_Case2:
	ldr r0, [r4, #4]
	movs r1, #4
	bl ClearIncomingPlayerList
	ldr r0, [r4]
	movs r1, #0x10
	bl ClearRfuPlayerList
	ldr r0, [r4, #4]
	movs r1, #0xff
	bl CreateTask_ListenForCompatiblePartners
	movs r1, #0
	strb r0, [r4, #0x11]
	strb r1, [r4, #0xf]
	movs r0, #3
	strb r0, [r4, #8]
	b .LTask_ListenToWireless_Case1_4_5_6_7_8_9
.LTask_ListenToWireless_Case3:
	bl GetNewLeaderCandidate
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _08013842
	movs r0, #2
	bl PlaySE
_08013842:
	ldr r0, _0801385C
	lsls r1, r5, #2
	adds r1, r1, r5
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r2, #0x26
	ldrsh r0, [r1, r2]
	cmp r0, #0xff
	bne .LTask_ListenToWireless_Case1_4_5_6_7_8_9
	movs r0, #0xa
	strb r0, [r4, #8]
	b .LTask_ListenToWireless_Case1_4_5_6_7_8_9
	.align 2, 0
_0801385C: .4byte 0x03005B60
.LTask_ListenToWireless_Case10:
	ldrb r0, [r4, #0x11]
	bl DestroyTask
	ldr r0, [r4]
	bl Free
	ldr r0, [r4, #4]
	bl Free
	bl LinkRfu_Shutdown
	ldrb r0, [r4, #8]
	adds r0, #1
	strb r0, [r4, #8]
	b .LTask_ListenToWireless_Case1_4_5_6_7_8_9
.LTask_ListenToWireless_Case11:
	bl LinkRfu_Shutdown
	adds r0, r5, #0
	bl DestroyTask
.LTask_ListenToWireless_Case1_4_5_6_7_8_9:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Task_ListenToWireless

	thumb_func_start IsPartnerActivityAcceptable
IsPartnerActivityAcceptable: @ 0x08013890
	push {lr}
	adds r2, r0, #0
	cmp r1, #0xff
	bne _0801389C
_08013898:
	movs r0, #1
	b _080138C0
_0801389C:
	cmp r1, #0x16
	bhi _080138BE
	ldr r0, _080138AC
	lsls r1, r1, #2
	adds r1, r1, r0
	ldr r1, [r1]
	b _080138B8
	.align 2, 0
_080138AC: .4byte sAcceptedActivityIds
_080138B0:
	ldrb r0, [r1]
	cmp r0, r2
	beq _08013898
	adds r1, #1
_080138B8:
	ldrb r0, [r1]
	cmp r0, #0xff
	bne _080138B0
_080138BE:
	movs r0, #0
_080138C0:
	pop {r1}
	bx r1
	thumb_func_end IsPartnerActivityAcceptable

	thumb_func_start GetGroupListTextColor
GetGroupListTextColor: @ 0x080138C4
	push {lr}
	ldr r0, [r0]
	lsls r1, r1, #5
	adds r1, r0, r1
	ldrb r2, [r1, #0x1a]
	lsls r0, r2, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	bne _080138F6
	ldrb r0, [r1, #0xa]
	lsrs r0, r0, #7
	cmp r0, #0
	beq _080138E2
	movs r0, #3
	b _080138F8
_080138E2:
	lsls r0, r2, #0x1d
	cmp r0, #0
	bge _080138EC
	movs r0, #1
	b _080138F8
_080138EC:
	ldrb r0, [r1, #0x1b]
	cmp r0, #0
	beq _080138F6
	movs r0, #2
	b _080138F8
_080138F6:
	movs r0, #0
_080138F8:
	pop {r1}
	bx r1
	thumb_func_end GetGroupListTextColor

	thumb_func_start ListMenuItemPrintFunc_UnionRoomGroups
ListMenuItemPrintFunc_UnionRoomGroups: @ 0x080138FC
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #8
	adds r5, r0, #0
	adds r4, r1, #0
	adds r6, r2, #0
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	lsls r6, r6, #0x18
	lsrs r6, r6, #0x18
	ldr r0, _08013948
	ldr r0, [r0]
	mov r8, r0
	bl GetGroupListTextColor
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r4, #5
	mov r2, r8
	ldr r3, [r2]
	adds r3, r3, r1
	str r0, [sp]
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	str r4, [sp, #4]
	adds r0, r5, #0
	movs r1, #9
	adds r2, r6, #0
	bl PrintGroupMemberOnWindow
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08013948: .4byte sUnionRoomActivityState
	thumb_func_end ListMenuItemPrintFunc_UnionRoomGroups

	thumb_func_start GetNewLeaderCandidate
GetNewLeaderCandidate: @ 0x0801394C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	ldr r0, _080139B4
	ldr r6, [r0]
	movs r7, #0
	movs r3, #0
_0801395C:
	ldr r0, [r6]
	lsls r5, r3, #5
	adds r2, r0, r5
	ldrb r0, [r2, #0x1a]
	lsls r0, r0, #0x1e
	mov r8, r5
	cmp r0, #0
	beq _08013A28
	ldr r1, [r6, #4]
	adds r0, r2, #0
	str r3, [sp]
	bl GetNewIncomingPlayerId
	adds r4, r0, #0
	ldr r3, [sp]
	cmp r4, #0xff
	beq _080139F6
	ldr r0, [r6]
	adds r2, r0, r5
	ldrb r1, [r2, #0x1a]
	lsls r0, r1, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	bne _080139D4
	lsls r0, r4, #3
	subs r0, r0, r4
	lsls r4, r0, #2
	ldr r1, [r6, #4]
	adds r1, r1, r4
	adds r0, r2, #0
	bl ArePlayerDataDifferent
	ldr r3, [sp]
	cmp r0, #0
	beq _080139B8
	ldr r1, [r6]
	ldr r0, [r6, #4]
	adds r1, r1, r5
	adds r0, r0, r4
	ldm r0!, {r2, r4, r7}
	stm r1!, {r2, r4, r7}
	ldm r0!, {r2, r4, r7}
	stm r1!, {r2, r4, r7}
	b _080139E2
	.align 2, 0
_080139B4: .4byte sUnionRoomActivityState
_080139B8:
	ldr r0, [r6]
	adds r1, r0, r5
	ldrb r0, [r1, #0x1b]
	cmp r0, #0
	beq _080139EC
	subs r0, #1
	strb r0, [r1, #0x1b]
	ldr r0, [r6]
	adds r0, r0, r5
	ldrb r0, [r0, #0x1b]
	cmp r0, #0
	bne _080139EC
	movs r7, #2
	b _080139EC
_080139D4:
	movs r4, #4
	rsbs r4, r4, #0
	adds r0, r4, #0
	ands r0, r1
	movs r1, #1
	orrs r0, r1
	strb r0, [r2, #0x1a]
_080139E2:
	ldr r0, [r6]
	adds r0, r0, r5
	movs r1, #0x40
	strb r1, [r0, #0x1b]
	movs r7, #1
_080139EC:
	ldr r0, [r6]
	add r0, r8
	movs r1, #0
	strh r1, [r0, #0x18]
	b _08013A28
_080139F6:
	ldr r0, [r6]
	adds r1, r0, r5
	ldrb r0, [r1, #0x1a]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #2
	beq _08013A28
	ldrh r0, [r1, #0x18]
	adds r0, #1
	strh r0, [r1, #0x18]
	ldr r0, [r6]
	adds r2, r0, r5
	ldrh r1, [r2, #0x18]
	ldr r0, _08013A64
	cmp r1, r0
	bls _08013A28
	ldrb r0, [r2, #0x1a]
	movs r7, #4
	rsbs r7, r7, #0
	adds r1, r7, #0
	ands r0, r1
	movs r1, #2
	orrs r0, r1
	strb r0, [r2, #0x1a]
	movs r7, #2
_08013A28:
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0xf
	bls _0801395C
	movs r5, #0
	movs r4, #3
_08013A36:
	ldr r0, [r6]
	ldr r1, [r6, #4]
	adds r1, r1, r5
	movs r2, #0x10
	bl TryAddIncomingPlayerToList
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0xff
	beq _08013A4C
	movs r7, #1
_08013A4C:
	adds r5, #0x1c
	subs r4, #1
	cmp r4, #0
	bge _08013A36
	adds r0, r7, #0
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08013A64: .4byte 0x0000012B
	thumb_func_end GetNewLeaderCandidate

	thumb_func_start Task_CreateTradeMenu
Task_CreateTradeMenu: @ 0x08013A68
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	bl CB2_StartCreateTradeMenu
	adds r0, r4, #0
	bl DestroyTask
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end Task_CreateTradeMenu

	thumb_func_start CreateTask_CreateTradeMenu
CreateTask_CreateTradeMenu: @ 0x08013A80
	push {lr}
	ldr r0, _08013A94
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
_08013A94: .4byte Task_CreateTradeMenu
	thumb_func_end CreateTask_CreateTradeMenu

	thumb_func_start Task_StartUnionRoomTrade
Task_StartUnionRoomTrade: @ 0x08013A98
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldr r0, _08013AD4
	mov r8, r0
	bl GetMultiplayerId
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	mov r0, r8
	bl GetPartyPositionOfRegisteredMon
	adds r7, r0, #0
	ldr r1, _08013AD8
	lsls r0, r6, #2
	adds r0, r0, r6
	lsls r0, r0, #3
	adds r5, r0, r1
	movs r1, #8
	ldrsh r0, [r5, r1]
	cmp r0, #1
	beq _08013B04
	cmp r0, #1
	bgt _08013ADC
	cmp r0, #0
	beq _08013AE6
	b _08013BC4
	.align 2, 0
_08013AD4: .4byte sUnionRoomPlayerList
_08013AD8: .4byte 0x03005B60
_08013ADC:
	cmp r0, #2
	beq _08013B40
	cmp r0, #3
	beq _08013B78
	b _08013BC4
_08013AE6:
	ldrh r0, [r5, #8]
	adds r0, #1
	strh r0, [r5, #8]
	movs r0, #0x64
	adds r1, r7, #0
	muls r1, r0, r1
	ldr r0, _08013B00
	adds r1, r1, r0
	movs r0, #0
	movs r2, #0x64
	bl SendBlock
	b _08013BC4
	.align 2, 0
_08013B00: .4byte gPlayerParty
_08013B04:
	bl GetBlockReceivedStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #3
	bne _08013BC4
	bl GetMultiplayerId
	adds r1, r0, #0
	ldr r0, _08013B38
	movs r2, #1
	eors r1, r2
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x10
	ldr r2, _08013B3C
	adds r1, r1, r2
	movs r2, #0x64
	bl memcpy
	movs r0, #0x32
	bl IncrementGameStat
	bl ResetBlockReceivedFlags
	b _08013B62
	.align 2, 0
_08013B38: .4byte gEnemyParty
_08013B3C: .4byte gBlockRecvBuffer
_08013B40:
	ldr r4, _08013B6C
	ldr r0, _08013B70
	ldr r1, [r0]
	ldr r0, _08013B74
	adds r1, r1, r0
	adds r0, r4, #0
	movs r2, #0xdc
	bl memcpy
	movs r0, #0
	adds r1, r4, #0
	movs r2, #0xdc
	bl SendBlock
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08013BC4
_08013B62:
	ldrh r0, [r5, #8]
	adds r0, #1
	strh r0, [r5, #8]
	b _08013BC4
	.align 2, 0
_08013B6C: .4byte gBlockSendBuffer
_08013B70: .4byte 0x03005AEC
_08013B74: .4byte 0x00002BE0
_08013B78:
	bl GetBlockReceivedStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #3
	bne _08013BC4
	ldr r4, _08013BD0
	bl GetMultiplayerId
	adds r1, r0, #0
	movs r0, #1
	eors r1, r0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x10
	ldr r0, _08013BD4
	adds r1, r1, r0
	adds r0, r4, #0
	movs r2, #0xd8
	bl memcpy
	bl ResetBlockReceivedFlags
	ldr r1, _08013BD8
	strb r7, [r1]
	movs r0, #6
	strb r0, [r1, #1]
	ldr r1, _08013BDC
	ldr r0, _08013BE0
	str r0, [r1, #8]
	ldr r0, _08013BE4
	bl SetMainCallback2
	mov r0, r8
	bl ResetUnionRoomTrade
	adds r0, r6, #0
	bl DestroyTask
_08013BC4:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08013BD0: .4byte gTradeMail
_08013BD4: .4byte gBlockRecvBuffer
_08013BD8: .4byte gSelectedTradeMonPositions
_08013BDC: .4byte 0x03002360
_08013BE0: .4byte CB2_ReturnToField
_08013BE4: .4byte CB2_LinkTrade
	thumb_func_end Task_StartUnionRoomTrade

	thumb_func_start Task_ExchangeCards
Task_ExchangeCards: @ 0x08013BE8
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldr r1, _08013C08
	lsls r0, r6, #2
	adds r0, r0, r6
	lsls r0, r0, #3
	adds r4, r0, r1
	movs r1, #8
	ldrsh r0, [r4, r1]
	cmp r0, #0
	beq _08013C0C
	cmp r0, #1
	beq _08013C24
	b _08013CA6
	.align 2, 0
_08013C08: .4byte 0x03005B60
_08013C0C:
	bl GetMultiplayerId
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08013C1C
	movs r0, #2
	bl SendBlockRequest
_08013C1C:
	ldrh r0, [r4, #8]
	adds r0, #1
	strh r0, [r4, #8]
	b _08013CA6
_08013C24:
	bl GetBlockReceivedStatus
	adds r4, r0, #0
	bl GetLinkPlayerCountAsBitFlags
	lsls r4, r4, #0x18
	lsls r0, r0, #0x18
	cmp r4, r0
	bne _08013CA6
	movs r4, #0
	ldr r5, _08013C3C
	b _08013C5A
	.align 2, 0
_08013C3C: .4byte gLinkPlayers
_08013C40:
	lsls r1, r4, #8
	ldr r0, _08013C90
	adds r3, r1, r0
	movs r0, #0x64
	muls r0, r4, r0
	ldr r1, _08013C94
	adds r0, r0, r1
	ldrb r2, [r5]
	adds r1, r3, #0
	bl CopyTrainerCardData
	adds r5, #0x1c
	adds r4, #1
_08013C5A:
	bl GetLinkPlayerCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r4, r0
	blt _08013C40
	bl GetLinkPlayerCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _08013C98
	bl GetMultiplayerId
	movs r1, #1
	eors r0, r1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x10
	ldr r1, _08013C90
	adds r3, r0, r1
	adds r0, r3, #0
	adds r0, #0x60
	ldrh r0, [r0]
	bl MysteryGift_TryEnableStatsByFlagId
	b _08013C9C
	.align 2, 0
_08013C90: .4byte gBlockRecvBuffer
_08013C94: .4byte gTrainerCards
_08013C98:
	bl MysteryGift_DisableStats
_08013C9C:
	bl ResetBlockReceivedFlags
	adds r0, r6, #0
	bl DestroyTask
_08013CA6:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end Task_ExchangeCards

	thumb_func_start CB2_ShowCard
CB2_ShowCard: @ 0x08013CAC
	push {r4, lr}
	ldr r0, _08013CC4
	movs r1, #0x87
	lsls r1, r1, #3
	adds r4, r0, r1
	ldrb r0, [r4]
	cmp r0, #0
	beq _08013CC8
	cmp r0, #1
	beq _08013CDC
	b _08013CFA
	.align 2, 0
_08013CC4: .4byte 0x03002360
_08013CC8:
	ldr r0, _08013CD8
	movs r1, #5
	bl CreateTask
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _08013CFA
	.align 2, 0
_08013CD8: .4byte Task_ExchangeCards
_08013CDC:
	ldr r0, _08013D10
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08013CFA
	bl GetMultiplayerId
	movs r1, #1
	eors r0, r1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08013D14
	bl ShowTrainerCardInLink
_08013CFA:
	bl RunTasks
	bl RunTextPrinters
	bl AnimateSprites
	bl BuildOamBuffer
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08013D10: .4byte Task_ExchangeCards
_08013D14: .4byte CB2_ReturnToField
	thumb_func_end CB2_ShowCard

	thumb_func_start StartUnionRoomBattle
StartUnionRoomBattle: @ 0x08013D18
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	lsls r6, r6, #0x10
	lsrs r6, r6, #0x10
	bl HealPlayerParty
	bl SavePlayerParty
	bl LoadPlayerBag
	ldr r5, _08013D84
	ldr r0, _08013D88
	str r0, [r5, #0x14]
	bl GetMultiplayerId
	adds r4, r0, #0
	bl GetMultiplayerId
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r1, r4, #3
	subs r1, r1, r4
	lsls r1, r1, #2
	adds r1, r1, r5
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r1, #0x18]
	bl GetMultiplayerId
	adds r4, r0, #0
	bl GetMultiplayerId
	movs r2, #1
	eors r4, r2
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r1, r4, #3
	subs r1, r1, r4
	lsls r1, r1, #2
	adds r1, r1, r5
	eors r0, r2
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r1, #0x18]
	ldr r1, _08013D8C
	ldr r0, _08013D90
	str r0, [r1, #8]
	ldr r0, _08013D94
	str r6, [r0]
	bl PlayBattleBGM
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08013D84: .4byte gLinkPlayers
_08013D88: .4byte 0x00002211
_08013D8C: .4byte 0x03002360
_08013D90: .4byte CB2_ReturnFromCableClubBattle
_08013D94: .4byte gBattleTypeFlags
	thumb_func_end StartUnionRoomBattle

	thumb_func_start WarpForWirelessMinigame
WarpForWirelessMinigame: @ 0x08013D98
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #8
	adds r3, r0, #0
	adds r4, r1, #0
	adds r5, r2, #0
	lsls r3, r3, #0x10
	lsrs r3, r3, #0x10
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	ldr r0, _08013E04
	adds r1, r3, #0
	bl VarSet
	ldr r6, _08013E08
	ldr r1, [r6]
	movs r0, #4
	ldrsb r0, [r1, r0]
	ldrb r1, [r1, #5]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	movs r2, #1
	rsbs r2, r2, #0
	mov r8, r2
	lsls r4, r4, #0x18
	asrs r4, r4, #0x18
	lsls r5, r5, #0x18
	asrs r5, r5, #0x18
	str r5, [sp]
	adds r3, r4, #0
	bl SetWarpDestination
	ldr r0, [r6]
	movs r1, #4
	ldrsb r1, [r0, r1]
	movs r2, #5
	ldrsb r2, [r0, r2]
	str r4, [sp]
	str r5, [sp, #4]
	movs r0, #0
	mov r3, r8
	bl SetDynamicWarpWithCoords
	bl WarpIntoMap
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08013E04: .4byte 0x00004087
_08013E08: .4byte 0x03005AEC
	thumb_func_end WarpForWirelessMinigame

	thumb_func_start WarpForCableClubActivity
WarpForCableClubActivity: @ 0x08013E0C
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	mov r8, r2
	adds r6, r3, #0
	ldr r1, [sp, #0x18]
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	ldr r0, _08013E7C
	strh r1, [r0]
	ldr r0, _08013E80
	bl VarSet
	bl GetLinkPlayerCount
	ldr r1, _08013E84
	strb r0, [r1]
	bl GetMultiplayerId
	ldr r1, _08013E88
	strb r0, [r1]
	bl SetCableClubWarp
	lsls r4, r4, #0x18
	asrs r4, r4, #0x18
	lsls r5, r5, #0x18
	asrs r5, r5, #0x18
	movs r2, #1
	rsbs r2, r2, #0
	mov r0, r8
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	mov r8, r0
	lsls r6, r6, #0x18
	asrs r6, r6, #0x18
	str r6, [sp]
	adds r0, r4, #0
	adds r1, r5, #0
	mov r3, r8
	bl SetWarpDestination
	bl WarpIntoMap
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08013E7C: .4byte gSpecialVar_0x8004
_08013E80: .4byte 0x00004087
_08013E84: .4byte 0x03005B18
_08013E88: .4byte 0x03005B14
	thumb_func_end WarpForCableClubActivity

	thumb_func_start CB2_TransitionToCableClub
CB2_TransitionToCableClub: @ 0x08013E8C
	push {r4, lr}
	ldr r0, _08013EA4
	movs r1, #0x87
	lsls r1, r1, #3
	adds r4, r0, r1
	ldrb r0, [r4]
	cmp r0, #0
	beq _08013EA8
	cmp r0, #1
	beq _08013EBC
	b _08013ECE
	.align 2, 0
_08013EA4: .4byte 0x03002360
_08013EA8:
	ldr r0, _08013EB8
	movs r1, #5
	bl CreateTask
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _08013ECE
	.align 2, 0
_08013EB8: .4byte Task_ExchangeCards
_08013EBC:
	ldr r0, _08013EE4
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08013ECE
	ldr r0, _08013EE8
	bl SetMainCallback2
_08013ECE:
	bl RunTasks
	bl RunTextPrinters
	bl AnimateSprites
	bl BuildOamBuffer
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08013EE4: .4byte Task_ExchangeCards
_08013EE8: .4byte CB2_ReturnToFieldCableClub
	thumb_func_end CB2_TransitionToCableClub

	thumb_func_start CreateTrainerCardInBuffer
CreateTrainerCardInBuffer: @ 0x08013EEC
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl TrainerCard_GenerateCardForPlayer
	cmp r5, #0
	beq _08013F06
	bl GetWonderCardFlagID
	adds r1, r4, #0
	adds r1, #0x60
	strh r0, [r1]
	b _08013F0C
_08013F06:
	adds r0, r4, #0
	adds r0, #0x60
	strh r5, [r0]
_08013F0C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end CreateTrainerCardInBuffer

	thumb_func_start Task_StartActivity
Task_StartActivity: @ 0x08013F14
	push {r4, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	bl MysteryGift_DisableStats
	ldr r0, _08013F34
	ldrb r0, [r0]
	subs r0, #1
	cmp r0, #0xe
	bhi .LTask_StartActivity_Case4_5_6_7_11_13
	lsls r0, r0, #2
	ldr r1, _08013F38
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08013F34: .4byte sUnionRoomMainState
_08013F38: .4byte .LTask_StartActivity_JumpTable1
.LTask_StartActivity_JumpTable1: @ jump table
	.4byte .LTask_StartActivity_Case0_1_2_3_8_9_10_12_14 @ case 0
	.4byte .LTask_StartActivity_Case0_1_2_3_8_9_10_12_14 @ case 1
	.4byte .LTask_StartActivity_Case0_1_2_3_8_9_10_12_14 @ case 2
	.4byte .LTask_StartActivity_Case0_1_2_3_8_9_10_12_14 @ case 3
	.4byte .LTask_StartActivity_Case4_5_6_7_11_13 @ case 4
	.4byte .LTask_StartActivity_Case4_5_6_7_11_13 @ case 5
	.4byte .LTask_StartActivity_Case4_5_6_7_11_13 @ case 6
	.4byte .LTask_StartActivity_Case4_5_6_7_11_13 @ case 7
	.4byte .LTask_StartActivity_Case0_1_2_3_8_9_10_12_14 @ case 8
	.4byte .LTask_StartActivity_Case0_1_2_3_8_9_10_12_14 @ case 9
	.4byte .LTask_StartActivity_Case0_1_2_3_8_9_10_12_14 @ case 10
	.4byte .LTask_StartActivity_Case4_5_6_7_11_13 @ case 11
	.4byte .LTask_StartActivity_Case0_1_2_3_8_9_10_12_14 @ case 12
	.4byte .LTask_StartActivity_Case4_5_6_7_11_13 @ case 13
	.4byte .LTask_StartActivity_Case0_1_2_3_8_9_10_12_14 @ case 14
.LTask_StartActivity_Case0_1_2_3_8_9_10_12_14:
	bl RecordMixTrainerNames
.LTask_StartActivity_Case4_5_6_7_11_13:
	ldr r0, _08013F94
	ldrb r0, [r0]
	subs r0, #1
	cmp r0, #0x50
	bls _08013F88
	b .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79
_08013F88:
	lsls r0, r0, #2
	ldr r1, _08013F98
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08013F94: .4byte sUnionRoomMainState
_08013F98: .4byte .LTask_StartActivity_JumpTable2
.LTask_StartActivity_JumpTable2: @ jump table
	.4byte .LTask_StartActivity_Case0 @ case 0
	.4byte .LTask_StartActivity_Case1 @ case 1
	.4byte .LTask_StartActivity_Case2 @ case 2
	.4byte .LTask_StartActivity_Case3 @ case 3
	.4byte .LTask_StartActivity_Case4_68 @ case 4
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 5
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 6
	.4byte .LTask_StartActivity_Case7_71 @ case 7
	.4byte .LTask_StartActivity_Case8 @ case 8
	.4byte .LTask_StartActivity_Case9 @ case 9
	.4byte .LTask_StartActivity_Case10 @ case 10
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 11
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 12
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 13
	.4byte .LTask_StartActivity_Case14 @ case 14
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 15
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 16
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 17
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 18
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 19
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 20
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 21
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 22
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 23
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 24
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 25
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 26
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 27
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 28
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 29
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 30
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 31
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 32
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 33
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 34
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 35
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 36
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 37
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 38
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 39
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 40
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 41
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 42
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 43
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 44
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 45
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 46
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 47
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 48
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 49
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 50
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 51
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 52
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 53
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 54
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 55
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 56
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 57
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 58
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 59
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 60
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 61
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 62
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 63
	.4byte .LTask_StartActivity_Case64_80 @ case 64
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 65
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 66
	.4byte .LTask_StartActivity_Case67 @ case 67
	.4byte .LTask_StartActivity_Case4_68 @ case 68
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 69
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 70
	.4byte .LTask_StartActivity_Case7_71 @ case 71
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 72
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 73
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 74
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 75
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 76
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 77
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 78
	.4byte .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79 @ case 79
	.4byte .LTask_StartActivity_Case64_80 @ case 80
.LTask_StartActivity_Case64_80:
	bl CleanupOverworldWindowsAndTilemaps
	ldr r1, _080140F4
	ldr r0, _080140F8
	str r0, [r1, #8]
	movs r0, #3
	bl InitChooseHalfPartyForBattle
	b .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79
	.align 2, 0
_080140F4: .4byte 0x03002360
_080140F8: .4byte CB2_UnionRoomBattle
.LTask_StartActivity_Case0:
	bl CleanupOverworldWindowsAndTilemaps
	ldr r0, _08014124
	movs r1, #1
	bl CreateTrainerCardInBuffer
	bl HealPlayerParty
	bl SavePlayerParty
	bl LoadPlayerBag
	movs r0, #1
	str r0, [sp]
	movs r0, #0x19
	movs r1, #0x18
	movs r2, #6
	movs r3, #8
	b _080141B8
	.align 2, 0
_08014124: .4byte gBlockSendBuffer
.LTask_StartActivity_Case1:
	bl CleanupOverworldWindowsAndTilemaps
	bl HealPlayerParty
	bl SavePlayerParty
	bl LoadPlayerBag
	ldr r0, _08014150
	movs r1, #1
	bl CreateTrainerCardInBuffer
	movs r0, #2
	str r0, [sp]
	movs r0, #0x19
	movs r1, #0x18
	movs r2, #6
	movs r3, #8
	b _080141B8
	.align 2, 0
_08014150: .4byte gBlockSendBuffer
.LTask_StartActivity_Case2:
	bl CleanupOverworldWindowsAndTilemaps
	bl HealPlayerParty
	bl SavePlayerParty
	bl LoadPlayerBag
	ldr r0, _0801417C
	movs r1, #1
	bl CreateTrainerCardInBuffer
	movs r0, #5
	str r0, [sp]
	movs r0, #0x19
	movs r1, #0x1b
	movs r2, #5
	movs r3, #8
	b _080141B8
	.align 2, 0
_0801417C: .4byte gBlockSendBuffer
.LTask_StartActivity_Case3:
	ldr r0, _0801419C
	movs r1, #1
	bl CreateTrainerCardInBuffer
	bl CleanupOverworldWindowsAndTilemaps
	movs r0, #3
	str r0, [sp]
	movs r0, #0x19
	movs r1, #0x19
	movs r2, #5
	movs r3, #8
	b _080141B8
	.align 2, 0
_0801419C: .4byte gBlockSendBuffer
.LTask_StartActivity_Case14:
	ldr r0, _080141C4
	movs r1, #1
	bl CreateTrainerCardInBuffer
	bl CleanupOverworldWindowsAndTilemaps
	movs r0, #4
	str r0, [sp]
	movs r0, #0x19
	movs r1, #0x1a
	movs r2, #8
	movs r3, #9
_080141B8:
	bl WarpForCableClubActivity
	ldr r0, _080141C8
	bl SetMainCallback2
	b .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79
	.align 2, 0
_080141C4: .4byte gBlockSendBuffer
_080141C8: .4byte CB2_TransitionToCableClub
.LTask_StartActivity_Case67:
	bl CleanupOverworldWindowsAndTilemaps
	ldr r0, _080141DC
	movs r1, #0
	bl CreateTask
	b .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79
	.align 2, 0
_080141DC: .4byte Task_StartUnionRoomTrade
.LTask_StartActivity_Case4_68:
	bl GetMultiplayerId
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080141F0
	bl LinkRfu_CreateConnectionAsParent
	b _080141FE
_080141F0:
	bl LinkRfu_StopManagerBeforeEnteringChat
	movs r0, #0x45
	movs r1, #0
	movs r2, #1
	bl SetHostRfuGameData
_080141FE:
	bl EnterUnionRoomChat
	b .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79
.LTask_StartActivity_Case7_71:
	ldr r0, _08014214
	movs r1, #0
	bl CreateTrainerCardInBuffer
	ldr r0, _08014218
	bl SetMainCallback2
	b .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79
	.align 2, 0
_08014214: .4byte gBlockSendBuffer
_08014218: .4byte CB2_ShowCard
.LTask_StartActivity_Case8:
	movs r0, #8
	movs r1, #5
	movs r2, #1
	bl WarpForWirelessMinigame
	bl GetCursorSelectionMonId
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08014238
	bl StartPokemonJump
	b .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79
	.align 2, 0
_08014238: .4byte CB2_LoadMap
.LTask_StartActivity_Case9:
	movs r0, #7
	movs r1, #9
	movs r2, #1
	bl WarpForWirelessMinigame
	ldr r0, _08014250
	bl StartBerryCrush
	b .LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79
	.align 2, 0
_08014250: .4byte CB2_LoadMap
.LTask_StartActivity_Case10:
	movs r0, #8
	movs r1, #5
	movs r2, #1
	bl WarpForWirelessMinigame
	bl GetCursorSelectionMonId
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _0801428C
	bl StartDodrioBerryPicking
.LTask_StartActivity_Case5_6_11_12_13_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_50_51_52_53_54_55_56_57_58_59_60_61_62_63_65_66_69_70_72_73_74_75_76_77_78_79:
	adds r0, r4, #0
	bl DestroyTask
	ldr r1, _08014290
	movs r0, #1
	strh r0, [r1]
	ldr r0, _08014294
	ldrb r0, [r0]
	cmp r0, #0x44
	beq _08014284
	bl ScriptContext2_Disable
_08014284:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801428C: .4byte CB2_LoadMap
_08014290: .4byte gSpecialVar_Result
_08014294: .4byte sUnionRoomMainState
	thumb_func_end Task_StartActivity

	thumb_func_start Task_RunScriptAndFadeToActivity
Task_RunScriptAndFadeToActivity: @ 0x08014298
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	ldr r1, _080142C8
	adds r7, r0, r1
	ldr r0, _080142CC
	mov sb, r0
	movs r1, #0
	ldrsh r0, [r7, r1]
	mov r2, sb
	cmp r0, #8
	bls _080142BE
	b _080144BA
_080142BE:
	lsls r0, r0, #2
	ldr r1, _080142D0
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080142C8: .4byte 0x03005B68
_080142CC: .4byte gBlockSendBuffer
_080142D0: .4byte .LTask_RunScriptAndFadeToActivity_JumpTable1
.LTask_RunScriptAndFadeToActivity_JumpTable1: @ jump table
	.4byte .LTask_RunScriptAndFadeToActivity_Case0 @ case 0
	.4byte .LTask_RunScriptAndFadeToActivity_Case1 @ case 1
	.4byte .LTask_RunScriptAndFadeToActivity_Case2 @ case 2
	.4byte .LTask_RunScriptAndFadeToActivity_Case3 @ case 3
	.4byte .LTask_RunScriptAndFadeToActivity_Case4 @ case 4
	.4byte .LTask_RunScriptAndFadeToActivity_Case5 @ case 5
	.4byte .LTask_RunScriptAndFadeToActivity_Case6 @ case 6
	.4byte .LTask_RunScriptAndFadeToActivity_Case7 @ case 7
	.4byte .LTask_RunScriptAndFadeToActivity_Case8 @ case 8
.LTask_RunScriptAndFadeToActivity_Case0:
	ldr r1, _08014314
	movs r0, #1
	strh r0, [r1]
	ldr r0, _08014318
	ldrb r0, [r0]
	subs r0, #0xe
	cmp r0, #0xe
	bhi .LTask_RunScriptAndFadeToActivity_Case1_3_4_5_6_7_8
	lsls r0, r0, #2
	ldr r1, _0801431C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08014314: .4byte gSpecialVar_Result
_08014318: .4byte sUnionRoomMainState
_0801431C: .4byte .LTask_RunScriptAndFadeToActivity_JumpTable2
.LTask_RunScriptAndFadeToActivity_JumpTable2: @ jump table
	.4byte .LTask_RunScriptAndFadeToActivity_Case0_14 @ case 0
	.4byte .LTask_RunScriptAndFadeToActivity_Case1_3_4_5_6_7_8 @ case 1
	.4byte .LTask_RunScriptAndFadeToActivity_Case2_9_10_11_12_13 @ case 2
	.4byte .LTask_RunScriptAndFadeToActivity_Case1_3_4_5_6_7_8 @ case 3
	.4byte .LTask_RunScriptAndFadeToActivity_Case1_3_4_5_6_7_8 @ case 4
	.4byte .LTask_RunScriptAndFadeToActivity_Case1_3_4_5_6_7_8 @ case 5
	.4byte .LTask_RunScriptAndFadeToActivity_Case1_3_4_5_6_7_8 @ case 6
	.4byte .LTask_RunScriptAndFadeToActivity_Case1_3_4_5_6_7_8 @ case 7
	.4byte .LTask_RunScriptAndFadeToActivity_Case1_3_4_5_6_7_8 @ case 8
	.4byte .LTask_RunScriptAndFadeToActivity_Case2_9_10_11_12_13 @ case 9
	.4byte .LTask_RunScriptAndFadeToActivity_Case2_9_10_11_12_13 @ case 10
	.4byte .LTask_RunScriptAndFadeToActivity_Case2_9_10_11_12_13 @ case 11
	.4byte .LTask_RunScriptAndFadeToActivity_Case2_9_10_11_12_13 @ case 12
	.4byte .LTask_RunScriptAndFadeToActivity_Case2_9_10_11_12_13 @ case 13
	.4byte .LTask_RunScriptAndFadeToActivity_Case0_14 @ case 14
.LTask_RunScriptAndFadeToActivity_Case0_14:
	ldr r1, _080143AC
	ldr r0, _080143B0
	str r0, [r1, #0x14]
	movs r2, #0
	mov r8, r2
	mov r0, r8
	strh r0, [r1, #0x18]
	movs r0, #2
	strh r0, [r1, #0x34]
	ldr r6, _080143B4
	ldrb r0, [r6]
	movs r5, #0x64
	muls r0, r5, r0
	ldr r4, _080143B8
	adds r0, r0, r4
	movs r1, #0xb
	bl GetMonData
	mov r1, sb
	strh r0, [r1]
	ldrb r0, [r6, #1]
	muls r0, r5, r0
	adds r0, r0, r4
	movs r1, #0xb
	movs r2, #0
	bl GetMonData
	mov r2, sb
	strh r0, [r2, #2]
	ldr r0, _080143BC
	mov r1, r8
	str r1, [r0, #8]
	movs r0, #4
	strh r0, [r7]
	bl RecordMixTrainerNames
	bl ResetBlockReceivedFlags
	b _080144BA
	.align 2, 0
_080143AC: .4byte gLinkPlayers
_080143B0: .4byte 0x00002211
_080143B4: .4byte gSelectedOrderFromParty
_080143B8: .4byte gBattleScripting + 20
_080143BC: .4byte 0x03002360
.LTask_RunScriptAndFadeToActivity_Case2_9_10_11_12_13:
	bl RecordMixTrainerNames
	adds r0, r4, #0
	bl DestroyTask
.LTask_RunScriptAndFadeToActivity_Case1_3_4_5_6_7_8:
	bl EnableBothScriptContexts
	movs r0, #1
	strh r0, [r7]
	b _080144BA
.LTask_RunScriptAndFadeToActivity_Case1:
	bl ScriptContext1_IsScriptSetUp
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080144BA
	movs r0, #1
	movs r1, #0
	bl FadeScreen
	movs r0, #2
	strh r0, [r7]
	b _080144BA
.LTask_RunScriptAndFadeToActivity_Case2:
	ldr r0, _08014410
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _080144BA
	ldr r0, _08014414
	ldrb r0, [r0]
	cmp r0, #0x1d
	bne _0801441C
	adds r0, r4, #0
	bl DestroyTask
	ldr r0, _08014418
	bl SetMainCallback2
	b _080144BA
	.align 2, 0
_08014410: .4byte gPaletteFade
_08014414: .4byte sUnionRoomMainState
_08014418: .4byte CB2_StartCreateTradeMenu
_0801441C:
	bl SetLinkStandbyCallback
	movs r0, #3
	strh r0, [r7]
	b _080144BA
.LTask_RunScriptAndFadeToActivity_Case3:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080144BA
	adds r0, r4, #0
	bl DestroyTask
	bl CreateTask_StartActivity
	b _080144BA
.LTask_RunScriptAndFadeToActivity_Case4:
	movs r0, #0
	adds r1, r2, #0
	movs r2, #0xe
	bl SendBlock
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080144BA
	movs r0, #5
	strh r0, [r7]
	b _080144BA
.LTask_RunScriptAndFadeToActivity_Case5:
	bl GetBlockReceivedStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #3
	bne _080144BA
	bl ResetBlockReceivedFlags
	ldr r0, _08014480
	movs r2, #0x80
	lsls r2, r2, #1
	adds r1, r0, r2
	bl AreBattleTowerLinkSpeciesSame
	cmp r0, #0
	beq _08014488
	ldr r0, _08014484
	movs r1, #0xb
	strh r1, [r0]
	movs r0, #7
	strh r0, [r7]
	b _080144BA
	.align 2, 0
_08014480: .4byte gBlockRecvBuffer
_08014484: .4byte gSpecialVar_Result
_08014488:
	movs r0, #6
	strh r0, [r7]
	b _080144BA
.LTask_RunScriptAndFadeToActivity_Case6:
	bl EnableBothScriptContexts
	adds r0, r4, #0
	bl DestroyTask
	b _080144BA
.LTask_RunScriptAndFadeToActivity_Case7:
	bl SetCloseLinkCallback
	movs r0, #8
	strh r0, [r7]
	b _080144BA
.LTask_RunScriptAndFadeToActivity_Case8:
	ldr r0, _080144C8
	ldrb r0, [r0]
	cmp r0, #0
	bne _080144BA
	bl DestroyWirelessStatusIndicatorSprite
	bl EnableBothScriptContexts
	adds r0, r4, #0
	bl DestroyTask
_080144BA:
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080144C8: .4byte 0x030031C4
	thumb_func_end Task_RunScriptAndFadeToActivity

	thumb_func_start CreateTask_RunScriptAndFadeToActivity
CreateTask_RunScriptAndFadeToActivity: @ 0x080144CC
	push {lr}
	ldr r0, _080144DC
	movs r1, #0
	bl CreateTask
	pop {r0}
	bx r0
	.align 2, 0
_080144DC: .4byte Task_RunScriptAndFadeToActivity
	thumb_func_end CreateTask_RunScriptAndFadeToActivity

	thumb_func_start CreateTask_StartActivity
CreateTask_StartActivity: @ 0x080144E0
	push {lr}
	ldr r0, _08014500
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _08014504
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	movs r0, #0
	strh r0, [r1, #8]
	pop {r0}
	bx r0
	.align 2, 0
_08014500: .4byte Task_StartActivity
_08014504: .4byte 0x03005B60
	thumb_func_end CreateTask_StartActivity

	thumb_func_start MEvent_CreateTask_Leader
MEvent_CreateTask_Leader: @ 0x08014508
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _08014538
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _0801453C
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _08014540
	adds r1, r1, r0
	str r1, [r2]
	movs r2, #0
	strb r2, [r1, #0xc]
	strb r2, [r1, #0xd]
	strb r4, [r1, #0x18]
	ldr r0, _08014544
	strh r2, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08014538: .4byte Task_SendMysteryGift
_0801453C: .4byte sUnionRoomActivityState
_08014540: .4byte 0x03005B68
_08014544: .4byte gSpecialVar_Result
	thumb_func_end MEvent_CreateTask_Leader

	thumb_func_start Task_SendMysteryGift
Task_SendMysteryGift: @ 0x08014548
	push {r4, r5, r6, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r0, _08014568
	ldr r5, [r0]
	ldrb r0, [r5, #0xc]
	cmp r0, #0x11
	bls _0801455C
	b _080149FA
_0801455C:
	lsls r0, r0, #2
	ldr r1, _0801456C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08014568: .4byte sUnionRoomActivityState
_0801456C: .4byte .LTask_SendMysteryGift_JumpTable
.LTask_SendMysteryGift_JumpTable: @ jump table
	.4byte .LTask_SendMysteryGift_Case0 @ case 0
	.4byte .LTask_SendMysteryGift_Case1 @ case 1
	.4byte .LTask_SendMysteryGift_Case2 @ case 2
	.4byte .LTask_SendMysteryGift_Case3 @ case 3
	.4byte .LTask_SendMysteryGift_Case4 @ case 4
	.4byte .LTask_SendMysteryGift_Case5 @ case 5
	.4byte .LTask_SendMysteryGift_Case6 @ case 6
	.4byte .LTask_SendMysteryGift_Case7 @ case 7
	.4byte .LTask_SendMysteryGift_Case8 @ case 8
	.4byte .LTask_SendMysteryGift_Case9 @ case 9
	.4byte .LTask_SendMysteryGift_Case10 @ case 10
	.4byte .LTask_SendMysteryGift_Case11 @ case 11
	.4byte .LTask_SendMysteryGift_Case12 @ case 12
	.4byte .LTask_SendMysteryGift_Case13 @ case 13
	.4byte .LTask_SendMysteryGift_Case14 @ case 14
	.4byte .LTask_SendMysteryGift_Case15 @ case 15
	.4byte .LTask_SendMysteryGift_Case16 @ case 16
	.4byte .LTask_SendMysteryGift_Case17 @ case 17
.LTask_SendMysteryGift_Case0:
	ldr r1, _080145EC
	ldrb r0, [r5, #0x18]
	strb r0, [r1]
	ldr r1, _080145F0
	movs r0, #2
	strb r0, [r1]
	ldrb r0, [r5, #0x18]
	movs r1, #0
	movs r2, #0
	bl SetHostRfuGameData
	movs r0, #0
	movs r1, #0
	bl SetHostRfuWonderFlags
	bl SetWirelessCommType1
	bl OpenLink
	movs r0, #2
	bl InitializeRfuLinkManager_LinkLeader
	movs r0, #1
	strb r0, [r5, #0xc]
	b _080149FA
	.align 2, 0
_080145EC: .4byte sUnionRoomMainState
_080145F0: .4byte sUnionRoomMainStatePadding
.LTask_SendMysteryGift_Case1:
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r5, #4]
	movs r0, #0xa0
	bl AllocZeroed
	str r0, [r5]
	movs r0, #0xa0
	bl AllocZeroed
	str r0, [r5, #8]
	ldr r0, [r5, #4]
	movs r1, #4
	bl ClearIncomingPlayerList
	ldr r0, [r5]
	movs r1, #5
	bl ClearRfuPlayerList
	ldr r0, [r5]
	adds r1, r0, #0
	adds r1, #0x10
	bl CopyHostRfuGameDataAndUsername
	ldr r1, [r5]
	movs r3, #0
	movs r0, #0
	strh r0, [r1, #0x18]
	ldr r2, [r5]
	ldrb r1, [r2, #0x1a]
	subs r0, #4
	ands r0, r1
	movs r1, #1
	orrs r0, r1
	strb r0, [r2, #0x1a]
	ldr r2, [r5]
	ldrb r1, [r2, #0x1a]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2, #0x1a]
	ldr r0, [r5]
	strb r3, [r0, #0x1b]
	ldr r0, [r5, #4]
	movs r1, #0xff
	bl CreateTask_ListenForCompatiblePartners
	strb r0, [r5, #0x17]
	ldr r0, _080146B0
	ldr r1, [r0, #4]
	ldr r0, [r0]
	str r0, [sp]
	str r1, [sp, #4]
	bl GetMysteryGiftBaseBlock
	lsls r0, r0, #0x10
	ldr r2, _080146B4
	ldr r1, [sp, #4]
	ands r1, r2
	orrs r1, r0
	ldr r0, _080146B8
	ands r1, r0
	movs r0, #0xc0
	lsls r0, r0, #4
	orrs r1, r0
	str r1, [sp, #4]
	mov r0, sp
	bl AddWindow
	strb r0, [r5, #0xf]
	ldrb r0, [r5, #0xf]
	bl MG_DrawTextBorder
	ldr r0, _080146BC
	adds r2, r0, #0
	ldr r1, _080146C0
	ldm r1!, {r3, r4, r6}
	stm r2!, {r3, r4, r6}
	ldm r1!, {r3, r4, r6}
	stm r2!, {r3, r4, r6}
	ldrb r1, [r5, #0xf]
	strb r1, [r0, #0x10]
	movs r1, #0
	movs r2, #0
	bl ListMenuInit
	strb r0, [r5, #0x12]
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	movs r0, #1
	strb r0, [r5, #0x13]
	b _0801474A
	.align 2, 0
_080146B0: .4byte sWindowTemplate_PlayerList
_080146B4: .4byte 0x0000FFFF
_080146B8: .4byte 0xFFFF00FF
_080146BC: .4byte 0x03006050
_080146C0: .4byte sListMenuTemplate_PossibleGroupMembers
.LTask_SendMysteryGift_Case2:
	ldr r0, _080146E4
	ldr r2, _080146E8
	ldr r4, _080146EC
	ldrb r1, [r4]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl StringCopy
	ldr r0, _080146F0
	ldrb r1, [r4]
	bl GetAwaitingCommunicationText
	movs r0, #3
	strb r0, [r5, #0xc]
	b _080149FA
	.align 2, 0
_080146E4: .4byte gStringVar1
_080146E8: .4byte sLinkGroupActivityNameTexts
_080146EC: .4byte sUnionRoomMainState
_080146F0: .4byte gStringVar4
.LTask_SendMysteryGift_Case3:
	ldr r0, _08014700
	bl AddTextPrinterToWindow1
	movs r0, #4
	strb r0, [r5, #0xc]
	b _080149FA
	.align 2, 0
_08014700: .4byte gStringVar4
.LTask_SendMysteryGift_Case4:
	adds r0, r5, #0
	movs r1, #5
	movs r2, #6
	bl Leader_SetStateIfMemberListChanged
	ldr r0, _08014728
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _0801471C
	b _080149FA
_0801471C:
	movs r0, #0xd
	strb r0, [r5, #0xc]
	bl DestroyWirelessStatusIndicatorSprite
	b _080149FA
	.align 2, 0
_08014728: .4byte 0x03002360
.LTask_SendMysteryGift_Case6:
	adds r0, r5, #0
	adds r0, #0xd
	ldr r1, _08014750
	bl MG_PrintTextOnWindow1AndWaitButton
	cmp r0, #0
	bne _0801473C
	b _080149FA
_0801473C:
	ldr r0, [r5]
	bl LeaderPrunePlayerList
	strb r0, [r5, #0x13]
	ldrb r0, [r5, #0x12]
	bl RedrawListMenu
_0801474A:
	movs r0, #2
	strb r0, [r5, #0xc]
	b _080149FA
	.align 2, 0
_08014750: .4byte sText_LinkWithFriendDropped
.LTask_SendMysteryGift_Case5:
	movs r0, #7
	strb r0, [r5, #0xc]
	b _080149FA
.LTask_SendMysteryGift_Case7:
	adds r0, r5, #0
	adds r0, #0xd
	adds r1, r5, #0
	adds r1, #0x14
	ldr r3, _08014780
	movs r2, #0
	bl mevent_message_print_and_prompt_yes_no
	lsls r0, r0, #0x18
	asrs r4, r0, #0x18
	cmp r4, #0
	beq _0801478A
	cmp r4, #0
	bgt _08014784
	movs r0, #1
	rsbs r0, r0, #0
	cmp r4, r0
	beq _080147CC
	b _080149FA
	.align 2, 0
_08014780: .4byte gStringVar4
_08014784:
	cmp r4, #1
	beq _080147CC
	b _080149FA
_0801478A:
	bl LoadWirelessStatusIndicatorSpriteGfx
	movs r0, #0
	movs r1, #0
	bl CreateWirelessStatusIndicatorSprite
	ldr r1, [r5]
	ldrb r0, [r5, #0x13]
	lsls r0, r0, #5
	adds r1, r1, r0
	strb r4, [r1, #0x1b]
	ldrb r0, [r5, #0x12]
	bl RedrawListMenu
	movs r0, #5
	strb r0, [r5, #0x19]
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r0, [r5]
	adds r0, r0, r1
	adds r0, #2
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	ldrb r0, [r5, #0x13]
	lsls r0, r0, #5
	ldr r2, [r5]
	adds r2, r2, r0
	adds r2, #0x10
	movs r0, #5
	b _080147F0
_080147CC:
	movs r0, #6
	strb r0, [r5, #0x19]
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r0, [r5]
	adds r0, r0, r1
	adds r0, #2
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	ldrb r0, [r5, #0x13]
	lsls r0, r0, #5
	ldr r2, [r5]
	adds r2, r2, r0
	adds r2, #0x10
	movs r0, #6
_080147F0:
	bl SendRfuStatusToPartner
	movs r0, #8
	strb r0, [r5, #0xc]
	b _080149FA
.LTask_SendMysteryGift_Case8:
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r0, [r5]
	adds r0, r0, r1
	adds r0, #2
	bl ReadAsU16
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldrb r2, [r5, #0x13]
	lsls r2, r2, #5
	ldr r1, [r5]
	adds r1, r1, r2
	adds r1, #0x10
	bl WaitSendRfuStatusToPartner
	adds r4, r0, #0
	cmp r4, #1
	bne _080148B2
	ldrb r0, [r5, #0x19]
	cmp r0, #5
	bne _0801486C
	ldr r1, [r5]
	ldrb r0, [r5, #0x13]
	lsls r0, r0, #5
	adds r1, r1, r0
	movs r0, #0
	strb r0, [r1, #0x1b]
	ldrb r0, [r5, #0x12]
	bl RedrawListMenu
	ldrb r0, [r5, #0x13]
	adds r0, #1
	strb r0, [r5, #0x13]
	ldr r0, _08014860
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r2, [r5]
	adds r1, r1, r2
	subs r1, #0x10
	bl StringCopy7
	ldr r0, _08014864
	ldr r1, _08014868
	bl StringExpandPlaceholders
	movs r0, #9
	strb r0, [r5, #0xc]
	bl LinkRfu_StopManagerAndFinalizeSlots
	b _080148AC
	.align 2, 0
_08014860: .4byte gStringVar1
_08014864: .4byte gStringVar4
_08014868: .4byte sText_AnOKWasSentToPlayer
_0801486C:
	ldrb r1, [r5, #0x13]
	lsls r1, r1, #5
	ldr r0, [r5]
	adds r0, r0, r1
	adds r4, r0, #0
	adds r4, #0x10
	adds r0, #2
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	bl RequestDisconnectSlotByTrainerNameAndId
	ldr r1, [r5]
	ldrb r0, [r5, #0x13]
	lsls r0, r0, #5
	adds r1, r1, r0
	ldrb r2, [r1, #0x1a]
	movs r0, #4
	rsbs r0, r0, #0
	ands r0, r2
	strb r0, [r1, #0x1a]
	ldr r0, [r5]
	bl LeaderPrunePlayerList
	ldrb r0, [r5, #0x12]
	bl RedrawListMenu
	movs r0, #2
	strb r0, [r5, #0xc]
_080148AC:
	movs r0, #0
	strb r0, [r5, #0x19]
	b _080149FA
_080148B2:
	cmp r4, #2
	beq _080148B8
	b _080149FA
_080148B8:
	movs r0, #0
	movs r1, #0
	bl RfuSetStatus
	strb r4, [r5, #0xc]
	b _080149FA
.LTask_SendMysteryGift_Case9:
	ldr r0, _080148D0
	bl AddTextPrinterToWindow1
	movs r0, #0xa
	strb r0, [r5, #0xc]
	b _080149FA
	.align 2, 0
_080148D0: .4byte gStringVar4
.LTask_SendMysteryGift_Case10:
	ldrb r0, [r5, #0xe]
	adds r0, #1
	strb r0, [r5, #0xe]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x78
	bhi _080148E4
	b _080149FA
_080148E4:
	movs r0, #0xb
	strb r0, [r5, #0xc]
	b _080149FA
.LTask_SendMysteryGift_Case11:
	adds r0, r5, #0
	movs r1, #5
	movs r2, #6
	bl Leader_SetStateIfMemberListChanged
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080148FC
	b _080149FA
_080148FC:
	movs r0, #0xc
	strb r0, [r5, #0xc]
	b _080149FA
.LTask_SendMysteryGift_Case12:
	bl LmanAcceptSlotFlagIsNotZero
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08014918
	movs r0, #0
	bl WaitRfuState
	movs r0, #0xf
	strb r0, [r5, #0xc]
	b _080149FA
_08014918:
	movs r0, #6
	strb r0, [r5, #0xc]
	b _080149FA
.LTask_SendMysteryGift_Case13:
	bl DestroyWirelessStatusIndicatorSprite
	bl LinkRfu_Shutdown
	ldrb r0, [r5, #0x12]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	ldrb r0, [r5, #0xf]
	bl RemoveWindow
	ldrb r0, [r5, #0x17]
	bl DestroyTask
	ldr r0, [r5, #8]
	bl Free
	ldr r0, [r5]
	bl Free
	ldr r0, [r5, #4]
	bl Free
	b _080149E2
.LTask_SendMysteryGift_Case14:
	adds r0, r5, #0
	adds r0, #0xd
	ldr r1, _08014974
	bl MG_PrintTextOnWindow1AndWaitButton
	cmp r0, #0
	beq _080149FA
	adds r0, r4, #0
	bl DestroyTask
	ldr r1, _08014978
	movs r0, #5
	strh r0, [r1]
	b _080149FA
	.align 2, 0
_08014974: .4byte gText_UnionRoomRestartProcedureMessage
_08014978: .4byte gSpecialVar_Result
.LTask_SendMysteryGift_Case15:
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _08014994
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _0801499A
_08014994:
	movs r0, #0xd
	strb r0, [r5, #0xc]
	b _080149FA
_0801499A:
	ldr r0, _080149AC
	ldrb r0, [r0]
	cmp r0, #0
	beq _080149FA
	movs r0, #1
	bl UpdateGameData_GroupLockedIn
	b _080149E2
	.align 2, 0
_080149AC: .4byte 0x030031C4
.LTask_SendMysteryGift_Case16:
	ldrb r0, [r5, #0x12]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	ldrb r0, [r5, #0xf]
	bl RemoveWindow
	ldrb r0, [r5, #0x17]
	bl DestroyTask
	ldr r0, [r5, #8]
	bl Free
	ldr r0, [r5]
	bl Free
	ldr r0, [r5, #4]
	bl Free
	bl SetLinkStandbyCallback
_080149E2:
	ldrb r0, [r5, #0xc]
	adds r0, #1
	strb r0, [r5, #0xc]
	b _080149FA
.LTask_SendMysteryGift_Case17:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080149FA
	adds r0, r4, #0
	bl DestroyTask
_080149FA:
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Task_SendMysteryGift

	thumb_func_start MEvent_CreateTask_CardOrNewsWithFriend
MEvent_CreateTask_CardOrNewsWithFriend: @ 0x08014A04
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _08014A3C
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _08014A40
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _08014A44
	adds r1, r1, r0
	str r1, [r2]
	ldr r0, _08014A48
	str r1, [r0]
	movs r2, #0
	strb r2, [r1, #8]
	strb r2, [r1, #9]
	subs r4, #6
	strb r4, [r1, #0x12]
	ldr r0, _08014A4C
	strh r2, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08014A3C: .4byte Task_CardOrNewsWithFriend
_08014A40: .4byte sUnionRoomActivityState
_08014A44: .4byte 0x03005B68
_08014A48: .4byte 0x03000DA4
_08014A4C: .4byte gSpecialVar_Result
	thumb_func_end MEvent_CreateTask_CardOrNewsWithFriend

	thumb_func_start Task_CardOrNewsWithFriend
Task_CardOrNewsWithFriend: @ 0x08014A50
	push {r4, r5, r6, r7, lr}
	sub sp, #0x10
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldr r0, _08014A70
	ldr r7, [r0]
	ldrb r0, [r7, #8]
	cmp r0, #0xc
	bls _08014A64
	b _08014DA8
_08014A64:
	lsls r0, r0, #2
	ldr r1, _08014A74
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08014A70: .4byte sUnionRoomActivityState
_08014A74: .4byte .LTask_CardOrNewsWithFriend_JumpTable
.LTask_CardOrNewsWithFriend_JumpTable: @ jump table
	.4byte .LTask_CardOrNewsWithFriend_Case0 @ case 0
	.4byte .LTask_CardOrNewsWithFriend_Case1 @ case 1
	.4byte .LTask_CardOrNewsWithFriend_Case2 @ case 2
	.4byte .LTask_CardOrNewsWithFriend_Case3 @ case 3
	.4byte .LTask_CardOrNewsWithFriend_Case4 @ case 4
	.4byte .LTask_CardOrNewsWithFriend_Case5 @ case 5
	.4byte .LTask_CardOrNewsWithFriend_Case6_8_10 @ case 6
	.4byte .LTask_CardOrNewsWithFriend_Case7 @ case 7
	.4byte .LTask_CardOrNewsWithFriend_Case6_8_10 @ case 8
	.4byte .LTask_CardOrNewsWithFriend_Case9 @ case 9
	.4byte .LTask_CardOrNewsWithFriend_Case6_8_10 @ case 10
	.4byte .LTask_CardOrNewsWithFriend_Case11 @ case 11
	.4byte .LTask_CardOrNewsWithFriend_Case12 @ case 12
.LTask_CardOrNewsWithFriend_Case0:
	ldrb r0, [r7, #0x12]
	adds r0, #6
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	movs r2, #0
	bl SetHostRfuGameData
	bl SetWirelessCommType1
	bl OpenLink
	bl InitializeRfuLinkManager_JoinGroup
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r7, #4]
	movs r0, #0x80
	lsls r0, r0, #2
	bl AllocZeroed
	str r0, [r7]
	movs r0, #1
	strb r0, [r7, #8]
	b _08014DA8
.LTask_CardOrNewsWithFriend_Case1:
	ldr r0, _08014AEC
	bl AddTextPrinterToWindow1
	movs r0, #2
	strb r0, [r7, #8]
	b _08014DA8
	.align 2, 0
_08014AEC: .4byte sText_ChooseTrainer
.LTask_CardOrNewsWithFriend_Case2:
	ldr r0, [r7, #4]
	movs r1, #4
	bl ClearIncomingPlayerList
	ldr r0, [r7]
	movs r1, #0x10
	bl ClearRfuPlayerList
	ldr r0, [r7, #4]
	ldrb r1, [r7, #0x12]
	adds r1, #7
	bl CreateTask_ListenForCompatiblePartners
	movs r6, #0
	strb r0, [r7, #0x11]
	ldr r0, _08014BA8
	ldr r1, [r0, #4]
	ldr r0, [r0]
	str r0, [sp]
	str r1, [sp, #4]
	bl GetMysteryGiftBaseBlock
	lsls r0, r0, #0x10
	ldr r2, _08014BAC
	ldr r1, [sp, #4]
	ands r1, r2
	orrs r1, r0
	ldr r5, _08014BB0
	ands r1, r5
	movs r4, #0xc0
	lsls r4, r4, #4
	orrs r1, r4
	str r1, [sp, #4]
	mov r0, sp
	bl AddWindow
	strb r0, [r7, #0xb]
	ldr r0, _08014BB4
	ldr r1, [r0, #4]
	ldr r0, [r0]
	str r0, [sp, #8]
	str r1, [sp, #0xc]
	add r0, sp, #8
	ldr r1, [r0, #4]
	ands r1, r5
	orrs r1, r4
	str r1, [r0, #4]
	bl AddWindow
	strb r0, [r7, #0xd]
	ldrb r0, [r7, #0xb]
	bl MG_DrawTextBorder
	ldr r0, _08014BB8
	adds r2, r0, #0
	ldr r1, _08014BBC
	ldm r1!, {r3, r4, r5}
	stm r2!, {r3, r4, r5}
	ldm r1!, {r3, r4, r5}
	stm r2!, {r3, r4, r5}
	ldrb r1, [r7, #0xb]
	strb r1, [r0, #0x10]
	movs r1, #0
	movs r2, #0
	bl ListMenuInit
	strb r0, [r7, #0xe]
	ldrb r0, [r7, #0xd]
	bl MG_DrawTextBorder
	ldrb r0, [r7, #0xd]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r7, #0xd]
	bl PutWindowTilemap
	ldrb r0, [r7, #0xd]
	bl PrintLinkPartnerNameAndLevel
	ldrb r0, [r7, #0xd]
	movs r1, #2
	bl CopyWindowToVram
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	strb r6, [r7, #0xf]
	movs r0, #3
	strb r0, [r7, #8]
	b _08014DA8
	.align 2, 0
_08014BA8: .4byte sWindowTemplate_GroupList
_08014BAC: .4byte 0x0000FFFF
_08014BB0: .4byte 0xFFFF00FF
_08014BB4: .4byte sWindowTemplate_PlayerNameAndId
_08014BB8: .4byte 0x03006050
_08014BBC: .4byte sListMenuTemplate_UnionRoomGroups
.LTask_CardOrNewsWithFriend_Case3:
	bl GetNewLeaderCandidate
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0
	beq _08014BDE
	cmp r2, #1
	bne _08014BD6
	movs r0, #2
	bl PlaySE
_08014BD6:
	ldrb r0, [r7, #0xe]
	bl RedrawListMenu
	b _08014DA8
_08014BDE:
	ldrb r0, [r7, #0xe]
	bl ListMenu_ProcessInput
	adds r2, r0, #0
	ldr r0, _08014C60
	ldrh r1, [r0, #0x2e]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _08014C70
	movs r0, #1
	rsbs r0, r0, #0
	cmp r2, r0
	beq _08014C70
	ldr r0, [r7]
	lsls r1, r2, #5
	adds r0, r0, r1
	ldrb r1, [r0, #0xa]
	ldrb r0, [r0, #0x1a]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	bne _08014C68
	lsrs r0, r1, #7
	cmp r0, #0
	bne _08014C68
	strb r2, [r7, #0xf]
	bl LoadWirelessStatusIndicatorSpriteGfx
	movs r0, #0
	movs r1, #0
	bl CreateWirelessStatusIndicatorSprite
	ldrb r0, [r7, #0xe]
	bl RedrawListMenu
	ldr r0, _08014C64
	ldrb r2, [r7, #0xf]
	lsls r2, r2, #5
	ldr r1, [r7]
	adds r1, r1, r2
	adds r1, #0x10
	bl StringCopy
	ldrb r1, [r7, #0xf]
	lsls r1, r1, #5
	ldr r0, [r7]
	adds r0, r0, r1
	adds r4, r0, #0
	adds r4, #0x10
	adds r0, #2
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	bl CreateTask_RfuReconnectWithParent
	movs r0, #0x6e
	bl PlaySE
	movs r0, #4
	strb r0, [r7, #8]
	b _08014DA8
	.align 2, 0
_08014C60: .4byte 0x03002360
_08014C64: .4byte gStringVar1
_08014C68:
	movs r0, #7
	bl PlaySE
	b _08014DA8
_08014C70:
	ldr r0, _08014C84
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _08014C7E
	b _08014DA8
_08014C7E:
	movs r0, #6
	strb r0, [r7, #8]
	b _08014DA8
	.align 2, 0
_08014C84: .4byte 0x03002360
.LTask_CardOrNewsWithFriend_Case4:
	ldr r0, _08014CA4
	bl AddTextPrinterToWindow1
	ldr r0, _08014CA8
	ldrb r2, [r7, #0xf]
	lsls r2, r2, #5
	ldr r1, [r7]
	adds r1, r1, r2
	adds r1, #0x10
	bl StringCopy
	movs r0, #5
	strb r0, [r7, #8]
	b _08014DA8
	.align 2, 0
_08014CA4: .4byte sText_AwaitingPlayersResponse
_08014CA8: .4byte gStringVar1
.LTask_CardOrNewsWithFriend_Case5:
	ldr r0, _08014CE4
	ldrb r0, [r0]
	cmp r0, #0
	beq _08014CCA
	ldr r2, _08014CE8
	ldr r1, [r7]
	ldrb r0, [r7, #0xf]
	lsls r0, r0, #5
	adds r1, r1, r0
	ldrb r0, [r1, #0xa]
	lsls r0, r0, #0x19
	lsrs r0, r0, #0x19
	strb r0, [r2]
	movs r0, #0xa
	strb r0, [r7, #8]
_08014CCA:
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #5
	beq _08014CF6
	cmp r0, #5
	bgt _08014CEC
	cmp r0, #2
	bgt _08014DA8
	cmp r0, #1
	blt _08014DA8
	b _08014CF0
	.align 2, 0
_08014CE4: .4byte 0x030031C4
_08014CE8: .4byte sUnionRoomMainState
_08014CEC:
	cmp r0, #6
	bne _08014DA8
_08014CF0:
	movs r0, #8
	strb r0, [r7, #8]
	b _08014DA8
_08014CF6:
	ldr r0, _08014D08
	bl AddTextPrinterToWindow1
	movs r0, #0
	movs r1, #0
	bl RfuSetStatus
	b _08014DA8
	.align 2, 0
_08014D08: .4byte sText_PlayerSentBackOK
.LTask_CardOrNewsWithFriend_Case6_8_10:
	ldrb r0, [r7, #0xe]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	ldrb r0, [r7, #0xd]
	bl RemoveWindow
	ldrb r0, [r7, #0xb]
	bl RemoveWindow
	ldrb r0, [r7, #0x11]
	bl DestroyTask
	ldr r0, [r7]
	bl Free
	ldr r0, [r7, #4]
	bl Free
	ldrb r0, [r7, #8]
	adds r0, #1
	strb r0, [r7, #8]
	b _08014DA8
.LTask_CardOrNewsWithFriend_Case9:
	adds r5, r7, #0
	adds r5, #9
	ldr r4, _08014D64
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x16
	adds r0, r0, r4
	ldr r1, [r0]
	adds r0, r5, #0
	bl MG_PrintTextOnWindow1AndWaitButton
	cmp r0, #0
	beq _08014DA8
	bl DestroyWirelessStatusIndicatorSprite
	b _08014D72
	.align 2, 0
_08014D64: .4byte sLinkDroppedTexts
.LTask_CardOrNewsWithFriend_Case7:
	bl DestroyWirelessStatusIndicatorSprite
	ldr r0, _08014D84
	bl AddTextPrinterToWindow1
_08014D72:
	adds r0, r6, #0
	bl DestroyTask
	bl LinkRfu_Shutdown
	ldr r1, _08014D88
	movs r0, #5
	strh r0, [r1]
	b _08014DA8
	.align 2, 0
_08014D84: .4byte gText_UnionRoomRestartProcedureMessage
_08014D88: .4byte gSpecialVar_Result
.LTask_CardOrNewsWithFriend_Case11:
	ldrb r0, [r7, #8]
	adds r0, #1
	strb r0, [r7, #8]
	bl SetLinkStandbyCallback
	b _08014DA8
.LTask_CardOrNewsWithFriend_Case12:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08014DA8
	adds r0, r6, #0
	bl DestroyTask
_08014DA8:
	add sp, #0x10
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end Task_CardOrNewsWithFriend

	thumb_func_start MEvent_CreateTask_CardOrNewsOverWireless
MEvent_CreateTask_CardOrNewsOverWireless: @ 0x08014DB0
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _08014DE8
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _08014DEC
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _08014DF0
	adds r1, r1, r0
	str r1, [r2]
	ldr r0, _08014DF4
	str r1, [r0]
	movs r2, #0
	strb r2, [r1, #8]
	strb r2, [r1, #9]
	subs r4, #6
	strb r4, [r1, #0x12]
	ldr r0, _08014DF8
	strh r2, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08014DE8: .4byte Task_CardOrNewsOverWireless
_08014DEC: .4byte sUnionRoomActivityState
_08014DF0: .4byte 0x03005B68
_08014DF4: .4byte 0x03000DA4
_08014DF8: .4byte gSpecialVar_Result
	thumb_func_end MEvent_CreateTask_CardOrNewsOverWireless

	thumb_func_start Task_CardOrNewsOverWireless
Task_CardOrNewsOverWireless: @ 0x08014DFC
	push {r4, r5, r6, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r0, _08014E1C
	ldr r5, [r0]
	ldrb r0, [r5, #8]
	cmp r0, #0xe
	bls _08014E10
	b _0801510C
_08014E10:
	lsls r0, r0, #2
	ldr r1, _08014E20
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08014E1C: .4byte sUnionRoomActivityState
_08014E20: .4byte .LTask_CardOrNewsOverWireless_JumpTable
.LTask_CardOrNewsOverWireless_JumpTable: @ jump table
	.4byte .LTask_CardOrNewsOverWireless_Case0 @ case 0
	.4byte .LTask_CardOrNewsOverWireless_Case1 @ case 1
	.4byte .LTask_CardOrNewsOverWireless_Case2 @ case 2
	.4byte .LTask_CardOrNewsOverWireless_Case3 @ case 3
	.4byte .LTask_CardOrNewsOverWireless_Case4 @ case 4
	.4byte .LTask_CardOrNewsOverWireless_Case5 @ case 5
	.4byte .LTask_CardOrNewsOverWireless_Case6_8_10_12 @ case 6
	.4byte .LTask_CardOrNewsOverWireless_Case7 @ case 7
	.4byte .LTask_CardOrNewsOverWireless_Case6_8_10_12 @ case 8
	.4byte .LTask_CardOrNewsOverWireless_Case9 @ case 9
	.4byte .LTask_CardOrNewsOverWireless_Case6_8_10_12 @ case 10
	.4byte .LTask_CardOrNewsOverWireless_Case11 @ case 11
	.4byte .LTask_CardOrNewsOverWireless_Case6_8_10_12 @ case 12
	.4byte .LTask_CardOrNewsOverWireless_Case13 @ case 13
	.4byte .LTask_CardOrNewsOverWireless_Case14 @ case 14
.LTask_CardOrNewsOverWireless_Case0:
	movs r0, #0
	movs r1, #0
	movs r2, #0
	bl SetHostRfuGameData
	bl SetWirelessCommType1
	bl OpenLink
	bl InitializeRfuLinkManager_JoinGroup
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r5, #4]
	movs r0, #0x80
	lsls r0, r0, #2
	bl AllocZeroed
	str r0, [r5]
	movs r0, #1
	strb r0, [r5, #8]
	b _0801510C
.LTask_CardOrNewsOverWireless_Case1:
	ldr r0, _08014E9C
	bl AddTextPrinterToWindow1
	movs r0, #2
	strb r0, [r5, #8]
	b _0801510C
	.align 2, 0
_08014E9C: .4byte sText_SearchingForWirelessSystemWait
.LTask_CardOrNewsOverWireless_Case2:
	ldr r0, [r5, #4]
	movs r1, #4
	bl ClearIncomingPlayerList
	ldr r0, [r5]
	movs r1, #0x10
	bl ClearRfuPlayerList
	ldr r0, [r5, #4]
	ldrb r1, [r5, #0x12]
	adds r1, #7
	bl CreateTask_ListenForWonderDistributor
	strb r0, [r5, #0x11]
	ldrb r0, [r5, #0x13]
	cmp r0, #0
	beq _08014F0C
	ldr r0, _08014F18
	ldr r1, [r0, #4]
	ldr r0, [r0]
	str r0, [sp]
	str r1, [sp, #4]
	bl GetMysteryGiftBaseBlock
	lsls r0, r0, #0x10
	ldr r2, _08014F1C
	ldr r1, [sp, #4]
	ands r1, r2
	orrs r1, r0
	str r1, [sp, #4]
	mov r0, sp
	bl AddWindow
	strb r0, [r5, #0xb]
	ldrb r0, [r5, #0xb]
	bl MG_DrawTextBorder
	ldr r0, _08014F20
	adds r2, r0, #0
	ldr r1, _08014F24
	ldm r1!, {r3, r4, r6}
	stm r2!, {r3, r4, r6}
	ldm r1!, {r3, r4, r6}
	stm r2!, {r3, r4, r6}
	ldrb r1, [r5, #0xb]
	strb r1, [r0, #0x10]
	movs r1, #0
	movs r2, #0
	bl ListMenuInit
	strb r0, [r5, #0xe]
	movs r0, #0
	bl CopyBgTilemapBufferToVram
_08014F0C:
	movs r0, #0
	strb r0, [r5, #0xf]
	movs r0, #3
	strb r0, [r5, #8]
	b _0801510C
	.align 2, 0
_08014F18: .4byte sWindowTemplate_GroupList
_08014F1C: .4byte 0x0000FFFF
_08014F20: .4byte 0x03006050
_08014F24: .4byte sListMenuTemplate_UnionRoomGroups
.LTask_CardOrNewsOverWireless_Case3:
	bl GetNewLeaderCandidate
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0
	beq _08014F4E
	cmp r0, #1
	bne _08014F3E
	movs r0, #2
	bl PlaySE
_08014F3E:
	ldrb r0, [r5, #0x13]
	cmp r0, #0
	bne _08014F46
	b _0801510C
_08014F46:
	ldrb r0, [r5, #0xe]
	bl RedrawListMenu
	b _0801510C
_08014F4E:
	ldrb r0, [r5, #0x13]
	cmp r0, #0
	beq _08014F5A
	ldrb r0, [r5, #0xe]
	bl ListMenu_ProcessInput
_08014F5A:
	ldrb r0, [r5, #0x14]
	cmp r0, #0x78
	bls _08014FC8
	ldr r2, [r5]
	ldrb r1, [r2, #0x1a]
	movs r0, #3
	ands r0, r1
	cmp r0, #1
	bne _08014FDC
	ldrb r1, [r2, #0xa]
	movs r0, #0x80
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0
	bne _08014FDC
	ldrb r1, [r5, #0x12]
	adds r1, #7
	adds r0, r2, #0
	bl HasWonderCardOrNewsByLinkGroup
	cmp r0, #0
	beq _08014FBC
	strb r4, [r5, #0xf]
	strb r4, [r5, #0x14]
	bl LoadWirelessStatusIndicatorSpriteGfx
	movs r0, #0
	movs r1, #0
	bl CreateWirelessStatusIndicatorSprite
	ldr r0, [r5]
	adds r4, r0, #0
	adds r4, #0x10
	adds r0, #2
	bl ReadAsU16
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	bl CreateTask_RfuReconnectWithParent
	movs r0, #0x6e
	bl PlaySE
	movs r0, #4
	strb r0, [r5, #8]
	b _08014FDC
_08014FBC:
	movs r0, #0x16
	bl PlaySE
	movs r0, #0xa
	strb r0, [r5, #8]
	b _08014FDC
_08014FC8:
	ldr r0, _08014FE4
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _08014FDC
	movs r1, #0
	movs r0, #6
	strb r0, [r5, #8]
	strb r1, [r5, #0x14]
_08014FDC:
	ldrb r0, [r5, #0x14]
	adds r0, #1
	strb r0, [r5, #0x14]
	b _0801510C
	.align 2, 0
_08014FE4: .4byte 0x03002360
.LTask_CardOrNewsOverWireless_Case4:
	ldr r0, _08015004
	bl AddTextPrinterToWindow1
	ldr r0, _08015008
	ldrb r2, [r5, #0xf]
	lsls r2, r2, #5
	ldr r1, [r5]
	adds r1, r1, r2
	adds r1, #0x10
	bl StringCopy
	movs r0, #5
	strb r0, [r5, #8]
	b _0801510C
	.align 2, 0
_08015004: .4byte sText_AwaitingResponseFromWirelessSystem
_08015008: .4byte gStringVar1
.LTask_CardOrNewsOverWireless_Case5:
	ldr r0, _08015044
	ldrb r0, [r0]
	cmp r0, #0
	beq _0801502A
	ldr r2, _08015048
	ldr r1, [r5]
	ldrb r0, [r5, #0xf]
	lsls r0, r0, #5
	adds r1, r1, r0
	ldrb r0, [r1, #0xa]
	lsls r0, r0, #0x19
	lsrs r0, r0, #0x19
	strb r0, [r2]
	movs r0, #0xc
	strb r0, [r5, #8]
_0801502A:
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #5
	beq _08015056
	cmp r0, #5
	bgt _0801504C
	cmp r0, #2
	bgt _0801510C
	cmp r0, #1
	blt _0801510C
	b _08015050
	.align 2, 0
_08015044: .4byte 0x030031C4
_08015048: .4byte sUnionRoomMainState
_0801504C:
	cmp r0, #6
	bne _0801510C
_08015050:
	movs r0, #8
	strb r0, [r5, #8]
	b _0801510C
_08015056:
	ldr r0, _08015068
	bl AddTextPrinterToWindow1
	movs r0, #0
	movs r1, #0
	bl RfuSetStatus
	b _0801510C
	.align 2, 0
_08015068: .4byte sText_WirelessLinkEstablished
.LTask_CardOrNewsOverWireless_Case6_8_10_12:
	ldrb r0, [r5, #0x13]
	cmp r0, #0
	beq _08015088
	ldrb r0, [r5, #0xe]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	ldrb r0, [r5, #0xb]
	bl RemoveWindow
_08015088:
	ldrb r0, [r5, #0x11]
	bl DestroyTask
	ldr r0, [r5]
	bl Free
	ldr r0, [r5, #4]
	bl Free
	ldrb r0, [r5, #8]
	adds r0, #1
	strb r0, [r5, #8]
	b _0801510C
.LTask_CardOrNewsOverWireless_Case9:
	adds r0, r5, #0
	adds r0, #9
	ldr r1, _080150AC
	b _080150CA
	.align 2, 0
_080150AC: .4byte sText_WirelessLinkDropped
.LTask_CardOrNewsOverWireless_Case7:
	adds r0, r5, #0
	adds r0, #9
	ldr r1, _080150B8
	b _080150CA
	.align 2, 0
_080150B8: .4byte sText_WirelessSearchCanceled
.LTask_CardOrNewsOverWireless_Case11:
	adds r0, r5, #0
	adds r0, #9
	ldr r2, _080150E8
	ldrb r1, [r5, #0x12]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
_080150CA:
	bl MG_PrintTextOnWindow1AndWaitButton
	cmp r0, #0
	beq _0801510C
	bl DestroyWirelessStatusIndicatorSprite
	adds r0, r4, #0
	bl DestroyTask
	bl LinkRfu_Shutdown
	ldr r1, _080150EC
	movs r0, #5
	strh r0, [r1]
	b _0801510C
	.align 2, 0
_080150E8: .4byte sNoWonderSharedTexts
_080150EC: .4byte gSpecialVar_Result
.LTask_CardOrNewsOverWireless_Case13:
	ldrb r0, [r5, #8]
	adds r0, #1
	strb r0, [r5, #8]
	bl SetLinkStandbyCallback
	b _0801510C
.LTask_CardOrNewsOverWireless_Case14:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801510C
	adds r0, r4, #0
	bl DestroyTask
_0801510C:
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end Task_CardOrNewsOverWireless

	thumb_func_start UnionRoomSpecial
UnionRoomSpecial: @ 0x08015114
	push {r4, lr}
	bl ResetHostRfuGameData
	ldr r0, _08015150
	movs r1, #0xa
	bl CreateTask
	ldr r4, _08015154
	movs r0, #0x89
	lsls r0, r0, #2
	bl AllocZeroed
	str r0, [r4]
	ldr r1, _08015158
	str r0, [r1]
	movs r1, #0
	strb r1, [r0, #0x14]
	strb r1, [r0, #0x16]
	strh r1, [r0, #0x10]
	strh r1, [r0, #0x12]
	ldr r0, _0801515C
	strh r1, [r0]
	movs r0, #0xd0
	movs r1, #1
	bl ListMenuLoadStdPalAt
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08015150: .4byte Task_RunUnionRoom
_08015154: .4byte sUnionRoomActivityState
_08015158: .4byte 0x03000DA8
_0801515C: .4byte gSpecialVar_Result
	thumb_func_end UnionRoomSpecial

	thumb_func_start ReadAsU16
ReadAsU16: @ 0x08015160
	ldrb r1, [r0, #1]
	lsls r1, r1, #8
	ldrb r0, [r0]
	orrs r0, r1
	bx lr
	.align 2, 0
	thumb_func_end ReadAsU16

	thumb_func_start ScheduleFieldMessageWithFollowupState
ScheduleFieldMessageWithFollowupState: @ 0x0801516C
	push {lr}
	adds r3, r1, #0
	ldr r1, _0801518C
	ldr r2, [r1]
	movs r1, #8
	strb r1, [r2, #0x14]
	strb r0, [r2, #0x15]
	ldr r0, _08015190
	cmp r3, r0
	beq _08015186
	adds r1, r3, #0
	bl StringExpandPlaceholders
_08015186:
	pop {r0}
	bx r0
	.align 2, 0
_0801518C: .4byte sUnionRoomActivityState
_08015190: .4byte gStringVar4
	thumb_func_end ScheduleFieldMessageWithFollowupState

	thumb_func_start ScheduleFieldMessageAndExit
ScheduleFieldMessageAndExit: @ 0x08015194
	push {lr}
	adds r2, r0, #0
	ldr r0, _080151B0
	ldr r1, [r0]
	movs r0, #0x1a
	strb r0, [r1, #0x14]
	ldr r0, _080151B4
	cmp r2, r0
	beq _080151AC
	adds r1, r2, #0
	bl StringExpandPlaceholders
_080151AC:
	pop {r0}
	bx r0
	.align 2, 0
_080151B0: .4byte sUnionRoomActivityState
_080151B4: .4byte gStringVar4
	thumb_func_end ScheduleFieldMessageAndExit

	thumb_func_start CopyPlayerListToBuffer
CopyPlayerListToBuffer: @ 0x080151B8
	push {lr}
	ldr r3, _080151CC
	ldr r1, [r0]
	movs r2, #0x80
	lsls r2, r2, #1
	adds r0, r3, #0
	bl memcpy
	pop {r0}
	bx r0
	.align 2, 0
_080151CC: .4byte sUnionRoomPlayerNameBuffer
	thumb_func_end CopyPlayerListToBuffer

	thumb_func_start CopyPlayerListFromBuffer
CopyPlayerListFromBuffer: @ 0x080151D0
	push {lr}
	ldr r0, [r0]
	ldr r1, _080151E4
	movs r2, #0x80
	lsls r2, r2, #1
	bl memcpy
	pop {r0}
	bx r0
	.align 2, 0
_080151E4: .4byte sUnionRoomPlayerNameBuffer
	thumb_func_end CopyPlayerListFromBuffer

	thumb_func_start Task_RunUnionRoom
Task_RunUnionRoom: @ 0x080151E8
	push {r4, r5, r6, r7, lr}
	sub sp, #0xc
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	movs r5, #0
	ldr r0, _08015214
	ldr r6, [r0]
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	ldr r1, _08015218
	adds r7, r0, r1
	ldrb r0, [r6, #0x14]
	cmp r0, #0x38
	bls _0801520A
	bl _0801638C
_0801520A:
	lsls r0, r0, #2
	ldr r1, _0801521C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08015214: .4byte sUnionRoomActivityState
_08015218: .4byte 0x03005B68
_0801521C: .4byte .LTask_RunUnionRoom_JumpTable
.LTask_RunUnionRoom_JumpTable: @ jump table
	.4byte .LTask_RunUnionRoom_Case0 @ case 0
	.4byte .LTask_RunUnionRoom_Case1 @ case 1
	.4byte .LTask_RunUnionRoom_Case2 @ case 2
	.4byte .LTask_RunUnionRoom_Case3 @ case 3
	.4byte .LTask_RunUnionRoom_Case4 @ case 4
	.4byte .LTask_RunUnionRoom_Case5_7 @ case 5
	.4byte .LTask_RunUnionRoom_Case6 @ case 6
	.4byte .LTask_RunUnionRoom_Case5_7 @ case 7
	.4byte .LTask_RunUnionRoom_Case8 @ case 8
	.4byte .LTask_RunUnionRoom_Case9 @ case 9
	.4byte .LTask_RunUnionRoom_Case10 @ case 10
	.4byte .LTask_RunUnionRoom_Case11 @ case 11
	.4byte .LTask_RunUnionRoom_Case12 @ case 12
	.4byte .LTask_RunUnionRoom_Case13 @ case 13
	.4byte .LTask_RunUnionRoom_Case14 @ case 14
	.4byte .LTask_RunUnionRoom_Case15 @ case 15
	.4byte .LTask_RunUnionRoom_Case16 @ case 16
	.4byte .LTask_RunUnionRoom_Case17 @ case 17
	.4byte .LTask_RunUnionRoom_Case18 @ case 18
	.4byte .LTask_RunUnionRoom_Case19 @ case 19
	.4byte .LTask_RunUnionRoom_Case20 @ case 20
	.4byte .LTask_RunUnionRoom_Case21 @ case 21
	.4byte .LTask_RunUnionRoom_Case22 @ case 22
	.4byte .LTask_RunUnionRoom_Case23 @ case 23
	.4byte .LTask_RunUnionRoom_Case24 @ case 24
	.4byte .LTask_RunUnionRoom_Case25 @ case 25
	.4byte .LTask_RunUnionRoom_Case26 @ case 26
	.4byte .LTask_RunUnionRoom_Case27 @ case 27
	.4byte .LTask_RunUnionRoom_Case28 @ case 28
	.4byte .LTask_RunUnionRoom_Case29 @ case 29
	.4byte .LTask_RunUnionRoom_Case30 @ case 30
	.4byte .LTask_RunUnionRoom_Case31 @ case 31
	.4byte .LTask_RunUnionRoom_Case32 @ case 32
	.4byte .LTask_RunUnionRoom_Case33 @ case 33
	.4byte .LTask_RunUnionRoom_Case34 @ case 34
	.4byte .LTask_RunUnionRoom_Case35 @ case 35
	.4byte .LTask_RunUnionRoom_Case36 @ case 36
	.4byte .LTask_RunUnionRoom_Case37 @ case 37
	.4byte .LTask_RunUnionRoom_Case38 @ case 38
	.4byte .LTask_RunUnionRoom_Case39 @ case 39
	.4byte .LTask_RunUnionRoom_Case40 @ case 40
	.4byte .LTask_RunUnionRoom_Case41 @ case 41
	.4byte .LTask_RunUnionRoom_Case42 @ case 42
	.4byte .LTask_RunUnionRoom_Case43 @ case 43
	.4byte .LTask_RunUnionRoom_Case44 @ case 44
	.4byte .LTask_RunUnionRoom_Case45 @ case 45
	.4byte .LTask_RunUnionRoom_Case46 @ case 46
	.4byte .LTask_RunUnionRoom_Case47 @ case 47
	.4byte .LTask_RunUnionRoom_Case48 @ case 48
	.4byte .LTask_RunUnionRoom_Case49 @ case 49
	.4byte .LTask_RunUnionRoom_Case50 @ case 50
	.4byte .LTask_RunUnionRoom_Case51 @ case 51
	.4byte .LTask_RunUnionRoom_Case52 @ case 52
	.4byte .LTask_RunUnionRoom_Case53 @ case 53
	.4byte .LTask_RunUnionRoom_Case54 @ case 54
	.4byte .LTask_RunUnionRoom_Case55 @ case 55
	.4byte .LTask_RunUnionRoom_Case56 @ case 56
.LTask_RunUnionRoom_Case0:
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r6, #4]
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r6, #0xc]
	movs r0, #0x80
	lsls r0, r0, #1
	bl AllocZeroed
	str r0, [r6]
	movs r0, #0x20
	bl AllocZeroed
	str r0, [r6, #8]
	ldr r0, [r6]
	movs r1, #8
	bl ClearRfuPlayerList
	ldr r1, _08015358
	movs r0, #0x40
	strb r0, [r1]
	ldr r0, [r6, #0xc]
	ldr r1, [r6, #4]
	movs r2, #9
	bl CreateTask_SearchForChildOrParent
	adds r1, r6, #0
	adds r1, #0x20
	strb r0, [r1]
	adds r0, r6, #0
	adds r0, #0x88
	bl InitUnionRoomPlayerAnimationStates
	bl SetTilesAroundUnionRoomPlayersPassable
	movs r0, #1
	bl _0801638A
	.align 2, 0
_08015358: .4byte sUnionRoomMainState
.LTask_RunUnionRoom_Case1:
	adds r0, r6, #0
	adds r0, #0x21
	movs r2, #0
	ldrsh r1, [r7, r2]
	bl CreateUnionRoomPlayerSprites
	ldrh r0, [r7]
	adds r0, #1
	strh r0, [r7]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #8
	beq _0801537A
	bl _0801638C
_0801537A:
	movs r0, #2
	bl _0801638A
.LTask_RunUnionRoom_Case2:
	movs r0, #0x40
	movs r1, #0
	movs r2, #0
	bl SetHostRfuGameData
	ldr r2, _080153C8
	ldrh r0, [r2, #2]
	ldrh r1, [r2, #0xa]
	ldrh r2, [r2, #0xc]
	bl SetTradeBoardRegisteredMonInfo
	bl SetWirelessCommType1
	bl OpenLink
	bl InitializeRfuLinkManager_EnterUnionRoom
	ldr r0, [r6, #8]
	movs r1, #1
	bl ClearRfuPlayerList
	ldr r0, [r6, #4]
	movs r1, #4
	bl ClearIncomingPlayerList
	ldr r0, [r6, #0xc]
	movs r1, #4
	bl ClearIncomingPlayerList
	ldr r1, _080153CC
	movs r0, #0
	strh r0, [r1]
	movs r0, #3
	bl _0801638A
	.align 2, 0
_080153C8: .4byte sUnionRoomPlayerList
_080153CC: .4byte gSpecialVar_Result
.LTask_RunUnionRoom_Case3:
	bl GetPartyMenuType
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #8
	beq _080153E8
	bl GetPartyMenuType
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #9
	bne _080154A8
_080153E8:
	ldr r4, _08015404
	ldrh r0, [r4]
	cmp r0, #0
	beq _080154A8
	bl GetCursorSelectionMonId
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldrh r0, [r4]
	cmp r0, #1
	beq _08015408
	cmp r0, #2
	beq _08015458
	b _08015496
	.align 2, 0
_08015404: .4byte sUnionRoomPlayerList
_08015408:
	movs r0, #0x54
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	cmp r5, #5
	bls _08015434
	adds r0, r4, #0
	bl ResetUnionRoomTrade
	movs r0, #0
	movs r1, #0
	movs r2, #0
	bl SetTradeBoardRegisteredMonInfo
	ldr r0, _08015430
	bl ScheduleFieldMessageAndExit
	b _08015496
	.align 2, 0
_08015430: .4byte sText_RegistrationCanceled
_08015434:
	bl GetCursorSelectionMonId
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r1, r4, #0
	bl RegisterTradeMonAndGetIsEgg
	cmp r0, #0
	bne _08015454
	ldr r1, _08015450
	movs r0, #0x34
	bl ScheduleFieldMessageWithFollowupState
	b _08015496
	.align 2, 0
_08015450: .4byte sText_ChooseRequestedMonType
_08015454:
	movs r0, #0x37
	b _08015494
_08015458:
	adds r0, r6, #0
	bl CopyPlayerListFromBuffer
	ldrb r0, [r4, #8]
	strh r0, [r7, #2]
	cmp r5, #5
	bls _08015474
	ldr r0, _08015470
	bl ScheduleFieldMessageAndExit
	b _08015496
	.align 2, 0
_08015470: .4byte sText_TradeCanceled
_08015474:
	movs r0, #0x54
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	ldr r1, _080154A0
	movs r0, #0x44
	strb r0, [r1]
	bl GetCursorSelectionMonId
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r1, r4, #0
	bl RegisterTradeMon
	movs r0, #0x33
_08015494:
	strb r0, [r6, #0x14]
_08015496:
	ldr r1, _080154A4
	movs r0, #0
	strh r0, [r1]
	bl _0801638C
	.align 2, 0
_080154A0: .4byte sUnionRoomMainState
_080154A4: .4byte sUnionRoomPlayerList
_080154A8:
	movs r0, #4
	bl _0801638A
.LTask_RunUnionRoom_Case4:
	ldr r4, _080154DC
	ldrh r0, [r4]
	cmp r0, #0
	beq _08015512
	cmp r0, #9
	bne _080154E8
	movs r0, #0x54
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	movs r0, #2
	bl PlaySE
	ldr r0, _080154E0
	ldr r1, _080154E4
	ldr r1, [r1]
	bl StringCopy
	movs r1, #0
	movs r0, #0x2a
	b _0801550A
	.align 2, 0
_080154DC: .4byte gSpecialVar_Result
_080154E0: .4byte gStringVar1
_080154E4: .4byte 0x03005AF0
_080154E8:
	cmp r0, #0xb
	bne _080154FC
	movs r0, #0x54
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	movs r1, #0
	movs r0, #0x17
	b _0801550A
_080154FC:
	movs r0, #0
	strh r0, [r7]
	ldrh r0, [r4]
	subs r0, #1
	strh r0, [r7, #2]
	movs r1, #0
	movs r0, #0x18
_0801550A:
	strb r0, [r6, #0x14]
	strh r1, [r4]
	bl _0801638C
_08015512:
	bl ScriptContext2_IsEnabled
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _08015522
	bl _0801638C
_08015522:
	ldr r0, _08015550
	ldrh r1, [r0, #0x2e]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _08015588
	ldr r0, [r6]
	adds r2, r7, #2
	adds r3, r6, #0
	adds r3, #0x21
	adds r1, r7, #0
	bl TryInteractWithUnionRoomMember
	cmp r0, #0
	beq _08015554
	movs r0, #5
	bl PlaySE
	bl StartScriptInteraction
	movs r0, #0x18
	bl _0801638A
	.align 2, 0
_08015550: .4byte 0x03002360
_08015554:
	bl IsPlayerFacingTradingBoard
	cmp r0, #0
	beq _08015588
	movs r0, #0x54
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	movs r0, #2
	bl PlaySE
	bl StartScriptInteraction
	ldr r0, _08015580
	ldr r1, _08015584
	ldr r1, [r1]
	bl StringCopy
	movs r0, #0x2d
	bl _0801638A
	.align 2, 0
_08015580: .4byte gStringVar1
_08015584: .4byte 0x03005AF0
_08015588:
	bl HandlePlayerListUpdate
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	beq _080155AA
	cmp r0, #2
	bgt _0801559E
	cmp r0, #1
	beq _080155A4
	b _080155D8
_0801559E:
	cmp r0, #4
	beq _080155B2
	b _080155D8
_080155A4:
	movs r0, #2
	bl PlaySE
_080155AA:
	adds r0, r6, #0
	bl ForceUnionRoomGroupUpdate
	b _080155D8
_080155B2:
	movs r0, #0xb
	strb r0, [r6, #0x14]
	bl StartScriptInteraction
	movs r0, #0
	movs r1, #0
	movs r2, #0
	bl SetTradeBoardRegisteredMonInfo
	adds r0, r6, #0
	bl GetActivePartnersInfo
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	movs r0, #0x53
	movs r2, #0
	bl UpdateGameData_SetActivity
_080155D8:
	adds r0, r6, #0
	bl UpdateUnionRoomGroupSpritesAfterDelay
	bl _0801638C
.LTask_RunUnionRoom_Case23:
	ldr r0, _08015604
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080155F2
	bl _0801638C
_080155F2:
	movs r0, #0x40
	movs r1, #0
	movs r2, #0
	bl UpdateGameData_SetActivity
	movs r0, #4
	bl _0801638A
	.align 2, 0
_08015604: .4byte Task_ShowStartMenu
.LTask_RunUnionRoom_Case24:
	bl UR_RunTextPrinters
	movs r3, #2
	ldrsh r0, [r7, r3]
	ldr r1, [r6]
	bl GetUnionRoomPlayerGender
	adds r4, r0, #0
	movs r0, #0x54
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	ldr r0, [r6]
	ldrb r1, [r7]
	ldrb r2, [r7, #2]
	adds r3, r4, #0
	bl UnionRoomGetPlayerInteractionResponse
	cmp r0, #1
	beq _0801564C
	cmp r0, #1
	bgt _0801563E
	cmp r0, #0
	beq _08015646
	bl _0801638C
_0801563E:
	cmp r0, #2
	beq _08015670
	bl _0801638C
_08015646:
	movs r0, #0x1a
	bl _0801638A
_0801564C:
	movs r1, #2
	ldrsh r0, [r7, r1]
	lsls r0, r0, #5
	ldr r1, [r6]
	adds r1, r1, r0
	adds r0, r1, #0
	adds r0, #0x10
	ldr r2, _0801566C
	ldrb r2, [r2]
	bl TryConnectToUnionRoomParent
	strh r5, [r6, #0x12]
	movs r0, #0x19
	bl _0801638A
	.align 2, 0
_0801566C: .4byte sUnionRoomMainState
_08015670:
	ldr r1, _0801567C
	movs r0, #0x13
	bl ScheduleFieldMessageWithFollowupState
	bl _0801638C
	.align 2, 0
_0801567C: .4byte gStringVar4
.LTask_RunUnionRoom_Case25:
	bl UR_RunTextPrinters
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #1
	blt _080156C6
	cmp r4, #2
	ble _080156A2
	cmp r4, #4
	bne _080156C6
	movs r0, #1
	bl HandleCancelActivity
	strb r4, [r6, #0x14]
	b _080156C6
_080156A2:
	bl IsUnionRoomListenTaskActive
	cmp r0, #1
	bne _080156B8
	ldr r0, _080156B4
	bl ScheduleFieldMessageAndExit
	b _080156C0
	.align 2, 0
_080156B4: .4byte sText_TrainerAppearsBusy
_080156B8:
	ldr r1, _080156E8
	movs r0, #0x1e
	bl ScheduleFieldMessageWithFollowupState
_080156C0:
	ldr r1, _080156EC
	movs r0, #0x40
	strb r0, [r1]
_080156C6:
	ldr r0, _080156F0
	ldrb r0, [r0]
	cmp r0, #0
	bne _080156D2
	bl _0801638C
_080156D2:
	ldr r0, _080156F4
	movs r1, #1
	bl CreateTrainerCardInBuffer
	ldr r0, _080156F8
	movs r1, #5
	bl CreateTask
	movs r0, #0x26
	bl _0801638A
	.align 2, 0
_080156E8: .4byte sText_TrainerAppearsBusy
_080156EC: .4byte sUnionRoomMainState
_080156F0: .4byte 0x030031C4
_080156F4: .4byte gBlockSendBuffer
_080156F8: .4byte Task_ExchangeCards
.LTask_RunUnionRoom_Case38:
	ldr r0, _08015720
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801570C
	bl _0801638C
_0801570C:
	ldr r0, _08015724
	ldrb r0, [r0]
	cmp r0, #0x44
	bne _0801572C
	ldr r1, _08015728
	movs r0, #0x1f
	bl ScheduleFieldMessageWithFollowupState
	bl _0801638C
	.align 2, 0
_08015720: .4byte Task_ExchangeCards
_08015724: .4byte sUnionRoomMainState
_08015728: .4byte 0x082C0B80
_0801572C:
	movs r0, #5
	bl _0801638A
.LTask_RunUnionRoom_Case30:
	ldr r0, _08015758
	ldrb r0, [r0]
	cmp r0, #0
	beq _0801573E
	bl _0801638C
_0801573E:
	movs r0, #0
	bl HandleCancelActivity
	movs r2, #0
	ldrsh r0, [r7, r2]
	movs r3, #2
	ldrsh r1, [r7, r3]
	ldr r2, [r6]
	bl TurnUnionRoomMemberByData
	movs r0, #2
	bl _0801638A
	.align 2, 0
_08015758: .4byte 0x030031C4
.LTask_RunUnionRoom_Case6:
	adds r0, r6, #0
	adds r0, #0x16
	adds r1, r6, #0
	adds r1, #0x1b
	adds r2, r6, #0
	adds r2, #0x1c
	ldr r3, _08015790
	ldr r4, _08015794
	str r4, [sp]
	bl HandleUnionRoomListMenu
	adds r5, r0, #0
	movs r0, #1
	rsbs r0, r0, #0
	cmp r5, r0
	bne _08015780
	bl _0801638C
_08015780:
	ldr r0, _08015798
	ldrb r0, [r0]
	cmp r0, #0
	bne _0801579C
	movs r0, #0x1c
	bl _0801638A
	.align 2, 0
_08015790: .4byte sWindowTemplate_InviteToActivity
_08015794: .4byte sListMenuTemplate_InviteToActivity
_08015798: .4byte 0x030031C4
_0801579C:
	adds r1, r6, #0
	adds r1, #0x80
	movs r0, #0
	strh r0, [r1]
	movs r2, #2
	ldrsh r0, [r7, r2]
	ldr r1, [r6]
	bl GetUnionRoomPlayerGender
	movs r0, #2
	rsbs r0, r0, #0
	cmp r5, r0
	beq _080157BA
	cmp r5, #0x40
	bne _080157EC
_080157BA:
	adds r0, r6, #0
	adds r0, #0x4c
	movs r1, #0x40
	strh r1, [r0]
	bl Rfu_SendPacket
	ldr r0, _080157E0
	ldr r2, _080157E4
	ldr r1, _080157E8
	ldrb r1, [r1, #0x13]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl StringCopy
	movs r0, #0x20
	bl _0801638A
	.align 2, 0
_080157E0: .4byte gStringVar4
_080157E4: .4byte sIfYouWantToDoSomethingTexts
_080157E8: .4byte gLinkPlayers
_080157EC:
	ldr r0, _08015814
	strb r5, [r0]
	ldr r1, _08015818
	lsrs r0, r5, #8
	strb r0, [r1]
	lsls r0, r5, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x41
	bne _08015820
	bl HasAtLeastTwoMonsOfLevel30OrLower
	cmp r0, #0
	bne _08015820
	ldr r1, _0801581C
	movs r0, #5
	bl ScheduleFieldMessageWithFollowupState
	bl _0801638C
	.align 2, 0
_08015814: .4byte sUnionRoomMainState
_08015818: .4byte sUnionRoomMainStatePadding
_0801581C: .4byte sText_NeedTwoMonsOfLevel30OrLower1
_08015820:
	ldr r0, _08015838
	ldrb r0, [r0]
	movs r1, #0x40
	orrs r1, r0
	adds r0, r6, #0
	adds r0, #0x4c
	strh r1, [r0]
	bl Rfu_SendPacket
	movs r0, #0x1b
	bl _0801638A
	.align 2, 0
_08015838: .4byte sUnionRoomMainState
.LTask_RunUnionRoom_Case28:
	ldr r0, _0801584C
	ldr r1, _08015850
	bl StringCopy
	movs r0, #0x24
	bl _0801638A
	.align 2, 0
_0801584C: .4byte gStringVar4
_08015850: .4byte sText_TrainerBattleBusy
.LTask_RunUnionRoom_Case27:
	adds r0, r6, #0
	bl PollPartnerYesNoResponse
	movs r3, #2
	ldrsh r0, [r7, r3]
	ldr r1, [r6]
	bl GetUnionRoomPlayerGender
	adds r4, r0, #0
	adds r0, r6, #0
	adds r0, #0x4c
	ldrh r1, [r0]
	movs r0, #0x3f
	ands r0, r1
	bl GetResponseIdx_InviteToURoomActivity
	adds r5, r0, #0
	adds r0, r6, #0
	adds r0, #0x16
	ldr r3, _080158A0
	lsls r1, r5, #2
	lsls r2, r4, #4
	adds r1, r1, r2
	adds r1, r1, r3
	ldr r1, [r1]
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08015894
	bl _0801638C
_08015894:
	movs r0, #0
	strh r0, [r7, #6]
	movs r0, #0x1d
	bl _0801638A
	.align 2, 0
_080158A0: .4byte sText_WaitOrShowCardTexts
.LTask_RunUnionRoom_Case32:
	bl SetCloseLinkCallback
	movs r0, #0x24
	bl _0801638A
.LTask_RunUnionRoom_Case31:
	adds r0, r6, #0
	adds r0, #0x4c
	movs r1, #0x44
	strh r1, [r0]
	ldr r2, _080158D4
	ldrh r1, [r2, #0xe]
	adds r3, r6, #0
	adds r3, #0x4e
	strh r1, [r3]
	ldrh r2, [r2, #0x10]
	adds r1, r6, #0
	adds r1, #0x50
	strh r2, [r1]
	bl Rfu_SendPacket
	movs r0, #0x1d
	bl _0801638A
	.align 2, 0
_080158D4: .4byte sUnionRoomPlayerList
.LTask_RunUnionRoom_Case29:
	ldr r0, _080158F0
	ldrb r0, [r0]
	cmp r0, #0
	bne _080158FC
	ldr r0, _080158F4
	ldr r1, _080158F8
	bl StringCopy
	movs r0, #0x1c
	bl _0801638A
	.align 2, 0
_080158F0: .4byte 0x030031C4
_080158F4: .4byte gStringVar4
_080158F8: .4byte sText_TrainerBattleBusy
_080158FC:
	adds r0, r6, #0
	bl PollPartnerYesNoResponse
	adds r0, r6, #0
	adds r0, #0x80
	ldrh r0, [r0]
	cmp r0, #0x51
	bne _08015932
	ldr r0, _08015924
	ldrb r0, [r0]
	cmp r0, #8
	bne _0801592C
	ldr r0, _08015928
	adds r1, r6, #0
	movs r2, #0
	bl ViewURoomPartnerTrainerCard
	movs r0, #0x28
	bl _0801638A
	.align 2, 0
_08015924: .4byte sUnionRoomMainState
_08015928: .4byte gStringVar4
_0801592C:
	movs r0, #0xd
	bl _0801638A
_08015932:
	cmp r0, #0x52
	beq _0801593A
	bl _0801638C
_0801593A:
	movs r5, #0
	movs r0, #0x20
	strb r0, [r6, #0x14]
	ldr r0, _08015958
	ldr r4, _0801595C
	ldrb r2, [r4]
	movs r1, #0x40
	orrs r1, r2
	ldr r2, _08015960
	ldrb r2, [r2, #0x13]
	bl GetURoomActivityRejectMsg
	strb r5, [r4]
	bl _0801638C
	.align 2, 0
_08015958: .4byte gStringVar4
_0801595C: .4byte sUnionRoomMainState
_08015960: .4byte gLinkPlayers
.LTask_RunUnionRoom_Case5_7:
	movs r0, #2
	ldrsh r1, [r7, r0]
	lsls r1, r1, #5
	ldr r0, [r6]
	adds r0, r0, r1
	bl HasMetUnionRoomPlayerTrainer
	adds r5, r0, #0
	movs r1, #2
	ldrsh r0, [r7, r1]
	ldr r1, [r6]
	bl GetUnionRoomPlayerGender
	adds r4, r0, #0
	ldr r2, _08015998
	lsls r0, r4, #2
	lsls r1, r5, #3
	adds r0, r0, r1
	adds r0, r0, r2
	ldr r1, [r0]
	movs r0, #6
	bl ScheduleFieldMessageWithFollowupState
	bl _0801638C
	.align 2, 0
_08015998: .4byte sHiDoSomethingTexts
.LTask_RunUnionRoom_Case40:
	adds r0, r6, #0
	adds r0, #0x16
	ldr r1, _080159C8
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080159B0
	bl _0801638C
_080159B0:
	movs r4, #0
	movs r0, #0x29
	strb r0, [r6, #0x14]
	bl SetLinkStandbyCallback
	adds r0, r6, #0
	adds r0, #0x80
	strh r4, [r0]
	adds r0, #2
	strh r4, [r0]
	bl _0801638C
	.align 2, 0
_080159C8: .4byte gStringVar4
.LTask_RunUnionRoom_Case41:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080159DA
	bl _0801638C
_080159DA:
	bl GetMultiplayerId
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08015A34
	ldr r5, _08015A24
	bl GetMultiplayerId
	movs r1, #1
	eors r0, r1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #3
	subs r1, r1, r0
	lsls r1, r1, #2
	ldr r4, _08015A28
	adds r1, r1, r4
	adds r0, r5, #0
	bl StringCopy
	ldrh r0, [r4, #0x18]
	adds r4, #0x1c
	adds r1, r4, #0
	bl PlayerHasMetTrainerBefore
	adds r5, r0, #0
	ldr r0, _08015A2C
	ldr r2, _08015A30
	lsls r1, r5, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl StringExpandPlaceholders
	movs r0, #0x21
	bl _0801638A
	.align 2, 0
_08015A24: .4byte gStringVar1
_08015A28: .4byte gLinkPlayers_Player0Name
_08015A2C: .4byte gStringVar4
_08015A30: .4byte sAwaitingResponseTexts
_08015A34:
	movs r0, #7
	bl _0801638A
.LTask_RunUnionRoom_Case19:
	adds r0, r6, #0
	adds r0, #0x16
	movs r1, #0
	bl UnionRoomHandleYesNo
	lsls r0, r0, #0x18
	asrs r5, r0, #0x18
	cmp r5, #0
	beq _08015A64
	cmp r5, #0
	bgt _08015A5C
	movs r0, #1
	rsbs r0, r0, #0
	cmp r5, r0
	beq _08015AA0
	bl _0801638C
_08015A5C:
	cmp r5, #1
	beq _08015AA0
	bl _0801638C
_08015A64:
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	ldr r4, _08015A9C
	movs r0, #0x45
	strb r0, [r4]
	movs r0, #0x45
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	movs r2, #2
	ldrsh r0, [r7, r2]
	lsls r0, r0, #5
	ldr r1, [r6]
	adds r1, r1, r0
	adds r0, r1, #0
	adds r0, #0x10
	ldrb r2, [r4]
	bl TryConnectToUnionRoomParent
	ldrh r0, [r7, #2]
	strh r0, [r6, #0x12]
	movs r0, #0x14
	strb r0, [r6, #0x14]
	strh r5, [r7, #6]
	bl _0801638C
	.align 2, 0
_08015A9C: .4byte sUnionRoomMainState
_08015AA0:
	movs r3, #2
	ldrsh r0, [r7, r3]
	ldr r1, [r6]
	bl GetUnionRoomPlayerGender
	adds r4, r0, #0
	ldr r1, _08015ABC
	lsls r0, r4, #2
	adds r0, r0, r1
	ldr r0, [r0]
	bl ScheduleFieldMessageAndExit
	bl _0801638C
	.align 2, 0
_08015ABC: .4byte sDeclineChatTexts
.LTask_RunUnionRoom_Case20:
	ldrh r0, [r7, #4]
	adds r0, #1
	strh r0, [r7, #4]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x3c
	bgt _08015AD2
	bl _0801638C
_08015AD2:
	movs r1, #0
	movs r0, #0x15
	strb r0, [r6, #0x14]
	strh r1, [r7, #4]
	bl _0801638C
.LTask_RunUnionRoom_Case21:
	bl RfuGetStatus
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #3
	beq _08015B44
	cmp r4, #3
	ble _08015AFC
	cmp r4, #4
	bne _08015B48
	movs r0, #1
	bl HandleCancelActivity
	strb r4, [r6, #0x14]
	b _08015B48
_08015AFC:
	cmp r4, #1
	blt _08015B48
	movs r1, #2
	ldrsh r0, [r7, r1]
	ldr r1, [r6]
	bl GetUnionRoomPlayerGender
	adds r4, r0, #0
	movs r0, #0x54
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	bl IsUnionRoomListenTaskActive
	cmp r0, #1
	bne _08015B30
	ldr r0, _08015B2C
	lsls r1, r4, #2
	adds r1, r1, r0
	ldr r0, [r1]
	bl ScheduleFieldMessageAndExit
	b _08015B48
	.align 2, 0
_08015B2C: .4byte sChatDeclinedTexts
_08015B30:
	ldr r0, _08015B40
	lsls r1, r4, #2
	adds r1, r1, r0
	ldr r1, [r1]
	movs r0, #0x1e
	bl ScheduleFieldMessageWithFollowupState
	b _08015B48
	.align 2, 0
_08015B40: .4byte sChatDeclinedTexts
_08015B44:
	movs r0, #0x16
	strb r0, [r6, #0x14]
_08015B48:
	ldrh r0, [r7, #6]
	adds r0, #1
	strh r0, [r7, #6]
	bl _0801638C
.LTask_RunUnionRoom_Case22:
	bl RfuHasErrored
	cmp r0, #0
	beq _08015B9A
	movs r2, #2
	ldrsh r0, [r7, r2]
	ldr r1, [r6]
	bl GetUnionRoomPlayerGender
	adds r4, r0, #0
	movs r0, #0x54
	movs r1, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
	bl IsUnionRoomListenTaskActive
	cmp r0, #1
	bne _08015B8C
	ldr r0, _08015B88
	lsls r1, r4, #2
	adds r1, r1, r0
	ldr r0, [r1]
	bl ScheduleFieldMessageAndExit
	b _08015B9A
	.align 2, 0
_08015B88: .4byte sChatDeclinedTexts
_08015B8C:
	ldr r0, _08015BAC
	lsls r1, r4, #2
	adds r1, r1, r0
	ldr r1, [r1]
	movs r0, #0x1e
	bl ScheduleFieldMessageWithFollowupState
_08015B9A:
	ldr r0, _08015BB0
	ldrb r0, [r0]
	cmp r0, #0
	bne _08015BA6
	bl _0801638C
_08015BA6:
	movs r0, #0x10
	bl _0801638A
	.align 2, 0
_08015BAC: .4byte sChatDeclinedTexts
_08015BB0: .4byte 0x030031C4
.LTask_RunUnionRoom_Case11:
	movs r0, #0x49
	bl PlaySE
	bl StopUnionRoomLinkManager
	movs r0, #0
	movs r1, #0xc
	strb r1, [r6, #0x14]
	adds r1, r6, #0
	adds r1, #0x82
	strh r0, [r1]
	bl _0801638C
.LTask_RunUnionRoom_Case12:
	bl RfuHasErrored
	cmp r0, #0
	beq _08015BE2
	movs r0, #0
	bl HandleCancelActivity
	movs r0, #2
	bl _0801638A
_08015BE2:
	ldr r0, _08015C04
	ldrb r0, [r0]
	cmp r0, #0
	bne _08015BEE
	bl _0801638C
_08015BEE:
	ldr r0, _08015C08
	movs r1, #1
	bl CreateTrainerCardInBuffer
	ldr r0, _08015C0C
	movs r1, #5
	bl CreateTask
	movs r0, #0x27
	b _0801638A
	.align 2, 0
_08015C04: .4byte 0x030031C4
_08015C08: .4byte gBlockSendBuffer
_08015C0C: .4byte Task_ExchangeCards
.LTask_RunUnionRoom_Case39:
	adds r0, r6, #0
	bl ReceiveUnionRoomActivityPacket
	ldr r0, _08015C50
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08015C24
	b _0801638C
_08015C24:
	movs r0, #0x21
	strb r0, [r6, #0x14]
	ldr r0, _08015C54
	ldr r4, _08015C58
	adds r1, r4, #0
	bl StringCopy
	adds r0, r4, #0
	subs r0, #0x24
	ldrh r0, [r0, #0x20]
	adds r1, r4, #0
	bl PlayerHasMetTrainerBefore
	adds r5, r0, #0
	ldr r0, _08015C5C
	ldr r2, _08015C60
	lsls r1, r5, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl StringExpandPlaceholders
	b _0801638C
	.align 2, 0
_08015C50: .4byte Task_ExchangeCards
_08015C54: .4byte gStringVar1
_08015C58: .4byte gLinkPlayers_LinkPlayerData
_08015C5C: .4byte gStringVar4
_08015C60: .4byte sPlayerContactedYouTexts
.LTask_RunUnionRoom_Case33:
	adds r0, r6, #0
	bl ReceiveUnionRoomActivityPacket
	adds r0, r6, #0
	adds r0, #0x16
	ldr r1, _08015C80
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08015C7C
	b _0801638C
_08015C7C:
	movs r0, #0x22
	b _0801638A
	.align 2, 0
_08015C80: .4byte gStringVar4
.LTask_RunUnionRoom_Case34:
	adds r0, r6, #0
	bl ReceiveUnionRoomActivityPacket
	adds r0, r6, #0
	bl HandleContactFromOtherPlayer
	cmp r0, #0
	bne _08015C96
	b _0801638C
_08015C96:
	ldr r0, _08015CB8
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _08015CA4
	b _0801638C
_08015CA4:
	movs r0, #1
	bl Rfu_DisconnectPlayerById
	ldr r0, _08015CBC
	ldr r1, _08015CC0
	bl StringCopy
	movs r0, #0x24
	b _0801638A
	.align 2, 0
_08015CB8: .4byte 0x03002360
_08015CBC: .4byte gStringVar4
_08015CC0: .4byte sText_ChatEnded
.LTask_RunUnionRoom_Case35:
	ldr r1, _08015CD0
	movs r0, #9
	bl ScheduleFieldMessageWithFollowupState
	b _0801638C
	.align 2, 0
_08015CD0: .4byte gStringVar4
.LTask_RunUnionRoom_Case9:
	adds r0, r6, #0
	adds r0, #0x16
	movs r1, #0
	bl UnionRoomHandleYesNo
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	beq _08015CFA
	cmp r1, #0
	bgt _08015CF4
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _08015DBA
	b _0801638C
_08015CF4:
	cmp r1, #1
	beq _08015DBA
	b _0801638C
_08015CFA:
	adds r0, r6, #0
	adds r0, #0x4c
	movs r1, #0x51
	strh r1, [r0]
	ldr r1, _08015D28
	ldrb r1, [r1]
	adds r5, r0, #0
	cmp r1, #0x45
	bne _08015D2C
	movs r4, #0x40
	orrs r4, r1
	movs r0, #1
	bl GetLinkPlayerInfoFlags
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	movs r2, #0
	bl UpdateGameData_SetActivity
	b _08015D4A
	.align 2, 0
_08015D28: .4byte sUnionRoomMainState
_08015D2C:
	movs r0, #0x40
	adds r4, r1, #0
	orrs r4, r0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r0, #1
	bl GetLinkPlayerInfoFlags
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	movs r2, #1
	bl UpdateGameData_SetActivity
_08015D4A:
	ldr r1, [r6, #8]
	movs r0, #0
	strb r0, [r1, #0x1b]
	strh r0, [r7, #6]
	ldr r0, _08015D7C
	ldrb r0, [r0]
	cmp r0, #0x41
	bne _08015D92
	bl HasAtLeastTwoMonsOfLevel30OrLower
	cmp r0, #0
	bne _08015D88
	movs r0, #0x52
	strh r0, [r5]
	adds r0, r5, #0
	bl Rfu_SendPacket
	movs r0, #0xa
	strb r0, [r6, #0x14]
	ldr r0, _08015D80
	ldr r1, _08015D84
	bl StringCopy
	b _0801638C
	.align 2, 0
_08015D7C: .4byte sUnionRoomMainState
_08015D80: .4byte gStringVar4
_08015D84: .4byte sText_NeedTwoMonsOfLevel30OrLower2
_08015D88:
	adds r0, r5, #0
	bl Rfu_SendPacket
	movs r0, #0xd
	b _0801638A
_08015D92:
	cmp r0, #0x48
	bne _08015DB0
	adds r0, r5, #0
	bl Rfu_SendPacket
	ldr r0, _08015DAC
	adds r1, r6, #0
	movs r2, #1
	bl ViewURoomPartnerTrainerCard
	movs r0, #0x28
	b _0801638A
	.align 2, 0
_08015DAC: .4byte gStringVar4
_08015DB0:
	adds r0, r5, #0
	bl Rfu_SendPacket
	movs r0, #0xd
	b _0801638A
_08015DBA:
	adds r0, r6, #0
	adds r0, #0x4c
	movs r1, #0x52
	strh r1, [r0]
	bl Rfu_SendPacket
	movs r0, #0xa
	strb r0, [r6, #0x14]
	ldr r0, _08015DD8
	ldr r1, _08015DDC
	ldrb r1, [r1]
	bl GetYouDeclinedTheOfferMessage
	b _0801638C
	.align 2, 0
_08015DD8: .4byte gStringVar4
_08015DDC: .4byte sUnionRoomMainState
.LTask_RunUnionRoom_Case10:
	bl SetCloseLinkCallback
	movs r0, #0x24
	b _0801638A
.LTask_RunUnionRoom_Case36:
	ldr r0, _08015E18
	ldrb r4, [r0]
	cmp r4, #0
	beq _08015DF2
	b _0801638C
_08015DF2:
	ldr r1, _08015E1C
	movs r0, #0x40
	strb r0, [r1]
	ldr r1, _08015E20
	movs r0, #0x25
	bl ScheduleFieldMessageWithFollowupState
	adds r0, r6, #0
	adds r0, #0x4c
	movs r1, #0
	movs r2, #0xc
	bl memset
	adds r0, r6, #0
	adds r0, #0x82
	strh r4, [r0]
	subs r0, #2
	strh r4, [r0]
	b _0801638C
	.align 2, 0
_08015E18: .4byte 0x030031C4
_08015E1C: .4byte sUnionRoomMainState
_08015E20: .4byte gStringVar4
.LTask_RunUnionRoom_Case37:
	movs r0, #2
	strb r0, [r6, #0x14]
	movs r0, #0
	bl HandleCancelActivity
	b _0801638C
.LTask_RunUnionRoom_Case13:
	ldr r4, _08015E4C
	ldr r0, _08015E50
	ldrb r0, [r0]
	movs r1, #0x40
	orrs r1, r0
	adds r0, r4, #0
	bl GetURoomActivityStartMsg
	movs r0, #0xe
	adds r1, r4, #0
	bl ScheduleFieldMessageWithFollowupState
	b _0801638C
	.align 2, 0
_08015E4C: .4byte gStringVar4
_08015E50: .4byte sUnionRoomMainState
.LTask_RunUnionRoom_Case14:
	bl SetLinkStandbyCallback
	movs r0, #0xf
	b _0801638A
.LTask_RunUnionRoom_Case15:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08015E68
	b _0801638C
_08015E68:
	movs r0, #0x10
	b _0801638A
.LTask_RunUnionRoom_Case16:
	ldr r0, [r6, #8]
	bl Free
	ldr r0, [r6]
	bl Free
	ldr r0, [r6, #0xc]
	bl Free
	ldr r0, [r6, #4]
	bl Free
	adds r0, r6, #0
	adds r0, #0x20
	ldrb r0, [r0]
	bl DestroyTask
	adds r0, r6, #0
	adds r0, #0x21
	bl DestroyUnionRoomPlayerSprites
	movs r0, #0x11
	b _0801638A
.LTask_RunUnionRoom_Case17:
	movs r0, #1
	rsbs r0, r0, #0
	movs r1, #0
	str r1, [sp]
	movs r2, #0
	movs r3, #0x10
	bl BeginNormalPaletteFade
	movs r0, #0x12
	b _0801638A
.LTask_RunUnionRoom_Case18:
	bl UpdatePaletteFade
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08015EBA
	b _0801638C
_08015EBA:
	bl DestroyUnionRoomPlayerObjects
	adds r0, r4, #0
	bl DestroyTask
	ldr r0, _08015ED4
	ldr r0, [r0]
	bl Free
	bl CreateTask_StartActivity
	b _0801638C
	.align 2, 0
_08015ED4: .4byte sUnionRoomActivityState
.LTask_RunUnionRoom_Case42:
	bl GetHostRfuGameData
	ldrh r1, [r0, #8]
	ldr r4, _08015EEC
	adds r0, r4, #0
	ands r0, r1
	cmp r0, #0
	bne _08015EF0
	movs r0, #0x2b
	b _0801638A
	.align 2, 0
_08015EEC: .4byte 0x000003FF
_08015EF0:
	bl GetHostRfuGameData
	ldrh r1, [r0, #8]
	adds r0, r4, #0
	ands r0, r1
	movs r1, #0xce
	lsls r1, r1, #1
	cmp r0, r1
	bne _08015F14
	ldr r0, _08015F0C
	ldr r1, _08015F10
	bl StringCopy
	b _08015F4C
	.align 2, 0
_08015F0C: .4byte gStringVar4
_08015F10: .4byte sText_CancelRegistrationOfEgg
_08015F14:
	ldr r4, _08015F58
	bl GetHostRfuGameData
	ldrh r0, [r0, #8]
	lsls r0, r0, #0x16
	lsrs r0, r0, #0x16
	lsls r1, r0, #1
	adds r1, r1, r0
	lsls r1, r1, #1
	ldr r0, _08015F5C
	adds r1, r1, r0
	adds r0, r4, #0
	bl StringCopy
	ldr r4, _08015F60
	bl GetHostRfuGameData
	ldrb r1, [r0, #0xb]
	lsrs r1, r1, #1
	adds r0, r4, #0
	movs r2, #0
	movs r3, #3
	bl ConvertIntToDecimalStringN
	ldr r0, _08015F64
	ldr r1, _08015F68
	bl StringExpandPlaceholders
_08015F4C:
	ldr r1, _08015F64
	movs r0, #0x2c
	bl ScheduleFieldMessageWithFollowupState
	b _0801638C
	.align 2, 0
_08015F58: .4byte gStringVar1
_08015F5C: .4byte gSpeciesNames
_08015F60: .4byte gStringVar2
_08015F64: .4byte gStringVar4
_08015F68: .4byte sText_CancelRegistrationOfMon
.LTask_RunUnionRoom_Case43:
	adds r0, r6, #0
	adds r0, #0x16
	ldr r1, _08015F84
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08015F7E
	b _0801638C
_08015F7E:
	movs r0, #0x2f
	b _0801638A
	.align 2, 0
_08015F84: .4byte sText_RegisterMonAtTradingBoard
.LTask_RunUnionRoom_Case47:
	adds r0, r6, #0
	adds r0, #0x16
	adds r1, r6, #0
	adds r1, #0x1d
	adds r2, r6, #0
	adds r2, #0x1e
	ldr r3, _08015FC0
	ldr r4, _08015FC4
	str r4, [sp]
	bl HandleUnionRoomListMenu
	adds r5, r0, #0
	movs r0, #1
	rsbs r0, r0, #0
	cmp r5, r0
	bne _08015FAA
	b _0801638C
_08015FAA:
	subs r0, #1
	cmp r5, r0
	beq _08015FB4
	cmp r5, #3
	bne _08015FC8
_08015FB4:
	movs r0, #4
	strb r0, [r6, #0x14]
	movs r0, #1
	bl HandleCancelActivity
	b _0801638C
	.align 2, 0
_08015FC0: .4byte sWindowTemplate_RegisterForTrade
_08015FC4: .4byte sListMenuTemplate_RegisterForTrade
_08015FC8:
	cmp r5, #1
	beq _08015FD2
	cmp r5, #2
	beq _08015FE0
	b _0801638C
_08015FD2:
	ldr r1, _08015FDC
	movs r0, #0x35
	bl ScheduleFieldMessageWithFollowupState
	b _0801638C
	.align 2, 0
_08015FDC: .4byte sText_WhichMonWillYouOffer
_08015FE0:
	ldr r1, _08015FEC
	movs r0, #0x2f
	bl ScheduleFieldMessageWithFollowupState
	b _0801638C
	.align 2, 0
_08015FEC: .4byte sText_TradingBoardInfo
.LTask_RunUnionRoom_Case53:
	movs r0, #1
	rsbs r0, r0, #0
	movs r1, #0
	str r1, [sp]
	movs r2, #0
	movs r3, #0x10
	bl BeginNormalPaletteFade
	movs r0, #0x36
	b _0801638A
.LTask_RunUnionRoom_Case54:
	ldr r0, _08016028
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	beq _08016012
	b _0801638C
_08016012:
	ldr r1, _0801602C
	movs r0, #1
	strh r0, [r1]
	ldr r1, _08016030
	ldr r0, _08016034
	str r0, [r1]
	ldr r1, _08016038
	movs r0, #8
	bl ChooseMonForTradingBoard
	b _0801638C
	.align 2, 0
_08016028: .4byte gPaletteFade
_0801602C: .4byte sUnionRoomPlayerList
_08016030: .4byte 0x03005B0C
_08016034: .4byte FieldCB_ContinueScriptUnionRoom
_08016038: .4byte CB2_ReturnToField
.LTask_RunUnionRoom_Case52:
	adds r0, r6, #0
	adds r0, #0x16
	adds r1, r6, #0
	adds r1, #0x1d
	adds r2, r6, #0
	adds r2, #0x1e
	ldr r3, _08016080
	ldr r4, _08016084
	str r4, [sp]
	bl HandleUnionRoomListMenu
	adds r5, r0, #0
	movs r0, #1
	rsbs r0, r0, #0
	cmp r5, r0
	bne _0801605E
	b _0801638C
_0801605E:
	subs r0, #1
	cmp r5, r0
	beq _08016068
	cmp r5, #0x12
	bne _08016090
_08016068:
	ldr r0, _08016088
	bl ResetUnionRoomTrade
	movs r0, #0
	movs r1, #0
	movs r2, #0
	bl SetTradeBoardRegisteredMonInfo
	ldr r0, _0801608C
	bl ScheduleFieldMessageAndExit
	b _0801638C
	.align 2, 0
_08016080: .4byte sWindowTemplate_TradingBoardRequestType
_08016084: .4byte sMenuTemplate_TradingBoardRequestType
_08016088: .4byte sUnionRoomPlayerList
_0801608C: .4byte sText_RegistrationCanceled
_08016090:
	ldr r0, _08016098
	strh r5, [r0, #2]
	movs r0, #0x37
	b _0801638A
	.align 2, 0
_08016098: .4byte sUnionRoomPlayerList
.LTask_RunUnionRoom_Case55:
	ldr r2, _080160B0
	ldrh r0, [r2, #2]
	ldrh r1, [r2, #0xa]
	ldrh r2, [r2, #0xc]
	bl SetTradeBoardRegisteredMonInfo
	ldr r0, _080160B4
	bl ScheduleFieldMessageAndExit
	b _0801638C
	.align 2, 0
_080160B0: .4byte sUnionRoomPlayerList
_080160B4: .4byte sText_RegistrationCompleted
.LTask_RunUnionRoom_Case44:
	adds r0, r6, #0
	adds r0, #0x16
	movs r1, #0
	bl UnionRoomHandleYesNo
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	beq _080160DE
	cmp r1, #0
	bgt _080160D8
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _080160E2
	b _0801638C
_080160D8:
	cmp r1, #1
	beq _080160E2
	b _0801638C
_080160DE:
	movs r0, #0x38
	b _0801638A
_080160E2:
	movs r0, #1
	bl HandleCancelActivity
	movs r0, #4
	b _0801638A
.LTask_RunUnionRoom_Case56:
	adds r0, r6, #0
	adds r0, #0x16
	ldr r1, _08016118
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080160FE
	b _0801638C
_080160FE:
	movs r0, #0
	movs r1, #0
	movs r2, #0
	bl SetTradeBoardRegisteredMonInfo
	ldr r0, _0801611C
	bl ResetUnionRoomTrade
	movs r0, #1
	bl HandleCancelActivity
	movs r0, #4
	b _0801638A
	.align 2, 0
_08016118: .4byte sText_RegistrationCanceled2
_0801611C: .4byte sUnionRoomPlayerList
.LTask_RunUnionRoom_Case45:
	adds r0, r6, #0
	adds r0, #0x16
	ldr r1, _08016138
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08016132
	b _0801638C
_08016132:
	movs r0, #0x2e
	b _0801638A
	.align 2, 0
_08016138: .4byte sText_XCheckedTradingBoard
.LTask_RunUnionRoom_Case46:
	bl UR_ClearBg0
	movs r0, #0x30
	b _0801638A
.LTask_RunUnionRoom_Case48:
	adds r0, r6, #0
	adds r0, #0x16
	adds r1, r6, #0
	adds r1, #0x1d
	adds r2, r6, #0
	adds r2, #0x4a
	adds r3, r6, #0
	adds r3, #0x1e
	ldr r4, _08016184
	str r4, [sp]
	ldr r4, _08016188
	str r4, [sp, #4]
	ldr r4, [r6]
	str r4, [sp, #8]
	bl TradeBoardMenuHandler
	adds r5, r0, #0
	movs r0, #1
	rsbs r0, r0, #0
	cmp r5, r0
	bne _08016170
	b _0801638C
_08016170:
	subs r0, #1
	cmp r5, r0
	beq _0801617A
	cmp r5, #8
	bne _0801618C
_0801617A:
	movs r0, #1
	bl HandleCancelActivity
	movs r0, #4
	b _0801638A
	.align 2, 0
_08016184: .4byte sWindowTemplate_TradingBoardMain
_08016188: .4byte sTradeBoardListMenuTemplate
_0801618C:
	bl UR_ClearBg0
	ldr r1, [r6]
	lsls r4, r5, #5
	adds r1, r1, r4
	ldrb r0, [r1, #9]
	lsrs r0, r0, #2
	ldrh r1, [r1, #8]
	lsls r1, r1, #0x16
	lsrs r1, r1, #0x16
	bl IsRequestedTradeInPlayerParty
	cmp r0, #1
	beq _080161D8
	cmp r0, #1
	bgt _080161B2
	cmp r0, #0
	beq _080161B8
	b _0801638C
_080161B2:
	cmp r0, #2
	beq _08016210
	b _0801638C
_080161B8:
	ldr r0, _080161D0
	ldr r1, [r6]
	adds r1, r1, r4
	adds r1, #0x10
	bl StringCopy
	ldr r1, _080161D4
	movs r0, #0x31
	bl ScheduleFieldMessageWithFollowupState
	strh r5, [r7, #2]
	b _0801638C
	.align 2, 0
_080161D0: .4byte gStringVar1
_080161D4: .4byte sText_AskTrainerToMakeTrade
_080161D8:
	ldr r0, _08016200
	ldr r1, [r6]
	adds r1, r1, r4
	adds r1, #0x10
	bl StringCopy
	ldr r0, _08016204
	ldr r1, [r6]
	adds r1, r1, r4
	ldrb r2, [r1, #9]
	lsrs r2, r2, #2
	lsls r1, r2, #2
	adds r1, r1, r2
	ldr r2, _08016208
	adds r1, r1, r2
	bl StringCopy
	ldr r1, _0801620C
	b _08016234
	.align 2, 0
_08016200: .4byte gStringVar1
_08016204: .4byte gStringVar2
_08016208: .4byte gTypeNames
_0801620C: .4byte sText_DontHaveTypeTrainerWants
_08016210:
	ldr r0, _0801623C
	ldr r1, [r6]
	adds r1, r1, r4
	adds r1, #0x10
	bl StringCopy
	ldr r0, _08016240
	ldr r1, [r6]
	adds r1, r1, r4
	ldrb r2, [r1, #9]
	lsrs r2, r2, #2
	lsls r1, r2, #2
	adds r1, r1, r2
	ldr r2, _08016244
	adds r1, r1, r2
	bl StringCopy
	ldr r1, _08016248
_08016234:
	movs r0, #0x2e
	bl ScheduleFieldMessageWithFollowupState
	b _0801638C
	.align 2, 0
_0801623C: .4byte gStringVar1
_08016240: .4byte gStringVar2
_08016244: .4byte gTypeNames
_08016248: .4byte sText_DontHaveEggTrainerWants
.LTask_RunUnionRoom_Case49:
	adds r0, r6, #0
	adds r0, #0x16
	movs r1, #0
	bl UnionRoomHandleYesNo
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	beq _08016272
	cmp r1, #0
	bgt _0801626C
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _08016276
	b _0801638C
_0801626C:
	cmp r1, #1
	beq _08016276
	b _0801638C
_08016272:
	movs r0, #0x32
	b _0801638A
_08016276:
	movs r0, #1
	bl HandleCancelActivity
	movs r0, #4
	b _0801638A
.LTask_RunUnionRoom_Case50:
	adds r0, r6, #0
	adds r0, #0x16
	ldr r1, _080162E8
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08016292
	b _0801638C
_08016292:
	ldr r4, _080162EC
	movs r0, #2
	strh r0, [r4]
	ldr r2, _080162F0
	movs r3, #2
	ldrsh r0, [r7, r3]
	ldr r1, [r6]
	lsls r0, r0, #5
	adds r0, r0, r1
	ldr r0, [r0]
	str r0, [r2]
	ldr r2, _080162F4
	ldr r1, [r6]
	movs r3, #2
	ldrsh r0, [r7, r3]
	lsls r0, r0, #5
	adds r1, r1, r0
	ldrb r0, [r1, #9]
	lsrs r0, r0, #2
	strb r0, [r2]
	ldr r2, _080162F8
	ldr r1, [r6]
	movs r3, #2
	ldrsh r0, [r7, r3]
	lsls r0, r0, #5
	adds r1, r1, r0
	ldrh r0, [r1, #8]
	lsls r0, r0, #0x16
	lsrs r0, r0, #0x16
	strh r0, [r2]
	ldr r1, _080162FC
	ldr r0, _08016300
	str r0, [r1]
	ldr r1, _08016304
	movs r0, #9
	bl ChooseMonForTradingBoard
	adds r0, r6, #0
	bl CopyPlayerListToBuffer
	ldrh r0, [r7, #2]
	strb r0, [r4, #8]
	b _0801638C
	.align 2, 0
_080162E8: .4byte sText_WhichMonWillYouOffer
_080162EC: .4byte sUnionRoomPlayerList
_080162F0: .4byte gRfuPartnerCompatibilityData
_080162F4: .4byte gUnionRoomRequestedMonType
_080162F8: .4byte gUnionRoomOfferedSpecies
_080162FC: .4byte 0x03005B0C
_08016300: .4byte FieldCB_ContinueScriptUnionRoom
_08016304: .4byte CB2_ReturnToField
.LTask_RunUnionRoom_Case51:
	ldr r1, _08016340
	movs r0, #0x44
	strb r0, [r1]
	movs r1, #2
	ldrsh r0, [r7, r1]
	lsls r0, r0, #5
	ldr r1, [r6]
	adds r1, r1, r0
	adds r0, r1, #0
	adds r0, #0x10
	movs r2, #0x44
	bl TryConnectToUnionRoomParent
	ldr r0, _08016344
	movs r3, #2
	ldrsh r2, [r7, r3]
	lsls r2, r2, #5
	ldr r1, [r6]
	adds r1, r1, r2
	adds r1, #0x10
	bl StringCopy
	ldr r0, _08016348
	ldr r0, [r0, #8]
	bl UR_PrintFieldMessage
	movs r0, #0x19
	b _0801638A
	.align 2, 0
_08016340: .4byte sUnionRoomMainState
_08016344: .4byte gStringVar1
_08016348: .4byte sCommunicatingWaitTexts
.LTask_RunUnionRoom_Case26:
	adds r0, r6, #0
	adds r0, #0x16
	ldr r1, _08016374
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801638C
	movs r0, #1
	bl HandleCancelActivity
	movs r1, #0
	ldrsh r0, [r7, r1]
	movs r2, #2
	ldrsh r1, [r7, r2]
	ldr r2, [r6]
	bl TurnUnionRoomMemberByData
	movs r0, #4
	b _0801638A
	.align 2, 0
_08016374: .4byte gStringVar4
.LTask_RunUnionRoom_Case8:
	adds r0, r6, #0
	adds r0, #0x16
	ldr r1, _08016394
	bl PrintOnTextbox
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801638C
	ldrb r0, [r6, #0x15]
_0801638A:
	strb r0, [r6, #0x14]
_0801638C:
	add sp, #0xc
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08016394: .4byte gStringVar4
	thumb_func_end Task_RunUnionRoom

	thumb_func_start var_800D_set_xB
var_800D_set_xB: @ 0x08016398
	push {lr}
	bl InUnionRoom
	cmp r0, #1
	bne _080163A8
	ldr r1, _080163AC
	movs r0, #0xb
	strh r0, [r1]
_080163A8:
	pop {r0}
	bx r0
	.align 2, 0
_080163AC: .4byte gSpecialVar_Result
	thumb_func_end var_800D_set_xB

	thumb_func_start ReceiveUnionRoomActivityPacket
ReceiveUnionRoomActivityPacket: @ 0x080163B0
	push {r4, r5, lr}
	adds r2, r0, #0
	ldr r3, _080163EC
	ldrh r5, [r3, #0x12]
	adds r4, r5, #0
	cmp r4, #0
	beq _080163E4
	ldrh r0, [r3, #0x10]
	movs r1, #0xff
	lsls r1, r1, #8
	ands r1, r0
	movs r0, #0xbc
	lsls r0, r0, #6
	cmp r1, r0
	bne _080163E4
	adds r0, r2, #0
	adds r0, #0x82
	strh r5, [r0]
	cmp r4, #0x44
	bne _080163E4
	ldrh r1, [r3, #0x14]
	adds r0, #2
	strh r1, [r0]
	ldrh r1, [r3, #0x16]
	adds r0, #2
	strh r1, [r0]
_080163E4:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080163EC: .4byte 0x03003130
	thumb_func_end ReceiveUnionRoomActivityPacket

	thumb_func_start HandleContactFromOtherPlayer
HandleContactFromOtherPlayer: @ 0x080163F0
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r4, #0
	adds r5, #0x82
	ldrh r0, [r5]
	cmp r0, #0
	beq _08016440
	ldr r0, _08016424
	ldr r1, _08016428
	adds r1, #0x2f
	ldrb r1, [r1]
	adds r2, r5, #0
	adds r3, r4, #0
	bl GetChatLeaderActionRequestMessage
	cmp r0, #0
	beq _08016440
	cmp r0, #1
	bne _08016430
	movs r0, #0x23
	strb r0, [r4, #0x14]
	ldr r1, _0801642C
	ldrh r0, [r5]
	strb r0, [r1]
	movs r0, #0
	b _08016442
	.align 2, 0
_08016424: .4byte gStringVar4
_08016428: .4byte gLinkPlayers
_0801642C: .4byte sUnionRoomMainState
_08016430:
	cmp r0, #2
	bne _08016440
	movs r0, #0x24
	strb r0, [r4, #0x14]
	bl SetCloseLinkCallback
	movs r0, #0
	b _08016442
_08016440:
	movs r0, #1
_08016442:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end HandleContactFromOtherPlayer

	thumb_func_start InitUnionRoom
InitUnionRoom: @ 0x08016448
	push {r4, r5, lr}
	ldr r5, _08016480
	movs r0, #0xff
	strb r0, [r5]
	ldr r0, _08016484
	movs r1, #0
	bl CreateTask
	ldr r4, _08016488
	movs r0, #0x89
	lsls r0, r0, #2
	bl AllocZeroed
	str r0, [r4]
	ldr r1, _0801648C
	str r0, [r1]
	movs r1, #0
	strb r1, [r0, #0x14]
	strb r1, [r0, #0x16]
	strh r1, [r0, #0x10]
	strh r1, [r0, #0x12]
	movs r0, #1
	rsbs r0, r0, #0
	strb r0, [r5]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08016480: .4byte sUnionRoomTradeState
_08016484: .4byte Task_InitUnionRoom
_08016488: .4byte sUnionRoomActivityState
_0801648C: .4byte 0x03000DA8
	thumb_func_end InitUnionRoom

	thumb_func_start Task_InitUnionRoom
Task_InitUnionRoom: @ 0x08016490
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r0, _080164AC
	ldr r4, [r0]
	ldrb r0, [r4, #0x14]
	cmp r0, #4
	bls _080164A2
	b _080165D8
_080164A2:
	lsls r0, r0, #2
	ldr r1, _080164B0
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080164AC: .4byte sUnionRoomActivityState
_080164B0: .4byte .LTask_InitUnionRoom_JumpTable
.LTask_InitUnionRoom_JumpTable: @ jump table
	.4byte .LTask_InitUnionRoom_Case0 @ case 0
	.4byte .LTask_InitUnionRoom_Case1 @ case 1
	.4byte .LTask_InitUnionRoom_Case2 @ case 2
	.4byte .LTask_InitUnionRoom_Case3 @ case 3
	.4byte .LTask_InitUnionRoom_Case4 @ case 4
.LTask_InitUnionRoom_Case0:
	movs r0, #1
	strb r0, [r4, #0x14]
	b _080165D8
.LTask_InitUnionRoom_Case1:
	movs r0, #0xc
	movs r1, #0
	movs r2, #0
	bl SetHostRfuGameData
	bl SetWirelessCommType1
	bl OpenLink
	bl InitializeRfuLinkManager_EnterUnionRoom
	movs r0, #1
	bl RfuSetIgnoreError
	movs r0, #2
	strb r0, [r4, #0x14]
	b _080165D8
.LTask_InitUnionRoom_Case2:
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r4, #4]
	movs r1, #4
	bl ClearIncomingPlayerList
	movs r0, #0x70
	bl AllocZeroed
	str r0, [r4, #0xc]
	movs r1, #4
	bl ClearIncomingPlayerList
	movs r0, #0x80
	lsls r0, r0, #1
	bl AllocZeroed
	str r0, [r4]
	movs r1, #8
	bl ClearRfuPlayerList
	movs r0, #0x20
	bl AllocZeroed
	str r0, [r4, #8]
	movs r1, #1
	bl ClearRfuPlayerList
	ldr r0, [r4, #0xc]
	ldr r1, [r4, #4]
	movs r2, #0xa
	bl CreateTask_SearchForChildOrParent
	adds r1, r4, #0
	adds r1, #0x20
	strb r0, [r1]
	movs r0, #3
	strb r0, [r4, #0x14]
	b _080165D8
.LTask_InitUnionRoom_Case3:
	bl HandlePlayerListUpdate
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	blt _080165D8
	cmp r0, #2
	bgt _080165D8
	ldr r0, _0801658C
	ldrb r0, [r0]
	cmp r0, #0xff
	bne _080165D8
	movs r6, #0
_0801655A:
	ldr r0, [r4]
	lsls r5, r6, #5
	adds r1, r0, r5
	ldrb r0, [r1, #0x1a]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	bne _08016582
	adds r0, r1, #2
	bl ReadAsU16
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldr r1, [r4]
	adds r1, r1, r5
	adds r1, #0x10
	bl PlayerHasMetTrainerBefore
	cmp r0, #0
	bne _08016590
_08016582:
	adds r6, #1
	cmp r6, #7
	ble _0801655A
	b _080165D8
	.align 2, 0
_0801658C: .4byte sUnionRoomTradeState
_08016590:
	ldr r0, _080165A0
	ldr r1, [r4]
	adds r1, r1, r5
	adds r1, #0x10
	bl StringCopy
	b _080165D8
	.align 2, 0
_080165A0: .4byte sUnionRoomTradeState
.LTask_InitUnionRoom_Case4:
	ldr r0, [r4, #8]
	bl Free
	ldr r0, [r4]
	bl Free
	ldr r0, [r4, #0xc]
	bl Free
	ldr r0, [r4, #4]
	bl Free
	adds r0, r4, #0
	adds r0, #0x20
	ldrb r0, [r0]
	bl DestroyTask
	ldr r0, _080165E0
	ldr r0, [r0]
	bl Free
	bl LinkRfu_Shutdown
	adds r0, r5, #0
	bl DestroyTask
_080165D8:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080165E0: .4byte sUnionRoomActivityState
	thumb_func_end Task_InitUnionRoom

	thumb_func_start sp182_move_string
sp182_move_string: @ 0x080165E4
	push {r4, lr}
	ldr r4, _080165F4
	ldrb r0, [r4]
	cmp r0, #0xff
	bne _080165F8
	movs r0, #0
	b _08016606
	.align 2, 0
_080165F4: .4byte sUnionRoomTradeState
_080165F8:
	ldr r0, _0801660C
	adds r1, r4, #0
	bl StringCopy
	movs r0, #0xff
	strb r0, [r4]
	movs r0, #1
_08016606:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0801660C: .4byte gStringVar1
	thumb_func_end sp182_move_string

	thumb_func_start HandlePlayerListUpdate
HandlePlayerListUpdate: @ 0x08016610
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	ldr r0, _08016664
	ldr r4, [r0]
	movs r7, #0
	movs r6, #0
	movs r5, #0
_08016622:
	ldr r0, [r4, #0xc]
	adds r0, r0, r5
	ldr r1, _08016668
	bl ArePlayersDifferent
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #1
	bne _0801666C
	ldr r1, [r4, #0xc]
	ldr r0, [r4, #8]
	adds r1, r1, r5
	ldm r1!, {r2, r5, r6}
	stm r0!, {r2, r5, r6}
	ldm r1!, {r2, r5, r6}
	stm r0!, {r2, r5, r6}
	ldr r1, [r4, #8]
	movs r0, #0
	strh r0, [r1, #0x18]
	ldr r2, [r4, #8]
	ldrb r1, [r2, #0x1a]
	movs r5, #4
	rsbs r5, r5, #0
	adds r0, r5, #0
	ands r1, r0
	movs r0, #1
	orrs r1, r0
	strb r1, [r2, #0x1a]
	ldr r0, [r4, #8]
	strb r3, [r0, #0x1b]
	movs r0, #4
	b _080167A0
	.align 2, 0
_08016664: .4byte sUnionRoomActivityState
_08016668: .4byte sUnionRoomPlayer_DummyRfu
_0801666C:
	adds r5, #0x1c
	adds r6, #1
	cmp r6, #3
	ble _08016622
	movs r6, #0
	mov sb, r6
_08016678:
	ldr r0, [r4]
	mov r1, sb
	lsls r5, r1, #5
	adds r2, r0, r5
	ldrb r0, [r2, #0x1a]
	lsls r0, r0, #0x1e
	mov r8, r5
	cmp r0, #0
	beq _0801676C
	ldr r1, [r4, #4]
	adds r0, r2, #0
	bl GetNewIncomingPlayerId
	adds r6, r0, #0
	cmp r6, #0xff
	beq _08016712
	ldr r0, [r4]
	adds r2, r0, r5
	ldrb r1, [r2, #0x1a]
	lsls r0, r1, #0x1e
	lsrs r0, r0, #0x1e
	cmp r0, #1
	bne _080166F0
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r6, r0, #2
	ldr r1, [r4, #4]
	adds r1, r1, r6
	adds r0, r2, #0
	bl ArePlayerDataDifferent
	cmp r0, #0
	beq _080166D6
	ldr r1, [r4]
	ldr r0, [r4, #4]
	adds r1, r1, r5
	adds r0, r0, r6
	ldm r0!, {r2, r3, r6}
	stm r1!, {r2, r3, r6}
	ldm r0!, {r2, r3, r6}
	stm r1!, {r2, r3, r6}
	ldr r0, [r4]
	adds r0, r0, r5
	movs r1, #0x40
	strb r1, [r0, #0x1b]
	movs r7, #1
	b _08016708
_080166D6:
	ldr r0, [r4]
	adds r1, r0, r5
	ldrb r0, [r1, #0x1b]
	cmp r0, #0
	beq _08016708
	subs r0, #1
	strb r0, [r1, #0x1b]
	ldr r0, [r4]
	adds r0, r0, r5
	ldrb r0, [r0, #0x1b]
	cmp r0, #0
	bne _08016708
	b _08016706
_080166F0:
	movs r3, #4
	rsbs r3, r3, #0
	adds r0, r3, #0
	ands r0, r1
	movs r1, #1
	orrs r0, r1
	strb r0, [r2, #0x1a]
	ldr r0, [r4]
	adds r0, r0, r5
	movs r1, #0
	strb r1, [r0, #0x1b]
_08016706:
	movs r7, #2
_08016708:
	ldr r0, [r4]
	add r0, r8
	movs r1, #0
	strh r1, [r0, #0x18]
	b _0801676C
_08016712:
	ldr r0, [r4]
	adds r1, r0, r5
	ldrb r0, [r1, #0x1a]
	lsls r2, r0, #0x1e
	lsrs r0, r2, #0x1e
	cmp r0, #2
	beq _0801674C
	ldrh r0, [r1, #0x18]
	adds r0, #1
	strh r0, [r1, #0x18]
	ldr r0, [r4]
	adds r2, r0, r5
	ldrh r1, [r2, #0x18]
	ldr r0, _08016748
	cmp r1, r0
	bls _0801676C
	ldrb r0, [r2, #0x1a]
	movs r5, #4
	rsbs r5, r5, #0
	adds r1, r5, #0
	ands r0, r1
	movs r1, #2
	orrs r0, r1
	strb r0, [r2, #0x1a]
	movs r7, #2
	b _0801676C
	.align 2, 0
_08016748: .4byte 0x00000257
_0801674C:
	lsrs r0, r2, #0x1e
	cmp r0, #2
	bne _0801676C
	ldrh r0, [r1, #0x18]
	adds r0, #1
	strh r0, [r1, #0x18]
	ldr r0, [r4]
	adds r2, r0, r5
	ldrh r1, [r2, #0x18]
	ldr r0, _080167AC
	cmp r1, r0
	bls _0801676C
	adds r0, r2, #0
	movs r1, #1
	bl ClearRfuPlayerList
_0801676C:
	mov r0, sb
	adds r0, #1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sb, r0
	cmp r0, #7
	bhi _0801677C
	b _08016678
_0801677C:
	movs r5, #0
	movs r6, #3
_08016780:
	ldr r0, [r4]
	ldr r1, [r4, #4]
	adds r1, r1, r5
	movs r2, #8
	bl TryAddIncomingPlayerToList
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0xff
	beq _08016796
	movs r7, #1
_08016796:
	adds r5, #0x1c
	subs r6, #1
	cmp r6, #0
	bge _08016780
	adds r0, r7, #0
_080167A0:
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080167AC: .4byte 0x00000383
	thumb_func_end HandlePlayerListUpdate

	thumb_func_start Task_SearchForChildOrParent
Task_SearchForChildOrParent: @ 0x080167B0
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x20
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sl, r0
	lsls r0, r0, #2
	add r0, sl
	lsls r0, r0, #3
	ldr r1, _080168A0
	adds r6, r0, r1
	movs r7, #0
	mov r0, sp
	adds r0, #0x10
	str r0, [sp, #0x18]
_080167D4:
	lsls r2, r7, #0x18
	lsrs r2, r2, #0x18
	mov r0, sp
	ldr r1, [sp, #0x18]
	bl Rfu_GetCompatiblePlayerData
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	mov r0, sp
	ldrb r0, [r0, #0xa]
	lsls r0, r0, #0x19
	lsrs r0, r0, #0x19
	mov r2, sl
	lsls r1, r2, #2
	add r1, sl
	lsls r1, r1, #3
	ldr r3, _080168A4
	adds r1, r1, r3
	movs r5, #0x10
	ldrsh r1, [r1, r5]
	bl IsPartnerActivityAcceptable
	cmp r0, #0
	bne _08016810
	mov r1, sp
	ldr r0, _080168A8
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
_08016810:
	mov r0, sp
	ldrb r1, [r0]
	movs r0, #0xf
	ands r0, r1
	cmp r0, #1
	beq _08016828
	mov r1, sp
	ldr r0, _080168A8
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
_08016828:
	cmp r4, #0
	bne _080168AC
	lsls r0, r7, #3
	mov r8, r0
	adds r1, r7, #1
	mov sb, r1
	cmp r7, #0
	ble _08016868
	movs r2, #0
	str r2, [sp, #0x1c]
	adds r4, r7, #0
_0801683E:
	ldr r0, [r6, #4]
	ldr r3, [sp, #0x1c]
	adds r0, r0, r3
	mov r1, sp
	bl ArePlayersDifferent
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801685C
	mov r1, sp
	ldr r0, _080168A8
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
_0801685C:
	ldr r5, [sp, #0x1c]
	adds r5, #0x1c
	str r5, [sp, #0x1c]
	subs r4, #1
	cmp r4, #0
	bne _0801683E
_08016868:
	ldr r1, [r6, #4]
	mov r0, r8
	subs r4, r0, r7
	lsls r4, r4, #2
	adds r1, r1, r4
	mov r0, sp
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
	ldr r0, [r6, #4]
	adds r0, r0, r4
	ldr r1, _080168A8
	bl ArePlayersDifferent
	ldr r3, [r6, #4]
	adds r3, r3, r4
	movs r2, #1
	ands r2, r0
	ldrb r0, [r3, #0x18]
	movs r4, #2
	rsbs r4, r4, #0
	adds r1, r4, #0
	ands r0, r1
	orrs r0, r2
	strb r0, [r3, #0x18]
	b _080168E4
	.align 2, 0
_080168A0: .4byte 0x03005B68
_080168A4: .4byte 0x03005B60
_080168A8: .4byte sUnionRoomPlayer_DummyRfu
_080168AC:
	ldr r1, [r6]
	lsls r4, r7, #3
	subs r4, r4, r7
	lsls r4, r4, #2
	adds r1, r1, r4
	mov r0, sp
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
	ldm r0!, {r2, r3, r5}
	stm r1!, {r2, r3, r5}
	ldr r0, [r6]
	adds r0, r0, r4
	ldr r1, _080168FC
	bl ArePlayersDifferent
	ldr r3, [r6]
	adds r3, r3, r4
	movs r2, #1
	ands r2, r0
	ldrb r0, [r3, #0x18]
	movs r4, #2
	rsbs r4, r4, #0
	adds r1, r4, #0
	ands r0, r1
	orrs r0, r2
	strb r0, [r3, #0x18]
	adds r7, #1
	mov sb, r7
_080168E4:
	mov r7, sb
	cmp r7, #3
	bgt _080168EC
	b _080167D4
_080168EC:
	add sp, #0x20
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080168FC: .4byte sUnionRoomPlayer_DummyRfu
	thumb_func_end Task_SearchForChildOrParent

	thumb_func_start CreateTask_SearchForChildOrParent
CreateTask_SearchForChildOrParent: @ 0x08016900
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r6, r2, #0
	ldr r0, _0801692C
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r2, _08016930
	adds r3, r1, r2
	str r4, [r3]
	str r5, [r3, #4]
	adds r2, r2, r1
	strh r6, [r2, #8]
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0801692C: .4byte Task_SearchForChildOrParent
_08016930: .4byte 0x03005B68
	thumb_func_end CreateTask_SearchForChildOrParent

	thumb_func_start Task_ListenForCompatiblePartners
Task_ListenForCompatiblePartners: @ 0x08016934
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0xc
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sl, r0
	lsls r0, r0, #2
	add r0, sl
	lsls r0, r0, #3
	ldr r1, _08016A20
	adds r6, r0, r1
	movs r3, #0
_08016952:
	lsls r4, r3, #3
	subs r0, r4, r3
	lsls r5, r0, #2
	ldr r0, [r6]
	adds r0, r0, r5
	adds r1, r0, #0
	adds r1, #0x10
	lsls r2, r3, #0x18
	lsrs r2, r2, #0x18
	str r3, [sp]
	bl Rfu_GetCompatiblePlayerData
	ldr r0, [r6]
	adds r0, r0, r5
	ldrb r0, [r0, #0xa]
	lsls r0, r0, #0x19
	lsrs r0, r0, #0x19
	mov r2, sl
	lsls r1, r2, #2
	add r1, sl
	lsls r1, r1, #3
	ldr r7, _08016A24
	adds r1, r1, r7
	movs r2, #0xc
	ldrsh r1, [r1, r2]
	bl IsPartnerActivityAcceptable
	mov r8, r4
	ldr r3, [sp]
	cmp r0, #0
	bne _0801699E
	ldr r1, [r6]
	adds r1, r1, r5
	ldr r0, _08016A28
	ldm r0!, {r2, r4, r7}
	stm r1!, {r2, r4, r7}
	ldm r0!, {r2, r4, r7}
	stm r1!, {r2, r4, r7}
_0801699E:
	adds r4, r3, #1
	mov sb, r4
	cmp r3, #0
	ble _080169E2
	str r5, [sp, #4]
	movs r5, #0
	str r5, [sp, #8]
	adds r4, r3, #0
_080169AE:
	ldr r1, [r6]
	ldr r7, [sp, #8]
	adds r0, r1, r7
	ldr r2, [sp, #4]
	adds r1, r1, r2
	str r3, [sp]
	bl ArePlayersDifferent
	lsls r0, r0, #0x18
	ldr r3, [sp]
	cmp r0, #0
	bne _080169D6
	ldr r1, [r6]
	ldr r5, [sp, #4]
	adds r1, r1, r5
	ldr r0, _08016A28
	ldm r0!, {r2, r5, r7}
	stm r1!, {r2, r5, r7}
	ldm r0!, {r2, r5, r7}
	stm r1!, {r2, r5, r7}
_080169D6:
	ldr r7, [sp, #8]
	adds r7, #0x1c
	str r7, [sp, #8]
	subs r4, #1
	cmp r4, #0
	bne _080169AE
_080169E2:
	mov r0, r8
	subs r4, r0, r3
	lsls r4, r4, #2
	ldr r0, [r6]
	adds r0, r0, r4
	ldr r1, _08016A28
	bl ArePlayersDifferent
	ldr r3, [r6]
	adds r3, r3, r4
	movs r2, #1
	ands r2, r0
	ldrb r0, [r3, #0x18]
	movs r4, #2
	rsbs r4, r4, #0
	adds r1, r4, #0
	ands r0, r1
	orrs r0, r2
	strb r0, [r3, #0x18]
	mov r3, sb
	cmp r3, #3
	ble _08016952
	add sp, #0xc
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08016A20: .4byte 0x03005B68
_08016A24: .4byte 0x03005B60
_08016A28: .4byte sUnionRoomPlayer_DummyRfu
	thumb_func_end Task_ListenForCompatiblePartners

	thumb_func_start HasWonderCardOrNewsByLinkGroup
HasWonderCardOrNewsByLinkGroup: @ 0x08016A2C
	push {lr}
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	cmp r1, #7
	bne _08016A3C
	ldrb r1, [r0]
	movs r0, #0x20
	b _08016A44
_08016A3C:
	cmp r1, #8
	bne _08016A4E
	ldrb r1, [r0]
	movs r0, #0x10
_08016A44:
	ands r0, r1
	cmp r0, #0
	beq _08016A4E
	movs r0, #1
	b _08016A50
_08016A4E:
	movs r0, #0
_08016A50:
	pop {r1}
	bx r1
	thumb_func_end HasWonderCardOrNewsByLinkGroup

	thumb_func_start Task_ListenForWonderDistributor
Task_ListenForWonderDistributor: @ 0x08016A54
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _08016AC8
	adds r4, r1, r0
	movs r6, #0
	subs r0, #8
	movs r5, #0
	adds r1, r1, r0
	mov r8, r1
_08016A72:
	ldr r0, [r4]
	adds r0, r0, r5
	adds r1, r0, #0
	adds r1, #0x10
	lsls r2, r6, #0x18
	lsrs r2, r2, #0x18
	bl Rfu_GetWonderDistributorPlayerData
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08016A96
	ldr r0, [r4]
	adds r0, r0, r5
	mov r2, r8
	movs r3, #0xc
	ldrsh r1, [r2, r3]
	bl HasWonderCardOrNewsByLinkGroup
_08016A96:
	ldr r0, [r4]
	adds r0, r0, r5
	ldr r1, _08016ACC
	bl ArePlayersDifferent
	ldr r3, [r4]
	adds r3, r3, r5
	movs r2, #1
	ands r2, r0
	ldrb r0, [r3, #0x18]
	movs r7, #2
	rsbs r7, r7, #0
	adds r1, r7, #0
	ands r0, r1
	orrs r0, r2
	strb r0, [r3, #0x18]
	adds r5, #0x1c
	adds r6, #1
	cmp r6, #3
	ble _08016A72
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08016AC8: .4byte 0x03005B68
_08016ACC: .4byte sUnionRoomPlayer_DummyRfu
	thumb_func_end Task_ListenForWonderDistributor

	thumb_func_start CreateTask_ListenForCompatiblePartners
CreateTask_ListenForCompatiblePartners: @ 0x08016AD0
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, _08016AF8
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r2, r0, #2
	adds r2, r2, r0
	lsls r2, r2, #3
	ldr r1, _08016AFC
	adds r3, r2, r1
	str r4, [r3]
	adds r1, r1, r2
	strh r5, [r1, #4]
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08016AF8: .4byte Task_ListenForCompatiblePartners
_08016AFC: .4byte 0x03005B68
	thumb_func_end CreateTask_ListenForCompatiblePartners

	thumb_func_start CreateTask_ListenForWonderDistributor
CreateTask_ListenForWonderDistributor: @ 0x08016B00
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, _08016B28
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r2, r0, #2
	adds r2, r2, r0
	lsls r2, r2, #3
	ldr r1, _08016B2C
	adds r3, r2, r1
	str r4, [r3]
	adds r1, r1, r2
	strh r5, [r1, #4]
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08016B28: .4byte Task_ListenForWonderDistributor
_08016B2C: .4byte 0x03005B68
	thumb_func_end CreateTask_ListenForWonderDistributor

	thumb_func_start UR_PrintFieldMessage
UR_PrintFieldMessage: @ 0x08016B30
	push {r4, lr}
	adds r4, r0, #0
	bl LoadMessageBoxAndBorderGfx
	movs r0, #0
	movs r1, #1
	bl ClearDialogWindowAndFrame
	ldr r0, _08016B58
	adds r1, r4, #0
	bl StringExpandPlaceholders
	movs r0, #0
	movs r1, #1
	bl AddTextPrinterWithCustomSpeedForMessage
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08016B58: .4byte gStringVar4
	thumb_func_end UR_PrintFieldMessage

	thumb_func_start UR_RunTextPrinters
UR_RunTextPrinters: @ 0x08016B5C
	push {lr}
	bl RunTextPrintersAndIsPrinter0Active
	lsls r0, r0, #0x10
	cmp r0, #0
	beq _08016B6C
	movs r0, #0
	b _08016B6E
_08016B6C:
	movs r0, #1
_08016B6E:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end UR_RunTextPrinters

	thumb_func_start PrintOnTextbox
PrintOnTextbox: @ 0x08016B74
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _08016B86
	cmp r0, #1
	beq _08016BAC
	b _08016BBE
_08016B86:
	bl LoadMessageBoxAndBorderGfx
	movs r0, #0
	movs r1, #1
	bl ClearDialogWindowAndFrame
	ldr r0, _08016BA8
	adds r1, r5, #0
	bl StringExpandPlaceholders
	movs r0, #1
	bl AddTextPrinterForMessage_2
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _08016BBE
	.align 2, 0
_08016BA8: .4byte gStringVar4
_08016BAC:
	bl RunTextPrintersAndIsPrinter0Active
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #0
	bne _08016BBE
	strb r0, [r4]
	movs r0, #1
	b _08016BC0
_08016BBE:
	movs r0, #0
_08016BC0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end PrintOnTextbox

	thumb_func_start UnionRoomHandleYesNo
UnionRoomHandleYesNo: @ 0x08016BC8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _08016BDA
	cmp r0, #1
	beq _08016BF0
	b _08016C1C
_08016BDA:
	cmp r5, #0
	beq _08016BE4
	movs r0, #3
	rsbs r0, r0, #0
	b _08016C20
_08016BE4:
	bl DisplayYesNoMenuDefaultYes
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _08016C1C
_08016BF0:
	cmp r5, #0
	beq _08016C02
	bl EraseYesNoWindow
	movs r0, #0
	strb r0, [r4]
	movs r0, #3
	rsbs r0, r0, #0
	b _08016C20
_08016C02:
	bl Menu_ProcessInputNoWrapClearOnChoose
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	movs r2, #0x80
	lsls r2, r2, #0x11
	adds r0, r0, r2
	lsrs r0, r0, #0x18
	cmp r0, #2
	bhi _08016C1C
	strb r5, [r4]
	adds r0, r1, #0
	b _08016C20
_08016C1C:
	movs r0, #2
	rsbs r0, r0, #0
_08016C20:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end UnionRoomHandleYesNo

	thumb_func_start CreateTradeBoardWindow
CreateTradeBoardWindow: @ 0x08016C28
	push {r4, lr}
	sub sp, #8
	bl AddWindow
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r0, r4, #0
	movs r1, #0
	bl ClearStdWindowAndFrame
	adds r0, r4, #0
	movs r1, #0xff
	bl FillWindowPixelBuffer
	ldr r2, _08016C74
	movs r0, #1
	str r0, [sp]
	movs r0, #6
	str r0, [sp, #4]
	adds r0, r4, #0
	movs r1, #1
	movs r3, #8
	bl PrintUnionRoomText
	adds r0, r4, #0
	movs r1, #2
	bl CopyWindowToVram
	adds r0, r4, #0
	bl PutWindowTilemap
	adds r0, r4, #0
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08016C74: .4byte sText_NameWantedOfferLv
	thumb_func_end CreateTradeBoardWindow

	thumb_func_start DeleteTradeBoardWindow
DeleteTradeBoardWindow: @ 0x08016C78
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl RemoveWindow
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end DeleteTradeBoardWindow

	thumb_func_start HandleUnionRoomListMenu
HandleUnionRoomListMenu: @ 0x08016C88
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	adds r7, r0, #0
	adds r5, r1, #0
	mov sb, r2
	adds r0, r3, #0
	ldrb r4, [r7]
	cmp r4, #0
	beq _08016CA4
	cmp r4, #1
	beq _08016CE4
	b _08016D4A
_08016CA4:
	bl AddWindow
	strb r0, [r5]
	ldrb r0, [r5]
	movs r1, #0
	bl ClearStdWindowAndFrame
	ldr r0, _08016CE0
	adds r2, r0, #0
	ldr r1, [sp, #0x1c]
	ldm r1!, {r3, r4, r6}
	stm r2!, {r3, r4, r6}
	ldm r1!, {r3, r4, r6}
	stm r2!, {r3, r4, r6}
	ldrb r1, [r5]
	strb r1, [r0, #0x10]
	movs r1, #0
	movs r2, #0
	bl ListMenuInit
	mov r1, sb
	strb r0, [r1]
	ldrb r0, [r5]
	movs r1, #1
	bl CopyWindowToVram
	ldrb r0, [r7]
	adds r0, #1
	strb r0, [r7]
	b _08016D4A
	.align 2, 0
_08016CE0: .4byte 0x03006050
_08016CE4:
	mov r3, sb
	ldrb r0, [r3]
	bl ListMenu_ProcessInput
	mov r8, r0
	ldr r0, _08016D1C
	ldrh r1, [r0, #0x2e]
	ands r4, r1
	cmp r4, #0
	beq _08016D20
	mov r4, sb
	ldrb r0, [r4]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	ldrb r0, [r5]
	movs r1, #1
	bl DrawStdWindowFrame
	ldrb r0, [r5]
	bl RemoveWindow
	movs r0, #0
	strb r0, [r7]
	mov r0, r8
	b _08016D4E
	.align 2, 0
_08016D1C: .4byte 0x03002360
_08016D20:
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _08016D4A
	mov r6, sb
	ldrb r0, [r6]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	ldrb r0, [r5]
	movs r1, #1
	bl DrawStdWindowFrame
	ldrb r0, [r5]
	bl RemoveWindow
	strb r4, [r7]
	movs r0, #2
	rsbs r0, r0, #0
	b _08016D4E
_08016D4A:
	movs r0, #1
	rsbs r0, r0, #0
_08016D4E:
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end HandleUnionRoomListMenu

	thumb_func_start TradeBoardMenuHandler
TradeBoardMenuHandler: @ 0x08016D5C
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	adds r6, r0, #0
	adds r5, r1, #0
	mov sl, r2
	mov r8, r3
	ldrb r4, [r6]
	cmp r4, #1
	beq _08016DC8
	cmp r4, #1
	bgt _08016D7E
	cmp r4, #0
	beq _08016D84
	b _08016E60
_08016D7E:
	cmp r4, #2
	beq _08016DD8
	b _08016E60
_08016D84:
	ldr r0, _08016DC0
	bl CreateTradeBoardWindow
	mov r1, r8
	strb r0, [r1]
	ldr r0, [sp, #0x20]
	bl AddWindow
	strb r0, [r5]
	ldrb r0, [r5]
	movs r1, #0
	bl ClearStdWindowAndFrame
	ldr r0, _08016DC4
	adds r2, r0, #0
	ldr r1, [sp, #0x24]
	ldm r1!, {r3, r4, r7}
	stm r2!, {r3, r4, r7}
	ldm r1!, {r3, r4, r7}
	stm r2!, {r3, r4, r7}
	ldrb r1, [r5]
	strb r1, [r0, #0x10]
	movs r1, #0
	movs r2, #1
	bl ListMenuInit
	mov r1, sl
	strb r0, [r1]
	b _08016DD0
	.align 2, 0
_08016DC0: .4byte sWindowTemplate_TradingBoardHeader
_08016DC4: .4byte 0x03006050
_08016DC8:
	ldrb r0, [r5]
	movs r1, #1
	bl CopyWindowToVram
_08016DD0:
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
	b _08016E60
_08016DD8:
	mov r3, sl
	ldrb r0, [r3]
	bl ListMenu_ProcessInput
	adds r1, r0, #0
	ldr r0, _08016E20
	ldrh r2, [r0, #0x2e]
	movs r0, #3
	ands r0, r2
	cmp r0, #0
	beq _08016E60
	cmp r1, #8
	beq _08016DFA
	ands r4, r2
	mov sb, r4
	cmp r4, #0
	beq _08016E24
_08016DFA:
	mov r4, sl
	ldrb r0, [r4]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	ldrb r0, [r5]
	bl RemoveWindow
	mov r7, r8
	ldrb r0, [r7]
	bl DeleteTradeBoardWindow
	movs r0, #0
	strb r0, [r6]
	movs r0, #2
	rsbs r0, r0, #0
	b _08016E64
	.align 2, 0
_08016E20: .4byte 0x03002360
_08016E24:
	ldr r0, [sp, #0x28]
	bl GetIndexOfNthTradeBoardOffer
	adds r4, r0, #0
	cmp r4, #0
	blt _08016E5A
	mov r1, sl
	ldrb r0, [r1]
	movs r1, #0
	movs r2, #0
	bl DestroyListMenuTask
	ldrb r0, [r5]
	movs r1, #1
	bl DrawStdWindowFrame
	ldrb r0, [r5]
	bl RemoveWindow
	mov r3, r8
	ldrb r0, [r3]
	bl DeleteTradeBoardWindow
	mov r7, sb
	strb r7, [r6]
	adds r0, r4, #0
	b _08016E64
_08016E5A:
	movs r0, #7
	bl PlaySE
_08016E60:
	movs r0, #1
	rsbs r0, r0, #0
_08016E64:
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end TradeBoardMenuHandler

	thumb_func_start UR_ClearBg0
UR_ClearBg0: @ 0x08016E74
	push {lr}
	sub sp, #0xc
	movs r0, #0x20
	str r0, [sp]
	str r0, [sp, #4]
	movs r0, #0
	str r0, [sp, #8]
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl FillBgTilemapBufferRect
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	add sp, #0xc
	pop {r0}
	bx r0
	thumb_func_end UR_ClearBg0

	thumb_func_start JoinGroup_EnableScriptContexts
JoinGroup_EnableScriptContexts: @ 0x08016E98
	push {lr}
	bl EnableBothScriptContexts
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end JoinGroup_EnableScriptContexts

	thumb_func_start PrintUnionRoomText
PrintUnionRoomText: @ 0x08016EA4
	push {r4, r5, lr}
	sub sp, #0x10
	ldr r5, [sp, #0x1c]
	ldr r4, [sp, #0x20]
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	str r2, [sp]
	mov r2, sp
	strb r0, [r2, #4]
	mov r0, sp
	strb r1, [r0, #5]
	strb r3, [r0, #6]
	strb r5, [r0, #7]
	strb r3, [r0, #8]
	strb r5, [r0, #9]
	ldrb r1, [r2, #0xc]
	movs r0, #0x10
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2, #0xc]
	ldr r2, _08016EF0
	ldrb r1, [r2]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2]
	cmp r4, #6
	bls _08016EE6
	b _08017032
_08016EE6:
	lsls r0, r4, #2
	ldr r1, _08016EF4
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08016EF0: .4byte 0x030030B4
_08016EF4: .4byte .LPrintUnionRoomText_JumpTable
.LPrintUnionRoomText_JumpTable: @ jump table
	.4byte .LPrintUnionRoomText_Case0 @ case 0
	.4byte .LPrintUnionRoomText_Case1 @ case 1
	.4byte .LPrintUnionRoomText_Case2 @ case 2
	.4byte .LPrintUnionRoomText_Case3 @ case 3
	.4byte .LPrintUnionRoomText_Case4 @ case 4
	.4byte .LPrintUnionRoomText_Case5 @ case 5
	.4byte .LPrintUnionRoomText_Case6 @ case 6
.LPrintUnionRoomText_Case0:
	mov r0, sp
	movs r1, #0
	strb r1, [r0, #0xa]
	strb r1, [r0, #0xb]
	mov r2, sp
	ldrb r1, [r2, #0xc]
	movs r3, #0xf
	adds r0, r3, #0
	ands r0, r1
	movs r1, #0x20
	orrs r0, r1
	strb r0, [r2, #0xc]
	ldrb r1, [r2, #0xd]
	movs r0, #0x10
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #1
	orrs r0, r1
	strb r0, [r2, #0xd]
	ands r0, r3
	movs r1, #0x30
	b _0801702E
.LPrintUnionRoomText_Case1:
	mov r0, sp
	movs r1, #0
	strb r1, [r0, #0xa]
	strb r1, [r0, #0xb]
	mov r2, sp
	ldrb r1, [r2, #0xc]
	movs r3, #0xf
	adds r0, r3, #0
	ands r0, r1
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r2, #0xc]
	ldrb r1, [r2, #0xd]
	movs r0, #0x10
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #1
	orrs r0, r1
	strb r0, [r2, #0xd]
	ands r0, r3
	movs r1, #0x50
	b _0801702E
.LPrintUnionRoomText_Case2:
	mov r0, sp
	movs r1, #0
	strb r1, [r0, #0xa]
	strb r1, [r0, #0xb]
	mov r2, sp
	ldrb r1, [r2, #0xc]
	movs r3, #0xf
	adds r0, r3, #0
	ands r0, r1
	movs r1, #0x60
	orrs r0, r1
	strb r0, [r2, #0xc]
	ldrb r1, [r2, #0xd]
	movs r0, #0x10
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #1
	orrs r0, r1
	strb r0, [r2, #0xd]
	ands r0, r3
	movs r1, #0x70
	b _0801702E
.LPrintUnionRoomText_Case3:
	mov r0, sp
	movs r1, #0
	strb r1, [r0, #0xa]
	strb r1, [r0, #0xb]
	mov r2, sp
	ldrb r1, [r2, #0xc]
	movs r3, #0xf
	adds r0, r3, #0
	ands r0, r1
	movs r1, #0x10
	orrs r0, r1
	strb r0, [r2, #0xc]
	ldrb r1, [r2, #0xd]
	movs r0, #0x10
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #1
	orrs r0, r1
	strb r0, [r2, #0xd]
	ands r0, r3
	movs r1, #0x30
	b _0801702E
.LPrintUnionRoomText_Case4:
	mov r0, sp
	movs r1, #0
	strb r1, [r0, #0xa]
	strb r1, [r0, #0xb]
	mov r2, sp
	ldrb r1, [r2, #0xc]
	movs r3, #0xf
	adds r0, r3, #0
	ands r0, r1
	movs r1, #0x10
	orrs r0, r1
	strb r0, [r2, #0xc]
	ldrb r1, [r2, #0xd]
	movs r0, #0x10
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #2
	orrs r0, r1
	strb r0, [r2, #0xd]
	ands r0, r3
	movs r1, #0x30
	b _0801702E
.LPrintUnionRoomText_Case5:
	mov r0, sp
	movs r1, #0
	strb r1, [r0, #0xa]
	strb r1, [r0, #0xb]
	mov r2, sp
	ldrb r1, [r2, #0xc]
	movs r4, #0xf
	movs r3, #0xf
	adds r0, r3, #0
	ands r0, r1
	movs r1, #0x70
	b _0801701E
.LPrintUnionRoomText_Case6:
	mov r0, sp
	movs r1, #0
	strb r1, [r0, #0xa]
	strb r1, [r0, #0xb]
	mov r2, sp
	ldrb r1, [r2, #0xc]
	movs r4, #0xf
	movs r3, #0xf
	adds r0, r3, #0
	ands r0, r1
	movs r1, #0xe0
_0801701E:
	orrs r0, r1
	strb r0, [r2, #0xc]
	mov r1, sp
	ldrb r0, [r1, #0xd]
	orrs r0, r4
	strb r0, [r1, #0xd]
	ands r0, r3
	movs r1, #0x90
_0801702E:
	orrs r0, r1
	strb r0, [r2, #0xd]
_08017032:
	mov r0, sp
	movs r1, #0xff
	movs r2, #0
	bl AddTextPrinter
	add sp, #0x10
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end PrintUnionRoomText

	thumb_func_start ClearRfuPlayerList
ClearRfuPlayerList: @ 0x08017044
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	cmp r1, #0
	beq _0801709C
	ldr r2, _080170AC
	mov r8, r2
	movs r5, #0
	mov sb, r5
	movs r6, #4
	rsbs r6, r6, #0
	mov ip, r6
	adds r2, r0, #0
	adds r2, #0x18
	adds r4, r0, #0
	movs r7, #0xff
	mov sl, r7
	adds r3, r1, #0
_08017070:
	adds r1, r4, #0
	mov r0, r8
	ldm r0!, {r5, r6, r7}
	stm r1!, {r5, r6, r7}
	ldm r0!, {r5, r6, r7}
	stm r1!, {r5, r6, r7}
	mov r0, sl
	strh r0, [r2]
	ldrb r1, [r2, #2]
	mov r0, ip
	ands r0, r1
	movs r1, #5
	rsbs r1, r1, #0
	ands r0, r1
	strb r0, [r2, #2]
	mov r5, sb
	strb r5, [r2, #3]
	adds r2, #0x20
	adds r4, #0x20
	subs r3, #1
	cmp r3, #0
	bne _08017070
_0801709C:
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080170AC: .4byte sUnionRoomPlayer_DummyRfu
	thumb_func_end ClearRfuPlayerList

	thumb_func_start ClearIncomingPlayerList
ClearIncomingPlayerList: @ 0x080170B0
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	ldr r1, _080170F0
	mov ip, r1
	movs r5, #2
	rsbs r5, r5, #0
	mov r8, r5
	adds r2, r0, #0
	adds r2, #0x18
	adds r3, r0, #0
	movs r4, #3
_080170C8:
	adds r1, r3, #0
	mov r0, ip
	ldm r0!, {r5, r6, r7}
	stm r1!, {r5, r6, r7}
	ldm r0!, {r5, r6, r7}
	stm r1!, {r5, r6, r7}
	ldrb r1, [r2]
	mov r0, r8
	ands r0, r1
	strb r0, [r2]
	adds r2, #0x1c
	adds r3, #0x1c
	subs r4, #1
	cmp r4, #0
	bge _080170C8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080170F0: .4byte sUnionRoomPlayer_DummyRfu
	thumb_func_end ClearIncomingPlayerList

	thumb_func_start ArePlayersDifferent
ArePlayersDifferent: @ 0x080170F4
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	adds r6, r1, #0
	movs r2, #0
	adds r4, r5, #2
	adds r3, r6, #2
_08017100:
	adds r0, r4, r2
	adds r1, r3, r2
	ldrb r0, [r0]
	ldrb r1, [r1]
	cmp r0, r1
	bne _08017128
	adds r2, #1
	cmp r2, #1
	ble _08017100
	movs r2, #0
	adds r4, r5, #0
	adds r4, #0x10
	adds r3, r6, #0
	adds r3, #0x10
_0801711C:
	adds r0, r4, r2
	adds r1, r3, r2
	ldrb r0, [r0]
	ldrb r1, [r1]
	cmp r0, r1
	beq _0801712C
_08017128:
	movs r0, #1
	b _08017134
_0801712C:
	adds r2, #1
	cmp r2, #7
	ble _0801711C
	movs r0, #0
_08017134:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ArePlayersDifferent

	thumb_func_start ArePlayerDataDifferent
ArePlayerDataDifferent: @ 0x0801713C
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	adds r6, r1, #0
	ldrb r3, [r5, #0xa]
	movs r0, #0x7f
	ldrb r2, [r6, #0xa]
	adds r1, r0, #0
	ands r1, r3
	ands r0, r2
	cmp r1, r0
	bne _080171A0
	movs r0, #0x80
	adds r1, r0, #0
	ands r1, r3
	ands r0, r2
	cmp r1, r0
	bne _080171A0
	movs r2, #0
	adds r4, r5, #4
	adds r3, r6, #4
_08017164:
	adds r0, r4, r2
	adds r1, r3, r2
	ldrb r0, [r0]
	ldrb r1, [r1]
	cmp r0, r1
	bne _080171A0
	adds r2, #1
	cmp r2, #3
	ble _08017164
	ldrh r2, [r5, #8]
	ldr r0, _0801719C
	ldrh r3, [r6, #8]
	adds r1, r0, #0
	ands r1, r2
	ands r0, r3
	cmp r1, r0
	bne _080171A0
	ldrb r2, [r5, #9]
	movs r0, #0xfc
	ldrb r3, [r6, #9]
	adds r1, r0, #0
	ands r1, r2
	ands r0, r3
	cmp r1, r0
	bne _080171A0
	movs r0, #0
	b _080171A2
	.align 2, 0
_0801719C: .4byte 0x000003FF
_080171A0:
	movs r0, #1
_080171A2:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end ArePlayerDataDifferent

	thumb_func_start GetNewIncomingPlayerId
GetNewIncomingPlayerId: @ 0x080171A8
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	movs r7, #0xff
	movs r6, #0
	adds r4, r1, #0
	adds r4, #0x18
	adds r5, r1, #0
_080171BA:
	ldrb r1, [r4]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080171E2
	mov r0, r8
	adds r1, r5, #0
	bl ArePlayersDifferent
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080171E2
	lsls r0, r6, #0x18
	lsrs r7, r0, #0x18
	ldrb r0, [r4]
	movs r2, #2
	rsbs r2, r2, #0
	adds r1, r2, #0
	ands r0, r1
	strb r0, [r4]
_080171E2:
	adds r4, #0x1c
	adds r5, #0x1c
	adds r6, #1
	cmp r6, #3
	ble _080171BA
	adds r0, r7, #0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetNewIncomingPlayerId

	thumb_func_start TryAddIncomingPlayerToList
TryAddIncomingPlayerToList: @ 0x080171F8
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	adds r3, r0, #0
	mov r8, r1
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	ldrb r1, [r1, #0x18]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _0801726C
	movs r5, #0
	cmp r5, r6
	bge _0801726C
	movs r0, #4
	rsbs r0, r0, #0
	mov sb, r0
	movs r1, #2
	rsbs r1, r1, #0
	mov ip, r1
	adds r2, r3, #0
	adds r2, #0x18
	adds r1, r3, #0
_0801722A:
	ldrb r0, [r2, #2]
	movs r3, #3
	ands r3, r0
	cmp r3, #0
	bne _08017262
	mov r0, r8
	ldm r0!, {r4, r6, r7}
	stm r1!, {r4, r6, r7}
	ldm r0!, {r4, r6, r7}
	stm r1!, {r4, r6, r7}
	strh r3, [r2]
	ldrb r1, [r2, #2]
	mov r0, sb
	ands r0, r1
	movs r1, #1
	orrs r0, r1
	strb r0, [r2, #2]
	movs r0, #0x40
	strb r0, [r2, #3]
	mov r0, r8
	ldrb r1, [r0, #0x18]
	mov r0, ip
	ands r0, r1
	mov r1, r8
	strb r0, [r1, #0x18]
	lsls r0, r5, #0x18
	lsrs r0, r0, #0x18
	b _0801726E
_08017262:
	adds r2, #0x20
	adds r1, #0x20
	adds r5, #1
	cmp r5, r6
	blt _0801722A
_0801726C:
	movs r0, #0xff
_0801726E:
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end TryAddIncomingPlayerToList

	thumb_func_start PrintGroupMemberOnWindow
PrintGroupMemberOnWindow: @ 0x0801727C
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #0x10
	adds r4, r1, #0
	adds r5, r3, #0
	ldr r3, [sp, #0x2c]
	ldr r1, [sp, #0x30]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r2, r2, #0x18
	lsrs r7, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	mov sb, r3
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldr r6, _08017354
	adds r1, #1
	adds r0, r6, #0
	movs r2, #2
	movs r3, #2
	bl ConvertIntToDecimalStringN
	ldr r1, _08017358
	adds r0, r6, #0
	bl StringAppend
	str r7, [sp]
	movs r0, #0
	str r0, [sp, #4]
	mov r0, r8
	movs r1, #1
	adds r2, r6, #0
	adds r3, r4, #0
	bl PrintUnionRoomText
	adds r4, #0x18
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldrb r0, [r5, #0xa]
	lsls r0, r0, #0x19
	lsrs r2, r0, #0x19
	ldrb r1, [r5, #0x1a]
	movs r0, #3
	ands r0, r1
	cmp r0, #1
	bne _08017344
	movs r0, #0x40
	ands r2, r0
	cmp r2, #0
	bne _08017344
	adds r1, r5, #0
	adds r1, #0x10
	adds r0, r6, #0
	movs r2, #5
	bl StringCopyN_Multibyte
	str r7, [sp]
	mov r0, sb
	str r0, [sp, #4]
	mov r0, r8
	movs r1, #2
	adds r2, r6, #0
	adds r3, r4, #0
	bl PrintUnionRoomText
	ldrb r1, [r5, #2]
	ldrb r0, [r5, #3]
	lsls r0, r0, #8
	orrs r1, r0
	add r0, sp, #8
	movs r2, #2
	movs r3, #5
	bl ConvertIntToDecimalStringN
	ldr r1, _0801735C
	adds r0, r6, #0
	bl StringCopy
	adds r0, r6, #0
	add r1, sp, #8
	bl StringAppend
	adds r3, r4, #0
	adds r3, #0x38
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	str r7, [sp]
	mov r0, sb
	str r0, [sp, #4]
	mov r0, r8
	movs r1, #1
	adds r2, r6, #0
	bl PrintUnionRoomText
_08017344:
	add sp, #0x10
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08017354: .4byte gStringVar4
_08017358: .4byte gText_UnionRoomGroupMemberColon
_0801735C: .4byte sText_ID
	thumb_func_end PrintGroupMemberOnWindow

	thumb_func_start PrintGroupCandidateOnWindow
PrintGroupCandidateOnWindow: @ 0x08017360
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #0x10
	adds r5, r3, #0
	ldr r3, [sp, #0x2c]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sb, r0
	lsls r1, r1, #0x18
	lsrs r6, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r8, r2
	lsls r3, r3, #0x18
	lsrs r7, r3, #0x18
	ldrb r1, [r5, #0x1a]
	movs r0, #3
	ands r0, r1
	cmp r0, #1
	bne _080173E6
	ldr r4, _080173F4
	adds r1, r5, #0
	adds r1, #0x10
	adds r0, r4, #0
	movs r2, #5
	bl StringCopyN_Multibyte
	mov r0, r8
	str r0, [sp]
	str r7, [sp, #4]
	mov r0, sb
	movs r1, #2
	adds r2, r4, #0
	adds r3, r6, #0
	bl PrintUnionRoomText
	ldrb r1, [r5, #2]
	ldrb r0, [r5, #3]
	lsls r0, r0, #8
	orrs r1, r0
	add r0, sp, #8
	movs r2, #2
	movs r3, #5
	bl ConvertIntToDecimalStringN
	ldr r1, _080173F8
	adds r0, r4, #0
	bl StringCopy
	adds r0, r4, #0
	add r1, sp, #8
	bl StringAppend
	adds r3, r6, #0
	adds r3, #0x38
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	mov r0, r8
	str r0, [sp]
	str r7, [sp, #4]
	mov r0, sb
	movs r1, #1
	adds r2, r4, #0
	bl PrintUnionRoomText
_080173E6:
	add sp, #0x10
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080173F4: .4byte gStringVar4
_080173F8: .4byte sText_ID
	thumb_func_end PrintGroupCandidateOnWindow

	thumb_func_start IsPlayerFacingTradingBoard
IsPlayerFacingTradingBoard: @ 0x080173FC
	push {r4, lr}
	sub sp, #4
	mov r4, sp
	adds r4, #2
	mov r0, sp
	adds r1, r4, #0
	bl GetXYCoordsOneStepInFrontOfPlayer
	mov r0, sp
	movs r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #9
	bne _08017434
	movs r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #8
	bne _08017434
	ldr r0, _08017430
	ldrb r0, [r0, #3]
	cmp r0, #2
	beq _0801742A
	cmp r0, #0
	bne _08017434
_0801742A:
	movs r0, #1
	b _08017436
	.align 2, 0
_08017430: .4byte gPlayerAvatar
_08017434:
	movs r0, #0
_08017436:
	add sp, #4
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end IsPlayerFacingTradingBoard

	thumb_func_start GetResponseIdx_InviteToURoomActivity
GetResponseIdx_InviteToURoomActivity: @ 0x08017440
	push {lr}
	cmp r0, #4
	beq _08017458
	cmp r0, #4
	ble _08017460
	cmp r0, #5
	beq _08017454
	cmp r0, #8
	beq _0801745C
	b _08017460
_08017454:
	movs r0, #1
	b _08017462
_08017458:
	movs r0, #2
	b _08017462
_0801745C:
	movs r0, #3
	b _08017462
_08017460:
	movs r0, #0
_08017462:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetResponseIdx_InviteToURoomActivity

	thumb_func_start HasMetUnionRoomPlayerTrainer
HasMetUnionRoomPlayerTrainer: @ 0x08017468
	push {r4, lr}
	adds r4, r0, #0
	adds r0, r4, #2
	bl ReadAsU16
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	adds r4, #0x10
	adds r1, r4, #0
	bl PlayerHasMetTrainerBefore
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end HasMetUnionRoomPlayerTrainer

	thumb_func_start UnionRoomGetPlayerInteractionResponse
UnionRoomGetPlayerInteractionResponse: @ 0x08017484
	push {r4, r5, r6, lr}
	adds r6, r3, #0
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x13
	adds r5, r0, r2
	ldrb r1, [r5, #0xa]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _08017500
	cmp r4, #0
	bne _08017500
	ldr r4, _080174E0
	adds r1, r5, #0
	adds r1, #0x10
	adds r0, r4, #0
	bl StringCopy
	adds r0, r5, #2
	bl ReadAsU16
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	adds r1, r4, #0
	bl PlayerHasMetTrainerBefore
	adds r2, r0, #0
	ldrb r1, [r5, #0xa]
	movs r0, #0x7f
	ands r0, r1
	cmp r0, #0x45
	bne _080174EC
	ldr r0, _080174E4
	ldr r3, _080174E8
	lsls r1, r6, #2
	lsls r2, r2, #3
	adds r1, r1, r2
	adds r1, r1, r3
	ldr r1, [r1]
	bl StringExpandPlaceholders
	movs r0, #2
	b _080175DE
	.align 2, 0
_080174E0: .4byte gStringVar1
_080174E4: .4byte gStringVar4
_080174E8: .4byte sJoinChatTexts
_080174EC:
	ldr r0, _080174FC
	lsls r1, r2, #2
	adds r1, r1, r0
	ldr r0, [r1]
	bl UR_PrintFieldMessage
	movs r0, #1
	b _080175DE
	.align 2, 0
_080174FC: .4byte sCommunicatingWaitTexts
_08017500:
	ldr r0, _08017530
	adds r1, r5, #0
	adds r1, #0x10
	bl StringCopy
	cmp r4, #0
	beq _08017518
	adds r0, r5, r4
	ldrb r0, [r0, #3]
	lsrs r6, r0, #3
	movs r0, #1
	ands r6, r0
_08017518:
	ldrb r0, [r5, #0xa]
	lsls r0, r0, #0x19
	lsrs r0, r0, #0x19
	movs r1, #0x3f
	ands r1, r0
	cmp r1, #4
	beq _08017564
	cmp r1, #4
	bgt _08017534
	cmp r1, #1
	beq _0801753E
	b _080175D4
	.align 2, 0
_08017530: .4byte gStringVar1
_08017534:
	cmp r1, #5
	beq _08017584
	cmp r1, #8
	beq _080175A8
	b _080175D4
_0801753E:
	ldr r5, _0801755C
	ldr r4, _08017560
	bl Random
	lsls r0, r0, #0x10
	movs r1, #0xc0
	lsls r1, r1, #0xa
	ands r1, r0
	lsrs r1, r1, #0xe
	lsls r0, r6, #4
	adds r1, r1, r0
	adds r1, r1, r4
	ldr r1, [r1]
	b _080175C2
	.align 2, 0
_0801755C: .4byte gStringVar4
_08017560: .4byte sBattleReactionTexts
_08017564:
	ldr r5, _0801757C
	ldr r4, _08017580
	bl Random
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	movs r1, #1
	ands r0, r1
	lsls r0, r0, #2
	lsls r1, r6, #4
	b _080175BC
	.align 2, 0
_0801757C: .4byte gStringVar4
_08017580: .4byte sTradeReactionTexts
_08017584:
	ldr r5, _080175A0
	ldr r4, _080175A4
	bl Random
	lsls r0, r0, #0x10
	movs r1, #0xc0
	lsls r1, r1, #0xa
	ands r1, r0
	lsrs r1, r1, #0xe
	lsls r0, r6, #4
	adds r1, r1, r0
	adds r1, r1, r4
	ldr r1, [r1]
	b _080175C2
	.align 2, 0
_080175A0: .4byte gStringVar4
_080175A4: .4byte sChatReactionTexts
_080175A8:
	ldr r5, _080175CC
	ldr r4, _080175D0
	bl Random
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	movs r1, #1
	ands r0, r1
	lsls r0, r0, #2
	lsls r1, r6, #3
_080175BC:
	adds r0, r0, r1
	adds r0, r0, r4
	ldr r1, [r0]
_080175C2:
	adds r0, r5, #0
	bl StringExpandPlaceholders
	b _080175DC
	.align 2, 0
_080175CC: .4byte gStringVar4
_080175D0: .4byte sTrainerCardReactionTexts
_080175D4:
	ldr r0, _080175E4
	ldr r1, _080175E8
	bl StringExpandPlaceholders
_080175DC:
	movs r0, #0
_080175DE:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_080175E4: .4byte gStringVar4
_080175E8: .4byte sText_TrainerAppearsBusy
	thumb_func_end UnionRoomGetPlayerInteractionResponse

	thumb_func_start nullsub_89
nullsub_89: @ 0x080175EC
	bx lr
	.align 2, 0
	thumb_func_end nullsub_89

	thumb_func_start TradeBoardPrintItemInfo
TradeBoardPrintItemInfo: @ 0x080175F0
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #0xc
	ldr r4, [sp, #0x28]
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	lsls r4, r4, #0x18
	lsrs r7, r4, #0x18
	ldrh r0, [r2, #8]
	lsls r0, r0, #0x16
	lsrs r4, r0, #0x16
	ldrb r0, [r2, #9]
	lsrs r0, r0, #2
	mov r8, r0
	ldrb r0, [r2, #0xb]
	lsrs r0, r0, #1
	mov sb, r0
	str r5, [sp]
	str r7, [sp, #4]
	adds r0, r6, #0
	movs r1, #1
	adds r2, r3, #0
	movs r3, #0xa
	bl PrintUnionRoomText
	movs r0, #0xce
	lsls r0, r0, #1
	cmp r4, r0
	bne _08017648
	ldr r2, _08017644
	str r5, [sp]
	str r7, [sp, #4]
	adds r0, r6, #0
	movs r1, #1
	movs r3, #0x46
	bl PrintUnionRoomText
	b _0801769E
	.align 2, 0
_08017644: .4byte sText_EggTrade
_08017648:
	mov r1, r8
	adds r1, #1
	adds r0, r6, #0
	movs r2, #0x46
	adds r3, r5, #0
	bl blit_move_info_icon
	lsls r2, r4, #1
	adds r2, r2, r4
	lsls r2, r2, #1
	ldr r0, _080176AC
	adds r2, r2, r0
	str r5, [sp]
	str r7, [sp, #4]
	adds r0, r6, #0
	movs r1, #1
	movs r3, #0x78
	bl PrintUnionRoomText
	add r0, sp, #8
	mov r1, sb
	movs r2, #0
	movs r3, #3
	bl ConvertIntToDecimalStringN
	movs r0, #1
	add r1, sp, #8
	movs r2, #0
	bl GetStringWidth
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	movs r3, #0xdc
	subs r3, r3, r0
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	str r5, [sp]
	str r7, [sp, #4]
	adds r0, r6, #0
	movs r1, #1
	add r2, sp, #8
	bl PrintUnionRoomText
_0801769E:
	add sp, #0xc
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080176AC: .4byte gSpeciesNames
	thumb_func_end TradeBoardPrintItemInfo

	thumb_func_start TradeBoardListMenuItemPrintFunc
TradeBoardListMenuItemPrintFunc: @ 0x080176B0
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0xc
	adds r4, r1, #0
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sl, r0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov sb, r2
	ldr r0, _08017700
	ldr r0, [r0]
	mov r8, r0
	movs r0, #3
	rsbs r0, r0, #0
	cmp r4, r0
	bne _0801772C
	cmp r2, #1
	bne _0801772C
	bl GetHostRfuGameData
	adds r2, r0, #0
	ldrh r1, [r2, #8]
	ldr r0, _08017704
	ands r0, r1
	cmp r0, #0
	beq _08017760
	ldr r0, _08017708
	ldr r3, [r0]
	movs r0, #5
	str r0, [sp]
	mov r0, sl
	movs r1, #1
	bl TradeBoardPrintItemInfo
	b _08017760
	.align 2, 0
_08017700: .4byte sUnionRoomActivityState
_08017704: .4byte 0x000003FF
_08017708: .4byte 0x03005AF0
_0801770C:
	adds r1, r7, r4
	adds r1, #0x10
	add r0, sp, #4
	bl StringCopy
	mov r0, r8
	ldr r2, [r0]
	adds r2, r2, r4
	movs r0, #6
	str r0, [sp]
	mov r0, sl
	mov r1, sb
	add r3, sp, #4
	bl TradeBoardPrintItemInfo
	b _08017760
_0801772C:
	movs r5, #0
	movs r1, #0
	mov r0, r8
	ldr r7, [r0]
	adds r2, r7, #0
	adds r2, #8
	movs r3, #0
	adds r6, r4, #1
_0801773C:
	ldrb r0, [r2, #0x12]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	adds r4, r3, #0
	cmp r0, #1
	bne _08017752
	ldrh r0, [r2]
	lsls r0, r0, #0x16
	cmp r0, #0
	beq _08017752
	adds r5, #1
_08017752:
	cmp r5, r6
	beq _0801770C
	adds r2, #0x20
	adds r3, #0x20
	adds r1, #1
	cmp r1, #7
	ble _0801773C
_08017760:
	add sp, #0xc
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end TradeBoardListMenuItemPrintFunc

	thumb_func_start GetIndexOfNthTradeBoardOffer
GetIndexOfNthTradeBoardOffer: @ 0x08017770
	push {r4, r5, r6, r7, lr}
	movs r4, #0
	movs r3, #0
	movs r7, #3
	ldr r6, _080177A0
	adds r2, r0, #0
	adds r2, #8
	adds r5, r1, #1
_08017780:
	ldrb r1, [r2, #0x12]
	adds r0, r7, #0
	ands r0, r1
	cmp r0, #1
	bne _08017796
	ldrh r1, [r2]
	adds r0, r6, #0
	ands r0, r1
	cmp r0, #0
	beq _08017796
	adds r4, #1
_08017796:
	cmp r4, r5
	bne _080177A4
	adds r0, r3, #0
	b _080177B0
	.align 2, 0
_080177A0: .4byte 0x000003FF
_080177A4:
	adds r2, #0x20
	adds r3, #1
	cmp r3, #7
	ble _08017780
	movs r0, #1
	rsbs r0, r0, #0
_080177B0:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetIndexOfNthTradeBoardOffer

	thumb_func_start GetUnionRoomPlayerGender
GetUnionRoomPlayerGender: @ 0x080177B8
	lsls r0, r0, #5
	adds r0, r0, r1
	ldrb r0, [r0, #0xb]
	lsls r0, r0, #0x1f
	lsrs r0, r0, #0x1f
	bx lr
	thumb_func_end GetUnionRoomPlayerGender

	thumb_func_start IsRequestedTradeInPlayerParty
IsRequestedTradeInPlayerParty: @ 0x080177C4
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	movs r0, #0xce
	lsls r0, r0, #1
	cmp r1, r0
	bne _08017804
	movs r4, #0
	b _080177EE
_080177D4:
	movs r0, #0x64
	muls r0, r4, r0
	ldr r1, _080177FC
	adds r0, r0, r1
	movs r1, #0x41
	bl GetMonData
	adds r1, r0, #0
	movs r0, #0xce
	lsls r0, r0, #1
	cmp r1, r0
	beq _08017834
	adds r4, #1
_080177EE:
	ldr r0, _08017800
	ldrb r0, [r0]
	cmp r4, r0
	blt _080177D4
	movs r0, #2
	b _08017850
	.align 2, 0
_080177FC: .4byte gPlayerParty
_08017800: .4byte gPlayerPartyCount
_08017804:
	movs r4, #0
	ldr r0, _08017838
	ldrb r0, [r0]
	cmp r4, r0
	bge _0801784E
	ldr r6, _0801783C
_08017810:
	movs r0, #0x64
	muls r0, r4, r0
	ldr r1, _08017840
	adds r0, r0, r1
	movs r1, #0x41
	bl GetMonData
	adds r1, r0, #0
	lsls r0, r1, #3
	subs r0, r0, r1
	lsls r0, r0, #2
	adds r1, r0, r6
	ldrb r0, [r1, #6]
	cmp r0, r5
	beq _08017834
	ldrb r0, [r1, #7]
	cmp r0, r5
	bne _08017844
_08017834:
	movs r0, #0
	b _08017850
	.align 2, 0
_08017838: .4byte gPlayerPartyCount
_0801783C: .4byte gSpeciesInfo
_08017840: .4byte gPlayerParty
_08017844:
	adds r4, #1
	ldr r0, _08017858
	ldrb r0, [r0]
	cmp r4, r0
	blt _08017810
_0801784E:
	movs r0, #1
_08017850:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08017858: .4byte gPlayerPartyCount
	thumb_func_end IsRequestedTradeInPlayerParty

	thumb_func_start GetURoomActivityRejectMsg
GetURoomActivityRejectMsg: @ 0x0801785C
	push {lr}
	adds r3, r0, #0
	cmp r1, #0x44
	beq _08017898
	cmp r1, #0x44
	bgt _0801786E
	cmp r1, #0x41
	beq _08017878
	b _080178B6
_0801786E:
	cmp r1, #0x45
	beq _08017888
	cmp r1, #0x48
	beq _080178A8
	b _080178B6
_08017878:
	ldr r0, _08017884
	lsls r1, r2, #2
	adds r1, r1, r0
	ldr r1, [r1]
	b _0801789A
	.align 2, 0
_08017884: .4byte sBattleDeclinedTexts
_08017888:
	ldr r0, _08017894
	lsls r1, r2, #2
	adds r1, r1, r0
	ldr r1, [r1]
	b _0801789A
	.align 2, 0
_08017894: .4byte sChatDeclinedTexts
_08017898:
	ldr r1, _080178A4
_0801789A:
	adds r0, r3, #0
	bl StringExpandPlaceholders
	b _080178B6
	.align 2, 0
_080178A4: .4byte sText_TradeOfferRejected
_080178A8:
	ldr r0, _080178BC
	lsls r1, r2, #2
	adds r1, r1, r0
	ldr r1, [r1]
	adds r0, r3, #0
	bl StringExpandPlaceholders
_080178B6:
	pop {r0}
	bx r0
	.align 2, 0
_080178BC: .4byte sShowTrainerCardDeclinedTexts
	thumb_func_end GetURoomActivityRejectMsg

	thumb_func_start GetURoomActivityStartMsg
GetURoomActivityStartMsg: @ 0x080178C0
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	adds r6, r4, #0
	bl GetMultiplayerId
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	ldr r2, _080178F4
	movs r0, #1
	adds r1, r3, #0
	eors r1, r0
	lsls r0, r1, #3
	subs r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r0, [r0, #0x13]
	cmp r4, #0x44
	beq _08017914
	cmp r4, #0x44
	bgt _080178F8
	cmp r4, #0x41
	beq _080178FE
	b _08017954
	.align 2, 0
_080178F4: .4byte gLinkPlayers
_080178F8:
	cmp r6, #0x45
	beq _08017938
	b _08017954
_080178FE:
	ldr r2, _08017910
	lsls r1, r0, #1
	adds r1, r1, r0
	lsls r1, r1, #2
	lsls r0, r3, #1
	adds r0, r0, r3
	lsls r0, r0, #3
	adds r1, r1, r0
	b _08017926
	.align 2, 0
_08017910: .4byte sStartActivityTexts
_08017914:
	ldr r2, _08017934
	lsls r1, r0, #1
	adds r1, r1, r0
	lsls r1, r1, #2
	lsls r0, r3, #1
	adds r0, r0, r3
	lsls r0, r0, #3
	adds r1, r1, r0
	adds r2, #8
_08017926:
	adds r1, r1, r2
	ldr r1, [r1]
	adds r0, r5, #0
	bl StringCopy
	b _08017954
	.align 2, 0
_08017934: .4byte sStartActivityTexts
_08017938:
	ldr r2, _0801795C
	lsls r1, r0, #1
	adds r1, r1, r0
	lsls r1, r1, #2
	lsls r0, r3, #1
	adds r0, r0, r3
	lsls r0, r0, #3
	adds r1, r1, r0
	adds r2, #4
	adds r1, r1, r2
	ldr r1, [r1]
	adds r0, r5, #0
	bl StringCopy
_08017954:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801795C: .4byte sStartActivityTexts
	thumb_func_end GetURoomActivityStartMsg

	thumb_func_start GetChatLeaderActionRequestMessage
GetChatLeaderActionRequestMessage: @ 0x08017960
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r7, r0, #0
	adds r6, r2, #0
	adds r5, r3, #0
	movs r2, #0
	mov r8, r2
	ldrh r0, [r6]
	subs r0, #0x40
	cmp r0, #8
	bls _0801797A
	b .LGetChatLeaderActionRequestMessage_Case2_3_6_7
_0801797A:
	lsls r0, r0, #2
	ldr r1, _08017984
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08017984: .4byte .LGetChatLeaderActionRequestMessage_JumpTable
.LGetChatLeaderActionRequestMessage_JumpTable: @ jump table
	.4byte .LGetChatLeaderActionRequestMessage_Case0 @ case 0
	.4byte .LGetChatLeaderActionRequestMessage_Case1 @ case 1
	.4byte .LGetChatLeaderActionRequestMessage_Case2_3_6_7 @ case 2
	.4byte .LGetChatLeaderActionRequestMessage_Case2_3_6_7 @ case 3
	.4byte .LGetChatLeaderActionRequestMessage_Case4 @ case 4
	.4byte .LGetChatLeaderActionRequestMessage_Case5 @ case 5
	.4byte .LGetChatLeaderActionRequestMessage_Case2_3_6_7 @ case 6
	.4byte .LGetChatLeaderActionRequestMessage_Case2_3_6_7 @ case 7
	.4byte .LGetChatLeaderActionRequestMessage_Case8 @ case 8
.LGetChatLeaderActionRequestMessage_Case1:
	ldr r1, _080179B0
	b _08017A6A
	.align 2, 0
_080179B0: .4byte sText_BattleChallenge
.LGetChatLeaderActionRequestMessage_Case5:
	ldr r1, _080179B8
	b _08017A6A
	.align 2, 0
_080179B8: .4byte sText_ChatInvitation
_080179BC:
	adds r0, r5, #0
	adds r0, #0x6c
	ldrh r1, [r6, #4]
	movs r2, #0
	movs r3, #3
	bl ConvertIntToDecimalStringN
	adds r0, r5, #0
	adds r0, #0x76
	ldrh r2, [r6, #2]
	lsls r1, r2, #1
	adds r1, r1, r2
	lsls r1, r1, #1
	ldr r2, _080179E4
	adds r1, r1, r2
	bl StringCopy
	ldrh r6, [r6, #2]
	mov r8, r6
	b _08017A20
	.align 2, 0
_080179E4: .4byte gSpeciesNames
.LGetChatLeaderActionRequestMessage_Case4:
	adds r0, r5, #0
	adds r0, #0x58
	ldr r4, _08017A34
	ldrh r1, [r4, #0xc]
	movs r2, #0
	movs r3, #3
	bl ConvertIntToDecimalStringN
	adds r0, r5, #0
	adds r0, #0x62
	ldrh r2, [r4, #0xa]
	lsls r1, r2, #1
	adds r1, r1, r2
	lsls r1, r1, #1
	ldr r2, _08017A38
	adds r1, r1, r2
	bl StringCopy
	movs r4, #0
	ldr r0, _08017A3C
	ldr r1, [r0]
_08017A12:
	ldrh r0, [r1, #0x18]
	cmp r0, #2
	beq _080179BC
	adds r1, #0x20
	adds r4, #1
	cmp r4, #3
	ble _08017A12
_08017A20:
	movs r0, #0xce
	lsls r0, r0, #1
	cmp r8, r0
	bne _08017A44
	ldr r1, _08017A40
	adds r0, r7, #0
	bl StringCopy
	b _08017A70
	.align 2, 0
_08017A34: .4byte sUnionRoomPlayerList
_08017A38: .4byte gSpeciesNames
_08017A3C: .4byte 0x03007630
_08017A40: .4byte sText_OfferToTradeEgg
_08017A44:
	movs r4, #0
	adds r5, #0x58
_08017A48:
	lsls r0, r4, #0x18
	lsrs r0, r0, #0x18
	adds r1, r5, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	adds r5, #0xa
	adds r4, #1
	cmp r4, #3
	ble _08017A48
	ldr r1, _08017A64
	adds r0, r7, #0
	bl DynamicPlaceholderTextUtil_ExpandPlaceholders
	b _08017A70
	.align 2, 0
_08017A64: .4byte sText_OfferToTradeMon
.LGetChatLeaderActionRequestMessage_Case8:
	ldr r1, _08017A74
_08017A6A:
	adds r0, r7, #0
	bl StringExpandPlaceholders
_08017A70:
	movs r2, #1
	b .LGetChatLeaderActionRequestMessage_Case2_3_6_7
	.align 2, 0
_08017A74: .4byte sText_ShowTrainerCard
.LGetChatLeaderActionRequestMessage_Case0:
	ldr r1, _08017A90
	adds r0, r7, #0
	bl StringExpandPlaceholders
	movs r2, #2
.LGetChatLeaderActionRequestMessage_Case2_3_6_7:
	adds r0, r2, #0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08017A90: .4byte sText_ChatDropped
	thumb_func_end GetChatLeaderActionRequestMessage

	thumb_func_start PollPartnerYesNoResponse
PollPartnerYesNoResponse: @ 0x08017A94
	push {lr}
	adds r2, r0, #0
	ldr r0, _08017AB4
	ldrh r1, [r0, #2]
	cmp r1, #0
	beq _08017AB8
	cmp r1, #0x51
	beq _08017AA8
	cmp r1, #0x52
	bne _08017AB8
_08017AA8:
	adds r0, r2, #0
	adds r0, #0x80
	strh r1, [r0]
	movs r0, #1
	b _08017ABA
	.align 2, 0
_08017AB4: .4byte 0x03003130
_08017AB8:
	movs r0, #0
_08017ABA:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end PollPartnerYesNoResponse

	thumb_func_start InUnionRoom
InUnionRoom: @ 0x08017AC0
	push {lr}
	movs r2, #0
	ldr r0, _08017AD8
	ldr r0, [r0]
	ldrh r1, [r0, #4]
	ldr r0, _08017ADC
	cmp r1, r0
	bne _08017AD2
	movs r2, #1
_08017AD2:
	adds r0, r2, #0
	pop {r1}
	bx r1
	.align 2, 0
_08017AD8: .4byte 0x03005AEC
_08017ADC: .4byte 0x00003C19
	thumb_func_end InUnionRoom

	thumb_func_start HasAtLeastTwoMonsOfLevel30OrLower
HasAtLeastTwoMonsOfLevel30OrLower: @ 0x08017AE0
	push {r4, r5, r6, lr}
	movs r6, #0
	movs r5, #0
	ldr r0, _08017B28
	ldrb r0, [r0]
	cmp r6, r0
	bge _08017B20
_08017AEE:
	movs r0, #0x64
	adds r1, r5, #0
	muls r1, r0, r1
	ldr r0, _08017B2C
	adds r4, r1, r0
	adds r0, r4, #0
	movs r1, #0x38
	bl GetMonData
	cmp r0, #0x1e
	bhi _08017B16
	adds r0, r4, #0
	movs r1, #0x41
	bl GetMonData
	movs r1, #0xce
	lsls r1, r1, #1
	cmp r0, r1
	beq _08017B16
	adds r6, #1
_08017B16:
	adds r5, #1
	ldr r0, _08017B28
	ldrb r0, [r0]
	cmp r5, r0
	blt _08017AEE
_08017B20:
	cmp r6, #1
	bgt _08017B30
	movs r0, #0
	b _08017B32
	.align 2, 0
_08017B28: .4byte gPlayerPartyCount
_08017B2C: .4byte gPlayerParty
_08017B30:
	movs r0, #1
_08017B32:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end HasAtLeastTwoMonsOfLevel30OrLower

	thumb_func_start ResetUnionRoomTrade
ResetUnionRoomTrade: @ 0x08017B38
	movs r1, #0
	strh r1, [r0]
	strh r1, [r0, #2]
	str r1, [r0, #4]
	strh r1, [r0, #0xa]
	strh r1, [r0, #0xc]
	strh r1, [r0, #0xe]
	strh r1, [r0, #0x10]
	str r1, [r0, #0x14]
	bx lr
	thumb_func_end ResetUnionRoomTrade

	thumb_func_start Script_ResetUnionRoomTrade
Script_ResetUnionRoomTrade: @ 0x08017B4C
	push {lr}
	ldr r0, _08017B58
	bl ResetUnionRoomTrade
	pop {r0}
	bx r0
	.align 2, 0
_08017B58: .4byte sUnionRoomPlayerList
	thumb_func_end Script_ResetUnionRoomTrade

	thumb_func_start RegisterTradeMonAndGetIsEgg
RegisterTradeMonAndGetIsEgg: @ 0x08017B5C
	push {r4, r5, lr}
	adds r5, r1, #0
	movs r1, #0x64
	adds r4, r0, #0
	muls r4, r1, r4
	ldr r0, _08017B98
	adds r4, r4, r0
	adds r0, r4, #0
	movs r1, #0x41
	bl GetMonData
	strh r0, [r5, #0xa]
	adds r0, r4, #0
	movs r1, #0x38
	bl GetMonData
	strh r0, [r5, #0xc]
	adds r0, r4, #0
	movs r1, #0
	bl GetMonData
	str r0, [r5, #4]
	ldrh r1, [r5, #0xa]
	movs r0, #0xce
	lsls r0, r0, #1
	cmp r1, r0
	beq _08017B9C
	movs r0, #0
	b _08017B9E
	.align 2, 0
_08017B98: .4byte gPlayerParty
_08017B9C:
	movs r0, #1
_08017B9E:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end RegisterTradeMonAndGetIsEgg

	thumb_func_start RegisterTradeMon
RegisterTradeMon: @ 0x08017BA4
	push {r4, r5, lr}
	adds r5, r1, #0
	movs r1, #0x64
	adds r4, r0, #0
	muls r4, r1, r4
	ldr r0, _08017BD8
	adds r4, r4, r0
	adds r0, r4, #0
	movs r1, #0x41
	bl GetMonData
	strh r0, [r5, #0xe]
	adds r0, r4, #0
	movs r1, #0x38
	bl GetMonData
	strh r0, [r5, #0x10]
	adds r0, r4, #0
	movs r1, #0
	bl GetMonData
	str r0, [r5, #0x14]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08017BD8: .4byte gPlayerParty
	thumb_func_end RegisterTradeMon

	thumb_func_start GetPartyPositionOfRegisteredMon
GetPartyPositionOfRegisteredMon: @ 0x08017BDC
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	lsls r1, r1, #0x18
	movs r2, #0
	mov r8, r2
	cmp r1, #0
	bne _08017BFA
	ldrh r7, [r0, #0xa]
	ldr r6, [r0, #4]
	b _08017BFE
_08017BF2:
	lsls r0, r5, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	b _08017C32
_08017BFA:
	ldrh r7, [r0, #0xe]
	ldr r6, [r0, #0x14]
_08017BFE:
	movs r5, #0
	b _08017C2A
_08017C02:
	movs r0, #0x64
	adds r1, r5, #0
	muls r1, r0, r1
	ldr r0, _08017C40
	adds r4, r1, r0
	adds r0, r4, #0
	movs r1, #0
	bl GetMonData
	cmp r0, r6
	bne _08017C28
	adds r0, r4, #0
	movs r1, #0x41
	bl GetMonData
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, r7
	beq _08017BF2
_08017C28:
	adds r5, #1
_08017C2A:
	ldr r0, _08017C44
	ldrb r0, [r0]
	cmp r5, r0
	blt _08017C02
_08017C32:
	mov r0, r8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08017C40: .4byte gPlayerParty
_08017C44: .4byte gPlayerPartyCount
	thumb_func_end GetPartyPositionOfRegisteredMon

	thumb_func_start HandleCancelActivity
HandleCancelActivity: @ 0x08017C48
	push {r4, lr}
	adds r4, r0, #0
	bl UR_ClearBg0
	bl ScriptContext2_Disable
	bl ReleaseSelectedObjectAndPlayer
	ldr r1, _08017C80
	movs r0, #0
	strb r0, [r1]
	cmp r4, #0
	beq _08017C78
	ldr r2, _08017C84
	ldrh r0, [r2, #2]
	ldrh r1, [r2, #0xa]
	ldrh r2, [r2, #0xc]
	bl SetTradeBoardRegisteredMonInfo
	movs r0, #0x40
	movs r1, #0
	movs r2, #0
	bl UpdateGameData_SetActivity
_08017C78:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08017C80: .4byte sUnionRoomMainState
_08017C84: .4byte sUnionRoomPlayerList
	thumb_func_end HandleCancelActivity
