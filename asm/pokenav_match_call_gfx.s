.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start PokenavCallback_Init_MonRibbonList
PokenavCallback_Init_MonRibbonList:
	push {r4, lr}
	movs r0, #9
	movs r1, #0x20
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CF0D0
	ldr r1, _081CF0C4
	movs r0, #0x12
	bl AllocSubstruct
	str r0, [r4, #0x1c]
	cmp r0, #0
	beq _081CF0D0
	ldr r0, _081CF0C8
	str r0, [r4]
	ldr r0, _081CF0CC
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4, #4]
	movs r0, #0
	str r0, [r4, #0x14]
	movs r0, #1
	b _081CF0D2
	.align 2, 0
_081CF0C4: .4byte 0x000006AC
_081CF0C8: .4byte HandleRibbonsMonListInput_WaitListInit
_081CF0CC: .4byte GetMonRibbonListLoopTaskFunc
_081CF0D0:
	movs r0, #0
_081CF0D2:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end PokenavCallback_Init_MonRibbonList

	thumb_func_start PokenavCallback_Init_RibbonsMonListFromSummary
PokenavCallback_Init_RibbonsMonListFromSummary:
	push {r4, lr}
	movs r0, #9
	movs r1, #0x20
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CF100
	movs r0, #0x12
	bl GetSubstructPtr
	str r0, [r4, #0x1c]
	ldr r0, _081CF0FC
	str r0, [r4]
	movs r0, #1
	str r0, [r4, #0x14]
	b _081CF102
	.align 2, 0
_081CF0FC: .4byte HandleRibbonsMonListInput
_081CF100:
	movs r0, #0
_081CF102:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end PokenavCallback_Init_RibbonsMonListFromSummary

	thumb_func_start GetRibbonsMonListCallback
GetRibbonsMonListCallback:
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r1, [r0]
	bl _call_via_r1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetRibbonsMonListCallback

	thumb_func_start FreeRibbonsMonList
FreeRibbonsMonList:
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r0, [r0, #0x18]
	cmp r0, #0
	bne _081CF130
	movs r0, #0x12
	bl FreePokenavSubstruct
_081CF130:
	movs r0, #9
	bl FreePokenavSubstruct
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FreeRibbonsMonList

	thumb_func_start HandleRibbonsMonListInput_WaitListInit
HandleRibbonsMonListInput_WaitListInit:
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #4]
	bl IsLoopedTaskActive
	cmp r0, #0
	bne _081CF14E
	ldr r0, _081CF158
	str r0, [r4]
_081CF14E:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CF158: .4byte HandleRibbonsMonListInput
	thumb_func_end HandleRibbonsMonListInput_WaitListInit

	thumb_func_start HandleRibbonsMonListInput
HandleRibbonsMonListInput:
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r2, _081CF170
	ldrh r1, [r2, #0x30]
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	beq _081CF174
	movs r0, #1
	b _081CF1D2
	.align 2, 0
_081CF170: .4byte gMain
_081CF174:
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	beq _081CF180
	movs r0, #2
	b _081CF1D2
_081CF180:
	ldrh r1, [r2, #0x2e]
	movs r0, #0x20
	ands r0, r1
	cmp r0, #0
	beq _081CF18E
	movs r0, #3
	b _081CF1D2
_081CF18E:
	movs r0, #0x10
	ands r0, r1
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	cmp r2, #0
	beq _081CF19E
	movs r0, #4
	b _081CF1D2
_081CF19E:
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _081CF1B4
	str r2, [r4, #0x18]
	ldr r0, _081CF1B0
	str r0, [r4]
	movs r0, #5
	b _081CF1D2
	.align 2, 0
_081CF1B0: .4byte RibbonsMonMenu_ReturnToMainMenu
_081CF1B4:
	movs r5, #1
	adds r0, r5, #0
	ands r0, r1
	cmp r0, #0
	bne _081CF1C2
	movs r0, #0
	b _081CF1D2
_081CF1C2:
	bl GetSelectedMatchCall
	ldr r1, [r4, #0x1c]
	strh r0, [r1, #2]
	str r5, [r4, #0x18]
	ldr r0, _081CF1D8
	str r0, [r4]
	movs r0, #6
_081CF1D2:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_081CF1D8: .4byte RibbonsMonMenu_ToSummaryScreen
	thumb_func_end HandleRibbonsMonListInput

	thumb_func_start RibbonsMonMenu_ReturnToMainMenu
RibbonsMonMenu_ReturnToMainMenu:
	ldr r0, _081CF1E0
	bx lr
	.align 2, 0
_081CF1E0: .4byte 0x000186A5
	thumb_func_end RibbonsMonMenu_ReturnToMainMenu

	thumb_func_start RibbonsMonMenu_ToSummaryScreen
RibbonsMonMenu_ToSummaryScreen:
	ldr r0, _081CF1E8
	bx lr
	.align 2, 0
_081CF1E8: .4byte 0x000186AD
	thumb_func_end RibbonsMonMenu_ToSummaryScreen

	thumb_func_start UpdateMonListBgs
UpdateMonListBgs:
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r0, [r0, #0x14]
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end UpdateMonListBgs

	thumb_func_start GetMonRibbonMonListData
GetMonRibbonMonListData:
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r0, [r0, #0x1c]
	adds r0, #4
	pop {r1}
	bx r1
	thumb_func_end GetMonRibbonMonListData

	thumb_func_start GetRibbonsMonListCount
GetRibbonsMonListCount:
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r0, [r0, #0x1c]
	ldrh r0, [r0]
	pop {r1}
	bx r1
	thumb_func_end GetRibbonsMonListCount

	thumb_func_start GetMonRibbonSelectedMonData
GetMonRibbonSelectedMonData:
	push {r4, lr}
	movs r0, #9
	bl GetSubstructPtr
	adds r4, r0, #0
	bl GetSelectedMatchCall
	ldr r1, [r4, #0x1c]
	lsls r0, r0, #2
	adds r1, r1, r0
	ldrh r0, [r1, #6]
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end GetMonRibbonSelectedMonData

	thumb_func_start GetRibbonListMenuCurrIndex
GetRibbonListMenuCurrIndex:
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r0, [r0, #0x1c]
	ldrh r0, [r0, #2]
	pop {r1}
	bx r1
	thumb_func_end GetRibbonListMenuCurrIndex

	thumb_func_start GetMonRibbonListLoopTaskFunc
GetMonRibbonListLoopTaskFunc:
	push {lr}
	ldr r2, _081CF25C
	lsls r1, r0, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl _call_via_r1
	pop {r1}
	bx r1
	.align 2, 0
_081CF25C: .4byte sMonRibbonListLoopTaskFuncs
	thumb_func_end GetMonRibbonListLoopTaskFunc

	thumb_func_start BuildPartyMonRibbonList
BuildPartyMonRibbonList:
	push {r4, r5, r6, lr}
	sub sp, #4
	movs r0, #9
	bl GetSubstructPtr
	adds r6, r0, #0
	ldr r0, [r6, #0x1c]
	movs r1, #0
	strh r1, [r0]
	ldr r0, [r6, #0x1c]
	strh r1, [r0, #2]
	ldr r1, _081CF2F0
	ldr r0, [sp]
	ands r0, r1
	movs r1, #0xe
	orrs r0, r1
	str r0, [sp]
	movs r5, #0
_081CF284:
	movs r0, #0x64
	adds r1, r5, #0
	muls r1, r0, r1
	ldr r0, _081CF2F4
	adds r4, r1, r0
	adds r0, r4, #0
	movs r1, #5
	bl GetMonData
	cmp r0, #0
	beq _081CF2E4
	adds r0, r4, #0
	movs r1, #6
	bl GetMonData
	cmp r0, #0
	bne _081CF2DE
	adds r0, r4, #0
	movs r1, #4
	bl GetMonData
	cmp r0, #0
	bne _081CF2DE
	adds r0, r4, #0
	movs r1, #0x52
	bl GetMonData
	adds r3, r0, #0
	cmp r3, #0
	beq _081CF2DE
	lsls r1, r5, #0x18
	lsrs r1, r1, #0x10
	ldr r2, _081CF2F8
	ldr r0, [sp]
	ands r0, r2
	orrs r0, r1
	lsls r2, r3, #0x10
	ldr r1, _081CF2FC
	ands r0, r1
	orrs r0, r2
	str r0, [sp]
	adds r0, r6, #0
	mov r1, sp
	bl InsertRibbonMonListItem
_081CF2DE:
	adds r5, #1
	cmp r5, #5
	ble _081CF284
_081CF2E4:
	movs r0, #1
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_081CF2F0: .4byte 0xFFFFFF00
_081CF2F4: .4byte gPlayerParty
_081CF2F8: .4byte 0xFFFF00FF
_081CF2FC: .4byte 0x0000FFFF
	thumb_func_end BuildPartyMonRibbonList

	thumb_func_start InitBoxMonRibbonList
InitBoxMonRibbonList:
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	movs r1, #0
	str r1, [r0, #0x10]
	str r1, [r0, #0xc]
	movs r0, #1
	pop {r1}
	bx r1
	thumb_func_end InitBoxMonRibbonList

	thumb_func_start BuildBoxMonRibbonList
BuildBoxMonRibbonList:
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	movs r0, #9
	bl GetSubstructPtr
	mov r8, r0
	ldr r7, [r0, #0xc]
	ldr r6, [r0, #0x10]
	movs r0, #0
	mov sb, r0
	cmp r7, #0xd
	bgt _081CF3A8
	b _081CF39C
_081CF334:
	adds r0, r7, #0
	adds r1, r6, #0
	bl CheckBoxMonSanityAt
	cmp r0, #0
	beq _081CF37A
	lsls r0, r7, #0x18
	lsrs r5, r0, #0x18
	lsls r0, r6, #0x18
	lsrs r4, r0, #0x18
	adds r0, r5, #0
	adds r1, r4, #0
	movs r2, #0x52
	bl GetBoxMonDataAt
	adds r3, r0, #0
	cmp r3, #0
	beq _081CF37A
	ldr r1, _081CF390
	ldr r0, [sp]
	ands r0, r1
	orrs r0, r5
	lsls r2, r4, #8
	ldr r1, _081CF394
	ands r0, r1
	orrs r0, r2
	lsls r2, r3, #0x10
	ldr r1, _081CF398
	ands r0, r1
	orrs r0, r2
	str r0, [sp]
	mov r0, r8
	mov r1, sp
	bl InsertRibbonMonListItem
_081CF37A:
	movs r1, #1
	add sb, r1
	adds r6, #1
	mov r0, sb
	cmp r0, #0xe
	ble _081CF39C
	mov r1, r8
	str r7, [r1, #0xc]
	str r6, [r1, #0x10]
	movs r0, #3
	b _081CF3B0
	.align 2, 0
_081CF390: .4byte 0xFFFFFF00
_081CF394: .4byte 0xFFFF00FF
_081CF398: .4byte 0x0000FFFF
_081CF39C:
	cmp r6, #0x1d
	ble _081CF334
	movs r6, #0
	adds r7, #1
	cmp r7, #0xd
	ble _081CF39C
_081CF3A8:
	movs r0, #1
	mov r1, r8
	str r0, [r1, #0x14]
	movs r0, #4
_081CF3B0:
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end BuildBoxMonRibbonList

	thumb_func_start InsertRibbonMonListItem
InsertRibbonMonListItem:
	push {r4, r5, r6, r7, lr}
	adds r5, r0, #0
	adds r7, r1, #0
	movs r1, #0
	ldr r0, [r5, #0x1c]
	ldrh r2, [r0]
	lsrs r3, r2, #1
	cmp r2, r3
	beq _081CF3F0
	adds r6, r0, #0
	ldrh r4, [r7, #2]
_081CF3D6:
	lsls r0, r3, #2
	adds r0, r6, r0
	ldrh r0, [r0, #6]
	cmp r4, r0
	bls _081CF3E4
	adds r2, r3, #0
	b _081CF3E6
_081CF3E4:
	adds r1, r3, #1
_081CF3E6:
	subs r0, r2, r1
	lsrs r0, r0, #1
	adds r3, r1, r0
	cmp r2, r3
	bne _081CF3D6
_081CF3F0:
	ldr r0, [r5, #0x1c]
	ldrh r2, [r0]
	lsls r6, r3, #2
	cmp r2, r3
	bls _081CF414
	lsls r0, r2, #2
	subs r4, r0, #4
_081CF3FE:
	ldr r0, [r5, #0x1c]
	lsls r1, r2, #2
	adds r0, #4
	adds r1, r0, r1
	adds r0, r0, r4
	ldr r0, [r0]
	str r0, [r1]
	subs r4, #4
	subs r2, #1
	cmp r2, r3
	bhi _081CF3FE
_081CF414:
	ldr r0, [r5, #0x1c]
	adds r0, #4
	adds r0, r0, r6
	ldr r1, [r7]
	str r1, [r0]
	ldr r1, [r5, #0x1c]
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end InsertRibbonMonListItem

	thumb_func_start PlayerHasRibbonsMon
PlayerHasRibbonsMon:
	push {r4, r5, r6, lr}
	movs r5, #0
_081CF430:
	movs r0, #0x64
	adds r1, r5, #0
	muls r1, r0, r1
	ldr r0, _081CF48C
	adds r4, r1, r0
	adds r0, r4, #0
	movs r1, #5
	bl GetMonData
	cmp r0, #0
	beq _081CF45E
	adds r0, r4, #0
	movs r1, #6
	bl GetMonData
	cmp r0, #0
	bne _081CF45E
	adds r0, r4, #0
	movs r1, #0x53
	bl GetMonData
	cmp r0, #0
	bne _081CF486
_081CF45E:
	adds r5, #1
	cmp r5, #5
	ble _081CF430
	movs r5, #0
_081CF466:
	movs r4, #0
	lsls r6, r5, #0x18
_081CF46A:
	adds r0, r5, #0
	adds r1, r4, #0
	bl CheckBoxMonSanityAt
	cmp r0, #0
	beq _081CF490
	lsls r1, r4, #0x18
	lsrs r1, r1, #0x18
	lsrs r0, r6, #0x18
	movs r2, #0x53
	bl GetBoxMonDataAt
	cmp r0, #0
	beq _081CF490
_081CF486:
	movs r0, #1
	b _081CF49E
	.align 2, 0
_081CF48C: .4byte gPlayerParty
_081CF490:
	adds r4, #1
	cmp r4, #0x1d
	ble _081CF46A
	adds r5, #1
	cmp r5, #0xd
	ble _081CF466
	movs r0, #0
_081CF49E:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end PlayerHasRibbonsMon

	thumb_func_start OpenRibbonsMonList
OpenRibbonsMonList:
	push {r4, lr}
	movs r1, #0x81
	lsls r1, r1, #4
	movs r0, #0xa
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CF4D4
	ldr r0, _081CF4CC
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4, #4]
	ldr r0, _081CF4D0
	str r0, [r4]
	movs r0, #0
	str r0, [r4, #0xc]
	movs r0, #1
	b _081CF4D6
	.align 2, 0
_081CF4CC: .4byte LoopedTask_OpenRibbonsMonList
_081CF4D0: .4byte GetRibbonsMonCurrentLoopedTaskActive
_081CF4D4:
	movs r0, #0
_081CF4D6:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end OpenRibbonsMonList

	thumb_func_start OpenRibbonsMonListFromRibbonsSummary
OpenRibbonsMonListFromRibbonsSummary:
	push {r4, lr}
	movs r1, #0x81
	lsls r1, r1, #4
	movs r0, #0xa
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CF50C
	ldr r0, _081CF504
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4, #4]
	ldr r0, _081CF508
	str r0, [r4]
	movs r0, #1
	str r0, [r4, #0xc]
	b _081CF50E
	.align 2, 0
_081CF504: .4byte LoopedTask_OpenRibbonsMonList
_081CF508: .4byte GetRibbonsMonCurrentLoopedTaskActive
_081CF50C:
	movs r0, #0
_081CF50E:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end OpenRibbonsMonListFromRibbonsSummary

	thumb_func_start CreateRibbonsMonListLoopedTask
CreateRibbonsMonListLoopedTask:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0xa
	bl GetSubstructPtr
	adds r5, r0, #0
	ldr r0, _081CF53C
	lsls r4, r4, #2
	adds r4, r4, r0
	ldr r0, [r4]
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r5, #4]
	ldr r0, _081CF540
	str r0, [r5]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CF53C: .4byte sRibbonsMonMenuLoopTaskFuncs
_081CF540: .4byte GetRibbonsMonCurrentLoopedTaskActive
	thumb_func_end CreateRibbonsMonListLoopedTask

	thumb_func_start IsRibbonsMonListLoopedTaskActive
IsRibbonsMonListLoopedTaskActive:
	push {lr}
	movs r0, #0xa
	bl GetSubstructPtr
	ldr r0, [r0]
	bl _call_via_r0
	pop {r1}
	bx r1
	thumb_func_end IsRibbonsMonListLoopedTaskActive

	thumb_func_start GetRibbonsMonCurrentLoopedTaskActive
GetRibbonsMonCurrentLoopedTaskActive:
	push {lr}
	movs r0, #0xa
	bl GetSubstructPtr
	ldr r0, [r0, #4]
	bl IsLoopedTaskActive
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetRibbonsMonCurrentLoopedTaskActive

	thumb_func_start FreeRibbonsMonMenu
FreeRibbonsMonMenu:
	push {r4, lr}
	movs r0, #0xa
	bl GetSubstructPtr
	adds r4, r0, #0
	bl DestroyPokenavList
	ldrb r0, [r4, #8]
	bl RemoveWindow
	movs r0, #0xa
	bl FreePokenavSubstruct
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end FreeRibbonsMonMenu

	thumb_func_start LoopedTask_OpenRibbonsMonList
LoopedTask_OpenRibbonsMonList:
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	movs r0, #0xa
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #5
	bls _081CF5A0
	b _081CF6C6
_081CF5A0:
	lsls r0, r4, #2
	ldr r1, _081CF5AC
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CF5AC: .4byte .LLoopedTask_OpenRibbonsMonList_JumpTable
.LLoopedTask_OpenRibbonsMonList_JumpTable: @ jump table
	.4byte _081CF5C8 @ case 0
	.4byte _081CF61C @ case 1
	.4byte _081CF64A @ case 2
	.4byte _081CF668 @ case 3
	.4byte _081CF678 @ case 4
	.4byte _081CF6B2 @ case 5
_081CF5C8:
	ldr r0, _081CF60C
	movs r1, #2
	bl InitBgTemplates
	ldr r1, _081CF610
	movs r0, #0
	str r0, [sp]
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl decompress_and_copy_tile_data_to_vram
	adds r1, r5, #0
	adds r1, #0x10
	movs r0, #1
	bl SetBgTilemapBuffer
	ldr r1, _081CF614
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	ldr r0, _081CF618
	movs r1, #0x10
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	movs r0, #1
	bl CopyBgTilemapBufferToVram
_081CF606:
	movs r0, #0
	b _081CF6C8
	.align 2, 0
_081CF60C: .4byte sMonRibbonListBgTemplates
_081CF610: .4byte sMonRibbonListFrameTiles
_081CF614: .4byte sMonRibbonListFrameTilemap
_081CF618: .4byte sMonRibbonListFramePal
_081CF61C:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CF6C2
	bl UpdateMonListBgs
	cmp r0, #0
	beq _081CF6C2
	movs r0, #1
	movs r1, #0
	movs r2, #0
	bl ChangeBgX
	movs r0, #1
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	movs r0, #1
	bl ShowBg
	b _081CF606
_081CF64A:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CF6C2
	ldr r0, _081CF664
	movs r1, #0x20
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	bl CreateRibbonMonsList
	b _081CF606
	.align 2, 0
_081CF664: .4byte sMonRibbonListUi_Pal
_081CF668:
	bl IsCreatePokenavListTaskActive
	cmp r0, #0
	bne _081CF6C2
	adds r0, r5, #0
	bl AddRibbonsMonListWindow
	b _081CF606
_081CF678:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CF6C2
	movs r0, #2
	bl ShowBg
	movs r0, #3
	bl HideBg
	movs r0, #9
	bl PrintHelpBarText
	movs r0, #1
	bl PokenavFadeScreen
	ldr r0, [r5, #0xc]
	cmp r0, #0
	bne _081CF606
	movs r0, #2
	bl LoadLeftHeaderGfxForIndex
	movs r0, #2
	movs r1, #1
	movs r2, #0
	bl ShowLeftHeaderGfx
	b _081CF606
_081CF6B2:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CF6C2
	bl AreLeftHeaderSpritesMoving
	cmp r0, #0
	beq _081CF6C6
_081CF6C2:
	movs r0, #2
	b _081CF6C8
_081CF6C6:
	movs r0, #4
_081CF6C8:
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_OpenRibbonsMonList

	thumb_func_start LoopedTask_RibbonsListMoveCursorUp
LoopedTask_RibbonsListMoveCursorUp:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0xa
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CF710
	cmp r4, #1
	bgt _081CF6EA
	cmp r4, #0
	beq _081CF6F4
	b _081CF730
_081CF6EA:
	cmp r4, #2
	beq _081CF718
	cmp r4, #3
	beq _081CF722
	b _081CF730
_081CF6F4:
	movs r0, #5
	bl PlaySE
	bl MatchCall_MoveCursorUp
	cmp r0, #1
	beq _081CF70C
	cmp r0, #1
	bgt _081CF71E
	cmp r0, #0
	bne _081CF71E
	b _081CF730
_081CF70C:
	movs r0, #7
	b _081CF732
_081CF710:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CF72C
_081CF718:
	adds r0, r5, #0
	bl UpdateIndexNumberDisplay
_081CF71E:
	movs r0, #0
	b _081CF732
_081CF722:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CF730
_081CF72C:
	movs r0, #2
	b _081CF732
_081CF730:
	movs r0, #4
_081CF732:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_RibbonsListMoveCursorUp

	thumb_func_start LoopedTask_RibbonsListMoveCursorDown
LoopedTask_RibbonsListMoveCursorDown:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0xa
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CF778
	cmp r4, #1
	bgt _081CF752
	cmp r4, #0
	beq _081CF75C
	b _081CF798
_081CF752:
	cmp r4, #2
	beq _081CF780
	cmp r4, #3
	beq _081CF78A
	b _081CF798
_081CF75C:
	movs r0, #5
	bl PlaySE
	bl MatchCall_MoveCursorDown
	cmp r0, #1
	beq _081CF774
	cmp r0, #1
	bgt _081CF786
	cmp r0, #0
	bne _081CF786
	b _081CF798
_081CF774:
	movs r0, #7
	b _081CF79A
_081CF778:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CF794
_081CF780:
	adds r0, r5, #0
	bl UpdateIndexNumberDisplay
_081CF786:
	movs r0, #0
	b _081CF79A
_081CF78A:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CF798
_081CF794:
	movs r0, #2
	b _081CF79A
_081CF798:
	movs r0, #4
_081CF79A:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_RibbonsListMoveCursorDown

	thumb_func_start LoopedTask_RibbonsListMovePageUp
LoopedTask_RibbonsListMovePageUp:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0xa
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CF7E0
	cmp r4, #1
	bgt _081CF7BA
	cmp r4, #0
	beq _081CF7C4
	b _081CF800
_081CF7BA:
	cmp r4, #2
	beq _081CF7E8
	cmp r4, #3
	beq _081CF7F2
	b _081CF800
_081CF7C4:
	movs r0, #5
	bl PlaySE
	bl MatchCall_PageUp
	cmp r0, #1
	beq _081CF7DC
	cmp r0, #1
	bgt _081CF7EE
	cmp r0, #0
	bne _081CF7EE
	b _081CF800
_081CF7DC:
	movs r0, #7
	b _081CF802
_081CF7E0:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CF7FC
_081CF7E8:
	adds r0, r5, #0
	bl UpdateIndexNumberDisplay
_081CF7EE:
	movs r0, #0
	b _081CF802
_081CF7F2:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CF800
_081CF7FC:
	movs r0, #2
	b _081CF802
_081CF800:
	movs r0, #4
_081CF802:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_RibbonsListMovePageUp

	thumb_func_start LoopedTask_RibbonsListMovePageDown
LoopedTask_RibbonsListMovePageDown:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0xa
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CF848
	cmp r4, #1
	bgt _081CF822
	cmp r4, #0
	beq _081CF82C
	b _081CF868
_081CF822:
	cmp r4, #2
	beq _081CF850
	cmp r4, #3
	beq _081CF85A
	b _081CF868
_081CF82C:
	movs r0, #5
	bl PlaySE
	bl MatchCall_PageDown
	cmp r0, #1
	beq _081CF844
	cmp r0, #1
	bgt _081CF856
	cmp r0, #0
	bne _081CF856
	b _081CF868
_081CF844:
	movs r0, #7
	b _081CF86A
_081CF848:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CF864
_081CF850:
	adds r0, r5, #0
	bl UpdateIndexNumberDisplay
_081CF856:
	movs r0, #0
	b _081CF86A
_081CF85A:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CF868
_081CF864:
	movs r0, #2
	b _081CF86A
_081CF868:
	movs r0, #4
_081CF86A:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_RibbonsListMovePageDown

	thumb_func_start LoopedTask_RibbonsListReturnToMainMenu
LoopedTask_RibbonsListReturnToMainMenu:
	push {lr}
	cmp r0, #0
	beq _081CF87C
	cmp r0, #1
	beq _081CF890
	b _081CF8A8
_081CF87C:
	movs r0, #5
	bl PlaySE
	movs r0, #0
	bl PokenavFadeScreen
	bl StartMenuHeaderScrollUp
	movs r0, #0
	b _081CF8AA
_081CF890:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CF8A0
	bl MainMenuLoopedTaskIsBusy
	cmp r0, #0
	beq _081CF8A4
_081CF8A0:
	movs r0, #2
	b _081CF8AA
_081CF8A4:
	bl SetLeftHeaderSpritesInvisibility
_081CF8A8:
	movs r0, #4
_081CF8AA:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_RibbonsListReturnToMainMenu

	thumb_func_start LoopedTask_RibbonsListOpenSummary
LoopedTask_RibbonsListOpenSummary:
	push {lr}
	cmp r0, #0
	beq _081CF8BC
	cmp r0, #1
	beq _081CF8CC
	b _081CF8D8
_081CF8BC:
	movs r0, #5
	bl PlaySE
	movs r0, #0
	bl PokenavFadeScreen
	movs r0, #0
	b _081CF8DA
_081CF8CC:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	beq _081CF8D8
	movs r0, #2
	b _081CF8DA
_081CF8D8:
	movs r0, #4
_081CF8DA:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_RibbonsListOpenSummary

	thumb_func_start AddRibbonsMonListWindow
AddRibbonsMonListWindow:
	push {r4, r5, r6, lr}
	sub sp, #0xc
	adds r5, r0, #0
	ldr r0, _081CF94C
	bl AddWindow
	movs r6, #0
	strh r0, [r5, #8]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl PutWindowTilemap
	bl GetRibbonsMonListCount
	adds r1, r0, #0
	ldr r4, _081CF950
	adds r0, r4, #0
	movs r2, #1
	movs r3, #3
	bl ConvertIntToDecimalStringN
	bl DynamicPlaceholderTextUtil_Reset
	movs r0, #0
	adds r1, r4, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	ldr r4, _081CF954
	ldr r1, _081CF958
	adds r0, r4, #0
	bl DynamicPlaceholderTextUtil_ExpandPlaceholders
	ldrb r0, [r5, #8]
	movs r1, #2
	str r1, [sp]
	movs r1, #0xff
	str r1, [sp, #4]
	str r6, [sp, #8]
	movs r1, #1
	adds r2, r4, #0
	movs r3, #0
	bl AddTextPrinterParameterized
	ldrb r0, [r5, #8]
	movs r1, #1
	bl CopyWindowToVram
	adds r0, r5, #0
	bl UpdateIndexNumberDisplay
	add sp, #0xc
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081CF94C: .4byte sRibbonsMonListWindowTemplate
_081CF950: .4byte gStringVar1
_081CF954: .4byte gStringVar2
_081CF958: .4byte sText_RibbonsMonListCountTemplate
	thumb_func_end AddRibbonsMonListWindow

	thumb_func_start UpdateIndexNumberDisplay
UpdateIndexNumberDisplay:
	push {r4, r5, lr}
	sub sp, #0xc
	adds r5, r0, #0
	bl GetSelectedMatchCall
	adds r1, r0, #0
	ldr r4, _081CF9A0
	adds r1, #1
	adds r0, r4, #0
	movs r2, #1
	movs r3, #3
	bl ConvertIntToDecimalStringN
	ldrb r0, [r5, #8]
	movs r1, #2
	str r1, [sp]
	movs r1, #0xff
	str r1, [sp, #4]
	movs r1, #0
	str r1, [sp, #8]
	movs r1, #1
	adds r2, r4, #0
	movs r3, #0
	bl AddTextPrinterParameterized
	ldrb r0, [r5, #8]
	movs r1, #2
	bl CopyWindowToVram
	add sp, #0xc
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CF9A0: .4byte gStringVar1
	thumb_func_end UpdateIndexNumberDisplay

	thumb_func_start CreateRibbonMonsList
CreateRibbonMonsList:
	push {r4, lr}
	sub sp, #0x18
	bl GetMonRibbonMonListData
	str r0, [sp]
	bl GetRibbonsMonListCount
	mov r1, sp
	movs r4, #0
	strh r0, [r1, #4]
	movs r0, #4
	strb r0, [r1, #8]
	bl GetRibbonListMenuCurrIndex
	mov r1, sp
	strh r0, [r1, #6]
	movs r0, #0xe
	strb r0, [r1, #9]
	movs r0, #0x10
	strb r0, [r1, #0xa]
	movs r0, #1
	strb r0, [r1, #0xb]
	movs r0, #8
	strb r0, [r1, #0xc]
	movs r0, #2
	strb r0, [r1, #0xd]
	ldr r0, _081CF9F0
	str r0, [sp, #0x10]
	str r4, [sp, #0x14]
	ldr r0, _081CF9F4
	movs r2, #0
	bl CreatePokenavList
	add sp, #0x18
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CF9F0: .4byte BufferRibbonMonInfoText
_081CF9F4: .4byte sMonRibbonListBgTemplates + 4
	thumb_func_end CreateRibbonMonsList

	thumb_func_start BufferRibbonMonInfoText
BufferRibbonMonInfoText:
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	mov sb, r1
	adds r7, r0, #0
	bl DynamicPlaceholderTextUtil_Reset
	ldrb r0, [r7]
	cmp r0, #0xe
	bne _081CFA44
	ldrb r1, [r7, #1]
	movs r0, #0x64
	adds r4, r1, #0
	muls r4, r0, r4
	ldr r0, _081CFA3C
	adds r4, r4, r0
	adds r0, r4, #0
	bl GetMonGender
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	adds r0, r4, #0
	bl GetLevelFromMonExp
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r2, _081CFA40
	adds r0, r4, #0
	movs r1, #2
	bl GetMonData
	b _081CFA6A
	.align 2, 0
_081CFA3C: .4byte gPlayerParty
_081CFA40: .4byte gStringVar3
_081CFA44:
	ldrb r0, [r7]
	ldrb r1, [r7, #1]
	bl GetBoxedMonPtr
	adds r4, r0, #0
	bl GetBoxMonGender
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	adds r0, r4, #0
	bl GetLevelFromBoxMonExp
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r2, _081CFAD0
	adds r0, r4, #0
	movs r1, #2
	bl GetBoxMonData
_081CFA6A:
	ldr r4, _081CFAD0
	adds r0, r4, #0
	bl StringGetEnd10
	ldr r0, _081CFAD4
	mov r8, r0
	adds r1, r4, #0
	movs r2, #0
	movs r3, #5
	bl StringCopyPadded
	adds r0, r4, #0
	adds r1, r5, #0
	movs r2, #0
	movs r3, #3
	bl ConvertIntToDecimalStringN
	ldr r5, _081CFAD8
	adds r0, r5, #0
	adds r1, r4, #0
	movs r2, #0
	movs r3, #3
	bl StringCopyPadded
	ldrh r1, [r7, #2]
	adds r0, r4, #0
	movs r2, #1
	movs r3, #2
	bl ConvertIntToDecimalStringN
	movs r0, #0
	mov r1, r8
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	movs r0, #1
	adds r1, r5, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	movs r0, #2
	adds r1, r4, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	cmp r6, #0xfe
	beq _081CFAE0
	cmp r6, #0xfe
	bgt _081CFAE8
	cmp r6, #0
	bne _081CFAE8
	ldr r1, _081CFADC
	b _081CFAEA
	.align 2, 0
_081CFAD0: .4byte gStringVar3
_081CFAD4: .4byte gStringVar1
_081CFAD8: .4byte gStringVar2
_081CFADC: .4byte sText_MaleSymbol
_081CFAE0:
	ldr r1, _081CFAE4
	b _081CFAEA
	.align 2, 0
_081CFAE4: .4byte sText_FemaleSymbol
_081CFAE8:
	ldr r1, _081CFAFC
_081CFAEA:
	mov r0, sb
	bl DynamicPlaceholderTextUtil_ExpandPlaceholders
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CFAFC: .4byte sText_NoGenderSymbol
	thumb_func_end BufferRibbonMonInfoText
