.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start PokenavCallback_Init_ConditionSearch
PokenavCallback_Init_ConditionSearch:
	push {r4, lr}
	movs r0, #7
	movs r1, #0x24
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CE6C4
	ldr r1, _081CE6B4
	movs r0, #0x12
	bl AllocSubstruct
	str r0, [r4, #0x20]
	cmp r0, #0
	beq _081CE6C4
	ldr r0, _081CE6B8
	str r0, [r4]
	ldr r0, _081CE6BC
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4, #4]
	movs r0, #0
	str r0, [r4, #0x18]
	bl GetSelectedConditionSearch
	ldr r1, _081CE6C0
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r0, [r0]
	str r0, [r4, #0x14]
	movs r0, #1
	b _081CE6C6
	.align 2, 0
_081CE6B4: .4byte 0x000006AC
_081CE6B8: .4byte HandleConditionSearchInput_WaitSetup
_081CE6BC: .4byte GetConditionSearchLoopedTask
_081CE6C0: .4byte sSearchMonDataIds
_081CE6C4:
	movs r0, #0
_081CE6C6:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end PokenavCallback_Init_ConditionSearch

	thumb_func_start PokenavCallback_Init_ReturnToMonSearchList
PokenavCallback_Init_ReturnToMonSearchList:
	push {r4, lr}
	movs r0, #7
	movs r1, #0x24
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CE708
	movs r0, #0x12
	bl GetSubstructPtr
	str r0, [r4, #0x20]
	ldr r0, _081CE700
	str r0, [r4]
	movs r0, #1
	str r0, [r4, #0x18]
	bl GetSelectedConditionSearch
	ldr r1, _081CE704
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r0, [r0]
	str r0, [r4, #0x14]
	movs r0, #1
	b _081CE70A
	.align 2, 0
_081CE700: .4byte HandleConditionSearchInput
_081CE704: .4byte sSearchMonDataIds
_081CE708:
	movs r0, #0
_081CE70A:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end PokenavCallback_Init_ReturnToMonSearchList

	thumb_func_start GetConditionSearchResultsCallback
GetConditionSearchResultsCallback:
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r1, [r0]
	bl _call_via_r1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetConditionSearchResultsCallback

	thumb_func_start FreeSearchResultSubstruct1
FreeSearchResultSubstruct1:
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r0, [r0, #0x1c]
	cmp r0, #0
	bne _081CE738
	movs r0, #0x12
	bl FreePokenavSubstruct
_081CE738:
	movs r0, #7
	bl FreePokenavSubstruct
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FreeSearchResultSubstruct1

	thumb_func_start HandleConditionSearchInput_WaitSetup
HandleConditionSearchInput_WaitSetup:
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #4]
	bl IsLoopedTaskActive
	cmp r0, #0
	bne _081CE756
	ldr r0, _081CE760
	str r0, [r4]
_081CE756:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CE760: .4byte HandleConditionSearchInput
	thumb_func_end HandleConditionSearchInput_WaitSetup

	thumb_func_start HandleConditionSearchInput
HandleConditionSearchInput:
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r2, _081CE778
	ldrh r1, [r2, #0x30]
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	beq _081CE77C
	movs r0, #1
	b _081CE7DA
	.align 2, 0
_081CE778: .4byte gMain
_081CE77C:
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	beq _081CE788
	movs r0, #2
	b _081CE7DA
_081CE788:
	ldrh r1, [r2, #0x2e]
	movs r0, #0x20
	ands r0, r1
	cmp r0, #0
	beq _081CE796
	movs r0, #3
	b _081CE7DA
_081CE796:
	movs r0, #0x10
	ands r0, r1
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	cmp r2, #0
	beq _081CE7A6
	movs r0, #4
	b _081CE7DA
_081CE7A6:
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _081CE7BC
	str r2, [r4, #0x1c]
	ldr r0, _081CE7B8
	str r0, [r4]
	movs r0, #5
	b _081CE7DA
	.align 2, 0
_081CE7B8: .4byte ReturnToConditionSearchList
_081CE7BC:
	movs r5, #1
	adds r0, r5, #0
	ands r0, r1
	cmp r0, #0
	bne _081CE7CA
	movs r0, #0
	b _081CE7DA
_081CE7CA:
	bl GetSelectedMatchCall
	ldr r1, [r4, #0x20]
	strh r0, [r1, #2]
	str r5, [r4, #0x1c]
	ldr r0, _081CE7E0
	str r0, [r4]
	movs r0, #6
_081CE7DA:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_081CE7E0: .4byte OpenConditionGraphFromSearchList
	thumb_func_end HandleConditionSearchInput

	thumb_func_start ReturnToConditionSearchList
ReturnToConditionSearchList:
	ldr r0, _081CE7E8
	bx lr
	.align 2, 0
_081CE7E8: .4byte 0x000186A3
	thumb_func_end ReturnToConditionSearchList

	thumb_func_start OpenConditionGraphFromSearchList
OpenConditionGraphFromSearchList:
	ldr r0, _081CE7F0
	bx lr
	.align 2, 0
_081CE7F0: .4byte 0x000186A9
	thumb_func_end OpenConditionGraphFromSearchList

	thumb_func_start GetReturningFromGraph
GetReturningFromGraph:
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r0, [r0, #0x18]
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetReturningFromGraph

	thumb_func_start GetSearchResultsMonDataList
GetSearchResultsMonDataList:
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r0, [r0, #0x20]
	adds r0, #4
	pop {r1}
	bx r1
	thumb_func_end GetSearchResultsMonDataList

	thumb_func_start GetSearchResultsMonListCount
GetSearchResultsMonListCount:
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r0, [r0, #0x20]
	ldrh r0, [r0]
	pop {r1}
	bx r1
	thumb_func_end GetSearchResultsMonListCount

	thumb_func_start GetSearchResultsSelectedMonRank
GetSearchResultsSelectedMonRank:
	push {r4, lr}
	movs r0, #7
	bl GetSubstructPtr
	adds r4, r0, #0
	bl GetSelectedMatchCall
	ldr r1, [r4, #0x20]
	lsls r0, r0, #2
	adds r1, r1, r0
	ldrh r0, [r1, #6]
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end GetSearchResultsSelectedMonRank

	thumb_func_start GetSearchResultsCurrentListIndex
GetSearchResultsCurrentListIndex:
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r0, [r0, #0x20]
	ldrh r0, [r0, #2]
	pop {r1}
	bx r1
	thumb_func_end GetSearchResultsCurrentListIndex

	thumb_func_start GetConditionSearchLoopedTask
GetConditionSearchLoopedTask:
	push {lr}
	ldr r2, _081CE864
	lsls r1, r0, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl _call_via_r1
	pop {r1}
	bx r1
	.align 2, 0
_081CE864: .4byte sConditionSearchLoopedTaskFuncs
	thumb_func_end GetConditionSearchLoopedTask

	thumb_func_start BuildPartyMonSearchResults
BuildPartyMonSearchResults:
	push {r4, r5, r6, lr}
	sub sp, #4
	movs r0, #7
	bl GetSubstructPtr
	adds r6, r0, #0
	ldr r0, [r6, #0x20]
	movs r1, #0
	strh r1, [r0]
	ldr r0, [r6, #0x20]
	strh r1, [r0, #2]
	ldr r1, _081CE8E8
	ldr r0, [sp]
	ands r0, r1
	movs r1, #0xe
	orrs r0, r1
	str r0, [sp]
	movs r5, #0
_081CE88C:
	movs r0, #0x64
	adds r1, r5, #0
	muls r1, r0, r1
	ldr r0, _081CE8EC
	adds r4, r1, r0
	adds r0, r4, #0
	movs r1, #5
	bl GetMonData
	cmp r0, #0
	beq _081CE8DE
	adds r0, r4, #0
	movs r1, #6
	bl GetMonData
	cmp r0, #0
	bne _081CE8D8
	lsls r1, r5, #0x18
	lsrs r1, r1, #0x10
	ldr r2, _081CE8F0
	ldr r0, [sp]
	ands r0, r2
	orrs r0, r1
	str r0, [sp]
	ldr r1, [r6, #0x14]
	adds r0, r4, #0
	bl GetMonData
	lsls r0, r0, #0x10
	ldr r2, _081CE8F4
	ldr r1, [sp]
	ands r1, r2
	orrs r1, r0
	str r1, [sp]
	adds r0, r6, #0
	mov r1, sp
	bl InsertMonListItem
_081CE8D8:
	adds r5, #1
	cmp r5, #5
	ble _081CE88C
_081CE8DE:
	movs r0, #1
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_081CE8E8: .4byte 0xFFFFFF00
_081CE8EC: .4byte gPlayerParty
_081CE8F0: .4byte 0xFFFF00FF
_081CE8F4: .4byte 0x0000FFFF
	thumb_func_end BuildPartyMonSearchResults

	thumb_func_start InitBoxMonSearchResults
InitBoxMonSearchResults:
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	movs r1, #0
	str r1, [r0, #0x10]
	str r1, [r0, #0xc]
	movs r0, #1
	pop {r1}
	bx r1
	thumb_func_end InitBoxMonSearchResults

	thumb_func_start BuildBoxMonSearchResults
BuildBoxMonSearchResults:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	movs r0, #7
	bl GetSubstructPtr
	adds r6, r0, #0
	ldr r5, [r6, #0xc]
	ldr r4, [r6, #0x10]
	movs r0, #0
	mov r8, r0
	cmp r5, #0xd
	bgt _081CE99C
_081CE928:
	cmp r4, #0x1d
	bgt _081CE994
	lsls r0, r5, #0x18
	lsrs r7, r0, #0x18
_081CE930:
	adds r0, r5, #0
	adds r1, r4, #0
	bl CheckBoxMonSanityAt
	cmp r0, #0
	beq _081CE96E
	ldr r1, _081CE984
	ldr r0, [sp]
	ands r0, r1
	orrs r0, r7
	lsls r1, r4, #0x18
	lsrs r1, r1, #0x18
	lsls r3, r1, #8
	ldr r2, _081CE988
	ands r0, r2
	orrs r0, r3
	str r0, [sp]
	ldr r2, [r6, #0x14]
	adds r0, r7, #0
	bl GetBoxMonDataAt
	lsls r0, r0, #0x10
	ldr r2, _081CE98C
	ldr r1, [sp]
	ands r1, r2
	orrs r1, r0
	str r1, [sp]
	adds r0, r6, #0
	mov r1, sp
	bl InsertMonListItem
_081CE96E:
	movs r0, #1
	add r8, r0
	adds r4, #1
	mov r0, r8
	cmp r0, #0xe
	ble _081CE990
	str r5, [r6, #0xc]
	str r4, [r6, #0x10]
	movs r0, #3
	b _081CE99E
	.align 2, 0
_081CE984: .4byte 0xFFFFFF00
_081CE988: .4byte 0xFFFF00FF
_081CE98C: .4byte 0x0000FFFF
_081CE990:
	cmp r4, #0x1d
	ble _081CE930
_081CE994:
	movs r4, #0
	adds r5, #1
	cmp r5, #0xd
	ble _081CE928
_081CE99C:
	movs r0, #1
_081CE99E:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end BuildBoxMonSearchResults

	thumb_func_start ConvertConditionsToListRanks
ConvertConditionsToListRanks:
	push {r4, r5, r6, lr}
	movs r0, #7
	bl GetSubstructPtr
	adds r5, r0, #0
	ldr r0, [r5, #0x20]
	ldrh r6, [r0]
	ldrh r4, [r0, #6]
	movs r1, #1
	strh r1, [r0, #6]
	movs r3, #1
	cmp r3, r6
	bge _081CE9EC
_081CE9C6:
	ldr r2, [r5, #0x20]
	lsls r0, r3, #2
	adds r1, r2, r0
	ldrh r0, [r1, #6]
	cmp r0, r4
	bne _081CE9E0
	subs r0, r3, #1
	lsls r0, r0, #2
	adds r0, r2, r0
	ldrh r0, [r0, #6]
	strh r0, [r1, #6]
	adds r0, r3, #1
	b _081CE9E6
_081CE9E0:
	adds r4, r0, #0
	adds r0, r3, #1
	strh r0, [r1, #6]
_081CE9E6:
	adds r3, r0, #0
	cmp r3, r6
	blt _081CE9C6
_081CE9EC:
	movs r0, #1
	str r0, [r5, #0x18]
	movs r0, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end ConvertConditionsToListRanks

	thumb_func_start InsertMonListItem
InsertMonListItem:
	push {r4, r5, r6, r7, lr}
	adds r5, r0, #0
	adds r7, r1, #0
	movs r1, #0
	ldr r0, [r5, #0x20]
	ldrh r2, [r0]
	lsrs r3, r2, #1
	cmp r2, r3
	beq _081CEA28
	adds r6, r0, #0
	ldrh r4, [r7, #2]
_081CEA0E:
	lsls r0, r3, #2
	adds r0, r6, r0
	ldrh r0, [r0, #6]
	cmp r4, r0
	bls _081CEA1C
	adds r2, r3, #0
	b _081CEA1E
_081CEA1C:
	adds r1, r3, #1
_081CEA1E:
	subs r0, r2, r1
	lsrs r0, r0, #1
	adds r3, r1, r0
	cmp r2, r3
	bne _081CEA0E
_081CEA28:
	ldr r0, [r5, #0x20]
	ldrh r2, [r0]
	lsls r6, r3, #2
	cmp r2, r3
	bls _081CEA4C
	lsls r0, r2, #2
	subs r4, r0, #4
_081CEA36:
	ldr r0, [r5, #0x20]
	lsls r1, r2, #2
	adds r0, #4
	adds r1, r0, r1
	adds r0, r0, r4
	ldr r0, [r0]
	str r0, [r1]
	subs r4, #4
	subs r2, #1
	cmp r2, r3
	bhi _081CEA36
_081CEA4C:
	ldr r0, [r5, #0x20]
	adds r0, #4
	adds r0, r0, r6
	ldr r1, [r7]
	str r1, [r0]
	ldr r1, [r5, #0x20]
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end InsertMonListItem

	thumb_func_start OpenConditionSearchResults
OpenConditionSearchResults:
	push {r4, lr}
	movs r1, #0x81
	lsls r1, r1, #4
	movs r0, #8
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CEA94
	ldr r0, _081CEA8C
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4, #4]
	ldr r0, _081CEA90
	str r0, [r4]
	movs r0, #0
	str r0, [r4, #0xc]
	movs r0, #1
	b _081CEA96
	.align 2, 0
_081CEA8C: .4byte LoopedTask_OpenConditionSearchResults
_081CEA90: .4byte GetSearchResultCurrentLoopedTaskActive
_081CEA94:
	movs r0, #0
_081CEA96:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end OpenConditionSearchResults

	thumb_func_start OpenConditionSearchListFromGraph
OpenConditionSearchListFromGraph:
	push {r4, lr}
	movs r1, #0x81
	lsls r1, r1, #4
	movs r0, #8
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CEACC
	ldr r0, _081CEAC4
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4, #4]
	ldr r0, _081CEAC8
	str r0, [r4]
	movs r0, #1
	str r0, [r4, #0xc]
	b _081CEACE
	.align 2, 0
_081CEAC4: .4byte LoopedTask_OpenConditionSearchResults
_081CEAC8: .4byte GetSearchResultCurrentLoopedTaskActive
_081CEACC:
	movs r0, #0
_081CEACE:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end OpenConditionSearchListFromGraph

	thumb_func_start CreateSearchResultsLoopedTask
CreateSearchResultsLoopedTask:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #8
	bl GetSubstructPtr
	adds r5, r0, #0
	ldr r0, _081CEAFC
	lsls r4, r4, #2
	adds r4, r4, r0
	ldr r0, [r4]
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r5, #4]
	ldr r0, _081CEB00
	str r0, [r5]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CEAFC: .4byte sSearchResultLoopTaskFuncs
_081CEB00: .4byte GetSearchResultCurrentLoopedTaskActive
	thumb_func_end CreateSearchResultsLoopedTask

	thumb_func_start IsSearchResultLoopedTaskActive
IsSearchResultLoopedTaskActive:
	push {lr}
	movs r0, #8
	bl GetSubstructPtr
	ldr r0, [r0]
	bl _call_via_r0
	pop {r1}
	bx r1
	thumb_func_end IsSearchResultLoopedTaskActive

	thumb_func_start GetSearchResultCurrentLoopedTaskActive
GetSearchResultCurrentLoopedTaskActive:
	push {lr}
	movs r0, #8
	bl GetSubstructPtr
	ldr r0, [r0, #4]
	bl IsLoopedTaskActive
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetSearchResultCurrentLoopedTaskActive

	thumb_func_start FreeSearchResultSubstruct2
FreeSearchResultSubstruct2:
	push {r4, lr}
	movs r0, #8
	bl GetSubstructPtr
	adds r4, r0, #0
	bl DestroyPokenavList
	ldrb r0, [r4, #8]
	bl RemoveWindow
	movs r0, #8
	bl FreePokenavSubstruct
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end FreeSearchResultSubstruct2

	thumb_func_start LoopedTask_OpenConditionSearchResults
LoopedTask_OpenConditionSearchResults:
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	movs r0, #8
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #5
	bls _081CEB60
	b _081CECA2
_081CEB60:
	lsls r0, r4, #2
	ldr r1, _081CEB6C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CEB6C: .4byte .LLoopedTask_OpenConditionSearchResults_JumpTable
.LLoopedTask_OpenConditionSearchResults_JumpTable: @ jump table
	.4byte _081CEB88 @ case 0
	.4byte _081CEBE0 @ case 1
	.4byte _081CEBF4 @ case 2
	.4byte _081CEC14 @ case 3
	.4byte _081CEC2A @ case 4
	.4byte _081CEC8E @ case 5
_081CEB88:
	ldr r0, _081CEBD0
	movs r1, #2
	bl InitBgTemplates
	ldr r1, _081CEBD4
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
	ldr r1, _081CEBD8
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	movs r0, #1
	bl CopyBgTilemapBufferToVram
	ldr r0, _081CEBDC
	movs r1, #0x10
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	movs r0, #1
	bl CopyBgTilemapBufferToVram
_081CEBCC:
	movs r0, #0
	b _081CECA4
	.align 2, 0
_081CEBD0: .4byte sConditionSearchResultBgTemplates
_081CEBD4: .4byte sConditionSearchResultTiles
_081CEBD8: .4byte sConditionSearchResultTilemap
_081CEBDC: .4byte sConditionSearchResultFramePal
_081CEBE0:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CEC9E
	bl GetReturningFromGraph
	cmp r0, #0
	beq _081CEC9E
	b _081CEBCC
_081CEBF4:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CEC9E
	ldr r0, _081CEC10
	movs r1, #0x20
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	bl CreateSearchResultsList
	b _081CEBCC
	.align 2, 0
_081CEC10: .4byte sListBg_Pal
_081CEC14:
	bl IsCreatePokenavListTaskActive
	cmp r0, #0
	bne _081CEC9E
	adds r0, r5, #0
	bl AddSearchResultListMenuWindow
	movs r0, #3
	bl PrintHelpBarText
	b _081CEBCC
_081CEC2A:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CEC9E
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
	movs r0, #2
	bl ShowBg
	movs r0, #3
	bl HideBg
	ldr r0, [r5, #0xc]
	cmp r0, #0
	bne _081CEC86
	bl GetSelectedConditionSearch
	adds r4, r0, #0
	adds r4, #8
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r0, r4, #0
	bl LoadLeftHeaderGfxForIndex
	adds r0, r4, #0
	movs r1, #1
	movs r2, #0
	bl ShowLeftHeaderGfx
	movs r0, #1
	movs r1, #1
	movs r2, #0
	bl ShowLeftHeaderGfx
_081CEC86:
	movs r0, #1
	bl PokenavFadeScreen
	b _081CEBCC
_081CEC8E:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CEC9E
	bl AreLeftHeaderSpritesMoving
	cmp r0, #0
	beq _081CECA2
_081CEC9E:
	movs r0, #2
	b _081CECA4
_081CECA2:
	movs r0, #4
_081CECA4:
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_OpenConditionSearchResults

	thumb_func_start LoopedTask_MoveSearchListCursorUp
LoopedTask_MoveSearchListCursorUp:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #8
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CECEC
	cmp r4, #1
	bgt _081CECC6
	cmp r4, #0
	beq _081CECD0
	b _081CED0C
_081CECC6:
	cmp r4, #2
	beq _081CECF4
	cmp r4, #3
	beq _081CECFE
	b _081CED0C
_081CECD0:
	movs r0, #5
	bl PlaySE
	bl MatchCall_MoveCursorUp
	cmp r0, #1
	beq _081CECE8
	cmp r0, #1
	bgt _081CECFA
	cmp r0, #0
	bne _081CECFA
	b _081CED0C
_081CECE8:
	movs r0, #7
	b _081CED0E
_081CECEC:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CED08
_081CECF4:
	adds r0, r5, #0
	bl PrintSearchResultListMenuItems
_081CECFA:
	movs r0, #0
	b _081CED0E
_081CECFE:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CED0C
_081CED08:
	movs r0, #2
	b _081CED0E
_081CED0C:
	movs r0, #4
_081CED0E:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_MoveSearchListCursorUp

	thumb_func_start LoopedTask_MoveSearchListCursorDown
LoopedTask_MoveSearchListCursorDown:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #8
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CED54
	cmp r4, #1
	bgt _081CED2E
	cmp r4, #0
	beq _081CED38
	b _081CED74
_081CED2E:
	cmp r4, #2
	beq _081CED5C
	cmp r4, #3
	beq _081CED66
	b _081CED74
_081CED38:
	movs r0, #5
	bl PlaySE
	bl MatchCall_MoveCursorDown
	cmp r0, #1
	beq _081CED50
	cmp r0, #1
	bgt _081CED62
	cmp r0, #0
	bne _081CED62
	b _081CED74
_081CED50:
	movs r0, #7
	b _081CED76
_081CED54:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CED70
_081CED5C:
	adds r0, r5, #0
	bl PrintSearchResultListMenuItems
_081CED62:
	movs r0, #0
	b _081CED76
_081CED66:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CED74
_081CED70:
	movs r0, #2
	b _081CED76
_081CED74:
	movs r0, #4
_081CED76:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_MoveSearchListCursorDown

	thumb_func_start LoopedTask_MoveSearchListPageUp
LoopedTask_MoveSearchListPageUp:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #8
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CEDBC
	cmp r4, #1
	bgt _081CED96
	cmp r4, #0
	beq _081CEDA0
	b _081CEDDC
_081CED96:
	cmp r4, #2
	beq _081CEDC4
	cmp r4, #3
	beq _081CEDCE
	b _081CEDDC
_081CEDA0:
	movs r0, #5
	bl PlaySE
	bl MatchCall_PageUp
	cmp r0, #1
	beq _081CEDB8
	cmp r0, #1
	bgt _081CEDCA
	cmp r0, #0
	bne _081CEDCA
	b _081CEDDC
_081CEDB8:
	movs r0, #7
	b _081CEDDE
_081CEDBC:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CEDD8
_081CEDC4:
	adds r0, r5, #0
	bl PrintSearchResultListMenuItems
_081CEDCA:
	movs r0, #0
	b _081CEDDE
_081CEDCE:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CEDDC
_081CEDD8:
	movs r0, #2
	b _081CEDDE
_081CEDDC:
	movs r0, #4
_081CEDDE:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_MoveSearchListPageUp

	thumb_func_start LoopedTask_MoveSearchListPageDown
LoopedTask_MoveSearchListPageDown:
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #8
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CEE24
	cmp r4, #1
	bgt _081CEDFE
	cmp r4, #0
	beq _081CEE08
	b _081CEE44
_081CEDFE:
	cmp r4, #2
	beq _081CEE2C
	cmp r4, #3
	beq _081CEE36
	b _081CEE44
_081CEE08:
	movs r0, #5
	bl PlaySE
	bl MatchCall_PageDown
	cmp r0, #1
	beq _081CEE20
	cmp r0, #1
	bgt _081CEE32
	cmp r0, #0
	bne _081CEE32
	b _081CEE44
_081CEE20:
	movs r0, #7
	b _081CEE46
_081CEE24:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CEE40
_081CEE2C:
	adds r0, r5, #0
	bl PrintSearchResultListMenuItems
_081CEE32:
	movs r0, #0
	b _081CEE46
_081CEE36:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CEE44
_081CEE40:
	movs r0, #2
	b _081CEE46
_081CEE44:
	movs r0, #4
_081CEE46:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_MoveSearchListPageDown

	thumb_func_start LoopedTask_ExitConditionSearchMenu
LoopedTask_ExitConditionSearchMenu:
	push {lr}
	cmp r0, #0
	beq _081CEE58
	cmp r0, #1
	beq _081CEE6C
	b _081CEE84
_081CEE58:
	movs r0, #5
	bl PlaySE
	movs r0, #0
	bl PokenavFadeScreen
	bl StartMenuHeaderScrollUp
	movs r0, #0
	b _081CEE86
_081CEE6C:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CEE7C
	bl MainMenuLoopedTaskIsBusy
	cmp r0, #0
	beq _081CEE80
_081CEE7C:
	movs r0, #2
	b _081CEE86
_081CEE80:
	bl SetLeftHeaderSpritesInvisibility
_081CEE84:
	movs r0, #4
_081CEE86:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_ExitConditionSearchMenu

	thumb_func_start LoopedTask_SelectSearchResult
LoopedTask_SelectSearchResult:
	push {lr}
	cmp r0, #0
	beq _081CEE98
	cmp r0, #1
	beq _081CEEA8
	b _081CEEB4
_081CEE98:
	movs r0, #5
	bl PlaySE
	movs r0, #0
	bl PokenavFadeScreen
	movs r0, #0
	b _081CEEB6
_081CEEA8:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	beq _081CEEB4
	movs r0, #2
	b _081CEEB6
_081CEEB4:
	movs r0, #4
_081CEEB6:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_SelectSearchResult

	thumb_func_start AddSearchResultListMenuWindow
AddSearchResultListMenuWindow:
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _081CEEE4
	bl AddWindow
	strh r0, [r4, #8]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl PutWindowTilemap
	ldrb r0, [r4, #8]
	movs r1, #1
	bl CopyWindowToVram
	adds r0, r4, #0
	bl PrintSearchResultListMenuItems
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CEEE4: .4byte sSearchResultListMenuWindowTemplate
	thumb_func_end AddSearchResultListMenuWindow

	thumb_func_start PrintSearchResultListMenuItems
PrintSearchResultListMenuItems:
	push {r4, r5, r6, lr}
	sub sp, #0xc
	adds r6, r0, #0
	bl GetSearchResultsSelectedMonRank
	adds r5, r0, #0
	bl DynamicPlaceholderTextUtil_Reset
	ldr r4, _081CEF40
	movs r0, #0
	adds r1, r4, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	adds r0, r4, #0
	adds r1, r5, #0
	movs r2, #1
	movs r3, #3
	bl ConvertIntToDecimalStringN
	ldr r4, _081CEF44
	ldr r1, _081CEF48
	adds r0, r4, #0
	bl DynamicPlaceholderTextUtil_ExpandPlaceholders
	ldrb r0, [r6, #8]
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
	ldrb r0, [r6, #8]
	movs r1, #2
	bl CopyWindowToVram
	add sp, #0xc
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081CEF40: .4byte gStringVar1
_081CEF44: .4byte gStringVar2
_081CEF48: .4byte gText_NumberIndex
	thumb_func_end PrintSearchResultListMenuItems

	thumb_func_start CreateSearchResultsList
CreateSearchResultsList:
	push {r4, lr}
	sub sp, #0x18
	bl GetSearchResultsMonDataList
	str r0, [sp]
	bl GetSearchResultsMonListCount
	mov r1, sp
	movs r4, #0
	strh r0, [r1, #4]
	movs r0, #4
	strb r0, [r1, #8]
	bl GetSearchResultsCurrentListIndex
	mov r1, sp
	strh r0, [r1, #6]
	movs r0, #0xe
	strb r0, [r1, #9]
	movs r0, #0xf
	strb r0, [r1, #0xa]
	movs r0, #1
	strb r0, [r1, #0xb]
	movs r0, #8
	strb r0, [r1, #0xc]
	movs r0, #2
	strb r0, [r1, #0xd]
	ldr r0, _081CEF98
	str r0, [sp, #0x10]
	str r4, [sp, #0x14]
	ldr r0, _081CEF9C
	movs r2, #0
	bl CreatePokenavList
	add sp, #0x18
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CEF98: .4byte BufferSearchMonListItem
_081CEF9C: .4byte sConditionSearchResultBgTemplates + 4
	thumb_func_end CreateSearchResultsList

	thumb_func_start BufferSearchMonListItem
BufferSearchMonListItem:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r4, r0, #0
	mov r8, r1
	bl DynamicPlaceholderTextUtil_Reset
	ldrb r0, [r4]
	cmp r0, #0xe
	bne _081CEFE8
	ldrb r1, [r4, #1]
	movs r0, #0x64
	adds r4, r1, #0
	muls r4, r0, r4
	ldr r0, _081CEFE0
	adds r4, r4, r0
	adds r0, r4, #0
	bl GetMonGender
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	adds r0, r4, #0
	bl GetLevelFromMonExp
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r2, _081CEFE4
	adds r0, r4, #0
	movs r1, #2
	bl GetMonData
	b _081CF00E
	.align 2, 0
_081CEFE0: .4byte gPlayerParty
_081CEFE4: .4byte gStringVar3
_081CEFE8:
	ldrb r0, [r4]
	ldrb r1, [r4, #1]
	bl GetBoxedMonPtr
	adds r4, r0, #0
	bl GetBoxMonGender
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	adds r0, r4, #0
	bl GetLevelFromBoxMonExp
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r2, _081CF060
	adds r0, r4, #0
	movs r1, #2
	bl GetBoxMonData
_081CF00E:
	ldr r4, _081CF060
	adds r0, r4, #0
	bl StringGetEnd10
	ldr r6, _081CF064
	adds r0, r6, #0
	adds r1, r4, #0
	movs r2, #0
	movs r3, #5
	bl StringCopyPadded
	adds r0, r4, #0
	adds r1, r5, #0
	movs r2, #0
	movs r3, #3
	bl ConvertIntToDecimalStringN
	ldr r5, _081CF068
	adds r0, r5, #0
	adds r1, r4, #0
	movs r2, #0
	movs r3, #3
	bl StringCopyPadded
	movs r0, #0
	adds r1, r6, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	movs r0, #1
	adds r1, r5, #0
	bl DynamicPlaceholderTextUtil_SetPlaceholderPtr
	cmp r7, #0xfe
	beq _081CF070
	cmp r7, #0xfe
	bgt _081CF078
	cmp r7, #0
	bne _081CF078
	ldr r1, _081CF06C
	b _081CF07A
	.align 2, 0
_081CF060: .4byte gStringVar3
_081CF064: .4byte gStringVar1
_081CF068: .4byte gStringVar2
_081CF06C: .4byte gText_PokenavMonInfo_Male
_081CF070:
	ldr r1, _081CF074
	b _081CF07A
	.align 2, 0
_081CF074: .4byte gText_PokenavMonInfo_Female
_081CF078:
	ldr r1, _081CF08C
_081CF07A:
	mov r0, r8
	bl DynamicPlaceholderTextUtil_ExpandPlaceholders
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CF08C: .4byte gText_PokenavMonInfo_Genderless
	thumb_func_end BufferSearchMonListItem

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
