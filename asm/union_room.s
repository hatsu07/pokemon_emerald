.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start MEvent_CreateTask_Leader
MEvent_CreateTask_Leader:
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
_08014540: .4byte sTaskWork1
_08014544: .4byte gSpecialVar_Result
	thumb_func_end MEvent_CreateTask_Leader

	thumb_func_start Task_SendMysteryGift
Task_SendMysteryGift:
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
_080146BC: .4byte sSaveAndFrontendWork24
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
_08014728: .4byte gMain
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
_080149AC: .4byte sLinkWork37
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
MEvent_CreateTask_CardOrNewsWithFriend:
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
_08014A44: .4byte sTaskWork1
_08014A48: .4byte sUnionRoomWork2
_08014A4C: .4byte gSpecialVar_Result
	thumb_func_end MEvent_CreateTask_CardOrNewsWithFriend

	thumb_func_start Task_CardOrNewsWithFriend
Task_CardOrNewsWithFriend:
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
_08014BB8: .4byte sSaveAndFrontendWork24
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
_08014C60: .4byte gMain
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
_08014C84: .4byte gMain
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
_08014CE4: .4byte sLinkWork37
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
MEvent_CreateTask_CardOrNewsOverWireless:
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
_08014DF0: .4byte sTaskWork1
_08014DF4: .4byte sUnionRoomWork2
_08014DF8: .4byte gSpecialVar_Result
	thumb_func_end MEvent_CreateTask_CardOrNewsOverWireless

	thumb_func_start Task_CardOrNewsOverWireless
Task_CardOrNewsOverWireless:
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
_08014F20: .4byte sSaveAndFrontendWork24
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
_08014FE4: .4byte gMain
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
_08015044: .4byte sLinkWork37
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
UnionRoomSpecial:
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
_08015158: .4byte sUnionRoomWork3
_0801515C: .4byte gSpecialVar_Result
	thumb_func_end UnionRoomSpecial

	thumb_func_start ReadAsU16
ReadAsU16:
	ldrb r1, [r0, #1]
	lsls r1, r1, #8
	ldrb r0, [r0]
	orrs r0, r1
	bx lr
	.align 2, 0
	thumb_func_end ReadAsU16

	thumb_func_start ScheduleFieldMessageWithFollowupState
ScheduleFieldMessageWithFollowupState:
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
ScheduleFieldMessageAndExit:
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
