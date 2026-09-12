.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start EnterUnionRoomChat
EnterUnionRoomChat: @ 0x0801DBBC
	push {r4, lr}
	ldr r4, _0801DBE8
	movs r0, #0xde
	lsls r0, r0, #1
	bl Alloc
	str r0, [r4]
	bl InitUnionRoomChat
	ldr r1, _0801DBEC
	movs r0, #0x14
	strh r0, [r1]
	movs r0, #0
	bl SetVBlankCallback
	ldr r0, _0801DBF0
	bl SetMainCallback2
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801DBE8: .4byte 0x02022938
_0801DBEC: .4byte 0x03002350
_0801DBF0: .4byte CB2_LoadInterface
	thumb_func_end EnterUnionRoomChat

	thumb_func_start InitUnionRoomChat
InitUnionRoomChat: @ 0x0801DBF4
	push {r4, r5, r6, r7, lr}
	adds r4, r0, #0
	movs r5, #0
	movs r0, #0
	strh r0, [r4, #4]
	strh r0, [r4, #6]
	strb r5, [r4, #0x10]
	strb r5, [r4, #0x11]
	strb r5, [r4, #0x12]
	strb r5, [r4, #0x14]
	strb r5, [r4, #0x15]
	strb r5, [r4, #0x16]
	movs r0, #0xff
	strb r0, [r4, #0x1a]
	bl GetLinkPlayerCount
	strb r0, [r4, #0xd]
	bl GetMultiplayerId
	strb r0, [r4, #0x13]
	strb r5, [r4, #0x17]
	strb r5, [r4, #0x18]
	movs r1, #0xc8
	lsls r1, r1, #1
	adds r0, r4, r1
	bl PrepareSendBuffer_Null
	ldr r7, _0801DC4C
	ldr r6, _0801DC50
	adds r4, #0xb9
	movs r5, #9
_0801DC32:
	ldr r1, [r7]
	adds r1, r1, r6
	adds r0, r4, #0
	bl StringCopy
	adds r6, #0x15
	adds r4, #0x15
	subs r5, #1
	cmp r5, #0
	bge _0801DC32
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801DC4C: .4byte 0x03005AEC
_0801DC50: .4byte 0x00003C88
	thumb_func_end InitUnionRoomChat

	thumb_func_start FreeUnionRoomChat
FreeUnionRoomChat: @ 0x0801DC54
	push {r4, lr}
	ldr r4, _0801DC74
	ldr r0, [r4]
	ldrb r0, [r0, #0xe]
	bl DestroyTask
	ldr r0, [r4]
	ldrb r0, [r0, #0xf]
	bl DestroyTask
	ldr r0, [r4]
	bl Free
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801DC74: .4byte 0x02022938
	thumb_func_end FreeUnionRoomChat

	thumb_func_start CB2_LoadInterface
CB2_LoadInterface: @ 0x0801DC78
	push {r4, r5, r6, lr}
	sub sp, #4
	ldr r0, _0801DC94
	movs r1, #0x87
	lsls r1, r1, #3
	adds r6, r0, r1
	ldrb r0, [r6]
	cmp r0, #1
	beq _0801DCB0
	cmp r0, #1
	bgt _0801DC98
	cmp r0, #0
	beq _0801DC9E
	b _0801DD28
	.align 2, 0
_0801DC94: .4byte 0x03002360
_0801DC98:
	cmp r0, #2
	beq _0801DCEC
	b _0801DD28
_0801DC9E:
	bl ResetTasks
	bl ResetSpriteData
	bl FreeAllSpritePalettes
	bl TryAllocDisplay
	b _0801DCE0
_0801DCB0:
	bl RunDisplaySubtasks
	bl IsDisplayLoadGfxSubtaskActive
	adds r5, r0, #0
	cmp r5, #0
	bne _0801DD28
	movs r4, #1
	rsbs r4, r4, #0
	adds r0, r4, #0
	movs r1, #0x10
	movs r2, #0
	bl BlendPalettes
	str r5, [sp]
	adds r0, r4, #0
	adds r1, r4, #0
	movs r2, #0x10
	movs r3, #0
	bl BeginNormalPaletteFade
	ldr r0, _0801DCE8
	bl SetVBlankCallback
_0801DCE0:
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
	b _0801DD28
	.align 2, 0
_0801DCE8: .4byte VBlankCB_UnionRoomChatMain
_0801DCEC:
	bl UpdatePaletteFade
	ldr r0, _0801DD30
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _0801DD28
	ldr r0, _0801DD34
	bl SetMainCallback2
	ldr r0, _0801DD38
	movs r1, #8
	bl CreateTask
	ldr r4, _0801DD3C
	ldr r1, [r4]
	strb r0, [r1, #0xe]
	ldr r0, _0801DD40
	movs r1, #7
	bl CreateTask
	ldr r1, [r4]
	strb r0, [r1, #0xf]
	bl LoadWirelessStatusIndicatorSpriteGfx
	movs r0, #0xe8
	movs r1, #0x96
	bl CreateWirelessStatusIndicatorSprite
_0801DD28:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801DD30: .4byte 0x02037C74
_0801DD34: .4byte CB2_UnionRoomChatMain
_0801DD38: .4byte Task_HandlePlayerInput
_0801DD3C: .4byte 0x02022938
_0801DD40: .4byte Task_ReceiveChatMessage
	thumb_func_end CB2_LoadInterface

	thumb_func_start VBlankCB_UnionRoomChatMain
VBlankCB_UnionRoomChatMain: @ 0x0801DD44
	push {lr}
	bl TransferPlttBuffer
	bl LoadOam
	bl ProcessSpriteCopyRequests
	bl ScanlineEffect_InitHBlankDmaTransfer
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end VBlankCB_UnionRoomChatMain

	thumb_func_start CB2_UnionRoomChatMain
CB2_UnionRoomChatMain: @ 0x0801DD5C
	push {lr}
	bl RunTasks
	bl RunDisplaySubtasks
	bl AnimateSprites
	bl BuildOamBuffer
	bl UpdatePaletteFade
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end CB2_UnionRoomChatMain

	thumb_func_start Task_HandlePlayerInput
Task_HandlePlayerInput: @ 0x0801DD78
	push {r4, lr}
	ldr r4, _0801DD90
	ldr r0, [r4]
	ldrb r0, [r0, #0x17]
	cmp r0, #2
	beq _0801DD9E
	cmp r0, #2
	bgt _0801DD94
	cmp r0, #1
	beq _0801DD9A
	b _0801DDAE
	.align 2, 0
_0801DD90: .4byte 0x02022938
_0801DD94:
	cmp r0, #3
	beq _0801DDA2
	b _0801DDAE
_0801DD9A:
	movs r0, #6
	b _0801DDA4
_0801DD9E:
	movs r0, #7
	b _0801DDA4
_0801DDA2:
	movs r0, #8
_0801DDA4:
	bl SetChatFunction
	ldr r1, [r4]
	movs r0, #0
	strb r0, [r1, #0x17]
_0801DDAE:
	ldr r1, _0801DDC8
	ldr r0, _0801DDCC
	ldr r0, [r0]
	ldrh r0, [r0, #4]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r0, [r0]
	bl _call_via_r0
	thumb_func_end Task_HandlePlayerInput

	thumb_func_start Task_HandlePlayerInput_Return
Task_HandlePlayerInput_Return: @ 0x0801DDC0
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801DDC8: .4byte sChatMainFunctions
_0801DDCC: .4byte 0x02022938
	thumb_func_end Task_HandlePlayerInput_Return

	thumb_func_start Chat_Join
Chat_Join: @ 0x0801DDD0
	push {r4, lr}
	ldr r4, _0801DDE8
	ldr r0, [r4]
	ldrh r1, [r0, #6]
	cmp r1, #1
	beq _0801DE04
	cmp r1, #1
	bgt _0801DDEC
	cmp r1, #0
	beq _0801DDF2
	b _0801DE4C
	.align 2, 0
_0801DDE8: .4byte 0x02022938
_0801DDEC:
	cmp r1, #2
	beq _0801DE3C
	b _0801DE4C
_0801DDF2:
	movs r1, #0xc8
	lsls r1, r1, #1
	adds r0, r0, r1
	bl PrepareSendBuffer_Join
	ldr r1, [r4]
	ldrh r0, [r1, #6]
	adds r0, #1
	strh r0, [r1, #6]
_0801DE04:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801DE4C
	bl Rfu_IsPlayerExchangeActive
	cmp r0, #0
	bne _0801DE4C
	ldr r4, _0801DE38
	ldr r1, [r4]
	movs r0, #0xc8
	lsls r0, r0, #1
	adds r1, r1, r0
	movs r0, #0
	movs r2, #0x28
	bl SendBlock
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801DE4C
	ldr r1, [r4]
	ldrh r0, [r1, #6]
	adds r0, #1
	strh r0, [r1, #6]
	b _0801DE4C
	.align 2, 0
_0801DE38: .4byte 0x02022938
_0801DE3C:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801DE4C
	movs r0, #1
	bl SetChatFunction
_0801DE4C:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Chat_Join

	thumb_func_start Chat_HandleInput
Chat_HandleInput: @ 0x0801DE54
	push {r4, r5, lr}
	ldr r5, _0801DE68
	ldr r3, [r5]
	ldrh r0, [r3, #6]
	cmp r0, #0
	beq _0801DE6C
	cmp r0, #1
	beq _0801DF1A
	b _0801DF3C
	.align 2, 0
_0801DE68: .4byte 0x02022938
_0801DE6C:
	ldr r1, _0801DE88
	ldrh r2, [r1, #0x2e]
	movs r0, #8
	ands r0, r2
	cmp r0, #0
	beq _0801DE8C
	ldrb r0, [r3, #0x15]
	cmp r0, #0
	beq _0801DF3C
	movs r0, #4
	bl SetChatFunction
	b _0801DF3C
	.align 2, 0
_0801DE88: .4byte 0x03002360
_0801DE8C:
	movs r0, #4
	ands r0, r2
	cmp r0, #0
	beq _0801DE9C
	movs r0, #2
	bl SetChatFunction
	b _0801DF3C
_0801DE9C:
	ldrh r1, [r1, #0x30]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _0801DEC8
	ldrb r0, [r3, #0x15]
	cmp r0, #0
	beq _0801DEC0
	bl DeleteLastMessageCharacter
	movs r0, #8
	movs r1, #0
	bl StartDisplaySubtask
	ldr r1, [r5]
	movs r0, #1
	strh r0, [r1, #6]
	b _0801DF3C
_0801DEC0:
	movs r0, #3
	bl SetChatFunction
	b _0801DF3C
_0801DEC8:
	movs r4, #1
	adds r0, r4, #0
	ands r0, r2
	cmp r0, #0
	beq _0801DEE4
	bl AppendTextToMessage
	movs r0, #8
	movs r1, #0
	bl StartDisplaySubtask
	movs r0, #2
	movs r1, #1
	b _0801DF10
_0801DEE4:
	movs r0, #0x80
	lsls r0, r0, #1
	ands r0, r2
	cmp r0, #0
	beq _0801DF04
	ldrb r0, [r3, #0x10]
	cmp r0, #4
	beq _0801DEFC
	bl SwitchCaseOfLastMessageCharacter
	movs r0, #8
	b _0801DF0E
_0801DEFC:
	movs r0, #5
	bl SetChatFunction
	b _0801DF3C
_0801DF04:
	bl HandleDPadInput
	cmp r0, #0
	beq _0801DF3C
	movs r0, #1
_0801DF0E:
	movs r1, #0
_0801DF10:
	bl StartDisplaySubtask
	ldr r0, [r5]
	strh r4, [r0, #6]
	b _0801DF3C
_0801DF1A:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r0, #1
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r4, #0
	bne _0801DF3C
	cmp r1, #0
	bne _0801DF3C
	ldr r0, [r5]
	strh r1, [r0, #6]
_0801DF3C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Chat_HandleInput

	thumb_func_start Chat_Switch
Chat_Switch: @ 0x0801DF44
	push {r4, r5, r6, lr}
	ldr r0, _0801DF5C
	ldr r0, [r0]
	ldrh r0, [r0, #6]
	cmp r0, #4
	bls _0801DF52
	b _0801E05E
_0801DF52:
	lsls r0, r0, #2
	ldr r1, _0801DF60
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801DF5C: .4byte 0x02022938
_0801DF60: .4byte .LChat_Switch_JumpTable
.LChat_Switch_JumpTable: @ jump table
	.4byte .LChat_Switch_Case0 @ case 0
	.4byte .LChat_Switch_Case1 @ case 1
	.4byte .LChat_Switch_Case2 @ case 2
	.4byte .LChat_Switch_Case3 @ case 3
	.4byte .LChat_Switch_Case4 @ case 4
.LChat_Switch_Case0:
	movs r0, #3
	movs r1, #0
	bl StartDisplaySubtask
	b _0801DF8E
.LChat_Switch_Case1:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E05E
_0801DF8E:
	ldr r0, _0801DF9C
	ldr r1, [r0]
	ldrh r0, [r1, #6]
	adds r0, #1
	strh r0, [r1, #6]
	b _0801E05E
	.align 2, 0
_0801DF9C: .4byte 0x02022938
.LChat_Switch_Case2:
	bl Menu_ProcessInput
	lsls r0, r0, #0x18
	asrs r0, r0, #8
	lsrs r6, r0, #0x10
	asrs r4, r0, #0x10
	movs r0, #2
	rsbs r0, r0, #0
	cmp r4, r0
	beq _0801DFD8
	adds r0, #1
	cmp r4, r0
	beq _0801DFF8
	movs r0, #4
	movs r1, #0
	bl StartDisplaySubtask
	ldr r5, _0801DFD4
	ldr r2, [r5]
	ldrb r0, [r2, #0x10]
	cmp r0, r4
	beq _0801E000
	cmp r4, #5
	bne _0801E010
	b _0801E000
	.align 2, 0
_0801DFD4: .4byte 0x02022938
_0801DFD8:
	ldr r0, _0801DFF4
	ldrh r1, [r0, #0x2e]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _0801E05E
	movs r0, #5
	bl PlaySE
	movs r0, #1
	bl Menu_MoveCursor
	b _0801E05E
	.align 2, 0
_0801DFF4: .4byte 0x03002360
_0801DFF8:
	movs r0, #4
	movs r1, #0
	bl StartDisplaySubtask
_0801E000:
	ldr r0, _0801E00C
	ldr r1, [r0]
	movs r0, #3
	strh r0, [r1, #6]
	b _0801E05E
	.align 2, 0
_0801E00C: .4byte 0x02022938
_0801E010:
	movs r1, #0
	strb r1, [r2, #0x11]
	ldr r0, [r5]
	strb r1, [r0, #0x12]
	movs r0, #5
	movs r1, #1
	bl StartDisplaySubtask
	ldr r0, [r5]
	strb r6, [r0, #0x10]
	ldr r1, [r5]
	movs r0, #4
	strh r0, [r1, #6]
	b _0801E05E
.LChat_Switch_Case3:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E05E
	movs r0, #1
	bl SetChatFunction
	b _0801E05E
.LChat_Switch_Case4:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E05E
	movs r0, #1
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E05E
	movs r0, #1
	bl SetChatFunction
_0801E05E:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end Chat_Switch

	thumb_func_start Chat_AskQuitChatting
Chat_AskQuitChatting: @ 0x0801E064
	push {r4, r5, lr}
	ldr r1, _0801E080
	ldr r0, [r1]
	ldrh r0, [r0, #6]
	adds r2, r1, #0
	cmp r0, #0xa
	bls _0801E074
	b .LChat_AskQuitChatting_Case6_7
_0801E074:
	lsls r0, r0, #2
	ldr r1, _0801E084
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801E080: .4byte 0x02022938
_0801E084: .4byte .LChat_AskQuitChatting_JumpTable
.LChat_AskQuitChatting_JumpTable: @ jump table
	.4byte .LChat_AskQuitChatting_Case0 @ case 0
	.4byte .LChat_AskQuitChatting_Case1 @ case 1
	.4byte .LChat_AskQuitChatting_Case2 @ case 2
	.4byte .LChat_AskQuitChatting_Case3 @ case 3
	.4byte .LChat_AskQuitChatting_Case4 @ case 4
	.4byte .LChat_AskQuitChatting_Case5 @ case 5
	.4byte .LChat_AskQuitChatting_Case6_7 @ case 6
	.4byte .LChat_AskQuitChatting_Case6_7 @ case 7
	.4byte .LChat_AskQuitChatting_Case8 @ case 8
	.4byte .LChat_AskQuitChatting_Case9 @ case 9
	.4byte .LChat_AskQuitChatting_Case10 @ case 10
.LChat_AskQuitChatting_Case0:
	movs r0, #6
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E0C8
	ldr r1, [r0]
	movs r0, #1
	strh r0, [r1, #6]
	b .LChat_AskQuitChatting_Case6_7
	.align 2, 0
_0801E0C8: .4byte 0x02022938
.LChat_AskQuitChatting_Case1:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E0DA
	b .LChat_AskQuitChatting_Case6_7
_0801E0DA:
	ldr r0, _0801E0E4
	ldr r1, [r0]
	movs r0, #2
	strh r0, [r1, #6]
	b .LChat_AskQuitChatting_Case6_7
	.align 2, 0
_0801E0E4: .4byte 0x02022938
.LChat_AskQuitChatting_Case2:
	bl ProcessMenuInput
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	beq _0801E10A
	cmp r1, #0
	bgt _0801E102
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _0801E1BA
	b .LChat_AskQuitChatting_Case6_7
_0801E102:
	cmp r1, #1
	beq _0801E108
	b .LChat_AskQuitChatting_Case6_7
_0801E108:
	b _0801E1BA
_0801E10A:
	ldr r4, _0801E130
	ldr r1, [r4]
	ldrb r0, [r1, #0x13]
	cmp r0, #0
	bne _0801E134
	movs r2, #0xc8
	lsls r2, r2, #1
	adds r0, r1, r2
	bl PrepareSendBuffer_Disband
	movs r0, #7
	movs r1, #0
	bl StartDisplaySubtask
	ldr r1, [r4]
	movs r0, #9
	strh r0, [r1, #6]
	b .LChat_AskQuitChatting_Case6_7
	.align 2, 0
_0801E130: .4byte 0x02022938
_0801E134:
	movs r2, #0xc8
	lsls r2, r2, #1
	adds r0, r1, r2
	bl PrepareSendBuffer_Leave
	ldr r1, [r4]
	movs r0, #4
	strh r0, [r1, #6]
	b .LChat_AskQuitChatting_Case6_7
.LChat_AskQuitChatting_Case3:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E154
	b .LChat_AskQuitChatting_Case6_7
_0801E154:
	movs r0, #1
	bl SetChatFunction
	b .LChat_AskQuitChatting_Case6_7
.LChat_AskQuitChatting_Case9:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E16A
	b .LChat_AskQuitChatting_Case6_7
_0801E16A:
	movs r0, #0x14
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E17C
	ldr r1, [r0]
	movs r0, #0xa
	strh r0, [r1, #6]
	b .LChat_AskQuitChatting_Case6_7
	.align 2, 0
_0801E17C: .4byte 0x02022938
.LChat_AskQuitChatting_Case10:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E18E
	b .LChat_AskQuitChatting_Case6_7
_0801E18E:
	ldr r0, _0801E198
	ldr r1, [r0]
	movs r0, #8
	strh r0, [r1, #6]
	b .LChat_AskQuitChatting_Case6_7
	.align 2, 0
_0801E198: .4byte 0x02022938
.LChat_AskQuitChatting_Case8:
	bl ProcessMenuInput
	lsls r0, r0, #0x18
	asrs r5, r0, #0x18
	cmp r5, #0
	beq _0801E1D0
	cmp r5, #0
	bgt _0801E1B6
	movs r0, #1
	rsbs r0, r0, #0
	cmp r5, r0
	beq _0801E1BA
	b .LChat_AskQuitChatting_Case6_7
_0801E1B6:
	cmp r5, #1
	bne .LChat_AskQuitChatting_Case6_7
_0801E1BA:
	movs r0, #7
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E1CC
	ldr r1, [r0]
	movs r0, #3
	strh r0, [r1, #6]
	b .LChat_AskQuitChatting_Case6_7
	.align 2, 0
_0801E1CC: .4byte 0x02022938
_0801E1D0:
	bl Rfu_StopPartnerSearch
	ldr r4, _0801E1F4
	ldr r0, [r4]
	movs r1, #0xc8
	lsls r1, r1, #1
	adds r0, r0, r1
	bl PrepareSendBuffer_Disband
	ldr r0, [r4]
	movs r1, #4
	strh r1, [r0, #6]
	movs r2, #0xdc
	lsls r2, r2, #1
	adds r0, r0, r2
	strh r5, [r0]
	b .LChat_AskQuitChatting_Case6_7
	.align 2, 0
_0801E1F4: .4byte 0x02022938
.LChat_AskQuitChatting_Case4:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E238
	bl Rfu_IsPlayerExchangeActive
	cmp r0, #0
	bne _0801E238
	ldr r4, _0801E230
	ldr r1, [r4]
	movs r0, #0xc8
	lsls r0, r0, #1
	adds r1, r1, r0
	movs r0, #0
	movs r2, #0x28
	bl SendBlock
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E238
	ldr r1, [r4]
	ldrb r0, [r1, #0x13]
	cmp r0, #0
	bne _0801E234
	movs r0, #6
	b _0801E236
	.align 2, 0
_0801E230: .4byte 0x02022938
_0801E234:
	movs r0, #5
_0801E236:
	strh r0, [r1, #6]
_0801E238:
	ldr r0, _0801E244
	ldrb r0, [r0]
	cmp r0, #0
	bne .LChat_AskQuitChatting_Case6_7
	b _0801E250
	.align 2, 0
_0801E244: .4byte 0x030031C4
.LChat_AskQuitChatting_Case5:
	ldr r0, _0801E258
	ldrb r0, [r0]
	cmp r0, #0
	bne _0801E25C
_0801E250:
	movs r0, #9
	bl SetChatFunction
	b .LChat_AskQuitChatting_Case6_7
	.align 2, 0
_0801E258: .4byte 0x030031C4
_0801E25C:
	ldr r3, [r2]
	movs r1, #0xdc
	lsls r1, r1, #1
	adds r2, r3, r1
	ldrh r0, [r2]
	adds r0, #1
	strh r0, [r2]
	lsls r0, r0, #0x10
	movs r1, #0x96
	lsls r1, r1, #0x11
	cmp r0, r1
	bls .LChat_AskQuitChatting_Case6_7
	movs r0, #0
	strh r0, [r2]
	movs r0, #4
	strh r0, [r3, #6]
.LChat_AskQuitChatting_Case6_7:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Chat_AskQuitChatting

	thumb_func_start Chat_Exit
Chat_Exit: @ 0x0801E284
	push {r4, lr}
	ldr r1, _0801E2A0
	ldr r0, [r1]
	ldrh r0, [r0, #6]
	adds r2, r1, #0
	cmp r0, #7
	bls _0801E294
	b _0801E3E0
_0801E294:
	lsls r0, r0, #2
	ldr r1, _0801E2A4
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801E2A0: .4byte 0x02022938
_0801E2A4: .4byte .LChat_Exit_JumpTable
.LChat_Exit_JumpTable: @ jump table
	.4byte .LChat_Exit_Case0 @ case 0
	.4byte .LChat_Exit_Case1 @ case 1
	.4byte .LChat_Exit_Case2 @ case 2
	.4byte .LChat_Exit_Case3 @ case 3
	.4byte .LChat_Exit_Case4 @ case 4
	.4byte .LChat_Exit_Case5 @ case 5
	.4byte .LChat_Exit_Case6 @ case 6
	.4byte .LChat_Exit_Case7 @ case 7
.LChat_Exit_Case0:
	ldr r0, _0801E2E4
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E2D6
	b _0801E3E0
_0801E2D6:
	movs r0, #7
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E2E8
	ldr r1, [r0]
	b _0801E3BE
	.align 2, 0
_0801E2E4: .4byte Task_ReceiveChatMessage
_0801E2E8: .4byte 0x02022938
.LChat_Exit_Case1:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E3E0
	movs r0, #0x12
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E308
	ldr r1, [r0]
	b _0801E3BE
	.align 2, 0
_0801E308: .4byte 0x02022938
.LChat_Exit_Case2:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E3E0
	ldr r4, _0801E32C
	ldr r0, [r4]
	movs r1, #0xc8
	lsls r1, r1, #1
	adds r0, r0, r1
	bl PrepareSendBuffer_Drop
	ldr r1, [r4]
	b _0801E3BE
	.align 2, 0
_0801E32C: .4byte 0x02022938
.LChat_Exit_Case3:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E3E0
	bl Rfu_IsPlayerExchangeActive
	cmp r0, #0
	bne _0801E3E0
	ldr r4, _0801E360
	ldr r1, [r4]
	movs r0, #0xc8
	lsls r0, r0, #1
	adds r1, r1, r0
	movs r0, #0
	movs r2, #0x28
	bl SendBlock
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E3E0
	ldr r1, [r4]
	b _0801E3BE
	.align 2, 0
_0801E360: .4byte 0x02022938
.LChat_Exit_Case4:
	bl GetBlockReceivedStatus
	movs r1, #1
	ands r1, r0
	cmp r1, #0
	beq _0801E3E0
	bl Rfu_IsPlayerExchangeActive
	cmp r0, #0
	bne _0801E3E0
	ldr r0, _0801E380
	ldr r1, [r0]
	b _0801E3BE
	.align 2, 0
_0801E380: .4byte 0x02022938
.LChat_Exit_Case5:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E3E0
	bl Rfu_IsPlayerExchangeActive
	adds r4, r0, #0
	cmp r4, #0
	bne _0801E3E0
	bl SetCloseLinkCallback
	ldr r0, _0801E3A4
	ldr r1, [r0]
	strh r4, [r1, #0xa]
	b _0801E3BE
	.align 2, 0
_0801E3A4: .4byte 0x02022938
.LChat_Exit_Case6:
	ldr r1, [r2]
	ldrh r0, [r1, #0xa]
	cmp r0, #0x95
	bhi _0801E3B4
	adds r0, #1
	strh r0, [r1, #0xa]
_0801E3B4:
	ldr r0, _0801E3C8
	ldrb r0, [r0]
	cmp r0, #0
	bne _0801E3E0
	ldr r1, [r2]
_0801E3BE:
	ldrh r0, [r1, #6]
	adds r0, #1
	strh r0, [r1, #6]
	b _0801E3E0
	.align 2, 0
_0801E3C8: .4byte 0x030031C4
.LChat_Exit_Case7:
	ldr r1, [r2]
	ldrh r0, [r1, #0xa]
	cmp r0, #0x95
	bls _0801E3DC
	movs r0, #9
	bl SetChatFunction
	b _0801E3E0
_0801E3DC:
	adds r0, #1
	strh r0, [r1, #0xa]
_0801E3E0:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Chat_Exit

	thumb_func_start Chat_Drop
Chat_Drop: @ 0x0801E3E8
	push {r4, r5, lr}
	ldr r5, _0801E400
	ldr r1, [r5]
	ldrh r0, [r1, #6]
	cmp r0, #1
	beq _0801E428
	cmp r0, #1
	bgt _0801E404
	cmp r0, #0
	beq _0801E40E
	b _0801E486
	.align 2, 0
_0801E400: .4byte 0x02022938
_0801E404:
	cmp r0, #2
	beq _0801E452
	cmp r0, #3
	beq _0801E474
	b _0801E486
_0801E40E:
	ldr r0, _0801E424
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E486
	movs r0, #7
	movs r1, #0
	bl StartDisplaySubtask
	b _0801E464
	.align 2, 0
_0801E424: .4byte Task_ReceiveChatMessage
_0801E428:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E486
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E486
	bl Rfu_IsPlayerExchangeActive
	adds r4, r0, #0
	cmp r4, #0
	bne _0801E486
	bl SetCloseLinkCallback
	ldr r1, [r5]
	strh r4, [r1, #0xa]
	b _0801E466
_0801E452:
	ldrh r0, [r1, #0xa]
	cmp r0, #0x95
	bhi _0801E45C
	adds r0, #1
	strh r0, [r1, #0xa]
_0801E45C:
	ldr r0, _0801E470
	ldrb r0, [r0]
	cmp r0, #0
	bne _0801E486
_0801E464:
	ldr r1, [r5]
_0801E466:
	ldrh r0, [r1, #6]
	adds r0, #1
	strh r0, [r1, #6]
	b _0801E486
	.align 2, 0
_0801E470: .4byte 0x030031C4
_0801E474:
	ldrh r0, [r1, #0xa]
	cmp r0, #0x95
	bls _0801E482
	movs r0, #9
	bl SetChatFunction
	b _0801E486
_0801E482:
	adds r0, #1
	strh r0, [r1, #0xa]
_0801E486:
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end Chat_Drop

	thumb_func_start Chat_Disbanded
Chat_Disbanded: @ 0x0801E48C
	push {r4, lr}
	ldr r1, _0801E4A4
	ldr r0, [r1]
	ldrh r0, [r0, #6]
	adds r2, r1, #0
	cmp r0, #4
	bhi _0801E580
	lsls r0, r0, #2
	ldr r1, _0801E4A8
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801E4A4: .4byte 0x02022938
_0801E4A8: .4byte .LChat_Disbanded_JumpTable
.LChat_Disbanded_JumpTable: @ jump table
	.4byte .LChat_Disbanded_Case0 @ case 0
	.4byte .LChat_Disbanded_Case1 @ case 1
	.4byte .LChat_Disbanded_Case2 @ case 2
	.4byte .LChat_Disbanded_Case3 @ case 3
	.4byte .LChat_Disbanded_Case4 @ case 4
.LChat_Disbanded_Case0:
	ldr r0, _0801E4E4
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E580
	ldr r4, _0801E4E8
	ldr r0, [r4]
	ldrb r0, [r0, #0x13]
	cmp r0, #0
	beq _0801E4DE
	movs r0, #7
	movs r1, #0
	bl StartDisplaySubtask
_0801E4DE:
	ldr r1, [r4]
	b _0801E55E
	.align 2, 0
_0801E4E4: .4byte Task_ReceiveChatMessage
_0801E4E8: .4byte 0x02022938
.LChat_Disbanded_Case1:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E580
	ldr r4, _0801E510
	ldr r0, [r4]
	ldrb r0, [r0, #0x13]
	cmp r0, #0
	beq _0801E50A
	movs r0, #0x13
	movs r1, #0
	bl StartDisplaySubtask
_0801E50A:
	ldr r1, [r4]
	b _0801E55E
	.align 2, 0
_0801E510: .4byte 0x02022938
.LChat_Disbanded_Case2:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _0801E580
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E580
	bl Rfu_IsPlayerExchangeActive
	adds r4, r0, #0
	cmp r4, #0
	bne _0801E580
	bl SetCloseLinkCallback
	ldr r0, _0801E544
	ldr r1, [r0]
	strh r4, [r1, #0xa]
	b _0801E55E
	.align 2, 0
_0801E544: .4byte 0x02022938
.LChat_Disbanded_Case3:
	ldr r1, [r2]
	ldrh r0, [r1, #0xa]
	cmp r0, #0x95
	bhi _0801E554
	adds r0, #1
	strh r0, [r1, #0xa]
_0801E554:
	ldr r0, _0801E568
	ldrb r0, [r0]
	cmp r0, #0
	bne _0801E580
	ldr r1, [r2]
_0801E55E:
	ldrh r0, [r1, #6]
	adds r0, #1
	strh r0, [r1, #6]
	b _0801E580
	.align 2, 0
_0801E568: .4byte 0x030031C4
.LChat_Disbanded_Case4:
	ldr r1, [r2]
	ldrh r0, [r1, #0xa]
	cmp r0, #0x95
	bls _0801E57C
	movs r0, #9
	bl SetChatFunction
	b _0801E580
_0801E57C:
	adds r0, #1
	strh r0, [r1, #0xa]
_0801E580:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Chat_Disbanded

	thumb_func_start Chat_SendMessage
Chat_SendMessage: @ 0x0801E588
	push {r4, lr}
	ldr r1, _0801E5A0
	ldr r0, [r1]
	ldrh r0, [r0, #6]
	adds r4, r1, #0
	cmp r0, #4
	bhi _0801E654
	lsls r0, r0, #2
	ldr r1, _0801E5A4
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801E5A0: .4byte 0x02022938
_0801E5A4: .4byte .LChat_SendMessage_JumpTable
.LChat_SendMessage_JumpTable: @ jump table
	.4byte .LChat_SendMessage_Case0 @ case 0
	.4byte .LChat_SendMessage_Case1 @ case 1
	.4byte .LChat_SendMessage_Case2 @ case 2
	.4byte .LChat_SendMessage_Case3 @ case 3
	.4byte .LChat_SendMessage_Case4 @ case 4
.LChat_SendMessage_Case0:
	ldr r0, _0801E5CC
	ldrb r0, [r0]
	cmp r0, #0
	bne _0801E5D0
	movs r0, #1
	bl SetChatFunction
	b _0801E654
	.align 2, 0
_0801E5CC: .4byte 0x030031C4
_0801E5D0:
	ldr r0, [r4]
	movs r1, #0xc8
	lsls r1, r1, #1
	adds r0, r0, r1
	bl PrepareSendBuffer_Chat
	ldr r1, [r4]
	ldrh r0, [r1, #6]
	adds r0, #1
	strh r0, [r1, #6]
.LChat_SendMessage_Case1:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _0801E654
	bl Rfu_IsPlayerExchangeActive
	cmp r0, #0
	bne _0801E654
	ldr r4, _0801E614
	ldr r1, [r4]
	movs r0, #0xc8
	lsls r0, r0, #1
	adds r1, r1, r0
	movs r0, #0
	movs r2, #0x28
	bl SendBlock
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E654
	ldr r1, [r4]
	b _0801E636
	.align 2, 0
_0801E614: .4byte 0x02022938
.LChat_SendMessage_Case2:
	bl ResetMessageEntryBuffer
	movs r0, #8
	movs r1, #0
	bl StartDisplaySubtask
	b _0801E632
.LChat_SendMessage_Case3:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E654
_0801E632:
	ldr r0, _0801E640
	ldr r1, [r0]
_0801E636:
	ldrh r0, [r1, #6]
	adds r0, #1
	strh r0, [r1, #6]
	b _0801E654
	.align 2, 0
_0801E640: .4byte 0x02022938
.LChat_SendMessage_Case4:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E654
	movs r0, #1
	bl SetChatFunction
_0801E654:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Chat_SendMessage

	thumb_func_start Chat_Register
Chat_Register: @ 0x0801E65C
	push {r4, lr}
	ldr r0, _0801E674
	ldr r0, [r0]
	ldrh r0, [r0, #6]
	cmp r0, #6
	bls _0801E66A
	b _0801E78C
_0801E66A:
	lsls r0, r0, #2
	ldr r1, _0801E678
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801E674: .4byte 0x02022938
_0801E678: .4byte .LChat_Register_JumpTable
.LChat_Register_JumpTable: @ jump table
	.4byte .LChat_Register_Case0 @ case 0
	.4byte .LChat_Register_Case1 @ case 1
	.4byte .LChat_Register_Case2 @ case 2
	.4byte .LChat_Register_Case3 @ case 3
	.4byte .LChat_Register_Case4 @ case 4
	.4byte .LChat_Register_Case5 @ case 5
	.4byte .LChat_Register_Case6 @ case 6
.LChat_Register_Case0:
	bl ChatMessageIsNotEmpty
	cmp r0, #0
	beq _0801E6B4
	movs r0, #9
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E6B0
	ldr r1, [r0]
	movs r0, #2
	b _0801E78A
	.align 2, 0
_0801E6B0: .4byte 0x02022938
_0801E6B4:
	movs r0, #0xd
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E6C4
	ldr r1, [r0]
	movs r0, #5
	b _0801E78A
	.align 2, 0
_0801E6C4: .4byte 0x02022938
.LChat_Register_Case1:
	ldr r0, _0801E6E8
	ldrh r1, [r0, #0x2e]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _0801E6F0
	bl RegisterTextAtRow
	movs r0, #0xb
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E6EC
	ldr r1, [r0]
	movs r0, #3
	b _0801E78A
	.align 2, 0
_0801E6E8: .4byte 0x03002360
_0801E6EC: .4byte 0x02022938
_0801E6F0:
	movs r4, #2
	adds r0, r4, #0
	ands r0, r1
	cmp r0, #0
	beq _0801E6FE
	movs r0, #0xa
	b _0801E77E
_0801E6FE:
	bl HandleDPadInput
	cmp r0, #0
	beq _0801E78C
	movs r0, #1
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E718
	ldr r0, [r0]
	strh r4, [r0, #6]
	b _0801E78C
	.align 2, 0
_0801E718: .4byte 0x02022938
.LChat_Register_Case2:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E78C
	ldr r0, _0801E730
	ldr r1, [r0]
	movs r0, #1
	b _0801E78A
	.align 2, 0
_0801E730: .4byte 0x02022938
.LChat_Register_Case3:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E78C
	movs r0, #0xa
	b _0801E77E
.LChat_Register_Case4:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E78C
	movs r0, #1
	bl SetChatFunction
	b _0801E78C
.LChat_Register_Case5:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E78C
	ldr r0, _0801E76C
	ldr r1, [r0]
	movs r0, #6
	b _0801E78A
	.align 2, 0
_0801E76C: .4byte 0x02022938
.LChat_Register_Case6:
	ldr r0, _0801E794
	ldrh r1, [r0, #0x2e]
	movs r0, #3
	ands r0, r1
	cmp r0, #0
	beq _0801E78C
	movs r0, #7
_0801E77E:
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E798
	ldr r1, [r0]
	movs r0, #4
_0801E78A:
	strh r0, [r1, #6]
_0801E78C:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801E794: .4byte 0x03002360
_0801E798: .4byte 0x02022938
	thumb_func_end Chat_Register

	thumb_func_start Chat_SaveAndExit
Chat_SaveAndExit: @ 0x0801E79C
	push {r4, lr}
	sub sp, #4
	ldr r1, _0801E7B8
	ldr r0, [r1]
	ldrh r0, [r0, #6]
	adds r4, r1, #0
	cmp r0, #0xd
	bls _0801E7AE
	b _0801E9E6
_0801E7AE:
	lsls r0, r0, #2
	ldr r1, _0801E7BC
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801E7B8: .4byte 0x02022938
_0801E7BC: .4byte .LChat_SaveAndExit_JumpTable
.LChat_SaveAndExit_JumpTable: @ jump table
	.4byte .LChat_SaveAndExit_Case0 @ case 0
	.4byte .LChat_SaveAndExit_Case1 @ case 1
	.4byte .LChat_SaveAndExit_Case2 @ case 2
	.4byte .LChat_SaveAndExit_Case3 @ case 3
	.4byte .LChat_SaveAndExit_Case4 @ case 4
	.4byte .LChat_SaveAndExit_Case5 @ case 5
	.4byte .LChat_SaveAndExit_Case6 @ case 6
	.4byte .LChat_SaveAndExit_Case7 @ case 7
	.4byte .LChat_SaveAndExit_Case8 @ case 8
	.4byte .LChat_SaveAndExit_Case9 @ case 9
	.4byte .LChat_SaveAndExit_Case10 @ case 10
	.4byte .LChat_SaveAndExit_Case11 @ case 11
	.4byte .LChat_SaveAndExit_Case12 @ case 12
	.4byte .LChat_SaveAndExit_Case13 @ case 13
.LChat_SaveAndExit_Case0:
	ldr r1, [r4]
	ldrb r0, [r1, #0x18]
	cmp r0, #0
	bne _0801E802
	b _0801E9A6
_0801E802:
	movs r0, #7
	movs r1, #0
	bl StartDisplaySubtask
	ldr r1, [r4]
	movs r0, #1
	strh r0, [r1, #6]
	b _0801E9E6
.LChat_SaveAndExit_Case1:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E820
	b _0801E9E6
_0801E820:
	movs r0, #0xe
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E834
	ldr r1, [r0]
	movs r0, #2
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E834: .4byte 0x02022938
.LChat_SaveAndExit_Case2:
	bl ProcessMenuInput
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	beq _0801E864
	cmp r1, #0
	bgt _0801E852
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _0801E858
	b _0801E9E6
_0801E852:
	cmp r1, #1
	beq _0801E858
	b _0801E9E6
_0801E858:
	ldr r0, _0801E860
	ldr r1, [r0]
	b _0801E9A6
	.align 2, 0
_0801E860: .4byte 0x02022938
_0801E864:
	movs r0, #7
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E878
	ldr r1, [r0]
	movs r0, #3
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E878: .4byte 0x02022938
.LChat_SaveAndExit_Case3:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E88A
	b _0801E9E6
_0801E88A:
	movs r0, #0xf
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E89C
	ldr r1, [r0]
	movs r0, #4
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E89C: .4byte 0x02022938
.LChat_SaveAndExit_Case4:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801E8AE
	b _0801E9E6
_0801E8AE:
	ldr r0, _0801E8B8
	ldr r1, [r0]
	movs r0, #5
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E8B8: .4byte 0x02022938
.LChat_SaveAndExit_Case5:
	bl ProcessMenuInput
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	beq _0801E8E8
	cmp r1, #0
	bgt _0801E8D6
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	beq _0801E8DC
	b _0801E9E6
_0801E8D6:
	cmp r1, #1
	beq _0801E8DC
	b _0801E9E6
_0801E8DC:
	ldr r0, _0801E8E4
	ldr r1, [r0]
	b _0801E9A6
	.align 2, 0
_0801E8E4: .4byte 0x02022938
_0801E8E8:
	movs r0, #7
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E8FC
	ldr r1, [r0]
	movs r0, #6
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E8FC: .4byte 0x02022938
.LChat_SaveAndExit_Case6:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E9E6
	movs r0, #0x10
	movs r1, #0
	bl StartDisplaySubtask
	bl SaveRegisteredTexts
	ldr r0, _0801E924
	ldr r1, [r0]
	movs r0, #7
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E924: .4byte 0x02022938
.LChat_SaveAndExit_Case7:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E9E6
	bl SetContinueGameWarpStatusToDynamicWarp
	movs r0, #0
	bl TrySavingData
	ldr r0, _0801E948
	ldr r1, [r0]
	movs r0, #8
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E948: .4byte 0x02022938
.LChat_SaveAndExit_Case8:
	movs r0, #0x11
	movs r1, #0
	bl StartDisplaySubtask
	ldr r0, _0801E960
	ldr r1, [r0]
	movs r0, #9
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E960: .4byte 0x02022938
.LChat_SaveAndExit_Case9:
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801E9E6
	movs r0, #0x37
	bl PlaySE
	bl ClearContinueGameWarpStatus
	ldr r0, _0801E984
	ldr r1, [r0]
	movs r0, #0xa
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E984: .4byte 0x02022938
.LChat_SaveAndExit_Case10:
	ldr r1, [r4]
	movs r0, #0
	strb r0, [r1, #0x19]
	ldr r1, [r4]
	movs r0, #0xb
	strh r0, [r1, #6]
	b _0801E9E6
.LChat_SaveAndExit_Case11:
	ldr r0, [r4]
	ldrb r1, [r0, #0x19]
	adds r1, #1
	strb r1, [r0, #0x19]
	ldr r1, [r4]
	ldrb r0, [r1, #0x19]
	cmp r0, #0x78
	bls _0801E9E6
_0801E9A6:
	movs r0, #0xc
	strh r0, [r1, #6]
	b _0801E9E6
.LChat_SaveAndExit_Case12:
	movs r1, #1
	rsbs r1, r1, #0
	movs r0, #0
	str r0, [sp]
	adds r0, r1, #0
	movs r2, #0
	movs r3, #0x10
	bl BeginNormalPaletteFade
	ldr r0, _0801E9C8
	ldr r1, [r0]
	movs r0, #0xd
	strh r0, [r1, #6]
	b _0801E9E6
	.align 2, 0
_0801E9C8: .4byte 0x02022938
.LChat_SaveAndExit_Case13:
	ldr r0, _0801E9F0
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _0801E9E6
	bl FreeDisplay
	bl FreeUnionRoomChat
	ldr r0, _0801E9F4
	bl SetMainCallback2
_0801E9E6:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801E9F0: .4byte 0x02037C74
_0801E9F4: .4byte CB2_ReturnToField
	thumb_func_end Chat_SaveAndExit

	thumb_func_start SetChatFunction
SetChatFunction: @ 0x0801E9F8
	ldr r1, _0801EA04
	ldr r1, [r1]
	movs r2, #0
	strh r0, [r1, #4]
	strh r2, [r1, #6]
	bx lr
	.align 2, 0
_0801EA04: .4byte 0x02022938
	thumb_func_end SetChatFunction

	thumb_func_start HandleDPadInput
HandleDPadInput: @ 0x0801EA08
	push {lr}
	ldr r0, _0801EA38
	ldrh r2, [r0, #0x30]
	movs r0, #0x40
	ands r0, r2
	lsls r0, r0, #0x10
	lsrs r3, r0, #0x10
	cmp r3, #0
	bne _0801EA92
	movs r0, #0x80
	ands r0, r2
	cmp r0, #0
	beq _0801EA48
	ldr r0, _0801EA3C
	ldr r2, [r0]
	ldr r1, _0801EA40
	ldrb r0, [r2, #0x10]
	adds r0, r0, r1
	ldrb r1, [r2, #0x12]
	ldrb r0, [r0]
	cmp r1, r0
	bhs _0801EA44
	adds r0, r1, #1
	b _0801EAAC
	.align 2, 0
_0801EA38: .4byte 0x03002360
_0801EA3C: .4byte 0x02022938
_0801EA40: .4byte gUnionRoomChatData_082C508C
_0801EA44:
	strb r3, [r2, #0x12]
	b _0801EAAE
_0801EA48:
	ldr r0, _0801EA6C
	ldr r1, [r0]
	ldrb r0, [r1, #0x10]
	cmp r0, #4
	beq _0801EA8E
	movs r0, #0x20
	ands r0, r2
	lsls r0, r0, #0x10
	lsrs r3, r0, #0x10
	cmp r3, #0
	beq _0801EA76
	ldrb r0, [r1, #0x11]
	cmp r0, #0
	beq _0801EA70
	subs r0, #1
	strb r0, [r1, #0x11]
	b _0801EAAE
	.align 2, 0
_0801EA6C: .4byte 0x02022938
_0801EA70:
	movs r0, #4
	strb r0, [r1, #0x11]
	b _0801EAAE
_0801EA76:
	movs r0, #0x10
	ands r0, r2
	cmp r0, #0
	beq _0801EA8E
	ldrb r0, [r1, #0x11]
	cmp r0, #3
	bhi _0801EA8A
	adds r0, #1
	strb r0, [r1, #0x11]
	b _0801EAAE
_0801EA8A:
	strb r3, [r1, #0x11]
	b _0801EAAE
_0801EA8E:
	movs r0, #0
	b _0801EAB0
_0801EA92:
	ldr r0, _0801EAA0
	ldr r2, [r0]
	ldrb r0, [r2, #0x12]
	cmp r0, #0
	beq _0801EAA4
	subs r0, #1
	b _0801EAAC
	.align 2, 0
_0801EAA0: .4byte 0x02022938
_0801EAA4:
	ldr r0, _0801EAB4
	ldrb r1, [r2, #0x10]
	adds r1, r1, r0
	ldrb r0, [r1]
_0801EAAC:
	strb r0, [r2, #0x12]
_0801EAAE:
	movs r0, #1
_0801EAB0:
	pop {r1}
	bx r1
	.align 2, 0
_0801EAB4: .4byte gUnionRoomChatData_082C508C
	thumb_func_end HandleDPadInput

	thumb_func_start AppendTextToMessage
AppendTextToMessage: @ 0x0801EAB8
	push {r4, r5, r6, lr}
	ldr r0, _0801EAF4
	ldr r5, [r0]
	ldrb r0, [r5, #0x10]
	cmp r0, #4
	beq _0801EAFC
	ldr r3, _0801EAF8
	ldrb r1, [r5, #0x12]
	lsls r1, r1, #2
	adds r2, r0, #0
	lsls r0, r2, #2
	adds r0, r0, r2
	lsls r0, r0, #3
	adds r1, r1, r0
	adds r1, r1, r3
	ldr r4, [r1]
	ldrb r0, [r5, #0x11]
	cmp r0, #0
	beq _0801EAF0
	adds r1, r0, #0
_0801EAE0:
	ldrb r0, [r4]
	cmp r0, #0xf9
	bne _0801EAE8
	adds r4, #1
_0801EAE8:
	adds r4, #1
	subs r1, #1
	cmp r1, #0
	bne _0801EAE0
_0801EAF0:
	movs r5, #1
	b _0801EB12
	.align 2, 0
_0801EAF4: .4byte 0x02022938
_0801EAF8: .4byte gUnionRoomChatData_082C5180
_0801EAFC:
	ldrb r1, [r5, #0x12]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r1
	adds r0, #0xb9
	adds r4, r5, r0
	adds r0, r4, #0
	bl StringLength_Multibyte
	adds r5, r0, #0
_0801EB12:
	ldr r6, _0801EB70
	ldr r1, [r6]
	ldrb r0, [r1, #0x15]
	strb r0, [r1, #0x14]
	cmp r4, #0
	beq _0801EB6A
	bl GetEndOfMessagePtr
	adds r2, r0, #0
	subs r5, #1
	movs r0, #1
	rsbs r0, r0, #0
	cmp r5, r0
	beq _0801EB66
	ldr r0, [r6]
	ldrb r0, [r0, #0x15]
	cmp r0, #0xe
	bhi _0801EB66
	adds r3, r6, #0
_0801EB38:
	ldrb r0, [r4]
	cmp r0, #0xf9
	bne _0801EB44
	strb r0, [r2]
	adds r4, #1
	adds r2, #1
_0801EB44:
	ldrb r0, [r4]
	strb r0, [r2]
	adds r4, #1
	adds r2, #1
	ldr r1, [r3]
	ldrb r0, [r1, #0x15]
	adds r0, #1
	strb r0, [r1, #0x15]
	subs r5, #1
	movs r0, #1
	rsbs r0, r0, #0
	cmp r5, r0
	beq _0801EB66
	ldr r0, [r3]
	ldrb r0, [r0, #0x15]
	cmp r0, #0xe
	bls _0801EB38
_0801EB66:
	movs r0, #0xff
	strb r0, [r2]
_0801EB6A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801EB70: .4byte 0x02022938
	thumb_func_end AppendTextToMessage

	thumb_func_start DeleteLastMessageCharacter
DeleteLastMessageCharacter: @ 0x0801EB74
	push {r4, lr}
	ldr r4, _0801EB9C
	ldr r1, [r4]
	ldrb r0, [r1, #0x15]
	strb r0, [r1, #0x14]
	ldr r0, [r4]
	ldrb r0, [r0, #0x15]
	cmp r0, #0
	beq _0801EB96
	bl GetLastCharOfMessagePtr
	movs r1, #0xff
	strb r1, [r0]
	ldr r1, [r4]
	ldrb r0, [r1, #0x15]
	subs r0, #1
	strb r0, [r1, #0x15]
_0801EB96:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801EB9C: .4byte 0x02022938
	thumb_func_end DeleteLastMessageCharacter

	thumb_func_start SwitchCaseOfLastMessageCharacter
SwitchCaseOfLastMessageCharacter: @ 0x0801EBA0
	push {lr}
	ldr r0, _0801EBCC
	ldr r1, [r0]
	ldrb r0, [r1, #0x15]
	subs r0, #1
	strb r0, [r1, #0x14]
	bl GetLastCharOfMessagePtr
	adds r2, r0, #0
	ldrb r0, [r2]
	cmp r0, #0xf9
	beq _0801EBC8
	cmp r0, #0xee
	bhi _0801EBC8
	ldr r1, _0801EBD0
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0
	beq _0801EBC8
	strb r0, [r2]
_0801EBC8:
	pop {r0}
	bx r0
	.align 2, 0
_0801EBCC: .4byte 0x02022938
_0801EBD0: .4byte gUnionRoomChatData_082C5091
	thumb_func_end SwitchCaseOfLastMessageCharacter

	thumb_func_start ChatMessageIsNotEmpty
ChatMessageIsNotEmpty: @ 0x0801EBD4
	push {lr}
	ldr r0, _0801EBE4
	ldr r0, [r0]
	ldrb r0, [r0, #0x15]
	cmp r0, #0
	bne _0801EBE8
	movs r0, #0
	b _0801EBEA
	.align 2, 0
_0801EBE4: .4byte 0x02022938
_0801EBE8:
	movs r0, #1
_0801EBEA:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ChatMessageIsNotEmpty

	thumb_func_start RegisterTextAtRow
RegisterTextAtRow: @ 0x0801EBF0
	push {r4, lr}
	bl GetLimitedMessageStartPtr
	adds r1, r0, #0
	ldr r4, _0801EC1C
	ldr r0, [r4]
	ldrb r3, [r0, #0x12]
	lsls r2, r3, #2
	adds r2, r2, r3
	lsls r2, r2, #2
	adds r2, r2, r3
	adds r2, #0xb9
	adds r0, r0, r2
	bl StringCopy
	ldr r1, [r4]
	movs r0, #1
	strb r0, [r1, #0x18]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801EC1C: .4byte 0x02022938
	thumb_func_end RegisterTextAtRow

	thumb_func_start ResetMessageEntryBuffer
ResetMessageEntryBuffer: @ 0x0801EC20
	ldr r1, _0801EC38
	ldr r2, [r1]
	movs r0, #0xff
	strb r0, [r2, #0x1a]
	ldr r2, [r1]
	movs r3, #0
	movs r0, #0xf
	strb r0, [r2, #0x14]
	ldr r0, [r1]
	strb r3, [r0, #0x15]
	bx lr
	.align 2, 0
_0801EC38: .4byte 0x02022938
	thumb_func_end ResetMessageEntryBuffer

	thumb_func_start SaveRegisteredTexts
SaveRegisteredTexts: @ 0x0801EC3C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	ldr r0, _0801EC70
	mov r8, r0
	ldr r7, _0801EC74
	movs r6, #0xb9
	ldr r5, _0801EC78
	movs r4, #9
_0801EC4E:
	mov r1, r8
	ldr r0, [r1]
	adds r0, r0, r5
	ldr r1, [r7]
	adds r1, r1, r6
	bl StringCopy
	adds r6, #0x15
	adds r5, #0x15
	subs r4, #1
	cmp r4, #0
	bge _0801EC4E
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801EC70: .4byte 0x03005AEC
_0801EC74: .4byte 0x02022938
_0801EC78: .4byte 0x00003C88
	thumb_func_end SaveRegisteredTexts

	thumb_func_start GetRegisteredTextByRow
GetRegisteredTextByRow: @ 0x0801EC7C
	ldr r2, _0801EC90
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r0
	adds r1, #0xb9
	ldr r0, [r2]
	adds r0, r0, r1
	bx lr
	.align 2, 0
_0801EC90: .4byte 0x02022938
	thumb_func_end GetRegisteredTextByRow

	thumb_func_start GetEndOfMessagePtr
GetEndOfMessagePtr: @ 0x0801EC94
	push {lr}
	ldr r0, _0801ECB4
	ldr r0, [r0]
	adds r1, r0, #0
	adds r1, #0x1a
	ldrb r0, [r0, #0x1a]
	cmp r0, #0xff
	beq _0801ECAC
_0801ECA4:
	adds r1, #1
	ldrb r0, [r1]
	cmp r0, #0xff
	bne _0801ECA4
_0801ECAC:
	adds r0, r1, #0
	pop {r1}
	bx r1
	.align 2, 0
_0801ECB4: .4byte 0x02022938
	thumb_func_end GetEndOfMessagePtr

	thumb_func_start GetLastCharOfMessagePtr
GetLastCharOfMessagePtr: @ 0x0801ECB8
	push {lr}
	ldr r0, _0801ECE4
	ldr r0, [r0]
	adds r2, r0, #0
	adds r2, #0x1a
	adds r1, r2, #0
	ldrb r0, [r0, #0x1a]
	cmp r0, #0xff
	beq _0801ECDC
_0801ECCA:
	adds r2, r1, #0
	ldrb r0, [r2]
	cmp r0, #0xf9
	bne _0801ECD4
	adds r1, r2, #1
_0801ECD4:
	adds r1, #1
	ldrb r0, [r1]
	cmp r0, #0xff
	bne _0801ECCA
_0801ECDC:
	adds r0, r2, #0
	pop {r1}
	bx r1
	.align 2, 0
_0801ECE4: .4byte 0x02022938
	thumb_func_end GetLastCharOfMessagePtr

	thumb_func_start GetNumOverflowCharsInMessage
GetNumOverflowCharsInMessage: @ 0x0801ECE8
	push {r4, lr}
	ldr r4, _0801ED28
	ldr r0, [r4]
	adds r0, #0x1a
	bl StringLength_Multibyte
	adds r2, r0, #0
	ldr r0, [r4]
	adds r1, r0, #0
	adds r1, #0x1a
	movs r4, #0
	cmp r2, #0xa
	bls _0801ED1C
	subs r2, #0xa
	movs r3, #0
	cmp r4, r2
	bhs _0801ED1C
_0801ED0A:
	ldrb r0, [r1]
	cmp r0, #0xf9
	bne _0801ED12
	adds r1, #1
_0801ED12:
	adds r1, #1
	adds r4, #1
	adds r3, #1
	cmp r3, r2
	blo _0801ED0A
_0801ED1C:
	lsls r0, r4, #0x10
	lsrs r0, r0, #0x10
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0801ED28: .4byte 0x02022938
	thumb_func_end GetNumOverflowCharsInMessage

	thumb_func_start PrepareSendBuffer_Null
PrepareSendBuffer_Null: @ 0x0801ED2C
	movs r1, #0
	strb r1, [r0]
	bx lr
	.align 2, 0
	thumb_func_end PrepareSendBuffer_Null

	thumb_func_start PrepareSendBuffer_Join
PrepareSendBuffer_Join: @ 0x0801ED34
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #2
	strb r0, [r4]
	adds r0, r4, #1
	ldr r1, _0801ED54
	ldr r1, [r1]
	bl StringCopy
	ldr r0, _0801ED58
	ldr r0, [r0]
	ldrb r0, [r0, #0x13]
	strb r0, [r4, #9]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801ED54: .4byte 0x03005AF0
_0801ED58: .4byte 0x02022938
	thumb_func_end PrepareSendBuffer_Join

	thumb_func_start PrepareSendBuffer_Chat
PrepareSendBuffer_Chat: @ 0x0801ED5C
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #1
	strb r0, [r4]
	adds r0, r4, #1
	ldr r1, _0801ED84
	ldr r1, [r1]
	bl StringCopy
	adds r4, #9
	ldr r0, _0801ED88
	ldr r1, [r0]
	adds r1, #0x1a
	adds r0, r4, #0
	bl StringCopy
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801ED84: .4byte 0x03005AF0
_0801ED88: .4byte 0x02022938
	thumb_func_end PrepareSendBuffer_Chat

	thumb_func_start PrepareSendBuffer_Leave
PrepareSendBuffer_Leave: @ 0x0801ED8C
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #3
	strb r0, [r4]
	adds r0, r4, #1
	ldr r1, _0801EDB0
	ldr r1, [r1]
	bl StringCopy
	ldr r0, _0801EDB4
	ldr r0, [r0]
	ldrb r0, [r0, #0x13]
	strb r0, [r4, #9]
	bl RfuSetNormalDisconnectMode
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801EDB0: .4byte 0x03005AF0
_0801EDB4: .4byte 0x02022938
	thumb_func_end PrepareSendBuffer_Leave

	thumb_func_start PrepareSendBuffer_Drop
PrepareSendBuffer_Drop: @ 0x0801EDB8
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #4
	strb r0, [r4]
	adds r0, r4, #1
	ldr r1, _0801EDD8
	ldr r1, [r1]
	bl StringCopy
	ldr r0, _0801EDDC
	ldr r0, [r0]
	ldrb r0, [r0, #0x13]
	strb r0, [r4, #9]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801EDD8: .4byte 0x03005AF0
_0801EDDC: .4byte 0x02022938
	thumb_func_end PrepareSendBuffer_Drop

	thumb_func_start PrepareSendBuffer_Disband
PrepareSendBuffer_Disband: @ 0x0801EDE0
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #5
	strb r0, [r4]
	adds r0, r4, #1
	ldr r1, _0801EE00
	ldr r1, [r1]
	bl StringCopy
	ldr r0, _0801EE04
	ldr r0, [r0]
	ldrb r0, [r0, #0x13]
	strb r0, [r4, #9]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801EE00: .4byte 0x03005AF0
_0801EE04: .4byte 0x02022938
	thumb_func_end PrepareSendBuffer_Disband

	thumb_func_start ProcessReceivedChatMessage
ProcessReceivedChatMessage: @ 0x0801EE08
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	adds r4, r1, #0
	ldrb r0, [r4]
	adds r1, r0, #0
	adds r5, r4, #1
	adds r4, r5, #0
	adds r4, #8
	cmp r0, #2
	beq _0801EE30
	cmp r0, #2
	bgt _0801EE26
	cmp r0, #1
	beq _0801EE54
	b _0801EEA8
_0801EE26:
	cmp r1, #3
	beq _0801EE7C
	cmp r1, #5
	beq _0801EE70
	b _0801EEA8
_0801EE30:
	ldr r0, _0801EE4C
	ldr r0, [r0]
	ldrb r0, [r0, #0x13]
	ldrb r1, [r5, #8]
	cmp r0, r1
	beq _0801EEA8
	bl DynamicPlaceholderTextUtil_Reset
	movs r0, #0
	adds r1, r5, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	ldr r1, _0801EE50
	b _0801EE96
	.align 2, 0
_0801EE4C: .4byte 0x02022938
_0801EE50: .4byte gText_F700JoinedChat
_0801EE54:
	adds r0, r6, #0
	adds r1, r5, #0
	movs r2, #0
	movs r3, #5
	bl StringCopyPadded
	movs r1, #0xf0
	strb r1, [r0]
	adds r0, #1
	adds r1, r4, #0
	bl StringCopy
	movs r0, #1
	b _0801EEAA
_0801EE70:
	ldr r0, _0801EEA0
	ldr r0, [r0]
	adds r0, #0x79
	adds r1, r5, #0
	bl StringCopy
_0801EE7C:
	ldr r0, _0801EEA0
	ldr r0, [r0]
	ldrb r0, [r0, #0x13]
	ldrb r4, [r4]
	cmp r0, r4
	beq _0801EEA8
	bl DynamicPlaceholderTextUtil_Reset
	movs r0, #0
	adds r1, r5, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	ldr r1, _0801EEA4
_0801EE96:
	adds r0, r6, #0
	bl DynamicPlaceholderTextUtil_ExpandPlaceholders
	movs r0, #1
	b _0801EEAA
	.align 2, 0
_0801EEA0: .4byte 0x02022938
_0801EEA4: .4byte gText_F700LeftChat
_0801EEA8:
	movs r0, #0
_0801EEAA:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end ProcessReceivedChatMessage

	thumb_func_start GetCurrentKeyboardPage
GetCurrentKeyboardPage: @ 0x0801EEB0
	ldr r0, _0801EEB8
	ldr r0, [r0]
	ldrb r0, [r0, #0x10]
	bx lr
	.align 2, 0
_0801EEB8: .4byte 0x02022938
	thumb_func_end GetCurrentKeyboardPage

	thumb_func_start GetCurrentKeyboardColAndRow
GetCurrentKeyboardColAndRow: @ 0x0801EEBC
	ldr r2, _0801EECC
	ldr r3, [r2]
	ldrb r2, [r3, #0x11]
	strb r2, [r0]
	ldrb r0, [r3, #0x12]
	strb r0, [r1]
	bx lr
	.align 2, 0
_0801EECC: .4byte 0x02022938
	thumb_func_end GetCurrentKeyboardColAndRow

	thumb_func_start GetMessageEntryBuffer
GetMessageEntryBuffer: @ 0x0801EED0
	ldr r0, _0801EED8
	ldr r0, [r0]
	adds r0, #0x1a
	bx lr
	.align 2, 0
_0801EED8: .4byte 0x02022938
	thumb_func_end GetMessageEntryBuffer

	thumb_func_start GetLengthOfMessageEntry
GetLengthOfMessageEntry: @ 0x0801EEDC
	push {lr}
	bl GetMessageEntryBuffer
	bl StringLength_Multibyte
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetLengthOfMessageEntry

	thumb_func_start GetBufferSelectionRegion
GetBufferSelectionRegion: @ 0x0801EEEC
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _0801EF04
	ldr r0, [r0]
	ldrb r3, [r0, #0x15]
	ldrb r2, [r0, #0x14]
	subs r0, r3, r2
	cmp r0, #0
	bge _0801EF08
	rsbs r0, r0, #0
	str r3, [r4]
	b _0801EF0A
	.align 2, 0
_0801EF04: .4byte 0x02022938
_0801EF08:
	str r2, [r4]
_0801EF0A:
	str r0, [r1]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end GetBufferSelectionRegion

	thumb_func_start GetLimitedMessageStartPtr
GetLimitedMessageStartPtr: @ 0x0801EF14
	push {lr}
	bl GetNumOverflowCharsInMessage
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	ldr r0, _0801EF40
	ldr r0, [r0]
	adds r1, r0, #0
	adds r1, #0x1a
	cmp r2, #0
	beq _0801EF3A
_0801EF2A:
	ldrb r0, [r1]
	cmp r0, #0xf9
	bne _0801EF32
	adds r1, #1
_0801EF32:
	adds r1, #1
	subs r2, #1
	cmp r2, #0
	bne _0801EF2A
_0801EF3A:
	adds r0, r1, #0
	pop {r1}
	bx r1
	.align 2, 0
_0801EF40: .4byte 0x02022938
	thumb_func_end GetLimitedMessageStartPtr

	thumb_func_start GetLimitedMessageStartPos
GetLimitedMessageStartPos: @ 0x0801EF44
	push {r4, lr}
	bl GetNumOverflowCharsInMessage
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	ldr r0, _0801EF7C
	ldr r0, [r0]
	adds r1, r0, #0
	adds r1, #0x1a
	movs r2, #0
	movs r3, #0
	cmp r2, r4
	bhs _0801EF74
_0801EF5E:
	ldrb r0, [r1]
	cmp r0, #0xf9
	bne _0801EF66
	adds r1, #1
_0801EF66:
	adds r1, #1
	adds r0, r2, #1
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	adds r3, #1
	cmp r3, r4
	blo _0801EF5E
_0801EF74:
	adds r0, r2, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0801EF7C: .4byte 0x02022938
	thumb_func_end GetLimitedMessageStartPos

	thumb_func_start GetLastReceivedMessage
GetLastReceivedMessage: @ 0x0801EF80
	ldr r0, _0801EF88
	ldr r0, [r0]
	adds r0, #0x39
	bx lr
	.align 2, 0
_0801EF88: .4byte 0x02022938
	thumb_func_end GetLastReceivedMessage

	thumb_func_start GetReceivedPlayerIndex
GetReceivedPlayerIndex: @ 0x0801EF8C
	ldr r0, _0801EF94
	ldr r0, [r0]
	ldrb r0, [r0, #0x16]
	bx lr
	.align 2, 0
_0801EF94: .4byte 0x02022938
	thumb_func_end GetReceivedPlayerIndex

	thumb_func_start GetTextEntryCursorPosition
GetTextEntryCursorPosition: @ 0x0801EF98
	ldr r0, _0801EFA0
	ldr r0, [r0]
	ldrb r0, [r0, #0x15]
	bx lr
	.align 2, 0
_0801EFA0: .4byte 0x02022938
	thumb_func_end GetTextEntryCursorPosition

	thumb_func_start GetLastCharKeyboardPage
GetLastCharKeyboardPage: @ 0x0801EFA4
	push {lr}
	bl GetLastCharOfMessagePtr
	ldrb r1, [r0]
	subs r0, r1, #1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x4f
	bhi _0801EFBA
	movs r0, #0
	b _0801EFDC
_0801EFBA:
	adds r0, r1, #0
	subs r0, #0x51
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x4f
	bhi _0801EFCA
	movs r0, #1
	b _0801EFDC
_0801EFCA:
	adds r0, r1, #0
	adds r0, #0x45
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x33
	bls _0801EFDA
	movs r0, #3
	b _0801EFDC
_0801EFDA:
	movs r0, #2
_0801EFDC:
	pop {r1}
	bx r1
	thumb_func_end GetLastCharKeyboardPage

	thumb_func_start GetReceivedPlayerName
GetReceivedPlayerName: @ 0x0801EFE0
	ldr r0, _0801EFE8
	ldr r0, [r0]
	adds r0, #0x79
	bx lr
	.align 2, 0
_0801EFE8: .4byte 0x02022938
	thumb_func_end GetReceivedPlayerName

	thumb_func_start copy_strings_to_sav1
copy_strings_to_sav1: @ 0x0801EFEC
	push {r4, lr}
	ldr r4, _0801F070
	ldr r0, [r4]
	ldr r1, _0801F074
	adds r0, r0, r1
	ldr r1, _0801F078
	bl StringCopy
	ldr r0, [r4]
	ldr r1, _0801F07C
	adds r0, r0, r1
	ldr r1, _0801F080
	bl StringCopy
	ldr r0, [r4]
	ldr r1, _0801F084
	adds r0, r0, r1
	ldr r1, _0801F088
	bl StringCopy
	ldr r0, [r4]
	ldr r1, _0801F08C
	adds r0, r0, r1
	ldr r1, _0801F090
	bl StringCopy
	ldr r0, [r4]
	ldr r1, _0801F094
	adds r0, r0, r1
	ldr r1, _0801F098
	bl StringCopy
	ldr r0, [r4]
	ldr r1, _0801F09C
	adds r0, r0, r1
	ldr r1, _0801F0A0
	bl StringCopy
	ldr r0, [r4]
	ldr r1, _0801F0A4
	adds r0, r0, r1
	ldr r1, _0801F0A8
	bl StringCopy
	ldr r0, [r4]
	ldr r1, _0801F0AC
	adds r0, r0, r1
	ldr r1, _0801F0B0
	bl StringCopy
	ldr r0, [r4]
	ldr r1, _0801F0B4
	adds r0, r0, r1
	ldr r1, _0801F0B8
	bl StringCopy
	ldr r0, [r4]
	ldr r1, _0801F0BC
	adds r0, r0, r1
	ldr r1, _0801F0C0
	bl StringCopy
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801F070: .4byte 0x03005AEC
_0801F074: .4byte 0x00003C88
_0801F078: .4byte gEasyChatWordJP_Greetings_Index15_Copy_Rom_5CC769
_0801F07C: .4byte 0x00003C9D
_0801F080: .4byte gEasyChatWord_Pokemon_Copy_Rom_5CC76F
_0801F084: .4byte 0x00003CB2
_0801F088: .4byte gEasyChatWord_Trade_Copy_Rom_5CC774
_0801F08C: .4byte 0x00003CC7
_0801F090: .4byte gEasyChatWordJP_Battle_Index28_Copy_Rom_5CC779
_0801F094: .4byte 0x00003CDC
_0801F098: .4byte gText_Lets
_0801F09C: .4byte 0x00003CF1
_0801F0A0: .4byte gText_Ok
_0801F0A4: .4byte 0x00003D06
_0801F0A8: .4byte gText_Sorry
_0801F0AC: .4byte 0x00003D1B
_0801F0B0: .4byte gText_YaySmileEmoji
_0801F0B4: .4byte 0x00003D30
_0801F0B8: .4byte gEasyChatWordJP_Greetings_Index17_Copy_Rom_5CC792
_0801F0BC: .4byte 0x00003D45
_0801F0C0: .4byte gText_ByeBye
	thumb_func_end copy_strings_to_sav1

	thumb_func_start Task_ReceiveChatMessage
Task_ReceiveChatMessage: @ 0x0801F0C4
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	ldr r1, _0801F0E8
	adds r4, r0, r1
	movs r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #7
	bls _0801F0DE
	b _0801F2D4
_0801F0DE:
	lsls r0, r0, #2
	ldr r1, _0801F0EC
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801F0E8: .4byte 0x03005B68
_0801F0EC: .4byte .LTask_ReceiveChatMessage_JumpTable1
.LTask_ReceiveChatMessage_JumpTable1: @ jump table
	.4byte .LTask_ReceiveChatMessage_Case0 @ case 0
	.4byte _0801F11E @ case 1
	.4byte _0801F2B8 @ case 2
	.4byte _0801F16C @ case 3
	.4byte _0801F258 @ case 4
	.4byte .LTask_ReceiveChatMessage_Case5 @ case 5
	.4byte .LTask_ReceiveChatMessage_Case6 @ case 6
	.4byte .LTask_ReceiveChatMessage_Case7 @ case 7
.LTask_ReceiveChatMessage_Case0:
	ldr r0, _0801F144
	ldrb r0, [r0]
	cmp r0, #0
	bne _0801F11A
	b _0801F2AC
_0801F11A:
	movs r0, #1
	strh r0, [r4]
_0801F11E:
	bl GetLinkPlayerCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r2, r0, #0
	strh r0, [r4, #8]
	ldr r3, _0801F148
	ldr r0, [r3]
	ldrb r1, [r0, #0xd]
	movs r5, #8
	ldrsh r0, [r4, r5]
	cmp r1, r0
	beq _0801F14C
	movs r0, #2
	strh r0, [r4]
	ldr r0, [r3]
	strb r2, [r0, #0xd]
	b _0801F2D4
	.align 2, 0
_0801F144: .4byte 0x030031C4
_0801F148: .4byte 0x02022938
_0801F14C:
	bl GetBlockReceivedStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r4, #6]
	cmp r0, #0
	bne _0801F164
	bl Rfu_IsPlayerExchangeActive
	cmp r0, #0
	beq _0801F164
	b _0801F2D4
_0801F164:
	movs r0, #0
	strh r0, [r4, #2]
	movs r0, #3
	strh r0, [r4]
_0801F16C:
	movs r1, #2
	ldrsh r0, [r4, r1]
	cmp r0, #4
	bgt _0801F1A6
	movs r2, #6
	ldrsh r0, [r4, r2]
	movs r3, #2
	ldrsh r1, [r4, r3]
	asrs r0, r1
	movs r1, #1
	ands r0, r1
	cmp r0, #0
	bne _0801F1A6
	movs r2, #1
_0801F188:
	ldrh r0, [r4, #2]
	adds r0, #1
	strh r0, [r4, #2]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #4
	bgt _0801F1A6
	movs r5, #6
	ldrsh r0, [r4, r5]
	movs r3, #2
	ldrsh r1, [r4, r3]
	asrs r0, r1
	ands r0, r2
	cmp r0, #0
	beq _0801F188
_0801F1A6:
	ldrh r1, [r4, #2]
	movs r5, #2
	ldrsh r0, [r4, r5]
	cmp r0, #5
	bne _0801F1B2
	b _0801F2D0
_0801F1B2:
	strh r1, [r4, #4]
	lsls r0, r1, #0x18
	lsrs r0, r0, #0x18
	bl ResetBlockReceivedFlag
	movs r1, #2
	ldrsh r0, [r4, r1]
	lsls r0, r0, #8
	ldr r1, _0801F1D8
	adds r0, r0, r1
	ldrb r0, [r0]
	subs r0, #1
	cmp r0, #4
	bhi _0801F1F4
	lsls r0, r0, #2
	ldr r1, _0801F1DC
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801F1D8: .4byte 0x0202207C
_0801F1DC: .4byte .LTask_ReceiveChatMessage_JumpTable2
.LTask_ReceiveChatMessage_JumpTable2: @ jump table
	.4byte _0801F1F4 @ case 0
	.4byte _0801F1F8 @ case 1
	.4byte _0801F1FC @ case 2
	.4byte _0801F200 @ case 3
	.4byte _0801F204 @ case 4
_0801F1F4:
	movs r0, #3
	b _0801F206
_0801F1F8:
	movs r0, #3
	b _0801F206
_0801F1FC:
	movs r0, #4
	b _0801F206
_0801F200:
	movs r0, #5
	b _0801F206
_0801F204:
	movs r0, #6
_0801F206:
	strh r0, [r4, #0xa]
	ldr r5, _0801F234
	ldr r0, [r5]
	adds r0, #0x39
	movs r2, #2
	ldrsh r1, [r4, r2]
	lsls r1, r1, #8
	ldr r2, _0801F238
	adds r1, r1, r2
	bl ProcessReceivedChatMessage
	cmp r0, #0
	beq _0801F23C
	ldr r0, [r5]
	ldrh r1, [r4, #2]
	strb r1, [r0, #0x16]
	movs r0, #0xc
	movs r1, #2
	bl StartDisplaySubtask
	movs r0, #7
	b _0801F23E
	.align 2, 0
_0801F234: .4byte 0x02022938
_0801F238: .4byte 0x0202207C
_0801F23C:
	ldrh r0, [r4, #0xa]
_0801F23E:
	strh r0, [r4]
	ldrh r0, [r4, #2]
	adds r0, #1
	strh r0, [r4, #2]
	b _0801F2D4
.LTask_ReceiveChatMessage_Case7:
	movs r0, #2
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F2D4
	ldrh r0, [r4, #0xa]
	b _0801F2D2
_0801F258:
	ldr r6, _0801F280
	ldr r0, [r6]
	ldrb r0, [r0, #0x13]
	cmp r0, #0
	bne _0801F28C
	movs r3, #4
	ldrsh r0, [r4, r3]
	cmp r0, #0
	beq _0801F28C
	bl GetLinkPlayerCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _0801F284
	bl Rfu_StopPartnerSearch
	ldr r1, [r6]
	movs r0, #1
	b _0801F2AA
	.align 2, 0
_0801F280: .4byte 0x02022938
_0801F284:
	movs r5, #4
	ldrsh r0, [r4, r5]
	bl Rfu_DisconnectPlayerById
_0801F28C:
	movs r0, #3
	b _0801F2D2
.LTask_ReceiveChatMessage_Case5:
	ldr r0, _0801F2A0
	ldr r1, [r0]
	ldrb r0, [r1, #0x13]
	cmp r0, #0
	beq _0801F2AC
	movs r0, #2
	b _0801F2AA
	.align 2, 0
_0801F2A0: .4byte 0x02022938
.LTask_ReceiveChatMessage_Case6:
	ldr r0, _0801F2B4
	ldr r1, [r0]
	movs r0, #3
_0801F2AA:
	strb r0, [r1, #0x17]
_0801F2AC:
	adds r0, r5, #0
	bl DestroyTask
	b _0801F2D4
	.align 2, 0
_0801F2B4: .4byte 0x02022938
_0801F2B8:
	bl Rfu_IsPlayerExchangeActive
	cmp r0, #0
	bne _0801F2D4
	ldr r0, _0801F2DC
	ldr r1, [r0]
	ldrb r0, [r1, #0x13]
	cmp r0, #0
	bne _0801F2D0
	ldrb r0, [r1, #0xd]
	bl SetUnionRoomChatPlayerData
_0801F2D0:
	movs r0, #1
_0801F2D2:
	strh r0, [r4]
_0801F2D4:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801F2DC: .4byte 0x02022938
	thumb_func_end Task_ReceiveChatMessage

	thumb_func_start TryAllocDisplay
TryAllocDisplay: @ 0x0801F2E0
	push {r4, lr}
	ldr r4, _0801F32C
	ldr r0, _0801F330
	bl Alloc
	str r0, [r4]
	cmp r0, #0
	beq _0801F33C
	bl TryAllocSprites
	cmp r0, #0
	beq _0801F33C
	movs r0, #0
	bl ResetBgsAndClearDma3BusyFlags
	ldr r1, _0801F334
	movs r0, #0
	movs r2, #4
	bl InitBgsFromTemplates
	ldr r0, _0801F338
	bl InitWindows
	bl reset_temp_tile_data_buffers
	bl InitScanlineEffect
	ldr r0, [r4]
	bl ResetDisplayStateData
	bl ResetDisplaySubtasks
	movs r0, #0
	movs r1, #0
	bl StartDisplaySubtask
	movs r0, #1
	b _0801F33E
	.align 2, 0
_0801F32C: .4byte 0x0202293C
_0801F330: .4byte 0x00002168
_0801F334: .4byte gUnionRoomChatData_082C56F4
_0801F338: .4byte gUnionRoomChatData_082C5704
_0801F33C:
	movs r0, #0
_0801F33E:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end TryAllocDisplay

	thumb_func_start IsDisplayLoadGfxSubtaskActive
IsDisplayLoadGfxSubtaskActive: @ 0x0801F344
	push {lr}
	movs r0, #0
	bl GetDisplaySubtaskStatus
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	thumb_func_end IsDisplayLoadGfxSubtaskActive

	thumb_func_start FreeDisplay
FreeDisplay: @ 0x0801F354
	push {r4, lr}
	bl FreeSprites
	ldr r4, _0801F37C
	ldr r0, [r4]
	cmp r0, #0
	beq _0801F36A
	bl Free
	movs r0, #0
	str r0, [r4]
_0801F36A:
	bl FreeAllWindowBuffers
	ldr r1, _0801F380
	movs r0, #3
	strb r0, [r1, #0x15]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801F37C: .4byte 0x0202293C
_0801F380: .4byte 0x020397C8
	thumb_func_end FreeDisplay

	thumb_func_start ResetDisplayStateData
ResetDisplayStateData: @ 0x0801F384
	movs r2, #0
	movs r1, #0xff
	strh r1, [r0, #0x18]
	strh r1, [r0, #0x1e]
	strh r2, [r0, #0x1a]
	bx lr
	thumb_func_end ResetDisplayStateData

	thumb_func_start ResetDisplaySubtasks
ResetDisplaySubtasks: @ 0x0801F390
	push {r4, r5, lr}
	ldr r1, _0801F3C0
	ldr r0, [r1]
	cmp r0, #0
	beq _0801F3B8
	movs r2, #0
	adds r4, r1, #0
	ldr r5, _0801F3C4
	movs r3, #0
_0801F3A2:
	ldr r0, [r4]
	lsls r1, r2, #3
	adds r0, r0, r1
	str r5, [r0]
	strb r3, [r0, #4]
	ldr r0, [r4]
	adds r0, r0, r1
	strb r3, [r0, #5]
	adds r2, #1
	cmp r2, #2
	ble _0801F3A2
_0801F3B8:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0801F3C0: .4byte 0x0202293C
_0801F3C4: .4byte DisplaySubtask_Done
	thumb_func_end ResetDisplaySubtasks

	thumb_func_start RunDisplaySubtasks
RunDisplaySubtasks: @ 0x0801F3C8
	push {r4, r5, r6, lr}
	ldr r1, _0801F3F8
	ldr r0, [r1]
	cmp r0, #0
	beq _0801F3F0
	movs r5, #0
	adds r6, r1, #0
_0801F3D6:
	ldr r1, [r6]
	lsls r4, r5, #3
	adds r1, r1, r4
	adds r0, r1, #5
	ldr r1, [r1]
	bl _call_via_r1
	ldr r1, [r6]
	adds r1, r1, r4
	strb r0, [r1, #4]
	adds r5, #1
	cmp r5, #2
	ble _0801F3D6
_0801F3F0:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801F3F8: .4byte 0x0202293C
	thumb_func_end RunDisplaySubtasks

	thumb_func_start StartDisplaySubtask
StartDisplaySubtask: @ 0x0801F3FC
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	lsls r1, r1, #0x18
	ldr r3, _0801F438
	ldr r0, [r3]
	lsrs r1, r1, #0x15
	adds r0, r0, r1
	ldr r2, _0801F43C
	str r2, [r0]
	movs r4, #0
	adds r5, r3, #0
	adds r3, r1, #0
	mov ip, r4
	ldr r1, _0801F440
	movs r7, #1
	adds r2, r1, #4
_0801F41E:
	ldrh r0, [r1]
	cmp r0, r6
	bne _0801F444
	ldr r1, [r5]
	adds r1, r1, r3
	ldr r0, [r2]
	str r0, [r1]
	strb r7, [r1, #4]
	ldr r0, [r5]
	adds r0, r0, r3
	mov r1, ip
	strb r1, [r0, #5]
	b _0801F44E
	.align 2, 0
_0801F438: .4byte 0x0202293C
_0801F43C: .4byte DisplaySubtask_Done
_0801F440: .4byte sDisplaySubtasks
_0801F444:
	adds r1, #8
	adds r2, #8
	adds r4, #1
	cmp r4, #0x14
	bls _0801F41E
_0801F44E:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end StartDisplaySubtask

	thumb_func_start GetDisplaySubtaskStatus
GetDisplaySubtaskStatus: @ 0x0801F454
	lsls r0, r0, #0x18
	ldr r1, _0801F464
	ldr r1, [r1]
	lsrs r0, r0, #0x15
	adds r1, r1, r0
	ldrb r0, [r1, #4]
	bx lr
	.align 2, 0
_0801F464: .4byte 0x0202293C
	thumb_func_end GetDisplaySubtaskStatus

	thumb_func_start Display_LoadGfx
Display_LoadGfx: @ 0x0801F468
	push {r4, lr}
	adds r4, r0, #0
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _0801F4FE
	ldrb r0, [r4]
	cmp r0, #6
	bhi _0801F4F4
	lsls r0, r0, #2
	ldr r1, _0801F488
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801F488: .4byte .LDisplay_LoadGfx_JumpTable
.LDisplay_LoadGfx_JumpTable: @ jump table
	.4byte .LDisplay_LoadGfx_Case0 @ case 0
	.4byte .LDisplay_LoadGfx_Case1 @ case 1
	.4byte .LDisplay_LoadGfx_Case2 @ case 2
	.4byte .LDisplay_LoadGfx_Case3 @ case 3
	.4byte .LDisplay_LoadGfx_Case4 @ case 4
	.4byte .LDisplay_LoadGfx_Case5 @ case 5
	.4byte .LDisplay_LoadGfx_Case6 @ case 6
.LDisplay_LoadGfx_Case0:
	bl ResetGpuBgState
	bl SetBgTilemapBuffers
	b _0801F4F8
.LDisplay_LoadGfx_Case1:
	bl ClearBg0
	b _0801F4F8
.LDisplay_LoadGfx_Case2:
	bl LoadKeyboardWindowGfx
	b _0801F4F8
.LDisplay_LoadGfx_Case3:
	bl LoadChatWindowGfx
	b _0801F4F8
.LDisplay_LoadGfx_Case4:
	bl LoadChatUnkPalette
	b _0801F4F8
.LDisplay_LoadGfx_Case5:
	bl LoadChatMessagesWindow
	bl DrawKeyboardWindow
	bl LoadKeyboardSwapWindow
	bl LoadTextEntryWindow
	b _0801F4F8
.LDisplay_LoadGfx_Case6:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F4F8
	bl CreateKeyboardCursorSprite
	bl CreateTextEntrySprites
	bl CreateRButtonSprites
	b _0801F4F8
_0801F4F4:
	movs r0, #0
	b _0801F500
_0801F4F8:
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
_0801F4FE:
	movs r0, #1
_0801F500:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_LoadGfx

	thumb_func_start Display_ShowKeyboardSwapMenu
Display_ShowKeyboardSwapMenu: @ 0x0801F508
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801F518
	cmp r0, #1
	beq _0801F526
	b _0801F530
_0801F518:
	bl ShowKeyboardSwapMenu
	movs r0, #3
	movs r1, #3
	bl CopyWindowToVram
	b _0801F530
_0801F526:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801F538
_0801F530:
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	movs r0, #1
_0801F538:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_ShowKeyboardSwapMenu

	thumb_func_start Display_HideKeyboardSwapMenu
Display_HideKeyboardSwapMenu: @ 0x0801F540
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801F550
	cmp r0, #1
	beq _0801F55E
	b _0801F568
_0801F550:
	bl HideKeyboardSwapMenu
	movs r0, #3
	movs r1, #3
	bl CopyWindowToVram
	b _0801F568
_0801F55E:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801F570
_0801F568:
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	movs r0, #1
_0801F570:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_HideKeyboardSwapMenu

	thumb_func_start Display_SwitchPages
Display_SwitchPages: @ 0x0801F578
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #1
	beq _0801F5AE
	cmp r0, #1
	bgt _0801F58C
	cmp r0, #0
	beq _0801F592
	b _0801F5D4
_0801F58C:
	cmp r0, #2
	beq _0801F5BA
	b _0801F5D4
_0801F592:
	movs r0, #1
	bl SetKeyboardCursorInvisibility
	bl SlideKeyboardPageOut
	cmp r0, #0
	bne _0801F5DA
	bl PrintCurrentKeyboardPage
	movs r0, #2
	movs r1, #2
	bl CopyWindowToVram
	b _0801F5D4
_0801F5AE:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0801F5D4
	b _0801F5DA
_0801F5BA:
	bl SlideKeyboardPageIn
	cmp r0, #0
	bne _0801F5DA
	bl MoveUnionRoomChatKeyboardCursor
	movs r0, #0
	bl SetKeyboardCursorInvisibility
	bl UpdateRButtonLabel
	movs r0, #0
	b _0801F5DC
_0801F5D4:
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
_0801F5DA:
	movs r0, #1
_0801F5DC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_SwitchPages

	thumb_func_start Display_MoveKeyboardCursor
Display_MoveKeyboardCursor: @ 0x0801F5E4
	push {lr}
	bl MoveUnionRoomChatKeyboardCursor
	movs r0, #0
	pop {r1}
	bx r1
	thumb_func_end Display_MoveKeyboardCursor

	thumb_func_start Display_AskQuitChatting
Display_AskQuitChatting: @ 0x0801F5F0
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801F600
	cmp r0, #1
	beq _0801F624
	b _0801F62E
_0801F600:
	movs r0, #0
	movs r1, #0
	bl AddStdMessageWindow
	movs r0, #0x17
	movs r1, #0xb
	movs r2, #1
	bl AddYesNoMenuAt
	ldr r0, _0801F620
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	b _0801F62E
	.align 2, 0
_0801F620: .4byte 0x0202293C
_0801F624:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801F636
_0801F62E:
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	movs r0, #1
_0801F636:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end Display_AskQuitChatting

	thumb_func_start Display_DestroyYesNoDialog
Display_DestroyYesNoDialog: @ 0x0801F63C
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801F64C
	cmp r0, #1
	beq _0801F65C
	b _0801F672
_0801F64C:
	bl HideStdMessageWindow
	bl HideYesNoMenuWindow
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	b _0801F672
_0801F65C:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F678
	bl DestroyStdMessageWindow
	bl DestroyYesNoMenuWindow
	movs r0, #0
	b _0801F67A
_0801F672:
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
_0801F678:
	movs r0, #1
_0801F67A:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end Display_DestroyYesNoDialog

	thumb_func_start Display_UpdateMessageBuffer
Display_UpdateMessageBuffer: @ 0x0801F680
	push {r4, lr}
	sub sp, #0xc
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801F692
	cmp r0, #1
	beq _0801F6CA
	b _0801F6DC
_0801F692:
	add r1, sp, #8
	add r0, sp, #4
	bl GetBufferSelectionRegion
	ldr r0, [sp, #4]
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldr r1, [sp, #8]
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	movs r2, #0
	bl FillTextEntryWindow
	bl GetMessageEntryBuffer
	adds r1, r0, #0
	movs r0, #2
	str r0, [sp]
	movs r0, #0
	movs r2, #3
	movs r3, #1
	bl PrintTextEntryString
	movs r0, #1
	movs r1, #2
	bl CopyWindowToVram
	b _0801F6DC
_0801F6CA:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F6E2
	bl UpdateRButtonLabel
	movs r0, #0
	b _0801F6E4
_0801F6DC:
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
_0801F6E2:
	movs r0, #1
_0801F6E4:
	add sp, #0xc
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end Display_UpdateMessageBuffer

	thumb_func_start Display_AskRegisterText
Display_AskRegisterText: @ 0x0801F6EC
	push {r4, r5, r6, lr}
	sub sp, #4
	adds r6, r0, #0
	ldrb r0, [r6]
	cmp r0, #1
	beq _0801F748
	cmp r0, #1
	bgt _0801F702
	cmp r0, #0
	beq _0801F70C
	b _0801F782
_0801F702:
	cmp r0, #2
	beq _0801F76C
	cmp r0, #3
	beq _0801F77E
	b _0801F782
_0801F70C:
	bl GetLimitedMessageStartPos
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	bl GetLimitedMessageStartPtr
	adds r5, r0, #0
	bl StringLength_Multibyte
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	movs r2, #0x66
	bl FillTextEntryWindow
	movs r0, #5
	str r0, [sp]
	adds r0, r4, #0
	adds r1, r5, #0
	movs r2, #0
	movs r3, #4
	bl PrintTextEntryString
	movs r0, #1
	movs r1, #2
	bl CopyWindowToVram
	b _0801F782
_0801F748:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F788
	movs r0, #1
	movs r1, #0x10
	bl AddStdMessageWindow
	ldr r0, _0801F768
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	b _0801F782
	.align 2, 0
_0801F768: .4byte 0x0202293C
_0801F76C:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F788
	movs r0, #1
	bl SetRegisteredTextPalette
	b _0801F782
_0801F77E:
	movs r0, #0
	b _0801F78A
_0801F782:
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
_0801F788:
	movs r0, #1
_0801F78A:
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_AskRegisterText

	thumb_func_start Display_CancelRegister
Display_CancelRegister: @ 0x0801F794
	push {r4, r5, r6, lr}
	sub sp, #4
	adds r6, r0, #0
	ldrb r0, [r6]
	cmp r0, #1
	beq _0801F7F0
	cmp r0, #1
	bgt _0801F7AA
	cmp r0, #0
	beq _0801F7B4
	b _0801F82A
_0801F7AA:
	cmp r0, #2
	beq _0801F810
	cmp r0, #3
	beq _0801F826
	b _0801F82A
_0801F7B4:
	bl GetLimitedMessageStartPos
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	bl GetLimitedMessageStartPtr
	adds r5, r0, #0
	bl StringLength_Multibyte
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	movs r2, #0
	bl FillTextEntryWindow
	movs r0, #2
	str r0, [sp]
	adds r0, r4, #0
	adds r1, r5, #0
	movs r2, #3
	movs r3, #1
	bl PrintTextEntryString
	movs r0, #1
	movs r1, #2
	bl CopyWindowToVram
	b _0801F82A
_0801F7F0:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F830
	bl HideStdMessageWindow
	ldr r0, _0801F80C
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	b _0801F82A
	.align 2, 0
_0801F80C: .4byte 0x0202293C
_0801F810:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F830
	movs r0, #0
	bl SetRegisteredTextPalette
	bl DestroyStdMessageWindow
	b _0801F82A
_0801F826:
	movs r0, #0
	b _0801F832
_0801F82A:
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
_0801F830:
	movs r0, #1
_0801F832:
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_CancelRegister

	thumb_func_start Display_ReturnToKeyboard
Display_ReturnToKeyboard: @ 0x0801F83C
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801F84C
	cmp r0, #1
	beq _0801F860
	b _0801F86E
_0801F84C:
	bl PrintCurrentKeyboardPage
	movs r0, #2
	movs r1, #2
	bl CopyWindowToVram
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801F86E
_0801F860:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F86E
	movs r0, #0
	b _0801F870
_0801F86E:
	movs r0, #1
_0801F870:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_ReturnToKeyboard

	thumb_func_start Display_ScrollChat
Display_ScrollChat: @ 0x0801F878
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldrb r0, [r6]
	cmp r0, #4
	bhi _0801F94A
	lsls r0, r0, #2
	ldr r1, _0801F88C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801F88C: .4byte .LDisplay_ScrollChat_JumpTable
.LDisplay_ScrollChat_JumpTable: @ jump table
	.4byte .LDisplay_ScrollChat_Case0 @ case 0
	.4byte .LDisplay_ScrollChat_Case1 @ case 1
	.4byte .LDisplay_ScrollChat_Case2 @ case 2
	.4byte .LDisplay_ScrollChat_Case3 @ case 3
	.4byte .LDisplay_ScrollChat_Case4 @ case 4
.LDisplay_ScrollChat_Case0:
	ldr r0, _0801F8CC
	ldr r0, [r0]
	ldrh r5, [r0, #0x1a]
	bl GetLastReceivedMessage
	adds r4, r0, #0
	bl GetReceivedPlayerIndex
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r5, #0
	adds r1, r4, #0
	bl PrintChatMessage
	movs r0, #0
	movs r1, #2
	bl CopyWindowToVram
	b _0801F944
	.align 2, 0
_0801F8CC: .4byte 0x0202293C
.LDisplay_ScrollChat_Case1:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0
	bne _0801F94A
	ldr r0, _0801F8F4
	ldr r1, [r0]
	ldrh r0, [r1, #0x1a]
	cmp r0, #0xa
	bhi _0801F8F8
	adds r0, #1
	strh r0, [r1, #0x1a]
	movs r0, #4
	strb r0, [r6]
.LDisplay_ScrollChat_Case4:
	movs r0, #0
	b _0801F94C
	.align 2, 0
_0801F8F4: .4byte 0x0202293C
_0801F8F8:
	strh r2, [r1, #0x1c]
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
.LDisplay_ScrollChat_Case2:
	movs r0, #0
	movs r1, #0
	movs r2, #4
	movs r3, #0x11
	bl ScrollWindow
	movs r0, #0
	movs r1, #2
	bl CopyWindowToVram
	ldr r0, _0801F940
	ldr r1, [r0]
	ldrh r0, [r1, #0x1c]
	adds r0, #1
	strh r0, [r1, #0x1c]
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
.LDisplay_ScrollChat_Case3:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0801F94A
	ldr r0, _0801F940
	ldr r0, [r0]
	ldrh r0, [r0, #0x1c]
	cmp r0, #2
	bhi _0801F944
	ldrb r0, [r6]
	subs r0, #1
	b _0801F948
	.align 2, 0
_0801F940: .4byte 0x0202293C
_0801F944:
	ldrb r0, [r6]
	adds r0, #1
_0801F948:
	strb r0, [r6]
_0801F94A:
	movs r0, #1
_0801F94C:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_ScrollChat

	thumb_func_start Display_AnimateKeyboardCursor
Display_AnimateKeyboardCursor: @ 0x0801F954
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801F964
	cmp r0, #1
	beq _0801F970
	b _0801F976
_0801F964:
	bl StartKeyboardCursorAnim
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801F976
_0801F970:
	bl TryKeyboardCursorReopen
	b _0801F978
_0801F976:
	movs r0, #1
_0801F978:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_AnimateKeyboardCursor

	thumb_func_start Display_PrintInputText
Display_PrintInputText: @ 0x0801F980
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801F990
	cmp r0, #1
	beq _0801F9B0
	b _0801F9BA
_0801F990:
	movs r0, #3
	movs r1, #0x10
	bl AddStdMessageWindow
	ldr r0, _0801F9AC
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801F9BA
	.align 2, 0
_0801F9AC: .4byte 0x0202293C
_0801F9B0:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801F9BC
_0801F9BA:
	movs r0, #1
_0801F9BC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_PrintInputText

	thumb_func_start Display_PrintExitingChat
Display_PrintExitingChat: @ 0x0801F9C4
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801F9D4
	cmp r0, #1
	beq _0801F9F4
	b _0801F9FE
_0801F9D4:
	movs r0, #4
	movs r1, #0
	bl AddStdMessageWindow
	ldr r0, _0801F9F0
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801F9FE
	.align 2, 0
_0801F9F0: .4byte 0x0202293C
_0801F9F4:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801FA00
_0801F9FE:
	movs r0, #1
_0801FA00:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_PrintExitingChat

	thumb_func_start Display_PrintLeaderLeft
Display_PrintLeaderLeft: @ 0x0801FA08
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801FA18
	cmp r0, #1
	beq _0801FA48
	b _0801FA52
_0801FA18:
	bl DynamicPlaceholderTextUtil_Reset
	bl GetReceivedPlayerName
	adds r1, r0, #0
	movs r0, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	movs r0, #5
	movs r1, #0
	bl AddStdMessageWindow
	ldr r0, _0801FA44
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801FA52
	.align 2, 0
_0801FA44: .4byte 0x0202293C
_0801FA48:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801FA54
_0801FA52:
	movs r0, #1
_0801FA54:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_PrintLeaderLeft

	thumb_func_start Display_AskSaveChat
Display_AskSaveChat: @ 0x0801FA5C
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801FA6C
	cmp r0, #1
	beq _0801FA98
	b _0801FAA2
_0801FA6C:
	movs r0, #6
	movs r1, #0
	bl AddStdMessageWindow
	movs r0, #0x17
	movs r1, #0xa
	movs r2, #1
	bl AddYesNoMenuAt
	ldr r0, _0801FA94
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801FAA2
	.align 2, 0
_0801FA94: .4byte 0x0202293C
_0801FA98:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801FAA4
_0801FAA2:
	movs r0, #1
_0801FAA4:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_AskSaveChat

	thumb_func_start Display_AskOverwriteSave
Display_AskOverwriteSave: @ 0x0801FAAC
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801FABC
	cmp r0, #1
	beq _0801FAE8
	b _0801FAF2
_0801FABC:
	movs r0, #7
	movs r1, #0
	bl AddStdMessageWindow
	movs r0, #0x17
	movs r1, #0xa
	movs r2, #1
	bl AddYesNoMenuAt
	ldr r0, _0801FAE4
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801FAF2
	.align 2, 0
_0801FAE4: .4byte 0x0202293C
_0801FAE8:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801FAF4
_0801FAF2:
	movs r0, #1
_0801FAF4:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_AskOverwriteSave

	thumb_func_start Display_PrintSavingDontTurnOff
Display_PrintSavingDontTurnOff: @ 0x0801FAFC
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801FB0C
	cmp r0, #1
	beq _0801FB2C
	b _0801FB36
_0801FB0C:
	movs r0, #8
	movs r1, #0
	bl AddStdMessageWindow
	ldr r0, _0801FB28
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801FB36
	.align 2, 0
_0801FB28: .4byte 0x0202293C
_0801FB2C:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801FB38
_0801FB36:
	movs r0, #1
_0801FB38:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_PrintSavingDontTurnOff

	thumb_func_start Display_PrintSavedTheGame
Display_PrintSavedTheGame: @ 0x0801FB40
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801FB50
	cmp r0, #1
	beq _0801FB84
	b _0801FB8E
_0801FB50:
	bl DynamicPlaceholderTextUtil_Reset
	ldr r0, _0801FB7C
	ldr r1, [r0]
	movs r0, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	movs r0, #9
	movs r1, #0
	bl AddStdMessageWindow
	ldr r0, _0801FB80
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801FB8E
	.align 2, 0
_0801FB7C: .4byte 0x03005AF0
_0801FB80: .4byte 0x0202293C
_0801FB84:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801FB90
_0801FB8E:
	movs r0, #1
_0801FB90:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_PrintSavedTheGame

	thumb_func_start Display_AskConfirmLeaderLeave
Display_AskConfirmLeaderLeave: @ 0x0801FB98
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0801FBA8
	cmp r0, #1
	beq _0801FBD4
	b _0801FBDE
_0801FBA8:
	movs r0, #0xa
	movs r1, #0
	bl AddStdMessageWindow
	movs r0, #0x17
	movs r1, #0xa
	movs r2, #1
	bl AddYesNoMenuAt
	ldr r0, _0801FBD0
	ldr r0, [r0]
	ldrb r0, [r0, #0x1e]
	movs r1, #3
	bl CopyWindowToVram
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	b _0801FBDE
	.align 2, 0
_0801FBD0: .4byte 0x0202293C
_0801FBD4:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0801FBE0
_0801FBDE:
	movs r0, #1
_0801FBE0:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end Display_AskConfirmLeaderLeave

	thumb_func_start DisplaySubtask_Done
DisplaySubtask_Done: @ 0x0801FBE8
	movs r0, #0
	bx lr
	thumb_func_end DisplaySubtask_Done

	thumb_func_start AddYesNoMenuAt
AddYesNoMenuAt: @ 0x0801FBEC
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x14
	lsls r0, r0, #0x18
	lsls r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r8, r2
	ldr r4, _0801FCC4
	ldr r2, [sp, #0xc]
	ands r2, r4
	lsrs r0, r0, #0x10
	ldr r3, _0801FCC8
	ands r2, r3
	orrs r2, r0
	lsrs r1, r1, #8
	ldr r0, _0801FCCC
	ands r2, r0
	orrs r2, r1
	ldr r0, _0801FCD0
	ands r2, r0
	movs r0, #0xc0
	lsls r0, r0, #0x13
	orrs r2, r0
	str r2, [sp, #0xc]
	ldr r0, [sp, #0x10]
	ands r0, r4
	movs r1, #4
	orrs r0, r1
	ands r0, r3
	movs r1, #0xe0
	lsls r1, r1, #4
	orrs r0, r1
	ldr r1, _0801FCD4
	ands r0, r1
	movs r1, #0xb2
	lsls r1, r1, #0xf
	orrs r0, r1
	str r0, [sp, #0x10]
	add r0, sp, #0xc
	bl AddWindow
	adds r1, r0, #0
	ldr r6, _0801FCD8
	ldr r0, [r6]
	movs r7, #0
	strh r1, [r0, #0x18]
	lsls r0, r1, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #0xff
	beq _0801FCB8
	lsls r0, r1, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldr r0, [r6]
	ldrb r0, [r0, #0x18]
	bl PutWindowTilemap
	ldr r0, [r6]
	ldrb r0, [r0, #0x18]
	ldr r2, _0801FCDC
	movs r5, #2
	str r5, [sp]
	movs r4, #0xff
	str r4, [sp, #4]
	str r7, [sp, #8]
	movs r1, #1
	movs r3, #0xa
	bl AddTextPrinterParameterized
	ldr r0, [r6]
	ldrb r0, [r0, #0x18]
	ldr r2, _0801FCE0
	movs r1, #0x10
	str r1, [sp]
	str r4, [sp, #4]
	str r7, [sp, #8]
	movs r1, #1
	movs r3, #0xa
	bl AddTextPrinterParameterized
	ldr r0, [r6]
	ldrb r0, [r0, #0x18]
	movs r1, #1
	movs r2, #0xd
	bl DrawTextBorderOuter
	ldr r0, [r6]
	ldrb r0, [r0, #0x18]
	movs r1, #0xe
	str r1, [sp]
	str r5, [sp, #4]
	mov r1, r8
	str r1, [sp, #8]
	movs r1, #1
	movs r2, #0
	movs r3, #2
	bl InitMenuNormal
_0801FCB8:
	add sp, #0x14
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801FCC4: .4byte 0xFFFFFF00
_0801FCC8: .4byte 0xFFFF00FF
_0801FCCC: .4byte 0xFF00FFFF
_0801FCD0: .4byte 0x00FFFFFF
_0801FCD4: .4byte 0x0000FFFF
_0801FCD8: .4byte 0x0202293C
_0801FCDC: .4byte sScriptMenuText_Yes
_0801FCE0: .4byte sScriptMenuText_No
	thumb_func_end AddYesNoMenuAt

	thumb_func_start HideYesNoMenuWindow
HideYesNoMenuWindow: @ 0x0801FCE4
	push {r4, lr}
	ldr r4, _0801FD08
	ldr r0, [r4]
	ldrh r0, [r0, #0x18]
	cmp r0, #0xff
	beq _0801FD02
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	bl ClearStdWindowAndFrameToTransparent
	ldr r0, [r4]
	ldrb r0, [r0, #0x18]
	bl ClearWindowTilemap
_0801FD02:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801FD08: .4byte 0x0202293C
	thumb_func_end HideYesNoMenuWindow

	thumb_func_start DestroyYesNoMenuWindow
DestroyYesNoMenuWindow: @ 0x0801FD0C
	push {r4, lr}
	ldr r4, _0801FD2C
	ldr r0, [r4]
	ldrh r0, [r0, #0x18]
	cmp r0, #0xff
	beq _0801FD26
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl RemoveWindow
	ldr r1, [r4]
	movs r0, #0xff
	strh r0, [r1, #0x18]
_0801FD26:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801FD2C: .4byte 0x0202293C
	thumb_func_end DestroyYesNoMenuWindow

	thumb_func_start ProcessMenuInput
ProcessMenuInput: @ 0x0801FD30
	push {lr}
	bl Menu_ProcessInput
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ProcessMenuInput

	thumb_func_start AddStdMessageWindow
AddStdMessageWindow: @ 0x0801FD40
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #0x1c
	adds r7, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	mov sb, r1
	ldr r1, _0801FDEC
	ldr r3, [sp, #0x14]
	ands r3, r1
	ldr r2, _0801FDF0
	ands r3, r2
	movs r0, #0x80
	lsls r0, r0, #4
	orrs r3, r0
	ldr r0, _0801FDF4
	ands r3, r0
	movs r0, #0x80
	lsls r0, r0, #0xd
	orrs r3, r0
	ldr r5, _0801FDF8
	ands r3, r5
	movs r0, #0xa8
	lsls r0, r0, #0x15
	orrs r3, r0
	str r3, [sp, #0x14]
	ldr r0, [sp, #0x18]
	ands r0, r1
	movs r1, #4
	orrs r0, r1
	ands r0, r2
	movs r1, #0xe0
	lsls r1, r1, #4
	orrs r0, r1
	ldr r1, _0801FDFC
	ands r0, r1
	movs r1, #0xe2
	lsls r1, r1, #0xf
	orrs r0, r1
	str r0, [sp, #0x18]
	ldr r1, _0801FE00
	lsls r0, r7, #1
	adds r0, r0, r7
	lsls r0, r0, #2
	adds r4, r0, r1
	ldrb r0, [r4, #0xa]
	cmp r0, #0
	beq _0801FDC0
	lsls r0, r3, #0x10
	movs r1, #0xf9
	lsls r1, r1, #0x18
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	ands r2, r3
	orrs r2, r0
	lsrs r1, r2, #0x18
	adds r1, #7
	lsls r1, r1, #0x18
	adds r0, r5, #0
	ands r0, r2
	orrs r0, r1
	str r0, [sp, #0x14]
_0801FDC0:
	add r0, sp, #0x14
	bl AddWindow
	ldr r5, _0801FE04
	ldr r1, [r5]
	strh r0, [r1, #0x1e]
	ldrh r0, [r1, #0x1e]
	mov r8, r0
	cmp r0, #0xff
	beq _0801FEAA
	ldrb r0, [r4, #9]
	cmp r0, #0
	beq _0801FE08
	adds r0, r1, #0
	adds r0, #0x22
	ldr r1, [r4]
	bl DynamicPlaceholderTextUtil_ExpandPlaceholders
	ldr r0, [r5]
	adds r6, r0, #0
	adds r6, #0x22
	b _0801FE0A
	.align 2, 0
_0801FDEC: .4byte 0xFFFFFF00
_0801FDF0: .4byte 0xFFFF00FF
_0801FDF4: .4byte 0xFF00FFFF
_0801FDF8: .4byte 0x00FFFFFF
_0801FDFC: .4byte 0x0000FFFF
_0801FE00: .4byte gUnionRoomChatData_082C57D4
_0801FE04: .4byte 0x0202293C
_0801FE08:
	ldr r6, [r4]
_0801FE0A:
	mov r0, sb
	lsls r1, r0, #8
	movs r0, #0
	movs r2, #0
	bl ChangeBgY
	mov r1, r8
	lsls r0, r1, #0x18
	lsrs r5, r0, #0x18
	adds r0, r5, #0
	movs r1, #0x11
	bl FillWindowPixelBuffer
	adds r0, r5, #0
	bl PutWindowTilemap
	ldr r1, _0801FE74
	lsls r0, r7, #1
	adds r0, r0, r7
	lsls r0, r0, #2
	adds r4, r0, r1
	ldrb r0, [r4, #4]
	cmp r0, #1
	bne _0801FE78
	adds r0, r5, #0
	movs r1, #0xa
	movs r2, #2
	bl DrawTextBorderInner
	ldrb r3, [r4, #5]
	adds r3, #8
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	ldrb r0, [r4, #6]
	adds r0, #8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [sp]
	movs r0, #0xff
	str r0, [sp, #4]
	movs r0, #0
	str r0, [sp, #8]
	ldrb r0, [r4, #7]
	str r0, [sp, #0xc]
	ldrb r0, [r4, #8]
	str r0, [sp, #0x10]
	adds r0, r5, #0
	movs r1, #1
	adds r2, r6, #0
	bl AddTextPrinterParameterized5
	b _0801FEA2
	.align 2, 0
_0801FE74: .4byte gUnionRoomChatData_082C57D4
_0801FE78:
	adds r0, r5, #0
	movs r1, #0xa
	movs r2, #2
	bl DrawTextBorderOuter
	ldrb r3, [r4, #5]
	ldrb r0, [r4, #6]
	str r0, [sp]
	movs r0, #0xff
	str r0, [sp, #4]
	movs r0, #0
	str r0, [sp, #8]
	ldrb r0, [r4, #7]
	str r0, [sp, #0xc]
	ldrb r0, [r4, #8]
	str r0, [sp, #0x10]
	adds r0, r5, #0
	movs r1, #1
	adds r2, r6, #0
	bl AddTextPrinterParameterized5
_0801FEA2:
	ldr r0, _0801FEB8
	ldr r0, [r0]
	mov r1, r8
	strh r1, [r0, #0x1e]
_0801FEAA:
	add sp, #0x1c
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801FEB8: .4byte 0x0202293C
	thumb_func_end AddStdMessageWindow

	thumb_func_start HideStdMessageWindow
HideStdMessageWindow: @ 0x0801FEBC
	push {r4, lr}
	ldr r4, _0801FEEC
	ldr r0, [r4]
	ldrh r0, [r0, #0x1e]
	cmp r0, #0xff
	beq _0801FEDA
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	bl ClearStdWindowAndFrameToTransparent
	ldr r0, [r4]
	ldrb r0, [r0, #0x1e]
	bl ClearWindowTilemap
_0801FEDA:
	movs r0, #0
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801FEEC: .4byte 0x0202293C
	thumb_func_end HideStdMessageWindow

	thumb_func_start DestroyStdMessageWindow
DestroyStdMessageWindow: @ 0x0801FEF0
	push {r4, lr}
	ldr r4, _0801FF10
	ldr r0, [r4]
	ldrh r0, [r0, #0x1e]
	cmp r0, #0xff
	beq _0801FF0A
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl RemoveWindow
	ldr r1, [r4]
	movs r0, #0xff
	strh r0, [r1, #0x1e]
_0801FF0A:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801FF10: .4byte 0x0202293C
	thumb_func_end DestroyStdMessageWindow

	thumb_func_start FillTextEntryWindow
FillTextEntryWindow: @ 0x0801FF14
	push {lr}
	sub sp, #8
	adds r3, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x13
	lsrs r3, r3, #0x10
	lsls r1, r1, #0x13
	lsrs r1, r1, #0x10
	str r1, [sp]
	movs r0, #0xe
	str r0, [sp, #4]
	movs r0, #1
	adds r1, r2, #0
	adds r2, r3, #0
	movs r3, #1
	bl FillWindowPixelRect
	add sp, #8
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FillTextEntryWindow

	thumb_func_start PrintTextEntryString
PrintTextEntryString: @ 0x0801FF40
	push {r4, r5, lr}
	sub sp, #0x10
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, [sp, #0x1c]
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	add r0, sp, #0xc
	strb r2, [r0]
	strb r3, [r0, #1]
	strb r1, [r0, #2]
	adds r0, r5, #0
	bl StringLength_Multibyte
	lsls r4, r4, #0x1b
	lsrs r4, r4, #0x18
	add r0, sp, #0xc
	str r0, [sp]
	movs r0, #1
	rsbs r0, r0, #0
	str r0, [sp, #4]
	str r5, [sp, #8]
	movs r0, #1
	movs r1, #0
	adds r2, r4, #0
	movs r3, #1
	bl AddTextPrinterParameterized3
	add sp, #0x10
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end PrintTextEntryString

	thumb_func_start PrintCurrentKeyboardPage
PrintCurrentKeyboardPage: @ 0x0801FF88
	push {r4, r5, r6, r7, lr}
	sub sp, #0x10
	movs r0, #2
	movs r1, #0xff
	bl FillWindowPixelBuffer
	bl GetCurrentKeyboardPage
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	add r1, sp, #0xc
	movs r0, #0
	strb r0, [r1]
	movs r0, #0xe
	strb r0, [r1, #1]
	movs r0, #0xd
	strb r0, [r1, #2]
	cmp r2, #4
	beq _0801FFF4
	movs r5, #0
	movs r6, #0
	lsls r0, r2, #2
	ldr r1, _0801FFF0
	adds r0, r0, r2
	lsls r0, r0, #3
	adds r4, r0, r1
_0801FFBC:
	ldr r1, [r4]
	cmp r1, #0
	beq _0802003A
	lsls r3, r6, #0x18
	lsrs r3, r3, #0x18
	add r0, sp, #0xc
	str r0, [sp]
	movs r0, #1
	rsbs r0, r0, #0
	str r0, [sp, #4]
	str r1, [sp, #8]
	movs r0, #2
	movs r1, #0
	movs r2, #6
	bl AddTextPrinterParameterized3
	adds r4, #4
	adds r5, #1
	adds r0, r6, #0
	adds r0, #0xb
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	cmp r5, #9
	ble _0801FFBC
	b _0802003A
	.align 2, 0
_0801FFF0: .4byte gUnionRoomChatData_082C5180
_0801FFF4:
	movs r5, #0
	movs r6, #0
	ldr r7, _08020044
_0801FFFA:
	ldr r4, [r7]
	adds r4, #0x22
	adds r0, r5, #0
	bl GetRegisteredTextByRow
	adds r1, r0, #0
	adds r0, r4, #0
	movs r2, #5
	bl StringCopyN_Multibyte
	lsls r3, r6, #0x18
	lsrs r3, r3, #0x18
	add r0, sp, #0xc
	str r0, [sp]
	movs r0, #1
	rsbs r0, r0, #0
	str r0, [sp, #4]
	ldr r0, [r7]
	adds r0, #0x22
	str r0, [sp, #8]
	movs r0, #2
	movs r1, #0
	movs r2, #6
	bl AddTextPrinterParameterized3
	adds r5, #1
	adds r0, r6, #0
	adds r0, #0xb
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	cmp r5, #9
	ble _0801FFFA
_0802003A:
	add sp, #0x10
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08020044: .4byte 0x0202293C
	thumb_func_end PrintCurrentKeyboardPage

	thumb_func_start SlideKeyboardPageOut
SlideKeyboardPageOut: @ 0x08020048
	push {r4, lr}
	ldr r1, _0802006C
	ldr r2, [r1]
	ldrh r3, [r2, #0x20]
	movs r4, #0x20
	ldrsh r0, [r2, r4]
	cmp r0, #0x37
	bgt _0802007C
	adds r0, r3, #0
	adds r0, #0xc
	strh r0, [r2, #0x20]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x37
	ble _08020070
	movs r0, #0x38
	strh r0, [r2, #0x20]
	b _0802007C
	.align 2, 0
_0802006C: .4byte 0x0202293C
_08020070:
	movs r1, #0x20
	ldrsh r0, [r2, r1]
	bl UpdateSlidingKeyboard
	movs r0, #1
	b _08020088
_0802007C:
	ldr r0, [r1]
	movs r4, #0x20
	ldrsh r0, [r0, r4]
	bl FinishSlidingKeyboard
	movs r0, #0
_08020088:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end SlideKeyboardPageOut

	thumb_func_start SlideKeyboardPageIn
SlideKeyboardPageIn: @ 0x08020090
	push {r4, lr}
	ldr r1, _080200B4
	ldr r2, [r1]
	ldrh r3, [r2, #0x20]
	movs r4, #0x20
	ldrsh r0, [r2, r4]
	cmp r0, #0
	ble _080200C4
	adds r0, r3, #0
	subs r0, #0xc
	strh r0, [r2, #0x20]
	lsls r0, r0, #0x10
	cmp r0, #0
	bgt _080200B8
	movs r0, #0
	strh r0, [r2, #0x20]
	b _080200C4
	.align 2, 0
_080200B4: .4byte 0x0202293C
_080200B8:
	movs r1, #0x20
	ldrsh r0, [r2, r1]
	bl UpdateSlidingKeyboard
	movs r0, #1
	b _080200D0
_080200C4:
	ldr r0, [r1]
	movs r4, #0x20
	ldrsh r0, [r0, r4]
	bl FinishSlidingKeyboard
	movs r0, #0
_080200D0:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end SlideKeyboardPageIn

	thumb_func_start ShowKeyboardSwapMenu
ShowKeyboardSwapMenu: @ 0x080200D8
	push {lr}
	sub sp, #0xc
	movs r0, #3
	movs r1, #0x11
	bl FillWindowPixelBuffer
	movs r0, #3
	movs r1, #1
	movs r2, #0xd
	bl DrawTextBorderOuter
	ldr r0, _08020128
	str r0, [sp]
	movs r0, #3
	movs r1, #1
	movs r2, #0xd
	movs r3, #6
	bl PrintMenuActionTextsAtTop
	bl GetCurrentKeyboardPage
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0xd
	str r1, [sp]
	movs r1, #6
	str r1, [sp, #4]
	str r0, [sp, #8]
	movs r0, #3
	movs r1, #1
	movs r2, #0
	movs r3, #0
	bl InitMenuNormal
	movs r0, #3
	bl PutWindowTilemap
	add sp, #0xc
	pop {r0}
	bx r0
	.align 2, 0
_08020128: .4byte gUnionRoomChatData_082C5858
	thumb_func_end ShowKeyboardSwapMenu

	thumb_func_start HideKeyboardSwapMenu
HideKeyboardSwapMenu: @ 0x0802012C
	push {lr}
	movs r0, #3
	movs r1, #0
	bl ClearStdWindowAndFrameToTransparent
	movs r0, #3
	bl ClearWindowTilemap
	pop {r0}
	bx r0
	thumb_func_end HideKeyboardSwapMenu

	thumb_func_start PrintChatMessage
PrintChatMessage: @ 0x08020140
	push {r4, r5, lr}
	sub sp, #0x10
	adds r5, r1, #0
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	lsls r2, r2, #0x18
	add r3, sp, #0xc
	movs r1, #1
	strb r1, [r3]
	lsrs r2, r2, #0x17
	adds r1, r2, #2
	strb r1, [r3, #1]
	adds r1, r3, #0
	adds r2, #3
	strb r2, [r1, #2]
	lsls r4, r0, #1
	adds r4, r4, r0
	lsls r3, r4, #0x12
	lsrs r3, r3, #0x10
	movs r0, #0xa8
	str r0, [sp]
	movs r0, #0xc
	str r0, [sp, #4]
	movs r0, #0
	movs r1, #0x11
	movs r2, #0
	bl FillWindowPixelRect
	lsls r4, r4, #0x1a
	lsrs r4, r4, #0x18
	add r0, sp, #0xc
	str r0, [sp]
	movs r0, #1
	rsbs r0, r0, #0
	str r0, [sp, #4]
	str r5, [sp, #8]
	movs r0, #0
	movs r1, #0
	movs r2, #0
	adds r3, r4, #0
	bl AddTextPrinterParameterized3
	add sp, #0x10
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end PrintChatMessage

	thumb_func_start ResetGpuBgState
ResetGpuBgState: @ 0x0802019C
	push {lr}
	movs r0, #0
	movs r1, #0
	movs r2, #0
	bl ChangeBgX
	movs r0, #0
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	movs r0, #1
	movs r1, #0
	movs r2, #0
	bl ChangeBgX
	movs r0, #1
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	movs r0, #2
	movs r1, #0
	movs r2, #0
	bl ChangeBgX
	movs r0, #2
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	movs r0, #3
	movs r1, #0
	movs r2, #0
	bl ChangeBgX
	movs r0, #3
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	movs r0, #0
	bl ShowBg
	movs r0, #1
	bl ShowBg
	movs r0, #2
	bl ShowBg
	movs r0, #3
	bl ShowBg
	movs r1, #0x82
	lsls r1, r1, #5
	movs r0, #0
	bl SetGpuRegBits
	movs r0, #0x50
	movs r1, #0
	bl SetGpuReg
	movs r1, #0xe0
	lsls r1, r1, #8
	movs r0, #0
	bl ClearGpuRegBits
	movs r1, #0x80
	lsls r1, r1, #6
	movs r0, #0
	bl SetGpuRegBits
	ldr r1, _08020250
	movs r0, #0x40
	bl SetGpuReg
	movs r0, #0x44
	movs r1, #0x90
	bl SetGpuReg
	movs r0, #0x48
	movs r1, #0x3d
	bl SetGpuReg
	movs r0, #0x4a
	movs r1, #0x3f
	bl SetGpuReg
	pop {r0}
	bx r0
	.align 2, 0
_08020250: .4byte 0x000040F0
	thumb_func_end ResetGpuBgState

	thumb_func_start SetBgTilemapBuffers
SetBgTilemapBuffers: @ 0x08020254
	push {r4, lr}
	ldr r4, _08020290
	ldr r1, [r4]
	movs r0, #0x94
	lsls r0, r0, #1
	adds r1, r1, r0
	movs r0, #0
	bl SetBgTilemapBuffer
	ldr r1, [r4]
	ldr r0, _08020294
	adds r1, r1, r0
	movs r0, #1
	bl SetBgTilemapBuffer
	ldr r1, [r4]
	ldr r0, _08020298
	adds r1, r1, r0
	movs r0, #3
	bl SetBgTilemapBuffer
	ldr r1, [r4]
	ldr r0, _0802029C
	adds r1, r1, r0
	movs r0, #2
	bl SetBgTilemapBuffer
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08020290: .4byte 0x0202293C
_08020294: .4byte 0x00000928
_08020298: .4byte 0x00001128
_0802029C: .4byte 0x00001928
	thumb_func_end SetBgTilemapBuffers

	thumb_func_start ClearBg0
ClearBg0: @ 0x080202A0
	push {lr}
	sub sp, #8
	movs r1, #0xc0
	lsls r1, r1, #0x13
	movs r0, #0
	movs r2, #0x20
	movs r3, #1
	bl RequestDma3Fill
	movs r0, #0x20
	str r0, [sp]
	str r0, [sp, #4]
	movs r0, #0
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl FillBgTilemapBufferRect_Palette0
	movs r0, #0
	bl CopyBgTilemapBufferToVram
	add sp, #8
	pop {r0}
	bx r0
	thumb_func_end ClearBg0

	thumb_func_start LoadKeyboardWindowGfx
LoadKeyboardWindowGfx: @ 0x080202D0
	push {lr}
	sub sp, #4
	ldr r0, _08020310
	movs r1, #0x70
	movs r2, #0x20
	bl LoadPalette
	ldr r0, _08020314
	movs r1, #0xc0
	movs r2, #0x20
	bl LoadPalette
	ldr r1, _08020318
	movs r0, #0
	str r0, [sp]
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl decompress_and_copy_tile_data_to_vram
	ldr r1, _0802031C
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	movs r0, #1
	bl CopyBgTilemapBufferToVram
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_08020310: .4byte gUnionRoomChatData_082C5220
_08020314: .4byte gUnionRoomChatData_082C5348
_08020318: .4byte gUnionRoomChat_Keyboard_Gfx
_0802031C: .4byte gUnionRoomChat_Keyboard_Tilemap
	thumb_func_end LoadKeyboardWindowGfx

	thumb_func_start LoadChatWindowGfx
LoadChatWindowGfx: @ 0x08020320
	push {r4, r5, lr}
	sub sp, #4
	ldr r0, _08020384
	movs r1, #0
	movs r2, #0x20
	bl LoadPalette
	ldr r1, _08020388
	movs r0, #0
	str r0, [sp]
	movs r0, #2
	movs r2, #0
	movs r3, #0
	bl decompress_and_copy_tile_data_to_vram
	adds r5, r0, #0
	cmp r5, #0
	beq _0802036A
	movs r1, #0x88
	lsls r1, r1, #2
	adds r0, r5, r1
	ldr r4, _0802038C
	ldr r1, [r4]
	ldr r2, _08020390
	adds r1, r1, r2
	movs r2, #8
	bl CpuFastSet
	movs r1, #0x84
	lsls r1, r1, #3
	adds r0, r5, r1
	ldr r1, [r4]
	ldr r2, _08020394
	adds r1, r1, r2
	movs r2, #8
	bl CpuFastSet
_0802036A:
	ldr r1, _08020398
	movs r0, #2
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	movs r0, #2
	bl CopyBgTilemapBufferToVram
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08020384: .4byte gUnionRoomChatData_082C5368
_08020388: .4byte gUnionRoomChat_Background_Gfx
_0802038C: .4byte 0x0202293C
_08020390: .4byte 0x00002128
_08020394: .4byte 0x00002148
_08020398: .4byte gUnionRoomChat_Background_Tilemap
	thumb_func_end LoadChatWindowGfx

	thumb_func_start LoadChatUnkPalette
LoadChatUnkPalette: @ 0x0802039C
	push {lr}
	ldr r0, _080203B8
	movs r1, #0x80
	movs r2, #0x20
	bl LoadPalette
	ldr r1, _080203BC
	movs r0, #0
	movs r2, #0x20
	movs r3, #1
	bl RequestDma3Fill
	pop {r0}
	bx r0
	.align 2, 0
_080203B8: .4byte sUnusedPalette
_080203BC: .4byte 0x06004020
	thumb_func_end LoadChatUnkPalette

	thumb_func_start LoadChatMessagesWindow
LoadChatMessagesWindow: @ 0x080203C0
	push {lr}
	ldr r0, _080203E8
	movs r1, #0xf0
	movs r2, #0x20
	bl LoadPalette
	movs r0, #0
	bl PutWindowTilemap
	movs r0, #0
	movs r1, #0x11
	bl FillWindowPixelBuffer
	movs r0, #0
	movs r1, #3
	bl CopyWindowToVram
	pop {r0}
	bx r0
	.align 2, 0
_080203E8: .4byte gUnionRoomChatData_082C56D4
	thumb_func_end LoadChatMessagesWindow

	thumb_func_start DrawKeyboardWindow
DrawKeyboardWindow: @ 0x080203EC
	push {lr}
	movs r0, #2
	bl PutWindowTilemap
	bl PrintCurrentKeyboardPage
	movs r0, #2
	movs r1, #3
	bl CopyWindowToVram
	pop {r0}
	bx r0
	thumb_func_end DrawKeyboardWindow

	thumb_func_start LoadTextEntryWindow
LoadTextEntryWindow: @ 0x08020404
	push {r4, lr}
	sub sp, #0xc
	add r1, sp, #8
	movs r0, #0
	strb r0, [r1]
	movs r0, #0xff
	strb r0, [r1, #1]
	movs r4, #0
_08020414:
	ldr r0, _08020454
	ldr r1, [r0]
	ldr r0, _08020458
	adds r1, r1, r0
	lsls r2, r4, #0x13
	lsrs r2, r2, #0x10
	movs r0, #8
	str r0, [sp]
	movs r0, #0x10
	str r0, [sp, #4]
	movs r0, #1
	movs r3, #0
	bl BlitBitmapToWindow
	adds r4, #1
	cmp r4, #0xe
	ble _08020414
	movs r0, #1
	movs r1, #0
	bl FillWindowPixelBuffer
	movs r0, #1
	bl PutWindowTilemap
	movs r0, #1
	movs r1, #3
	bl CopyWindowToVram
	add sp, #0xc
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08020454: .4byte 0x0202293C
_08020458: .4byte 0x00002128
	thumb_func_end LoadTextEntryWindow

	thumb_func_start LoadKeyboardSwapWindow
LoadKeyboardSwapWindow: @ 0x0802045C
	push {lr}
	movs r0, #3
	movs r1, #0x11
	bl FillWindowPixelBuffer
	movs r0, #3
	movs r1, #1
	movs r2, #0xd0
	bl LoadUserWindowBorderGfx
	movs r0, #3
	movs r1, #0xa
	movs r2, #0x20
	bl LoadUserWindowBorderGfx_
	ldr r0, _08020488
	movs r1, #0xe0
	movs r2, #0x20
	bl LoadPalette
	pop {r0}
	bx r0
	.align 2, 0
_08020488: .4byte gStandardMenuPalette
	thumb_func_end LoadKeyboardSwapWindow

	thumb_func_start InitScanlineEffect
InitScanlineEffect: @ 0x0802048C
	push {lr}
	sub sp, #0x10
	ldr r0, _080204C8
	str r0, [sp, #4]
	ldr r0, _080204CC
	str r0, [sp]
	mov r2, sp
	movs r1, #0
	movs r0, #1
	strb r0, [r2, #8]
	mov r0, sp
	strb r1, [r0, #9]
	ldr r0, _080204D0
	ldr r0, [r0]
	strh r1, [r0, #0x20]
	str r1, [sp, #0xc]
	add r0, sp, #0xc
	ldr r1, _080204D4
	ldr r2, _080204D8
	bl CpuFastSet
	ldr r0, [sp]
	ldr r1, [sp, #4]
	ldr r2, [sp, #8]
	bl ScanlineEffect_SetParams
	add sp, #0x10
	pop {r0}
	bx r0
	.align 2, 0
_080204C8: .4byte 0xA2600001
_080204CC: .4byte 0x04000014
_080204D0: .4byte 0x0202293C
_080204D4: .4byte 0x020388C8
_080204D8: .4byte 0x010003C0
	thumb_func_end InitScanlineEffect

	thumb_func_start UpdateSlidingKeyboard
UpdateSlidingKeyboard: @ 0x080204DC
	push {r4, r5, lr}
	sub sp, #4
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r1, sp
	strh r0, [r1]
	ldr r5, _08020524
	ldrb r0, [r5, #0x14]
	lsls r1, r0, #4
	subs r1, r1, r0
	lsls r1, r1, #7
	ldr r4, _08020528
	adds r1, r1, r4
	ldr r2, _0802052C
	mov r0, sp
	bl CpuSet
	mov r0, sp
	adds r0, #2
	movs r1, #0
	strh r1, [r0]
	ldrb r2, [r5, #0x14]
	lsls r1, r2, #4
	subs r1, r1, r2
	lsls r1, r1, #7
	movs r2, #0x90
	lsls r2, r2, #1
	adds r4, r4, r2
	adds r1, r1, r4
	ldr r2, _08020530
	bl CpuSet
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08020524: .4byte 0x020397C8
_08020528: .4byte 0x020388C8
_0802052C: .4byte 0x01000090
_08020530: .4byte 0x01000010
	thumb_func_end UpdateSlidingKeyboard

	thumb_func_start FinishSlidingKeyboard
FinishSlidingKeyboard: @ 0x08020534
	push {r4, r5, r6, lr}
	mov r6, sb
	mov r5, r8
	push {r5, r6}
	sub sp, #8
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	mov r0, sp
	strh r4, [r0]
	ldr r5, _080205A0
	ldr r0, _080205A4
	mov sb, r0
	mov r0, sp
	adds r1, r5, #0
	mov r2, sb
	bl CpuSet
	mov r0, sp
	adds r0, #2
	movs r6, #0
	strh r6, [r0]
	movs r2, #0x90
	lsls r2, r2, #1
	adds r1, r5, r2
	ldr r2, _080205A8
	mov r8, r2
	bl CpuSet
	add r0, sp, #4
	strh r4, [r0]
	movs r2, #0xf0
	lsls r2, r2, #3
	adds r1, r5, r2
	mov r2, sb
	bl CpuSet
	mov r0, sp
	adds r0, #6
	strh r6, [r0]
	movs r1, #0x8a
	lsls r1, r1, #4
	adds r5, r5, r1
	adds r1, r5, #0
	mov r2, r8
	bl CpuSet
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080205A0: .4byte 0x020388C8
_080205A4: .4byte 0x01000090
_080205A8: .4byte 0x01000010
	thumb_func_end FinishSlidingKeyboard

	thumb_func_start TryAllocSprites
TryAllocSprites: @ 0x080205AC
	push {r4, r5, lr}
	movs r5, #0
	ldr r4, _080205D8
_080205B2:
	adds r0, r4, #0
	bl LoadCompressedSpriteSheet
	adds r4, #8
	adds r5, #1
	cmp r5, #4
	bls _080205B2
	ldr r0, _080205DC
	bl LoadSpritePalette
	ldr r4, _080205E0
	movs r0, #0x18
	bl Alloc
	str r0, [r4]
	cmp r0, #0
	beq _080205E4
	movs r0, #1
	b _080205E6
	.align 2, 0
_080205D8: .4byte gUnionRoomChatData_082C5D4C
_080205DC: .4byte gUnionRoomChatData_082C5D74
_080205E0: .4byte 0x02022940
_080205E4:
	movs r0, #0
_080205E6:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end TryAllocSprites

	thumb_func_start FreeSprites
FreeSprites: @ 0x080205EC
	push {lr}
	ldr r0, _08020600
	ldr r0, [r0]
	cmp r0, #0
	beq _080205FA
	bl Free
_080205FA:
	pop {r0}
	bx r0
	.align 2, 0
_08020600: .4byte 0x02022940
	thumb_func_end FreeSprites

	thumb_func_start CreateKeyboardCursorSprite
CreateKeyboardCursorSprite: @ 0x08020604
	push {lr}
	ldr r0, _0802062C
	movs r1, #0xa
	movs r2, #0x18
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08020630
	ldr r2, [r1]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _08020634
	adds r1, r1, r0
	str r1, [r2]
	pop {r0}
	bx r0
	.align 2, 0
_0802062C: .4byte gUnionRoomChatData_082C5DB4
_08020630: .4byte 0x02022940
_08020634: .4byte 0x020205AC
	thumb_func_end CreateKeyboardCursorSprite

	thumb_func_start SetKeyboardCursorInvisibility
SetKeyboardCursorInvisibility: @ 0x08020638
	ldr r1, _08020654
	ldr r1, [r1]
	ldr r2, [r1]
	adds r2, #0x3e
	movs r1, #1
	ands r0, r1
	lsls r0, r0, #2
	ldrb r3, [r2]
	movs r1, #5
	rsbs r1, r1, #0
	ands r1, r3
	orrs r1, r0
	strb r1, [r2]
	bx lr
	.align 2, 0
_08020654: .4byte 0x02022940
	thumb_func_end SetKeyboardCursorInvisibility

	thumb_func_start MoveUnionRoomChatKeyboardCursor
MoveUnionRoomChatKeyboardCursor: @ 0x08020658
	push {r4, r5, lr}
	sub sp, #4
	bl GetCurrentKeyboardPage
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	mov r5, sp
	adds r5, #1
	mov r0, sp
	adds r1, r5, #0
	bl GetCurrentKeyboardColAndRow
	cmp r4, #4
	beq _08020698
	ldr r4, _08020694
	ldr r0, [r4]
	ldr r0, [r0]
	movs r1, #0
	bl StartSpriteAnim
	ldr r1, [r4]
	ldr r2, [r1]
	mov r0, sp
	ldrb r0, [r0]
	lsls r0, r0, #3
	adds r0, #0xa
	strh r0, [r2, #0x20]
	ldr r2, [r1]
	b _080206AE
	.align 2, 0
_08020694: .4byte 0x02022940
_08020698:
	ldr r4, _080206C0
	ldr r0, [r4]
	ldr r0, [r0]
	movs r1, #2
	bl StartSpriteAnim
	ldr r2, [r4]
	ldr r1, [r2]
	movs r0, #0x18
	strh r0, [r1, #0x20]
	ldr r2, [r2]
_080206AE:
	ldrb r1, [r5]
	movs r0, #0xb
	muls r0, r1, r0
	adds r0, #0x18
	strh r0, [r2, #0x22]
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080206C0: .4byte 0x02022940
	thumb_func_end MoveUnionRoomChatKeyboardCursor

	thumb_func_start SetRegisteredTextPalette
SetRegisteredTextPalette: @ 0x080206C4
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #2
	ldr r0, _080206F0
	adds r4, r4, r0
	movs r0, #0
	bl IndexOfSpritePaletteTag
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #4
	ldr r0, _080206F4
	adds r1, r1, r0
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	movs r2, #4
	bl LoadPalette
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080206F0: .4byte gUnionRoomChatData_082C588A
_080206F4: .4byte 0x01010000
	thumb_func_end SetRegisteredTextPalette

	thumb_func_start StartKeyboardCursorAnim
StartKeyboardCursorAnim: @ 0x080206F8
	push {lr}
	bl GetCurrentKeyboardPage
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	beq _08020718
	ldr r0, _08020714
	ldr r0, [r0]
	ldr r0, [r0]
	movs r1, #1
	bl StartSpriteAnim
	b _08020724
	.align 2, 0
_08020714: .4byte 0x02022940
_08020718:
	ldr r0, _08020730
	ldr r0, [r0]
	ldr r0, [r0]
	movs r1, #3
	bl StartSpriteAnim
_08020724:
	ldr r0, _08020730
	ldr r1, [r0]
	movs r0, #0
	strh r0, [r1, #0x14]
	pop {r0}
	bx r0
	.align 2, 0
_08020730: .4byte 0x02022940
	thumb_func_end StartKeyboardCursorAnim

	thumb_func_start TryKeyboardCursorReopen
TryKeyboardCursorReopen: @ 0x08020734
	push {r4, lr}
	ldr r4, _08020744
	ldr r1, [r4]
	ldrh r0, [r1, #0x14]
	cmp r0, #3
	bls _08020748
_08020740:
	movs r0, #0
	b _0802077A
	.align 2, 0
_08020744: .4byte 0x02022940
_08020748:
	adds r0, #1
	strh r0, [r1, #0x14]
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #3
	bls _08020778
	bl GetCurrentKeyboardPage
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	beq _0802076C
	ldr r0, [r4]
	ldr r0, [r0]
	movs r1, #0
	bl StartSpriteAnim
	b _08020740
_0802076C:
	ldr r0, [r4]
	ldr r0, [r0]
	movs r1, #2
	bl StartSpriteAnim
	b _08020740
_08020778:
	movs r0, #1
_0802077A:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end TryKeyboardCursorReopen

	thumb_func_start CreateTextEntrySprites
CreateTextEntrySprites: @ 0x08020780
	push {r4, r5, lr}
	ldr r0, _080207C4
	movs r1, #0x4c
	movs r2, #0x98
	movs r3, #2
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r5, _080207C8
	ldr r2, [r5]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r4, _080207CC
	adds r1, r1, r4
	str r1, [r2, #8]
	ldr r0, _080207D0
	movs r1, #0x40
	movs r2, #0x98
	movs r3, #1
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, [r5]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r4
	str r1, [r2, #4]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080207C4: .4byte gUnionRoomChatData_082C5DD4
_080207C8: .4byte 0x02022940
_080207CC: .4byte 0x020205AC
_080207D0: .4byte gUnionRoomChatData_082C5DEC
	thumb_func_end CreateTextEntrySprites

	thumb_func_start SpriteCB_TextEntryCursor
SpriteCB_TextEntryCursor: @ 0x080207D4
	push {r4, lr}
	adds r4, r0, #0
	bl GetTextEntryCursorPosition
	adds r3, r0, #0
	cmp r3, #0xf
	bne _080207F0
	adds r0, r4, #0
	adds r0, #0x3e
	ldrb r1, [r0]
	movs r2, #4
	orrs r1, r2
	strb r1, [r0]
	b _08020804
_080207F0:
	adds r2, r4, #0
	adds r2, #0x3e
	ldrb r0, [r2]
	movs r1, #5
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r2]
	lsls r0, r3, #3
	adds r0, #0x4c
	strh r0, [r4, #0x20]
_08020804:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SpriteCB_TextEntryCursor

	thumb_func_start SpriteCB_TextEntryArrow
SpriteCB_TextEntryArrow: @ 0x0802080C
	push {lr}
	adds r1, r0, #0
	ldrh r0, [r1, #0x2e]
	adds r0, #1
	movs r2, #0
	strh r0, [r1, #0x2e]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #4
	ble _08020832
	strh r2, [r1, #0x2e]
	ldrh r0, [r1, #0x24]
	adds r0, #1
	strh r0, [r1, #0x24]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #4
	ble _08020832
	strh r2, [r1, #0x24]
_08020832:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SpriteCB_TextEntryArrow

	thumb_func_start CreateRButtonSprites
CreateRButtonSprites: @ 0x08020838
	push {r4, r5, lr}
	ldr r0, _08020888
	movs r1, #8
	movs r2, #0x98
	movs r3, #3
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r5, _0802088C
	ldr r2, [r5]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r4, _08020890
	adds r1, r1, r4
	str r1, [r2, #0xc]
	ldr r0, _08020894
	movs r1, #0x20
	movs r2, #0x98
	movs r3, #4
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, [r5]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r4
	str r1, [r2, #0x10]
	adds r1, #0x3e
	ldrb r0, [r1]
	movs r2, #4
	orrs r0, r2
	strb r0, [r1]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08020888: .4byte gUnionRoomChatData_082C5E44
_0802088C: .4byte 0x02022940
_08020890: .4byte 0x020205AC
_08020894: .4byte gUnionRoomChatData_082C5E5C
	thumb_func_end CreateRButtonSprites

	thumb_func_start UpdateRButtonLabel
UpdateRButtonLabel: @ 0x08020898
	push {r4, lr}
	bl GetCurrentKeyboardPage
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	bne _080208D0
	bl GetLengthOfMessageEntry
	cmp r0, #0
	beq _080208DA
	ldr r3, _080208CC
	ldr r0, [r3]
	ldr r1, [r0, #0x10]
	adds r1, #0x3e
	ldrb r2, [r1]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r2
	strb r0, [r1]
	ldr r0, [r3]
	ldr r0, [r0, #0x10]
	movs r1, #3
	bl StartSpriteAnim
	b _0802090E
	.align 2, 0
_080208CC: .4byte 0x02022940
_080208D0:
	bl GetLastCharKeyboardPage
	adds r4, r0, #0
	cmp r4, #3
	bne _080208F0
_080208DA:
	ldr r0, _080208EC
	ldr r0, [r0]
	ldr r1, [r0, #0x10]
	adds r1, #0x3e
	ldrb r0, [r1]
	movs r2, #4
	orrs r0, r2
	strb r0, [r1]
	b _0802090E
	.align 2, 0
_080208EC: .4byte 0x02022940
_080208F0:
	ldr r3, _08020914
	ldr r0, [r3]
	ldr r1, [r0, #0x10]
	adds r1, #0x3e
	ldrb r2, [r1]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r2
	strb r0, [r1]
	ldr r0, [r3]
	ldr r0, [r0, #0x10]
	lsls r1, r4, #0x18
	lsrs r1, r1, #0x18
	bl StartSpriteAnim
_0802090E:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08020914: .4byte 0x02022940
	thumb_func_end UpdateRButtonLabel
