.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start OpenMatchCall
OpenMatchCall: @ 0x081CAA04
	push {r4, lr}
	ldr r1, _081CAA2C
	movs r0, #6
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CAA38
	movs r0, #0
	strb r0, [r4, #0x19]
	ldr r0, _081CAA30
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4, #4]
	ldr r0, _081CAA34
	str r0, [r4]
	movs r0, #1
	b _081CAA3A
	.align 2, 0
_081CAA2C: .4byte 0x00002048
_081CAA30: .4byte LoopedTask_OpenMatchCall
_081CAA34: .4byte GetCurrentLoopedTaskActive
_081CAA38:
	movs r0, #0
_081CAA3A:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end OpenMatchCall

	thumb_func_start CreateMatchCallLoopedTask
CreateMatchCallLoopedTask: @ 0x081CAA40
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	ldr r0, _081CAA68
	lsls r4, r4, #2
	adds r4, r4, r0
	ldr r0, [r4]
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r5, #4]
	ldr r0, _081CAA6C
	str r0, [r5]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CAA68: .4byte sMatchCallLoopTaskFuncs
_081CAA6C: .4byte GetCurrentLoopedTaskActive
	thumb_func_end CreateMatchCallLoopedTask

	thumb_func_start IsMatchCallLoopedTaskActive
IsMatchCallLoopedTaskActive: @ 0x081CAA70
	push {lr}
	movs r0, #6
	bl GetSubstructPtr
	ldr r0, [r0]
	bl _call_via_r0
	pop {r1}
	bx r1
	thumb_func_end IsMatchCallLoopedTaskActive

	thumb_func_start FreeMatchCallSubstruct2
FreeMatchCallSubstruct2: @ 0x081CAA84
	push {r4, lr}
	movs r0, #6
	bl GetSubstructPtr
	adds r4, r0, #0
	bl FreeMatchCallSprites
	bl DestroyMatchCallList
	ldrb r0, [r4, #0x12]
	bl RemoveWindow
	ldrb r0, [r4, #0x10]
	bl RemoveWindow
	ldrb r0, [r4, #0x14]
	bl RemoveWindow
	movs r0, #6
	bl FreePokenavSubstruct
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end FreeMatchCallSubstruct2

	thumb_func_start GetCurrentLoopedTaskActive
GetCurrentLoopedTaskActive: @ 0x081CAAB4
	push {lr}
	movs r0, #6
	bl GetSubstructPtr
	ldr r0, [r0, #4]
	bl IsLoopedTaskActive
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetCurrentLoopedTaskActive

	thumb_func_start LoopedTask_OpenMatchCall
LoopedTask_OpenMatchCall: @ 0x081CAAC8
	push {r4, r5, lr}
	sub sp, #8
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #7
	bls _081CAADC
	b _081CACA8
_081CAADC:
	lsls r0, r4, #2
	ldr r1, _081CAAE8
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CAAE8: .4byte .LLoopedTask_OpenMatchCall_JumpTable
.LLoopedTask_OpenMatchCall_JumpTable: @ jump table
	.4byte .LLoopedTask_OpenMatchCall_Case0 @ case 0
	.4byte .LLoopedTask_OpenMatchCall_Case1 @ case 1
	.4byte .LLoopedTask_OpenMatchCall_Case2 @ case 2
	.4byte .LLoopedTask_OpenMatchCall_Case3 @ case 3
	.4byte .LLoopedTask_OpenMatchCall_Case4 @ case 4
	.4byte .LLoopedTask_OpenMatchCall_Case5 @ case 5
	.4byte .LLoopedTask_OpenMatchCall_Case6 @ case 6
	.4byte .LLoopedTask_OpenMatchCall_Case7 @ case 7
.LLoopedTask_OpenMatchCall_Case0:
	ldr r0, _081CAB64
	movs r1, #3
	bl InitBgTemplates
	movs r0, #2
	movs r1, #0
	movs r2, #0
	bl ChangeBgX
	movs r0, #2
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	ldr r1, _081CAB68
	movs r0, #0
	str r0, [sp]
	movs r0, #2
	movs r2, #0
	movs r3, #0
	bl decompress_and_copy_tile_data_to_vram
	ldr r0, _081CAB6C
	adds r1, r5, r0
	movs r0, #2
	bl SetBgTilemapBuffer
	ldr r1, _081CAB70
	movs r0, #2
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	movs r0, #2
	bl CopyBgTilemapBufferToVram
	ldr r0, _081CAB74
	movs r1, #0x20
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	movs r0, #2
	b _081CABBC
	.align 2, 0
_081CAB64: .4byte sMatchCallBgTemplates
_081CAB68: .4byte sMatchCallUI_Gfx
_081CAB6C: .4byte 0x00001024
_081CAB70: .4byte sMatchCallUI_Tilemap
_081CAB74: .4byte sMatchCallUI_Pal
.LLoopedTask_OpenMatchCall_Case1:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CAB84
	b _081CAC9E
_081CAB84:
	movs r0, #1
	movs r1, #0
	movs r2, #0
	movs r3, #1
	bl BgDmaFill
	adds r1, r5, #0
	adds r1, #0x24
	movs r0, #1
	bl SetBgTilemapBuffer
	movs r1, #0x80
	lsls r1, r1, #5
	movs r0, #0x20
	str r0, [sp]
	movs r0, #0x14
	str r0, [sp, #4]
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl FillBgTilemapBufferRect_Palette0
	ldr r0, _081CABC4
	movs r1, #0x10
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	movs r0, #1
_081CABBC:
	bl CopyBgTilemapBufferToVram
	movs r0, #0
	b _081CACAA
	.align 2, 0
_081CABC4: .4byte sCallWindow_Pal
.LLoopedTask_OpenMatchCall_Case2:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0
	bne _081CAC9E
	adds r0, r5, #0
	bl LoadCallWindowAndFade
	ldr r1, _081CAC00
	str r4, [sp]
	movs r0, #3
	movs r2, #0
	movs r3, #0
	bl decompress_and_copy_tile_data_to_vram
	ldr r0, _081CAC04
	movs r1, #0x30
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	ldr r0, _081CAC08
	movs r1, #0x50
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	movs r0, #0
	b _081CACAA
	.align 2, 0
_081CAC00: .4byte sMatchCallPokeball_Gfx
_081CAC04: .4byte sListWindow_Pal
_081CAC08: .4byte sMatchCallPokeball_Pal
.LLoopedTask_OpenMatchCall_Case3:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CAC9E
	bl IsMatchCallListInitFinished
	cmp r0, #0
	beq _081CAC9E
	bl CreateMatchCallList
	movs r0, #0
	b _081CACAA
.LLoopedTask_OpenMatchCall_Case4:
	bl IsCreatePokenavListTaskActive
	cmp r0, #0
	bne _081CAC9E
	adds r0, r5, #0
	bl DrawMatchCallLeftColumnWindows
	movs r0, #0
	b _081CACAA
.LLoopedTask_OpenMatchCall_Case5:
	adds r0, r5, #0
	bl UpdateMatchCallInfoBox
	adds r0, r5, #0
	movs r1, #0
	bl PrintMatchCallLocation
	movs r0, #0
	b _081CACAA
.LLoopedTask_OpenMatchCall_Case6:
	movs r0, #1
	movs r1, #0
	movs r2, #0
	bl ChangeBgX
	movs r0, #1
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	movs r0, #2
	bl ShowBg
	movs r0, #3
	bl ShowBg
	movs r0, #1
	bl ShowBg
	bl AllocMatchCallSprites
	movs r0, #3
	bl LoadLeftHeaderGfxForIndex
	movs r0, #3
	movs r1, #1
	movs r2, #0
	bl ShowLeftHeaderGfx
	movs r0, #1
	bl PokenavFadeScreen
	movs r0, #0
	b _081CACAA
.LLoopedTask_OpenMatchCall_Case7:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CAC9E
	bl AreLeftHeaderSpritesMoving
	cmp r0, #0
	beq _081CACA2
_081CAC9E:
	movs r0, #2
	b _081CACAA
_081CACA2:
	movs r0, #1
	bl SetPokeballIconsFlashing
_081CACA8:
	movs r0, #4
_081CACAA:
	add sp, #8
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_OpenMatchCall

	thumb_func_start MatchCallListCursorDown
MatchCallListCursorDown: @ 0x081CACB4
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CACF4
	cmp r4, #1
	bgt _081CACCE
	cmp r4, #0
	beq _081CACD8
	b _081CAD16
_081CACCE:
	cmp r4, #2
	beq _081CACFC
	cmp r4, #3
	beq _081CAD08
	b _081CAD16
_081CACD8:
	movs r0, #5
	bl PlaySE
	bl MatchCall_MoveCursorDown
	cmp r0, #1
	beq _081CACF0
	cmp r0, #1
	bgt _081CAD04
	cmp r0, #0
	bne _081CAD04
	b _081CAD16
_081CACF0:
	movs r0, #7
	b _081CAD18
_081CACF4:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CAD12
_081CACFC:
	adds r0, r5, #0
	movs r1, #0
	bl PrintMatchCallLocation
_081CAD04:
	movs r0, #0
	b _081CAD18
_081CAD08:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CAD16
_081CAD12:
	movs r0, #2
	b _081CAD18
_081CAD16:
	movs r0, #4
_081CAD18:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MatchCallListCursorDown

	thumb_func_start MatchCallListCursorUp
MatchCallListCursorUp: @ 0x081CAD20
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CAD60
	cmp r4, #1
	bgt _081CAD3A
	cmp r4, #0
	beq _081CAD44
	b _081CAD82
_081CAD3A:
	cmp r4, #2
	beq _081CAD68
	cmp r4, #3
	beq _081CAD74
	b _081CAD82
_081CAD44:
	movs r0, #5
	bl PlaySE
	bl MatchCall_MoveCursorUp
	cmp r0, #1
	beq _081CAD5C
	cmp r0, #1
	bgt _081CAD70
	cmp r0, #0
	bne _081CAD70
	b _081CAD82
_081CAD5C:
	movs r0, #7
	b _081CAD84
_081CAD60:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CAD7E
_081CAD68:
	adds r0, r5, #0
	movs r1, #0
	bl PrintMatchCallLocation
_081CAD70:
	movs r0, #0
	b _081CAD84
_081CAD74:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CAD82
_081CAD7E:
	movs r0, #2
	b _081CAD84
_081CAD82:
	movs r0, #4
_081CAD84:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MatchCallListCursorUp

	thumb_func_start MatchCallListPageDown
MatchCallListPageDown: @ 0x081CAD8C
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CADCC
	cmp r4, #1
	bgt _081CADA6
	cmp r4, #0
	beq _081CADB0
	b _081CADEE
_081CADA6:
	cmp r4, #2
	beq _081CADD4
	cmp r4, #3
	beq _081CADE0
	b _081CADEE
_081CADB0:
	movs r0, #5
	bl PlaySE
	bl MatchCall_PageDown
	cmp r0, #1
	beq _081CADC8
	cmp r0, #1
	bgt _081CADDC
	cmp r0, #0
	bne _081CADDC
	b _081CADEE
_081CADC8:
	movs r0, #7
	b _081CADF0
_081CADCC:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CADEA
_081CADD4:
	adds r0, r5, #0
	movs r1, #0
	bl PrintMatchCallLocation
_081CADDC:
	movs r0, #0
	b _081CADF0
_081CADE0:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CADEE
_081CADEA:
	movs r0, #2
	b _081CADF0
_081CADEE:
	movs r0, #4
_081CADF0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MatchCallListPageDown

	thumb_func_start MatchCallListPageUp
MatchCallListPageUp: @ 0x081CADF8
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CAE38
	cmp r4, #1
	bgt _081CAE12
	cmp r4, #0
	beq _081CAE1C
	b _081CAE5A
_081CAE12:
	cmp r4, #2
	beq _081CAE40
	cmp r4, #3
	beq _081CAE4C
	b _081CAE5A
_081CAE1C:
	movs r0, #5
	bl PlaySE
	bl MatchCall_PageUp
	cmp r0, #1
	beq _081CAE34
	cmp r0, #1
	bgt _081CAE48
	cmp r0, #0
	bne _081CAE48
	b _081CAE5A
_081CAE34:
	movs r0, #7
	b _081CAE5C
_081CAE38:
	bl PokenavList_IsMoveWindowTaskActive
	cmp r0, #0
	bne _081CAE56
_081CAE40:
	adds r0, r5, #0
	movs r1, #0
	bl PrintMatchCallLocation
_081CAE48:
	movs r0, #0
	b _081CAE5C
_081CAE4C:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CAE5A
_081CAE56:
	movs r0, #2
	b _081CAE5C
_081CAE5A:
	movs r0, #4
_081CAE5C:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MatchCallListPageUp

	thumb_func_start SelectMatchCallEntry
SelectMatchCallEntry: @ 0x081CAE64
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #0
	beq _081CAE7A
	cmp r4, #1
	beq _081CAE90
	b _081CAE9E
_081CAE7A:
	movs r0, #5
	bl PlaySE
	adds r0, r5, #0
	bl PrintMatchCallSelectionOptions
	movs r0, #7
	bl PrintHelpBarText
	movs r0, #0
	b _081CAEA0
_081CAE90:
	adds r0, r5, #0
	bl ShowOptionsCursor
	cmp r0, #0
	beq _081CAE9E
	movs r0, #2
	b _081CAEA0
_081CAE9E:
	movs r0, #4
_081CAEA0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end SelectMatchCallEntry

	thumb_func_start MoveMatchCallOptionsCursor
MoveMatchCallOptionsCursor: @ 0x081CAEA8
	push {r4, lr}
	movs r0, #5
	bl PlaySE
	movs r0, #6
	bl GetSubstructPtr
	adds r4, r0, #0
	bl GetMatchCallOptionCursorPos
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	bl UpdateCursorGfxPos
	movs r0, #4
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end MoveMatchCallOptionsCursor

	thumb_func_start CancelMatchCallSelection
CancelMatchCallSelection: @ 0x081CAED0
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #0
	beq _081CAEE6
	cmp r4, #1
	beq _081CAEFC
	b _081CAF0A
_081CAEE6:
	movs r0, #5
	bl PlaySE
	adds r0, r5, #0
	bl UpdateWindowsReturnToTrainerList
	movs r0, #6
	bl PrintHelpBarText
	movs r0, #0
	b _081CAF0C
_081CAEFC:
	adds r0, r5, #0
	bl IsDma3ManagerBusyWithBgCopy1
	cmp r0, #0
	beq _081CAF0A
	movs r0, #2
	b _081CAF0C
_081CAF0A:
	movs r0, #4
_081CAF0C:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end CancelMatchCallSelection

	thumb_func_start DoMatchCallMessage
DoMatchCallMessage: @ 0x081CAF14
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CAF48
	cmp r4, #1
	bgt _081CAF2E
	cmp r4, #0
	beq _081CAF38
	b _081CAF8E
_081CAF2E:
	cmp r4, #2
	beq _081CAF6C
	cmp r4, #3
	beq _081CAF80
	b _081CAF8E
_081CAF38:
	movs r0, #1
	bl ToggleMatchCallVerticalArrows
	adds r0, r5, #0
	bl DrawMsgBoxForMatchCallMsg
	movs r0, #0
	b _081CAF90
_081CAF48:
	adds r0, r5, #0
	bl IsDma3ManagerBusyWithBgCopy2
	adds r4, r0, #0
	cmp r4, #0
	bne _081CAF8A
	adds r0, r5, #0
	bl PrintCallingDots
	ldr r0, _081CAF68
	bl PlaySE
	strb r4, [r5, #0xe]
	movs r0, #0
	b _081CAF90
	.align 2, 0
_081CAF68: .4byte 0x00000107
_081CAF6C:
	adds r0, r5, #0
	bl WaitForCallingDotsText
	cmp r0, #0
	bne _081CAF8A
	adds r0, r5, #0
	bl PrintMatchCallMessage
	movs r0, #0
	b _081CAF90
_081CAF80:
	adds r0, r5, #0
	bl WaitForMatchCallMessageText
	cmp r0, #0
	beq _081CAF8E
_081CAF8A:
	movs r0, #2
	b _081CAF90
_081CAF8E:
	movs r0, #4
_081CAF90:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end DoMatchCallMessage

	thumb_func_start DoTrainerCloseByMessage
DoTrainerCloseByMessage: @ 0x081CAF98
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CAFD2
	cmp r4, #1
	bgt _081CAFB2
	cmp r4, #0
	beq _081CAFB8
	b _081CAFF4
_081CAFB2:
	cmp r4, #2
	beq _081CAFE6
	b _081CAFF4
_081CAFB8:
	movs r0, #5
	bl PlaySE
	adds r0, r5, #0
	bl DrawMsgBoxForCloseByMsg
	movs r0, #1
	bl ToggleMatchCallVerticalArrows
	movs r0, #1
	strb r0, [r5, #0xe]
	movs r0, #0
	b _081CAFF6
_081CAFD2:
	adds r0, r5, #0
	bl IsDma3ManagerBusyWithBgCopy2
	cmp r0, #0
	bne _081CAFF0
	adds r0, r5, #0
	bl PrintTrainerIsCloseBy
	movs r0, #0
	b _081CAFF6
_081CAFE6:
	adds r0, r5, #0
	bl WaitForTrainerIsCloseByText
	cmp r0, #0
	beq _081CAFF4
_081CAFF0:
	movs r0, #2
	b _081CAFF6
_081CAFF4:
	movs r0, #4
_081CAFF6:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end DoTrainerCloseByMessage

	thumb_func_start CloseMatchCallMessage
CloseMatchCallMessage: @ 0x081CAFFC
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r4, r0, #0
	movs r6, #0
	cmp r5, #6
	bhi _081CB0A8
	lsls r0, r5, #2
	ldr r1, _081CB018
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CB018: .4byte .LCloseMatchCallMessage_JumpTable
.LCloseMatchCallMessage_JumpTable: @ jump table
	.4byte .LCloseMatchCallMessage_Case0 @ case 0
	.4byte .LCloseMatchCallMessage_Case1 @ case 1
	.4byte .LCloseMatchCallMessage_Case2 @ case 2
	.4byte .LCloseMatchCallMessage_Case3 @ case 3
	.4byte .LCloseMatchCallMessage_Case4 @ case 4
	.4byte .LCloseMatchCallMessage_Case5 @ case 5
	.4byte .LCloseMatchCallMessage_Case6 @ case 6
.LCloseMatchCallMessage_Case0:
	ldrb r0, [r4, #0xe]
	cmp r0, #0
	bne _081CB046
	movs r0, #0x84
	lsls r0, r0, #1
	bl PlaySE
_081CB046:
	movs r0, #5
	bl PlaySE
	b _081CB0A8
.LCloseMatchCallMessage_Case1:
	adds r0, r4, #0
	bl EraseCallMessageBox
	b _081CB0A8
.LCloseMatchCallMessage_Case2:
	adds r0, r4, #0
	bl WaitForCallMessageBoxErase
	cmp r0, #0
	beq _081CB0A8
_081CB060:
	movs r6, #2
	b _081CB0A8
.LCloseMatchCallMessage_Case3:
	adds r0, r4, #0
	bl UpdateWindowsReturnToTrainerList
	b _081CB0A8
.LCloseMatchCallMessage_Case4:
	adds r0, r4, #0
	bl IsDma3ManagerBusyWithBgCopy1
	cmp r0, #0
	beq _081CB078
	movs r6, #2
_081CB078:
	movs r0, #6
	bl PrintHelpBarText
	b _081CB0A8
.LCloseMatchCallMessage_Case5:
	bl WaitForHelpBar
	cmp r0, #0
	bne _081CB060
	ldrb r0, [r4, #0xf]
	cmp r0, #0
	beq _081CB0A0
	bl PokenavList_DrawCurrentItemIcon
	movs r6, #1
	b _081CB0A8
.LCloseMatchCallMessage_Case6:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CB060
_081CB0A0:
	movs r0, #0
	bl ToggleMatchCallVerticalArrows
	movs r6, #4
_081CB0A8:
	adds r0, r6, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end CloseMatchCallMessage

	thumb_func_start ShowCheckPage
ShowCheckPage: @ 0x081CB0B0
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CB0E8
	cmp r4, #1
	bgt _081CB0CA
	cmp r4, #0
	beq _081CB0D4
	b _081CB132
_081CB0CA:
	cmp r4, #2
	beq _081CB104
	cmp r4, #3
	beq _081CB114
	b _081CB132
_081CB0D4:
	movs r0, #5
	bl PlaySE
	bl PokenavList_EraseListForCheckPage
	adds r0, r5, #0
	bl UpdateWindowsToShowCheckPage
	movs r0, #0
	b _081CB134
_081CB0E8:
	bl PokenavList_IsTaskActive
	cmp r0, #0
	bne _081CB12E
	adds r0, r5, #0
	bl IsDma3ManagerBusyWithBgCopy1
	cmp r0, #0
	bne _081CB12E
	movs r0, #8
	bl PrintHelpBarText
	movs r0, #0
	b _081CB134
_081CB104:
	movs r0, #0
	bl PrintCheckPageInfo
	adds r0, r5, #0
	bl LoadCheckPageTrainerPic
	movs r0, #0
	b _081CB134
_081CB114:
	bl PokenavList_IsTaskActive
	cmp r0, #0
	bne _081CB12E
	adds r0, r5, #0
	bl WaitForTrainerPic
	cmp r0, #0
	bne _081CB12E
	bl WaitForHelpBar
	cmp r0, #0
	beq _081CB132
_081CB12E:
	movs r0, #2
	b _081CB134
_081CB132:
	movs r0, #4
_081CB134:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ShowCheckPage

	thumb_func_start ShowCheckPageDown
ShowCheckPageDown: @ 0x081CB13C
	push {r4, r5, lr}
	adds r5, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r4, r0, #0
	cmp r5, #4
	bhi _081CB1D4
	lsls r0, r5, #2
	ldr r1, _081CB158
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CB158: .4byte .LShowCheckPageDown_JumpTable
.LShowCheckPageDown_JumpTable: @ jump table
	.4byte .LShowCheckPageDown_Case0 @ case 0
	.4byte .LShowCheckPageDown_Case1 @ case 1
	.4byte .LShowCheckPageDown_Case2 @ case 2
	.4byte .LShowCheckPageDown_Case3 @ case 3
	.4byte .LShowCheckPageDown_Case4 @ case 4
.LShowCheckPageDown_Case0:
	bl GetMatchCallListTopIndex
	bl GetIndexDeltaOfNextCheckPageDown
	adds r5, r0, #0
	cmp r5, #0
	beq _081CB1D4
	movs r0, #5
	bl PlaySE
	strh r5, [r4, #0x16]
	adds r0, r4, #0
	bl TrainerPicSlideOffscreen
	movs r0, #0
	b _081CB1D6
.LShowCheckPageDown_Case1:
	adds r0, r4, #0
	bl WaitForTrainerPic
	cmp r0, #0
	bne _081CB1D0
	movs r0, #0x16
	ldrsh r1, [r4, r0]
	adds r0, r4, #0
	bl PrintMatchCallLocation
	movs r0, #0
	b _081CB1D6
.LShowCheckPageDown_Case2:
	movs r1, #0x16
	ldrsh r0, [r4, r1]
	bl PrintCheckPageInfo
	movs r0, #0
	b _081CB1D6
.LShowCheckPageDown_Case3:
	adds r0, r4, #0
	bl LoadCheckPageTrainerPic
	movs r0, #0
	b _081CB1D6
.LShowCheckPageDown_Case4:
	bl PokenavList_IsTaskActive
	cmp r0, #0
	bne _081CB1D0
	adds r0, r4, #0
	bl WaitForTrainerPic
	cmp r0, #0
	beq _081CB1D4
_081CB1D0:
	movs r0, #2
	b _081CB1D6
_081CB1D4:
	movs r0, #4
_081CB1D6:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end ShowCheckPageDown

	thumb_func_start ExitCheckPage
ExitCheckPage: @ 0x081CB1DC
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CB210
	cmp r4, #1
	bgt _081CB1F6
	cmp r4, #0
	beq _081CB1FC
	b _081CB240
_081CB1F6:
	cmp r4, #2
	beq _081CB232
	b _081CB240
_081CB1FC:
	movs r0, #5
	bl PlaySE
	adds r0, r5, #0
	bl TrainerPicSlideOffscreen
	bl PokenavList_ReshowListFromCheckPage
	movs r0, #0
	b _081CB242
_081CB210:
	bl PokenavList_IsTaskActive
	cmp r0, #0
	bne _081CB23C
	adds r0, r5, #0
	bl WaitForTrainerPic
	cmp r0, #0
	bne _081CB23C
	movs r0, #6
	bl PrintHelpBarText
	adds r0, r5, #0
	bl UpdateMatchCallInfoBox
	movs r0, #0
	b _081CB242
_081CB232:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CB240
_081CB23C:
	movs r0, #2
	b _081CB242
_081CB240:
	movs r0, #4
_081CB242:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end ExitCheckPage

	thumb_func_start ShowCheckPageUp
ShowCheckPageUp: @ 0x081CB248
	push {r4, r5, lr}
	adds r5, r0, #0
	movs r0, #6
	bl GetSubstructPtr
	adds r4, r0, #0
	cmp r5, #4
	bhi _081CB2E0
	lsls r0, r5, #2
	ldr r1, _081CB264
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CB264: .4byte .LShowCheckPageUp_JumpTable
.LShowCheckPageUp_JumpTable: @ jump table
	.4byte .LShowCheckPageUp_Case0 @ case 0
	.4byte .LShowCheckPageUp_Case1 @ case 1
	.4byte .LShowCheckPageUp_Case2 @ case 2
	.4byte .LShowCheckPageUp_Case3 @ case 3
	.4byte .LShowCheckPageUp_Case4 @ case 4
.LShowCheckPageUp_Case0:
	bl GetMatchCallListTopIndex
	bl GetIndexDeltaOfNextCheckPageUp
	adds r5, r0, #0
	cmp r5, #0
	beq _081CB2E0
	movs r0, #5
	bl PlaySE
	strh r5, [r4, #0x16]
	adds r0, r4, #0
	bl TrainerPicSlideOffscreen
	movs r0, #0
	b _081CB2E2
.LShowCheckPageUp_Case1:
	adds r0, r4, #0
	bl WaitForTrainerPic
	cmp r0, #0
	bne _081CB2DC
	movs r0, #0x16
	ldrsh r1, [r4, r0]
	adds r0, r4, #0
	bl PrintMatchCallLocation
	movs r0, #0
	b _081CB2E2
.LShowCheckPageUp_Case2:
	movs r1, #0x16
	ldrsh r0, [r4, r1]
	bl PrintCheckPageInfo
	movs r0, #0
	b _081CB2E2
.LShowCheckPageUp_Case3:
	adds r0, r4, #0
	bl LoadCheckPageTrainerPic
	movs r0, #0
	b _081CB2E2
.LShowCheckPageUp_Case4:
	bl PokenavList_IsTaskActive
	cmp r0, #0
	bne _081CB2DC
	adds r0, r4, #0
	bl WaitForTrainerPic
	cmp r0, #0
	beq _081CB2E0
_081CB2DC:
	movs r0, #2
	b _081CB2E2
_081CB2E0:
	movs r0, #4
_081CB2E2:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end ShowCheckPageUp

	thumb_func_start ExitMatchCall
ExitMatchCall: @ 0x081CB2E8
	push {lr}
	cmp r0, #0
	beq _081CB2F4
	cmp r0, #1
	beq _081CB30E
	b _081CB326
_081CB2F4:
	movs r0, #5
	bl PlaySE
	movs r0, #0
	bl SetPokeballIconsFlashing
	movs r0, #0
	bl PokenavFadeScreen
	bl StartMenuHeaderScrollUp
	movs r0, #0
	b _081CB328
_081CB30E:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CB31E
	bl MainMenuLoopedTaskIsBusy
	cmp r0, #0
	beq _081CB322
_081CB31E:
	movs r0, #2
	b _081CB328
_081CB322:
	bl SetLeftHeaderSpritesInvisibility
_081CB326:
	movs r0, #4
_081CB328:
	pop {r1}
	bx r1
	thumb_func_end ExitMatchCall

	thumb_func_start CreateMatchCallList
CreateMatchCallList: @ 0x081CB32C
	push {lr}
	sub sp, #0x18
	bl GetMatchCallList
	str r0, [sp]
	bl GetNumberRegistered
	mov r1, sp
	movs r2, #0
	strh r0, [r1, #4]
	movs r0, #4
	strb r0, [r1, #8]
	mov r0, sp
	strh r2, [r0, #6]
	movs r0, #0xe
	strb r0, [r1, #9]
	movs r0, #0xf
	strb r0, [r1, #0xa]
	movs r0, #1
	strb r0, [r1, #0xb]
	movs r0, #8
	strb r0, [r1, #0xc]
	movs r0, #3
	strb r0, [r1, #0xd]
	ldr r0, _081CB37C
	str r0, [sp, #0x10]
	ldr r0, _081CB380
	str r0, [sp, #0x14]
	ldr r0, _081CB384
	movs r2, #2
	bl CreatePokenavList
	ldr r0, _081CB388
	movs r1, #7
	bl CreateTask
	add sp, #0x18
	pop {r0}
	bx r0
	.align 2, 0
_081CB37C: .4byte BufferMatchCallNameAndDesc
_081CB380: .4byte TryDrawRematchPokeballIcon
_081CB384: .4byte sMatchCallBgTemplates + 8
_081CB388: .4byte Task_FlashPokeballIcons
	thumb_func_end CreateMatchCallList

	thumb_func_start DestroyMatchCallList
DestroyMatchCallList: @ 0x081CB38C
	push {lr}
	bl DestroyPokenavList
	ldr r0, _081CB3A4
	bl FindTaskIdByFunc
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl DestroyTask
	pop {r0}
	bx r0
	.align 2, 0
_081CB3A4: .4byte Task_FlashPokeballIcons
	thumb_func_end DestroyMatchCallList

	thumb_func_start SetPokeballIconsFlashing
SetPokeballIconsFlashing: @ 0x081CB3A8
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _081CB3CC
	bl FindTaskIdByFunc
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0xff
	beq _081CB3C6
	ldr r1, _081CB3D0
	lsls r0, r2, #2
	adds r0, r0, r2
	lsls r0, r0, #3
	adds r0, r0, r1
	strh r4, [r0, #0x26]
_081CB3C6:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CB3CC: .4byte Task_FlashPokeballIcons
_081CB3D0: .4byte 0x03005B60
	thumb_func_end SetPokeballIconsFlashing

	thumb_func_start Task_FlashPokeballIcons
Task_FlashPokeballIcons: @ 0x081CB3D4
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _081CB440
	adds r2, r1, r0
	movs r1, #0x1e
	ldrsh r0, [r2, r1]
	cmp r0, #0
	beq _081CB438
	ldrh r0, [r2]
	adds r0, #4
	movs r1, #0x7f
	ands r0, r1
	strh r0, [r2]
	ldr r1, _081CB444
	movs r3, #0
	ldrsh r0, [r2, r3]
	lsls r0, r0, #1
	adds r0, r0, r1
	ldrh r0, [r0]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x14
	strh r0, [r2, #2]
	ldr r0, _081CB448
	adds r1, r0, #0
	adds r1, #0x20
	movs r3, #2
	ldrsh r2, [r2, r3]
	str r2, [sp]
	ldr r4, _081CB44C
	str r4, [sp, #4]
	movs r2, #0x10
	movs r3, #0x10
	bl PokenavCopyPalette
	ldr r0, _081CB450
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _081CB438
	ldr r1, _081CB454
	ldr r2, _081CB458
	adds r0, r4, #0
	bl CpuSet
_081CB438:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CB440: .4byte 0x03005B68
_081CB444: .4byte gSineTable
_081CB448: .4byte sMatchCallPokeball_Pal
_081CB44C: .4byte gPlttBufferUnfaded + 0xA0
_081CB450: .4byte gPaletteFade
_081CB454: .4byte gPlttBufferFaded + 0xA0
_081CB458: .4byte 0x04000008
	thumb_func_end Task_FlashPokeballIcons

	thumb_func_start TryDrawRematchPokeballIcon
TryDrawRematchPokeballIcon: @ 0x081CB45C
	push {r4, r5, r6, lr}
	adds r5, r1, #0
	adds r4, r2, #0
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	bl GetWindowAttribute
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl GetBgTilemapBuffer
	adds r6, r0, #0
	lsls r4, r4, #7
	adds r4, #0x3a
	adds r6, r6, r4
	adds r0, r5, #0
	bl ShouldDrawRematchPokeballIcon
	cmp r0, #0
	beq _081CB4A0
	movs r1, #0xa0
	lsls r1, r1, #7
	adds r0, r1, #0
	strh r0, [r6]
	adds r1, r6, #0
	adds r1, #0x40
	ldr r2, _081CB49C
	adds r0, r2, #0
	strh r0, [r1]
	b _081CB4AC
	.align 2, 0
_081CB49C: .4byte 0x00005001
_081CB4A0:
	ldr r0, _081CB4B4
	adds r1, r0, #0
	strh r1, [r6]
	adds r0, r6, #0
	adds r0, #0x40
	strh r1, [r0]
_081CB4AC:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081CB4B4: .4byte 0x00005002
	thumb_func_end TryDrawRematchPokeballIcon

	thumb_func_start ClearRematchPokeballIcon
ClearRematchPokeballIcon: @ 0x081CB4B8
	push {r4, lr}
	adds r4, r1, #0
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	bl GetWindowAttribute
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl GetBgTilemapBuffer
	lsls r4, r4, #7
	adds r4, #0x3a
	adds r0, r0, r4
	ldr r2, _081CB4E4
	adds r1, r2, #0
	strh r1, [r0]
	adds r0, #0x40
	strh r1, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CB4E4: .4byte 0x00005002
	thumb_func_end ClearRematchPokeballIcon

	thumb_func_start DrawMatchCallLeftColumnWindows
DrawMatchCallLeftColumnWindows: @ 0x081CB4E8
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _081CB528
	bl AddWindow
	strh r0, [r4, #0x10]
	ldr r0, _081CB52C
	bl AddWindow
	strh r0, [r4, #0x12]
	ldrb r0, [r4, #0x10]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r4, #0x10]
	bl PutWindowTilemap
	ldrb r0, [r4, #0x12]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r4, #0x12]
	bl PutWindowTilemap
	ldrb r0, [r4, #0x10]
	movs r1, #1
	bl CopyWindowToVram
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CB528: .4byte sMatchCallLocationWindowTemplate
_081CB52C: .4byte sMatchCallInfoBoxWindowTemplate
	thumb_func_end DrawMatchCallLeftColumnWindows

	thumb_func_start UpdateMatchCallInfoBox
UpdateMatchCallInfoBox: @ 0x081CB530
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4, #0x12]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrh r0, [r4, #0x12]
	bl PrintNumberRegisteredLabel
	ldrh r0, [r4, #0x12]
	bl PrintNumberRegistered
	ldrh r0, [r4, #0x12]
	bl PrintNumberOfBattlesLabel
	ldrh r0, [r4, #0x12]
	bl PrintNumberOfBattles
	ldrb r0, [r4, #0x12]
	movs r1, #2
	bl CopyWindowToVram
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateMatchCallInfoBox

	thumb_func_start PrintNumberRegisteredLabel
PrintNumberRegisteredLabel: @ 0x081CB564
	push {lr}
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldr r1, _081CB578
	movs r2, #0
	bl PrintMatchCallInfoNumber
	pop {r0}
	bx r0
	.align 2, 0
_081CB578: .4byte gText_NumberRegistered
	thumb_func_end PrintNumberRegisteredLabel

	thumb_func_start PrintNumberRegistered
PrintNumberRegistered: @ 0x081CB57C
	push {r4, lr}
	sub sp, #4
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	bl GetNumberRegistered
	adds r1, r0, #0
	mov r0, sp
	movs r2, #0
	movs r3, #3
	bl ConvertIntToDecimalStringN
	adds r0, r4, #0
	mov r1, sp
	movs r2, #1
	bl PrintMatchCallInfoNumber
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end PrintNumberRegistered

	thumb_func_start PrintNumberOfBattlesLabel
PrintNumberOfBattlesLabel: @ 0x081CB5A8
	push {lr}
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldr r1, _081CB5BC
	movs r2, #2
	bl PrintMatchCallInfoNumber
	pop {r0}
	bx r0
	.align 2, 0
_081CB5BC: .4byte gText_NumberOfBattles
	thumb_func_end PrintNumberOfBattlesLabel

	thumb_func_start PrintNumberOfBattles
PrintNumberOfBattles: @ 0x081CB5C0
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	movs r0, #9
	bl GetGameStat
	adds r1, r0, #0
	ldr r0, _081CB5F4
	cmp r1, r0
	ble _081CB5D8
	adds r1, r0, #0
_081CB5D8:
	mov r0, sp
	movs r2, #0
	movs r3, #5
	bl ConvertIntToDecimalStringN
	adds r0, r4, #0
	mov r1, sp
	movs r2, #3
	bl PrintMatchCallInfoNumber
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CB5F4: .4byte 0x0001869F
	thumb_func_end PrintNumberOfBattles

	thumb_func_start PrintMatchCallInfoNumber
PrintMatchCallInfoNumber: @ 0x081CB5F8
	push {r4, r5, r6, lr}
	sub sp, #0xc
	adds r5, r0, #0
	adds r6, r1, #0
	adds r4, r2, #0
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	movs r2, #1
	rsbs r2, r2, #0
	movs r0, #1
	bl GetStringWidth
	movs r3, #0x54
	subs r3, r3, r0
	lsls r4, r4, #4
	adds r4, #2
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	str r4, [sp]
	movs r0, #0xff
	str r0, [sp, #4]
	movs r0, #0
	str r0, [sp, #8]
	adds r0, r5, #0
	movs r1, #1
	adds r2, r6, #0
	bl AddTextPrinterParameterized
	add sp, #0xc
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end PrintMatchCallInfoNumber

	thumb_func_start PrintMatchCallLocation
PrintMatchCallLocation: @ 0x081CB640
	push {r4, r5, lr}
	sub sp, #0x1c
	adds r5, r0, #0
	adds r4, r1, #0
	bl GetSelectedMatchCall
	adds r0, r0, r4
	bl GetMatchCallMapSec
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	cmp r1, #0xd5
	beq _081CB664
	add r0, sp, #0xc
	movs r2, #0
	bl GetMapName
	b _081CB66C
_081CB664:
	ldr r1, _081CB6A8
	add r0, sp, #0xc
	bl StringCopy
_081CB66C:
	movs r2, #1
	rsbs r2, r2, #0
	movs r0, #1
	add r1, sp, #0xc
	bl GetStringWidth
	movs r4, #0x54
	subs r4, r4, r0
	ldrb r0, [r5, #0x10]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r5, #0x10]
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r1, #2
	str r1, [sp]
	movs r1, #0
	str r1, [sp, #4]
	str r1, [sp, #8]
	movs r1, #1
	add r2, sp, #0xc
	adds r3, r4, #0
	bl AddTextPrinterParameterized
	add sp, #0x1c
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CB6A8: .4byte gText_Unknown
	thumb_func_end PrintMatchCallLocation

	thumb_func_start PrintMatchCallSelectionOptions
PrintMatchCallSelectionOptions: @ 0x081CB6AC
	push {r4, r5, r6, lr}
	sub sp, #0xc
	adds r5, r0, #0
	ldrb r0, [r5, #0x12]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	movs r4, #0
	movs r6, #0x80
	lsls r6, r6, #0x12
	b _081CB6E8
_081CB6C2:
	ldrb r0, [r5, #0x12]
	ldr r2, _081CB70C
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r2, [r1]
	lsrs r1, r6, #0x18
	str r1, [sp]
	movs r1, #0xff
	str r1, [sp, #4]
	movs r1, #0
	str r1, [sp, #8]
	movs r1, #1
	movs r3, #0x14
	bl AddTextPrinterParameterized
	movs r0, #0x80
	lsls r0, r0, #0x15
	adds r6, r6, r0
	adds r4, #1
_081CB6E8:
	cmp r4, #2
	bhi _081CB6FA
	adds r0, r4, #0
	bl GetMatchCallOptionId
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	cmp r1, #3
	bne _081CB6C2
_081CB6FA:
	ldrb r0, [r5, #0x12]
	movs r1, #2
	bl CopyWindowToVram
	add sp, #0xc
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081CB70C: .4byte sMatchCallOptionTexts
	thumb_func_end PrintMatchCallSelectionOptions

	thumb_func_start ShowOptionsCursor
ShowOptionsCursor: @ 0x081CB710
	push {r4, lr}
	adds r4, r0, #0
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CB722
	movs r0, #1
	b _081CB734
_081CB722:
	bl GetMatchCallOptionCursorPos
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	bl CreateOptionsCursorSprite
	movs r0, #0
_081CB734:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ShowOptionsCursor

	thumb_func_start UpdateWindowsReturnToTrainerList
UpdateWindowsReturnToTrainerList: @ 0x081CB73C
	push {r4, lr}
	adds r4, r0, #0
	bl CloseMatchCallSelectOptionsWindow
	adds r0, r4, #0
	bl UpdateMatchCallInfoBox
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end UpdateWindowsReturnToTrainerList

	thumb_func_start IsDma3ManagerBusyWithBgCopy1
IsDma3ManagerBusyWithBgCopy1: @ 0x081CB750
	push {lr}
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end IsDma3ManagerBusyWithBgCopy1

	thumb_func_start UpdateWindowsToShowCheckPage
UpdateWindowsToShowCheckPage: @ 0x081CB760
	push {r4, lr}
	adds r4, r0, #0
	bl CloseMatchCallSelectOptionsWindow
	ldrb r0, [r4, #0x12]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r4, #0x12]
	movs r1, #2
	bl CopyWindowToVram
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateWindowsToShowCheckPage

	thumb_func_start LoadCallWindowAndFade
LoadCallWindowAndFade: @ 0x081CB780
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _081CB7A0
	bl AddWindow
	strh r0, [r4, #0x14]
	ldrh r0, [r4, #0x14]
	movs r1, #1
	movs r2, #4
	bl MatchCall_LoadWindowTilesAndPalette
	bl FadeToBlackExceptPrimary
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CB7A0: .4byte sCallMsgBoxWindowTemplate
	thumb_func_end LoadCallWindowAndFade

	thumb_func_start DrawMsgBoxForMatchCallMsg
DrawMsgBoxForMatchCallMsg: @ 0x081CB7A4
	push {r4, lr}
	adds r4, r0, #0
	ldrh r0, [r4, #0x14]
	movs r1, #1
	movs r2, #4
	bl MatchCall_LoadWindowTilesAndPalette
	ldrh r0, [r4, #0x14]
	movs r1, #1
	movs r2, #4
	bl MatchCall_DrawTextBoxBorder
	ldrb r0, [r4, #0x14]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r4, #0x14]
	bl PutWindowTilemap
	ldrb r0, [r4, #0x14]
	movs r1, #3
	bl CopyWindowToVram
	bl PauseSpinningPokenavSprite
	movs r2, #0
	movs r1, #0x18
	strh r1, [r0, #0x20]
	movs r1, #0x70
	strh r1, [r0, #0x22]
	strh r2, [r0, #0x26]
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end DrawMsgBoxForMatchCallMsg

	thumb_func_start DrawMsgBoxForCloseByMsg
DrawMsgBoxForCloseByMsg: @ 0x081CB7E8
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4, #0x14]
	movs r1, #1
	movs r2, #0x40
	bl LoadUserWindowBorderGfx
	ldrb r0, [r4, #0x14]
	movs r1, #1
	movs r2, #4
	bl DrawTextBorderOuter
	ldrb r0, [r4, #0x14]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r4, #0x14]
	bl PutWindowTilemap
	ldrb r0, [r4, #0x14]
	movs r1, #3
	bl CopyWindowToVram
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end DrawMsgBoxForCloseByMsg

	thumb_func_start IsDma3ManagerBusyWithBgCopy2
IsDma3ManagerBusyWithBgCopy2: @ 0x081CB81C
	push {lr}
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end IsDma3ManagerBusyWithBgCopy2

	thumb_func_start PrintCallingDots
PrintCallingDots: @ 0x081CB82C
	push {lr}
	sub sp, #0xc
	ldrb r0, [r0, #0x14]
	ldr r2, _081CB850
	movs r1, #2
	str r1, [sp]
	movs r1, #1
	str r1, [sp, #4]
	movs r1, #0
	str r1, [sp, #8]
	movs r1, #1
	movs r3, #0x20
	bl AddTextPrinterParameterized
	add sp, #0xc
	pop {r0}
	bx r0
	.align 2, 0
_081CB850: .4byte sText_CallingDots
	thumb_func_end PrintCallingDots

	thumb_func_start WaitForCallingDotsText
WaitForCallingDotsText: @ 0x081CB854
	push {r4, lr}
	adds r4, r0, #0
	bl RunTextPrinters
	ldrb r0, [r4, #0x14]
	bl IsTextPrinterActive
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end WaitForCallingDotsText

	thumb_func_start PrintTrainerIsCloseBy
PrintTrainerIsCloseBy: @ 0x081CB86C
	push {lr}
	sub sp, #0xc
	ldrb r0, [r0, #0x14]
	ldr r2, _081CB890
	movs r1, #2
	str r1, [sp]
	movs r1, #1
	str r1, [sp, #4]
	movs r1, #0
	str r1, [sp, #8]
	movs r1, #1
	movs r3, #0x20
	bl AddTextPrinterParameterized
	add sp, #0xc
	pop {r0}
	bx r0
	.align 2, 0
_081CB890: .4byte gText_TrainerCloseBy
	thumb_func_end PrintTrainerIsCloseBy

	thumb_func_start WaitForTrainerIsCloseByText
WaitForTrainerIsCloseByText: @ 0x081CB894
	push {r4, lr}
	adds r4, r0, #0
	bl RunTextPrinters
	ldrb r0, [r4, #0x14]
	bl IsTextPrinterActive
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end WaitForTrainerIsCloseByText

	thumb_func_start PrintMatchCallMessage
PrintMatchCallMessage: @ 0x081CB8AC
	push {r4, r5, lr}
	sub sp, #0xc
	adds r4, r0, #0
	bl GetSelectedMatchCall
	adds r1, r4, #0
	adds r1, #0xf
	bl GetMatchCallMessageText
	adds r5, r0, #0
	bl GetPlayerTextSpeedDelay
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldrb r2, [r4, #0x14]
	movs r1, #2
	str r1, [sp]
	str r0, [sp, #4]
	movs r0, #0
	str r0, [sp, #8]
	adds r0, r2, #0
	movs r1, #1
	adds r2, r5, #0
	movs r3, #0x20
	bl AddTextPrinterParameterized
	add sp, #0xc
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end PrintMatchCallMessage

	thumb_func_start WaitForMatchCallMessageText
WaitForMatchCallMessageText: @ 0x081CB8E8
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _081CB904
	ldrh r1, [r0, #0x2c]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _081CB90C
	ldr r0, _081CB908
	ldrb r1, [r0]
	movs r2, #1
	orrs r1, r2
	strb r1, [r0]
	b _081CB918
	.align 2, 0
_081CB904: .4byte 0x03002360
_081CB908: .4byte 0x030030B4
_081CB90C:
	ldr r2, _081CB92C
	ldrb r1, [r2]
	movs r0, #2
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2]
_081CB918:
	bl RunTextPrinters
	ldrb r0, [r4, #0x14]
	bl IsTextPrinterActive
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CB92C: .4byte 0x030030B4
	thumb_func_end WaitForMatchCallMessageText

	thumb_func_start EraseCallMessageBox
EraseCallMessageBox: @ 0x081CB930
	push {lr}
	sub sp, #8
	bl ResumeSpinningPokenavSprite
	movs r0, #0x20
	str r0, [sp]
	movs r0, #0x14
	str r0, [sp, #4]
	movs r0, #1
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl FillBgTilemapBufferRect_Palette0
	movs r0, #1
	bl CopyBgTilemapBufferToVram
	add sp, #8
	pop {r0}
	bx r0
	thumb_func_end EraseCallMessageBox

	thumb_func_start WaitForCallMessageBoxErase
WaitForCallMessageBoxErase: @ 0x081CB958
	push {lr}
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end WaitForCallMessageBoxErase

	thumb_func_start AllocMatchCallSprites
AllocMatchCallSprites: @ 0x081CB968
	push {r4, r5, r6, lr}
	sub sp, #8
	movs r0, #6
	bl GetSubstructPtr
	adds r6, r0, #0
	movs r5, #0
	ldr r4, _081CB9EC
_081CB978:
	adds r0, r4, #0
	bl LoadCompressedSpriteSheet
	adds r4, #8
	adds r5, #1
	cmp r5, #0
	beq _081CB978
	ldr r0, _081CB9F0
	bl Pokenav_AllocAndLoadPalettes
	movs r0, #0
	str r0, [r6, #0x1c]
	ldr r1, _081CB9F4
	adds r0, r6, r1
	str r0, [sp]
	ldr r1, _081CB9F8
	ldr r0, [sp, #4]
	ands r0, r1
	movs r1, #0x80
	lsls r1, r1, #4
	orrs r0, r1
	ldr r1, _081CB9FC
	ands r0, r1
	movs r1, #0x80
	lsls r1, r1, #0xc
	orrs r0, r1
	str r0, [sp, #4]
	mov r0, sp
	bl LoadSpriteSheet
	ldr r2, _081CBA00
	adds r1, r6, r2
	lsls r0, r0, #0x10
	lsrs r0, r0, #0xb
	ldr r2, _081CBA04
	adds r0, r0, r2
	str r0, [r1]
	movs r0, #0xd
	bl AllocSpritePalette
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x14
	movs r1, #0x80
	lsls r1, r1, #1
	adds r0, r0, r1
	strh r0, [r6, #0x1a]
	bl CreateMatchCallTrainerPicSprite
	str r0, [r6, #0x20]
	adds r0, #0x3e
	ldrb r1, [r0]
	movs r2, #4
	orrs r1, r2
	strb r1, [r0]
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081CB9EC: .4byte sOptionsCursorSpriteSheets
_081CB9F0: .4byte sOptionsCursorSpritePalettes
_081CB9F4: .4byte 0x00001828
_081CB9F8: .4byte 0xFFFF0000
_081CB9FC: .4byte 0x0000FFFF
_081CBA00: .4byte 0x00001824
_081CBA04: .4byte 0x06010000
	thumb_func_end AllocMatchCallSprites

	thumb_func_start FreeMatchCallSprites
FreeMatchCallSprites: @ 0x081CBA08
	push {r4, lr}
	movs r0, #6
	bl GetSubstructPtr
	adds r4, r0, #0
	ldr r0, [r4, #0x1c]
	cmp r0, #0
	beq _081CBA1C
	bl DestroySprite
_081CBA1C:
	ldr r0, [r4, #0x20]
	cmp r0, #0
	beq _081CBA26
	bl DestroySprite
_081CBA26:
	movs r0, #8
	bl FreeSpriteTilesByTag
	movs r0, #7
	bl FreeSpriteTilesByTag
	movs r0, #0xc
	bl FreeSpritePaletteByTag
	movs r0, #0xd
	bl FreeSpritePaletteByTag
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end FreeMatchCallSprites

	thumb_func_start CreateOptionsCursorSprite
CreateOptionsCursorSprite: @ 0x081CBA44
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, [r4, #0x1c]
	cmp r0, #0
	bne _081CBA74
	ldr r0, _081CBA7C
	movs r1, #8
	movs r2, #0x50
	movs r3, #5
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _081CBA80
	adds r1, r1, r0
	str r1, [r4, #0x1c]
	adds r0, r4, #0
	adds r1, r5, #0
	bl UpdateCursorGfxPos
_081CBA74:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CBA7C: .4byte sOptionsCursorSpriteTemplate
_081CBA80: .4byte 0x020205AC
	thumb_func_end CreateOptionsCursorSprite

	thumb_func_start CloseMatchCallSelectOptionsWindow
CloseMatchCallSelectOptionsWindow: @ 0x081CBA84
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #0x1c]
	bl DestroySprite
	movs r0, #0
	str r0, [r4, #0x1c]
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end CloseMatchCallSelectOptionsWindow

	thumb_func_start UpdateCursorGfxPos
UpdateCursorGfxPos: @ 0x081CBA98
	ldr r0, [r0, #0x1c]
	lsls r1, r1, #4
	strh r1, [r0, #0x26]
	bx lr
	thumb_func_end UpdateCursorGfxPos

	thumb_func_start SpriteCB_OptionsCursor
SpriteCB_OptionsCursor: @ 0x081CBAA0
	push {lr}
	adds r2, r0, #0
	ldrh r0, [r2, #0x2e]
	adds r0, #1
	strh r0, [r2, #0x2e]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #3
	ble _081CBAC0
	movs r0, #0
	strh r0, [r2, #0x2e]
	ldrh r0, [r2, #0x24]
	adds r0, #1
	movs r1, #7
	ands r0, r1
	strh r0, [r2, #0x24]
_081CBAC0:
	pop {r0}
	bx r0
	thumb_func_end SpriteCB_OptionsCursor

	thumb_func_start CreateMatchCallTrainerPicSprite
CreateMatchCallTrainerPicSprite: @ 0x081CBAC4
	push {lr}
	ldr r0, _081CBAE8
	movs r1, #0x2c
	movs r2, #0x68
	movs r3, #6
	bl CreateSprite
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _081CBAEC
	adds r0, r0, r1
	pop {r1}
	bx r1
	.align 2, 0
_081CBAE8: .4byte sTrainerPicSpriteTemplate
_081CBAEC: .4byte 0x020205AC
	thumb_func_end CreateMatchCallTrainerPicSprite

	thumb_func_start LoadCheckPageTrainerPic
LoadCheckPageTrainerPic: @ 0x081CBAF0
	push {r4, r5, r6, r7, lr}
	adds r7, r0, #0
	bl GetSelectedMatchCall
	bl GetMatchCallTrainerPic
	cmp r0, #0
	blt _081CBB54
	lsls r4, r0, #3
	ldr r0, _081CBB5C
	adds r0, r4, r0
	ldr r1, _081CBB60
	adds r5, r7, r1
	adds r1, r5, #0
	movs r2, #0
	bl DecompressPicFromTable
	ldr r0, _081CBB64
	adds r4, r4, r0
	ldr r0, [r4]
	ldr r1, _081CBB68
	adds r6, r7, r1
	adds r1, r6, #0
	bl LZ77UnCompWram
	ldr r1, _081CBB6C
	adds r0, r7, r1
	ldr r1, [r0]
	movs r2, #0x80
	lsls r2, r2, #4
	adds r0, r5, #0
	movs r3, #1
	bl RequestDma3Copy
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	ldrh r1, [r7, #0x1a]
	adds r0, r6, #0
	movs r2, #0x20
	bl LoadPalette
	ldr r1, [r7, #0x20]
	movs r0, #0
	strh r0, [r1, #0x2e]
	ldr r0, [r7, #0x20]
	strh r4, [r0, #0x3c]
	ldr r1, [r7, #0x20]
	ldr r0, _081CBB70
	str r0, [r1, #0x1c]
_081CBB54:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CBB5C: .4byte gTrainerFrontPicTable
_081CBB60: .4byte 0x00001828
_081CBB64: .4byte gTrainerFrontPicPaletteTable
_081CBB68: .4byte 0x00002028
_081CBB6C: .4byte 0x00001824
_081CBB70: .4byte SpriteCB_TrainerPicSlideOnscreen
	thumb_func_end LoadCheckPageTrainerPic

	thumb_func_start TrainerPicSlideOffscreen
TrainerPicSlideOffscreen: @ 0x081CBB74
	ldr r1, [r0, #0x20]
	ldr r0, _081CBB7C
	str r0, [r1, #0x1c]
	bx lr
	.align 2, 0
_081CBB7C: .4byte SpriteCB_MatchCallTrainerPicSlideOffscreen
	thumb_func_end TrainerPicSlideOffscreen

	thumb_func_start WaitForTrainerPic
WaitForTrainerPic: @ 0x081CBB80
	ldr r0, [r0, #0x20]
	ldr r1, [r0, #0x1c]
	ldr r0, _081CBB90
	eors r1, r0
	rsbs r0, r1, #0
	orrs r0, r1
	lsrs r0, r0, #0x1f
	bx lr
	.align 2, 0
_081CBB90: .4byte gPriorityABattleAnimSpriteCallbackDummy
	thumb_func_end WaitForTrainerPic

	thumb_func_start SpriteCB_TrainerPicSlideOnscreen
SpriteCB_TrainerPicSlideOnscreen: @ 0x081CBB94
	push {r4, lr}
	adds r4, r0, #0
	movs r1, #0x2e
	ldrsh r0, [r4, r1]
	cmp r0, #0
	beq _081CBBA6
	cmp r0, #1
	beq _081CBBD8
	b _081CBBEC
_081CBBA6:
	movs r1, #0x3c
	ldrsh r0, [r4, r1]
	bl CheckForSpaceForDma3Request
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r1, #1
	rsbs r1, r1, #0
	cmp r0, r1
	beq _081CBBEC
	ldr r0, _081CBBD4
	strh r0, [r4, #0x24]
	adds r2, r4, #0
	adds r2, #0x3e
	ldrb r1, [r2]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2]
	ldrh r0, [r4, #0x2e]
	adds r0, #1
	strh r0, [r4, #0x2e]
	b _081CBBEC
	.align 2, 0
_081CBBD4: .4byte 0x0000FFB0
_081CBBD8:
	ldrh r0, [r4, #0x24]
	adds r0, #8
	strh r0, [r4, #0x24]
	lsls r0, r0, #0x10
	cmp r0, #0
	blt _081CBBEC
	movs r0, #0
	strh r0, [r4, #0x24]
	ldr r0, _081CBBF4
	str r0, [r4, #0x1c]
_081CBBEC:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CBBF4: .4byte gPriorityABattleAnimSpriteCallbackDummy
	thumb_func_end SpriteCB_TrainerPicSlideOnscreen

	thumb_func_start SpriteCB_MatchCallTrainerPicSlideOffscreen
SpriteCB_MatchCallTrainerPicSlideOffscreen: @ 0x081CBBF8
	push {lr}
	adds r3, r0, #0
	ldrh r0, [r3, #0x24]
	subs r0, #8
	strh r0, [r3, #0x24]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r1, #0x50
	rsbs r1, r1, #0
	cmp r0, r1
	bgt _081CBC1E
	adds r2, r3, #0
	adds r2, #0x3e
	ldrb r0, [r2]
	movs r1, #4
	orrs r0, r1
	strb r0, [r2]
	ldr r0, _081CBC24
	str r0, [r3, #0x1c]
_081CBC1E:
	pop {r0}
	bx r0
	.align 2, 0
_081CBC24: .4byte gPriorityABattleAnimSpriteCallbackDummy
	thumb_func_end SpriteCB_MatchCallTrainerPicSlideOffscreen

	thumb_func_start PokenavCallback_Init_RegionMap
PokenavCallback_Init_RegionMap: @ 0x081CBC28
	push {r4, lr}
	movs r0, #3
	movs r1, #0x14
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CBC44
	ldr r1, _081CBC48
	movs r0, #0x10
	bl AllocSubstruct
	cmp r0, #0
	bne _081CBC4C
_081CBC44:
	movs r0, #0
	b _081CBC6E
	.align 2, 0
_081CBC48: .4byte 0x00000884
_081CBC4C:
	ldr r0, _081CBC60
	ldrb r0, [r0, #0x14]
	bl IsEventIslandMapSecId
	str r0, [r4, #0xc]
	cmp r0, #0
	bne _081CBC68
	ldr r0, _081CBC64
	b _081CBC6A
	.align 2, 0
_081CBC60: .4byte gMapHeader
_081CBC64: .4byte HandleRegionMapInput
_081CBC68:
	ldr r0, _081CBC74
_081CBC6A:
	str r0, [r4, #0x10]
	movs r0, #1
_081CBC6E:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CBC74: .4byte HandleRegionMapInputZoomDisabled
	thumb_func_end PokenavCallback_Init_RegionMap

	thumb_func_start FreeRegionMapSubstruct1
FreeRegionMapSubstruct1: @ 0x081CBC78
	push {lr}
	bl IsRegionMapZoomed
	ldr r1, _081CBCA4
	ldr r3, [r1]
	movs r1, #1
	ands r1, r0
	lsls r1, r1, #3
	ldrb r2, [r3, #0x15]
	movs r0, #9
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r3, #0x15]
	movs r0, #0x10
	bl FreePokenavSubstruct
	movs r0, #3
	bl FreePokenavSubstruct
	pop {r0}
	bx r0
	.align 2, 0
_081CBCA4: .4byte 0x03005AF0
	thumb_func_end FreeRegionMapSubstruct1

	thumb_func_start GetRegionMapCallback
GetRegionMapCallback: @ 0x081CBCA8
	push {lr}
	movs r0, #3
	bl GetSubstructPtr
	ldr r1, [r0, #0x10]
	bl _call_via_r1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetRegionMapCallback

	thumb_func_start HandleRegionMapInput
HandleRegionMapInput: @ 0x081CBCBC
	push {r4, lr}
	adds r4, r0, #0
	bl ProcessRegionMapInput
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	beq _081CBCE0
	cmp r0, #4
	bgt _081CBCD6
	cmp r0, #3
	beq _081CBCDC
	b _081CBD00
_081CBCD6:
	cmp r0, #5
	beq _081CBCF2
	b _081CBD00
_081CBCDC:
	movs r0, #1
	b _081CBD02
_081CBCE0:
	bl IsRegionMapZoomed
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CBCEE
	movs r0, #3
	b _081CBD02
_081CBCEE:
	movs r0, #2
	b _081CBD02
_081CBCF2:
	ldr r0, _081CBCFC
	str r0, [r4, #0x10]
	movs r0, #4
	b _081CBD02
	.align 2, 0
_081CBCFC: .4byte GetExitRegionMapMenuId
_081CBD00:
	movs r0, #0
_081CBD02:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end HandleRegionMapInput

	thumb_func_start HandleRegionMapInputZoomDisabled
HandleRegionMapInputZoomDisabled: @ 0x081CBD08
	push {lr}
	adds r2, r0, #0
	ldr r0, _081CBD1C
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _081CBD20
	movs r0, #0
	b _081CBD26
	.align 2, 0
_081CBD1C: .4byte 0x03002360
_081CBD20:
	ldr r0, _081CBD2C
	str r0, [r2, #0x10]
	movs r0, #4
_081CBD26:
	pop {r1}
	bx r1
	.align 2, 0
_081CBD2C: .4byte GetExitRegionMapMenuId
	thumb_func_end HandleRegionMapInputZoomDisabled

	thumb_func_start GetExitRegionMapMenuId
GetExitRegionMapMenuId: @ 0x081CBD30
	ldr r0, _081CBD34
	bx lr
	.align 2, 0
_081CBD34: .4byte 0x000186A1
	thumb_func_end GetExitRegionMapMenuId

	thumb_func_start GetZoomDisabled
GetZoomDisabled: @ 0x081CBD38
	push {lr}
	movs r0, #3
	bl GetSubstructPtr
	ldr r0, [r0, #0xc]
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetZoomDisabled

	thumb_func_start OpenPokenavRegionMap
OpenPokenavRegionMap: @ 0x081CBD48
	push {r4, lr}
	ldr r1, _081CBD6C
	movs r0, #4
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CBD78
	ldr r0, _081CBD70
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4, #4]
	ldr r0, _081CBD74
	str r0, [r4]
	movs r0, #1
	b _081CBD7A
	.align 2, 0
_081CBD6C: .4byte 0x00001948
_081CBD70: .4byte LoopedTask_OpenRegionMap
_081CBD74: .4byte GetRegionMapCurrentLoopedTaskActive
_081CBD78:
	movs r0, #0
_081CBD7A:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end OpenPokenavRegionMap

	thumb_func_start CreateRegionMapLoopedTask
CreateRegionMapLoopedTask: @ 0x081CBD80
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #4
	bl GetSubstructPtr
	adds r5, r0, #0
	ldr r0, _081CBDA8
	lsls r4, r4, #2
	adds r4, r4, r0
	ldr r0, [r4]
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r5, #4]
	ldr r0, _081CBDAC
	str r0, [r5]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CBDA8: .4byte sRegionMapLoopTaskFuncs
_081CBDAC: .4byte GetRegionMapCurrentLoopedTaskActive
	thumb_func_end CreateRegionMapLoopedTask

	thumb_func_start IsRegionMapLoopedTaskActive
IsRegionMapLoopedTaskActive: @ 0x081CBDB0
	push {lr}
	movs r0, #4
	bl GetSubstructPtr
	ldr r0, [r0]
	bl _call_via_r0
	pop {r1}
	bx r1
	thumb_func_end IsRegionMapLoopedTaskActive

	thumb_func_start FreeRegionMapSubstruct2
FreeRegionMapSubstruct2: @ 0x081CBDC4
	push {r4, lr}
	movs r0, #4
	bl GetSubstructPtr
	adds r4, r0, #0
	bl FreeRegionMapIconResources
	bl FreeCityZoomViewGfx
	ldrb r0, [r4, #8]
	bl RemoveWindow
	movs r0, #0x10
	bl FreePokenavSubstruct
	movs r0, #4
	bl FreePokenavSubstruct
	bl SetPokenavVBlankCallback
	movs r0, #0
	bl SetBgMode
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end FreeRegionMapSubstruct2

	thumb_func_start VBlankCB_RegionMap
VBlankCB_RegionMap: @ 0x081CBDF8
	push {lr}
	bl TransferPlttBuffer
	bl LoadOam
	bl ProcessSpriteCopyRequests
	bl UpdateRegionMapVideoRegs
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end VBlankCB_RegionMap

	thumb_func_start GetRegionMapCurrentLoopedTaskActive
GetRegionMapCurrentLoopedTaskActive: @ 0x081CBE10
	push {lr}
	movs r0, #4
	bl GetSubstructPtr
	ldr r0, [r0, #4]
	bl IsLoopedTaskActive
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetRegionMapCurrentLoopedTaskActive

	thumb_func_start ShouldOpenRegionMapZoomed
ShouldOpenRegionMapZoomed: @ 0x081CBE24
	push {lr}
	bl GetZoomDisabled
	cmp r0, #0
	bne _081CBE40
	ldr r0, _081CBE3C
	ldr r0, [r0]
	ldrb r0, [r0, #0x15]
	lsrs r0, r0, #3
	movs r1, #1
	ands r0, r1
	b _081CBE42
	.align 2, 0
_081CBE3C: .4byte 0x03005AF0
_081CBE40:
	movs r0, #0
_081CBE42:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ShouldOpenRegionMapZoomed

	thumb_func_start LoopedTask_OpenRegionMap
LoopedTask_OpenRegionMap: @ 0x081CBE48
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #4
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #7
	bls _081CBE5A
	b _081CBF92
_081CBE5A:
	lsls r0, r4, #2
	ldr r1, _081CBE64
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CBE64: .4byte .LLoopedTask_OpenRegionMap_JumpTable
.LLoopedTask_OpenRegionMap_JumpTable: @ jump table
	.4byte .LLoopedTask_OpenRegionMap_Case0 @ case 0
	.4byte .LLoopedTask_OpenRegionMap_Case1 @ case 1
	.4byte .LLoopedTask_OpenRegionMap_Case2 @ case 2
	.4byte .LLoopedTask_OpenRegionMap_Case3 @ case 3
	.4byte .LLoopedTask_OpenRegionMap_Case4 @ case 4
	.4byte .LLoopedTask_OpenRegionMap_Case5 @ case 5
	.4byte .LLoopedTask_OpenRegionMap_Case6 @ case 6
	.4byte .LLoopedTask_OpenRegionMap_Case7 @ case 7
.LLoopedTask_OpenRegionMap_Case0:
	movs r0, #0
	bl InitKeys_
	movs r0, #1
	bl HideBg
	movs r0, #2
	bl HideBg
	movs r0, #3
	bl HideBg
	movs r0, #1
	bl SetBgMode
	ldr r4, _081CBED4
	adds r0, r4, #0
	movs r1, #2
	bl InitBgTemplates
	movs r0, #0x10
	bl GetSubstructPtr
	adds r5, r0, #0
	adds r4, #4
	bl ShouldOpenRegionMapZoomed
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r5, #0
	adds r1, r4, #0
	bl InitRegionMapData
	bl LoadCityZoomViewGfx
_081CBED0:
	movs r0, #0
	b _081CBF94
	.align 2, 0
_081CBED4: .4byte sRegionMapBgTemplates
.LLoopedTask_OpenRegionMap_Case1:
	bl LoadRegionMapGfx
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CBF8E
	bl GetZoomDisabled
	cmp r0, #0
	bne _081CBF00
	movs r0, #4
	movs r1, #9
	bl CreateRegionMapPlayerIcon
	movs r0, #5
	movs r1, #0xa
	bl CreateRegionMapCursor
	bl TrySetPlayerIconBlink
	b _081CBED0
_081CBF00:
	movs r0, #0
	movs r1, #6
	bl BlendRegionMap
	b _081CBED0
.LLoopedTask_OpenRegionMap_Case2:
	bl DecompressCityMaps
_081CBF0E:
	movs r0, #1
	b _081CBF94
.LLoopedTask_OpenRegionMap_Case3:
	bl IsDecompressCityMapsActive
	cmp r0, #0
	bne _081CBF8E
	adds r0, r5, #0
	bl LoadPokenavRegionMapGfx
	b _081CBF0E
.LLoopedTask_OpenRegionMap_Case4:
	bl TryFreeRegionMapTempTileDataBuffers
	cmp r0, #0
	bne _081CBF8E
	adds r0, r5, #0
	bl UpdateMapSecInfoWindow
	bl FadeToBlackExceptPrimary
	b _081CBED0
.LLoopedTask_OpenRegionMap_Case5:
	adds r0, r5, #0
	bl IsDma3ManagerBusyWithRegionMapBgCopy
	cmp r0, #0
	bne _081CBF8E
	movs r0, #1
	bl ShowBg
	movs r0, #2
	bl ShowBg
	ldr r0, _081CBF54
	bl InitKeys_
	b _081CBED0
	.align 2, 0
_081CBF54: .4byte VBlankCB_RegionMap
.LLoopedTask_OpenRegionMap_Case6:
	bl ShouldOpenRegionMapZoomed
	lsls r0, r0, #0x18
	movs r4, #5
	cmp r0, #0
	bne _081CBF66
	movs r4, #4
_081CBF66:
	adds r0, r4, #0
	bl LoadLeftHeaderGfxForIndex
	adds r0, r4, #0
	movs r1, #1
	movs r2, #1
	bl ShowLeftHeaderGfx
	movs r0, #1
	bl PokenavFadeScreen
	b _081CBED0
.LLoopedTask_OpenRegionMap_Case7:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CBF8E
	bl AreLeftHeaderSpritesMoving
	cmp r0, #0
	beq _081CBF0E
_081CBF8E:
	movs r0, #2
	b _081CBF94
_081CBF92:
	movs r0, #4
_081CBF94:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_OpenRegionMap

	thumb_func_start LoopedTask_UpdateInfoAfterCursorMove
LoopedTask_UpdateInfoAfterCursorMove: @ 0x081CBF9C
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #4
	bl GetSubstructPtr
	cmp r4, #0
	beq _081CBFB0
	cmp r4, #1
	beq _081CBFB8
	b _081CBFC4
_081CBFB0:
	bl UpdateMapSecInfoWindow
	movs r0, #0
	b _081CBFC6
_081CBFB8:
	bl IsDma3ManagerBusyWithRegionMapBgCopy
	cmp r0, #0
	beq _081CBFC4
	movs r0, #2
	b _081CBFC6
_081CBFC4:
	movs r0, #4
_081CBFC6:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_UpdateInfoAfterCursorMove

	thumb_func_start LoopedTask_RegionMapZoomOut
LoopedTask_RegionMapZoomOut: @ 0x081CBFCC
	push {lr}
	cmp r0, #1
	beq _081CBFF6
	cmp r0, #1
	bgt _081CBFDC
	cmp r0, #0
	beq _081CBFE2
	b _081CC024
_081CBFDC:
	cmp r0, #2
	beq _081CC012
	b _081CC024
_081CBFE2:
	movs r0, #5
	bl PlaySE
	movs r0, #0
	bl ChangeBgYForZoom
	bl SetRegionMapDataForZoom
	movs r0, #0
	b _081CC026
_081CBFF6:
	bl UpdateRegionMapZoom
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CC01A
	bl IsChangeBgYForZoomActive
	cmp r0, #0
	bne _081CC01A
	movs r0, #1
	bl PrintHelpBarText
	movs r0, #0
	b _081CC026
_081CC012:
	bl WaitForHelpBar
	cmp r0, #0
	beq _081CC01E
_081CC01A:
	movs r0, #2
	b _081CC026
_081CC01E:
	movs r0, #4
	bl UpdateRegionMapRightHeaderTiles
_081CC024:
	movs r0, #4
_081CC026:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_RegionMapZoomOut

	thumb_func_start LoopedTask_RegionMapZoomIn
LoopedTask_RegionMapZoomIn: @ 0x081CC02C
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #4
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CC060
	cmp r4, #1
	bgt _081CC046
	cmp r4, #0
	beq _081CC050
	b _081CC0A6
_081CC046:
	cmp r4, #2
	beq _081CC078
	cmp r4, #3
	beq _081CC094
	b _081CC0A6
_081CC050:
	movs r0, #5
	bl PlaySE
	adds r0, r5, #0
	bl UpdateMapSecInfoWindow
	movs r0, #0
	b _081CC0A8
_081CC060:
	adds r0, r5, #0
	bl IsDma3ManagerBusyWithRegionMapBgCopy
	cmp r0, #0
	bne _081CC09C
	movs r0, #1
	bl ChangeBgYForZoom
	bl SetRegionMapDataForZoom
	movs r0, #0
	b _081CC0A8
_081CC078:
	bl UpdateRegionMapZoom
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CC09C
	bl IsChangeBgYForZoomActive
	cmp r0, #0
	bne _081CC09C
	movs r0, #2
	bl PrintHelpBarText
	movs r0, #0
	b _081CC0A8
_081CC094:
	bl WaitForHelpBar
	cmp r0, #0
	beq _081CC0A0
_081CC09C:
	movs r0, #2
	b _081CC0A8
_081CC0A0:
	movs r0, #5
	bl UpdateRegionMapRightHeaderTiles
_081CC0A6:
	movs r0, #4
_081CC0A8:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_RegionMapZoomIn

	thumb_func_start LoopedTask_ExitRegionMap
LoopedTask_ExitRegionMap: @ 0x081CC0B0
	push {lr}
	cmp r0, #1
	beq _081CC0D6
	cmp r0, #1
	bgt _081CC0C0
	cmp r0, #0
	beq _081CC0C6
	b _081CC10C
_081CC0C0:
	cmp r0, #2
	beq _081CC0EA
	b _081CC10C
_081CC0C6:
	movs r0, #5
	bl PlaySE
	movs r0, #0
	bl PokenavFadeScreen
	movs r0, #0
	b _081CC10E
_081CC0D6:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CC0F2
	bl SetLeftHeaderSpritesInvisibility
	bl StartMenuHeaderScrollUp
	movs r0, #0
	b _081CC10E
_081CC0EA:
	bl MainMenuLoopedTaskIsBusy
	cmp r0, #0
	beq _081CC0F6
_081CC0F2:
	movs r0, #2
	b _081CC10E
_081CC0F6:
	movs r0, #1
	bl HideBg
	movs r0, #2
	bl HideBg
	movs r0, #3
	bl HideBg
	movs r0, #0
	b _081CC10E
_081CC10C:
	movs r0, #4
_081CC10E:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_ExitRegionMap

	thumb_func_start LoadCityZoomViewGfx
LoadCityZoomViewGfx: @ 0x081CC114
	push {r4, r5, lr}
	movs r5, #0
	ldr r4, _081CC138
_081CC11A:
	adds r0, r4, #0
	bl LoadCompressedSpriteSheet
	adds r4, #8
	adds r5, #1
	cmp r5, #0
	beq _081CC11A
	ldr r0, _081CC13C
	bl Pokenav_AllocAndLoadPalettes
	bl CreateCityZoomTextSprites
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CC138: .4byte sCityZoomTextSpriteSheet
_081CC13C: .4byte sCityZoomTilesSpritePalette
	thumb_func_end LoadCityZoomViewGfx

	thumb_func_start FreeCityZoomViewGfx
FreeCityZoomViewGfx: @ 0x081CC140
	push {r4, r5, lr}
	movs r0, #4
	bl GetSubstructPtr
	adds r4, r0, #0
	movs r0, #6
	bl FreeSpriteTilesByTag
	movs r0, #0xb
	bl FreeSpritePaletteByTag
	adds r5, r4, #0
	adds r5, #0xc
	movs r4, #2
_081CC15C:
	ldm r5!, {r0}
	bl DestroySprite
	subs r4, #1
	cmp r4, #0
	bge _081CC15C
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FreeCityZoomViewGfx

	thumb_func_start LoadPokenavRegionMapGfx
LoadPokenavRegionMapGfx: @ 0x081CC170
	push {r4, r5, lr}
	sub sp, #8
	adds r5, r0, #0
	movs r0, #1
	movs r1, #0
	movs r2, #0x40
	movs r3, #1
	bl BgDmaFill
	movs r0, #1
	movs r1, #0x11
	movs r2, #0x41
	movs r3, #1
	bl BgDmaFill
	add r1, sp, #4
	movs r2, #0x82
	lsls r2, r2, #5
	adds r0, r2, #0
	strh r0, [r1]
	adds r4, r5, #0
	adds r4, #0x18
	ldr r2, _081CC21C
	adds r0, r1, #0
	adds r1, r4, #0
	bl CpuSet
	movs r0, #1
	adds r1, r4, #0
	bl SetBgTilemapBuffer
	ldr r0, _081CC220
	bl AddWindow
	movs r4, #0
	strh r0, [r5, #8]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0x42
	movs r2, #0x40
	bl LoadUserWindowBorderGfx_
	ldrb r0, [r5, #8]
	movs r1, #0x42
	movs r2, #4
	bl DrawTextBorderOuter
	ldr r1, _081CC224
	str r4, [sp]
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl decompress_and_copy_tile_data_to_vram
	ldrb r0, [r5, #8]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r5, #8]
	bl PutWindowTilemap
	ldrb r0, [r5, #8]
	movs r1, #3
	bl CopyWindowToVram
	ldr r0, _081CC228
	movs r1, #0x10
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	ldr r0, _081CC22C
	movs r1, #0x30
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	bl IsRegionMapZoomed
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CC234
	ldr r1, _081CC230
	movs r0, #1
	movs r2, #0
	bl ChangeBgY
	b _081CC23E
	.align 2, 0
_081CC21C: .4byte 0x01000400
_081CC220: .4byte sMapSecInfoWindowTemplate
_081CC224: .4byte sRegionMapCityZoomTiles_Gfx
_081CC228: .4byte sMapSecInfoWindow_Pal
_081CC22C: .4byte gRegionMapCityZoomTiles_Pal
_081CC230: .4byte 0xFFFFA000
_081CC234:
	movs r0, #1
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
_081CC23E:
	movs r0, #1
	movs r1, #0
	movs r2, #0
	bl ChangeBgX
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end LoadPokenavRegionMapGfx

	thumb_func_start TryFreeRegionMapTempTileDataBuffers
TryFreeRegionMapTempTileDataBuffers: @ 0x081CC250
	push {lr}
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end TryFreeRegionMapTempTileDataBuffers

	thumb_func_start UpdateMapSecInfoWindow
UpdateMapSecInfoWindow: @ 0x081CC260
	push {r4, r5, r6, lr}
	sub sp, #0xc
	adds r5, r0, #0
	movs r0, #0x10
	bl GetSubstructPtr
	adds r6, r0, #0
	ldrb r0, [r6, #2]
	cmp r0, #4
	bls _081CC276
	b _081CC380
_081CC276:
	lsls r0, r0, #2
	ldr r1, _081CC280
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CC280: .4byte .LUpdateMapSecInfoWindow_JumpTable
.LUpdateMapSecInfoWindow_JumpTable: @ jump table
	.4byte .LUpdateMapSecInfoWindow_Case0 @ case 0
	.4byte .LUpdateMapSecInfoWindow_Case1_4 @ case 1
	.4byte .LUpdateMapSecInfoWindow_Case2 @ case 2
	.4byte .LUpdateMapSecInfoWindow_Case3 @ case 3
	.4byte .LUpdateMapSecInfoWindow_Case1_4 @ case 4
.LUpdateMapSecInfoWindow_Case2:
	ldrb r0, [r5, #8]
	movs r4, #2
	str r4, [sp]
	movs r1, #0
	movs r2, #0
	movs r3, #0xc
	bl PutWindowRectTilemap
	ldrb r0, [r5, #8]
	adds r2, r6, #4
	str r4, [sp]
	movs r1, #0xff
	str r1, [sp, #4]
	movs r1, #0
	str r1, [sp, #8]
	movs r1, #1
	movs r3, #0
	bl AddTextPrinterParameterized
	ldrh r1, [r6]
	ldrb r2, [r6, #3]
	adds r0, r5, #0
	bl DrawCityMap
	ldrb r0, [r5, #8]
	movs r1, #3
	bl CopyWindowToVram
	movs r0, #0
	bl SetCityZoomTextInvisibility
	b _081CC380
.LUpdateMapSecInfoWindow_Case3:
	ldrb r0, [r5, #8]
	movs r4, #2
	str r4, [sp]
	movs r1, #0
	movs r2, #0
	movs r3, #0xc
	bl PutWindowRectTilemap
	ldrb r0, [r5, #8]
	adds r2, r6, #4
	str r4, [sp]
	movs r1, #0xff
	str r1, [sp, #4]
	movs r1, #0
	str r1, [sp, #8]
	movs r1, #1
	movs r3, #0
	bl AddTextPrinterParameterized
	ldr r1, _081CC318
	movs r0, #0xc
	str r0, [sp]
	movs r0, #0xb
	str r0, [sp, #4]
	movs r0, #0x11
	str r0, [sp, #8]
	movs r0, #1
	movs r2, #0x11
	movs r3, #6
	bl FillBgTilemapBufferRect
	b _081CC34C
	.align 2, 0
_081CC318: .4byte 0x00001041
.LUpdateMapSecInfoWindow_Case1_4:
	ldrb r0, [r5, #8]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r5, #8]
	bl PutWindowTilemap
	ldrb r0, [r5, #8]
	adds r2, r6, #4
	movs r1, #2
	str r1, [sp]
	movs r1, #0xff
	str r1, [sp, #4]
	movs r1, #0
	str r1, [sp, #8]
	movs r1, #1
	movs r3, #0
	bl AddTextPrinterParameterized
	ldrh r1, [r6]
	ldrb r2, [r6, #3]
	adds r0, r5, #0
	bl PrintLandmarkNames
_081CC34C:
	ldrb r0, [r5, #8]
	movs r1, #3
	bl CopyWindowToVram
	movs r0, #1
	bl SetCityZoomTextInvisibility
	b _081CC380
.LUpdateMapSecInfoWindow_Case0:
	ldr r1, _081CC388
	movs r0, #0xc
	str r0, [sp]
	movs r0, #0xd
	str r0, [sp, #4]
	movs r0, #0x11
	str r0, [sp, #8]
	movs r0, #1
	movs r2, #0x11
	movs r3, #4
	bl FillBgTilemapBufferRect
	movs r0, #1
	bl CopyBgTilemapBufferToVram
	movs r0, #1
	bl SetCityZoomTextInvisibility
_081CC380:
	add sp, #0xc
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081CC388: .4byte 0x00001041
	thumb_func_end UpdateMapSecInfoWindow

	thumb_func_start IsDma3ManagerBusyWithRegionMapBgCopy
IsDma3ManagerBusyWithRegionMapBgCopy: @ 0x081CC38C
	push {lr}
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end IsDma3ManagerBusyWithRegionMapBgCopy

	thumb_func_start ChangeBgYForZoom
ChangeBgYForZoom: @ 0x081CC39C
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _081CC3C0
	movs r1, #3
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _081CC3C4
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	strh r4, [r1, #8]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CC3C0: .4byte Task_ChangeBgYForZoom
_081CC3C4: .4byte 0x03005B60
	thumb_func_end ChangeBgYForZoom

	thumb_func_start IsChangeBgYForZoomActive
IsChangeBgYForZoomActive: @ 0x081CC3C8
	push {lr}
	ldr r0, _081CC3D8
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
_081CC3D8: .4byte Task_ChangeBgYForZoom
	thumb_func_end IsChangeBgYForZoomActive

	thumb_func_start Task_ChangeBgYForZoom
Task_ChangeBgYForZoom: @ 0x081CC3DC
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r5, r4, #0
	ldr r1, _081CC41C
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #8
	ldrsh r0, [r0, r1]
	cmp r0, #0
	beq _081CC420
	movs r1, #0x90
	lsls r1, r1, #3
	movs r0, #1
	movs r2, #1
	bl ChangeBgY
	cmp r0, #0
	blt _081CC416
	movs r0, #1
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	adds r0, r4, #0
	bl DestroyTask
_081CC416:
	bl UpdateCityZoomTextPosition
	b _081CC444
	.align 2, 0
_081CC41C: .4byte 0x03005B60
_081CC420:
	movs r1, #0x90
	lsls r1, r1, #3
	movs r0, #1
	movs r2, #2
	bl ChangeBgY
	ldr r1, _081CC44C
	cmp r0, r1
	bgt _081CC440
	movs r0, #1
	movs r2, #0
	bl ChangeBgY
	adds r0, r5, #0
	bl DestroyTask
_081CC440:
	bl UpdateCityZoomTextPosition
_081CC444:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CC44C: .4byte 0xFFFFA000
	thumb_func_end Task_ChangeBgYForZoom

	thumb_func_start DecompressCityMaps
DecompressCityMaps: @ 0x081CC450
	push {lr}
	ldr r0, _081CC460
	movs r1, #1
	bl CreateLoopedTask
	pop {r0}
	bx r0
	.align 2, 0
_081CC460: .4byte LoopedTask_DecompressCityMaps
	thumb_func_end DecompressCityMaps

	thumb_func_start IsDecompressCityMapsActive
IsDecompressCityMapsActive: @ 0x081CC464
	push {lr}
	ldr r0, _081CC470
	bl FuncIsActiveLoopedTask
	pop {r1}
	bx r1
	.align 2, 0
_081CC470: .4byte LoopedTask_DecompressCityMaps
	thumb_func_end IsDecompressCityMapsActive

	thumb_func_start LoopedTask_DecompressCityMaps
LoopedTask_DecompressCityMaps: @ 0x081CC474
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #4
	bl GetSubstructPtr
	adds r2, r0, #0
	cmp r4, #0x15
	ble _081CC488
	movs r0, #4
	b _081CC4A2
_081CC488:
	ldr r0, _081CC4A8
	lsls r1, r4, #3
	adds r0, #4
	adds r1, r1, r0
	ldr r0, [r1]
	movs r1, #0xc8
	muls r1, r4, r1
	ldr r3, _081CC4AC
	adds r1, r1, r3
	adds r1, r2, r1
	bl LZ77UnCompWram
	movs r0, #1
_081CC4A2:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CC4A8: .4byte sPokenavCityMaps
_081CC4AC: .4byte 0x00000818
	thumb_func_end LoopedTask_DecompressCityMaps

	thumb_func_start DrawCityMap
DrawCityMap: @ 0x081CC4B0
	push {r4, r5, r6, lr}
	sub sp, #8
	adds r6, r0, #0
	adds r3, r1, #0
	movs r4, #0
	ldr r0, _081CC51C
	ldrh r1, [r0]
	adds r5, r0, #0
	cmp r1, r3
	bne _081CC4CA
	ldrh r0, [r5, #2]
	cmp r0, r2
	beq _081CC4E0
_081CC4CA:
	adds r4, #1
	cmp r4, #0x15
	bgt _081CC4E0
	lsls r0, r4, #3
	adds r1, r0, r5
	ldrh r0, [r1]
	cmp r0, r3
	bne _081CC4CA
	ldrh r0, [r1, #2]
	cmp r0, r2
	bne _081CC4CA
_081CC4E0:
	cmp r4, #0x16
	beq _081CC514
	ldr r1, _081CC520
	movs r0, #0xc
	str r0, [sp]
	movs r0, #0xb
	str r0, [sp, #4]
	movs r0, #1
	movs r2, #0x11
	movs r3, #6
	bl FillBgTilemapBufferRect_Palette0
	movs r0, #0xc8
	adds r1, r4, #0
	muls r1, r0, r1
	ldr r0, _081CC524
	adds r1, r1, r0
	adds r1, r6, r1
	movs r0, #0xa
	str r0, [sp]
	str r0, [sp, #4]
	movs r0, #1
	movs r2, #0x12
	movs r3, #6
	bl CopyToBgTilemapBufferRect
_081CC514:
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081CC51C: .4byte sPokenavCityMaps
_081CC520: .4byte 0x00001041
_081CC524: .4byte 0x00000818
	thumb_func_end DrawCityMap

	thumb_func_start PrintLandmarkNames
PrintLandmarkNames: @ 0x081CC528
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #0xc
	mov sb, r0
	movs r5, #0
	ldr r6, _081CC544
	movs r4, #0x90
	lsls r4, r4, #0x15
	lsls r1, r1, #0x18
	mov r8, r1
	lsls r7, r2, #0x18
	b _081CC574
	.align 2, 0
_081CC544: .4byte 0x02021C40
_081CC548:
	adds r0, r6, #0
	movs r2, #0
	movs r3, #0xc
	bl StringCopyPadded
	mov r1, sb
	ldrb r0, [r1, #8]
	lsrs r1, r4, #0x18
	str r1, [sp]
	movs r1, #0xff
	str r1, [sp, #4]
	movs r1, #0
	str r1, [sp, #8]
	movs r1, #1
	adds r2, r6, #0
	movs r3, #0
	bl AddTextPrinterParameterized
	movs r0, #0x80
	lsls r0, r0, #0x15
	adds r4, r4, r0
	adds r5, #1
_081CC574:
	lsls r2, r5, #0x18
	lsrs r2, r2, #0x18
	mov r1, r8
	lsrs r0, r1, #0x18
	lsrs r1, r7, #0x18
	bl GetLandmarkName
	adds r1, r0, #0
	cmp r1, #0
	bne _081CC548
	add sp, #0xc
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end PrintLandmarkNames

	thumb_func_start CreateCityZoomTextSprites
CreateCityZoomTextSprites: @ 0x081CC598
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	movs r0, #4
	bl GetSubstructPtr
	adds r4, r0, #0
	bl IsRegionMapZoomed
	lsls r0, r0, #0x18
	movs r2, #0x84
	cmp r0, #0
	bne _081CC5B4
	movs r2, #0xe4
_081CC5B4:
	movs r5, #0
	lsls r7, r2, #0x10
	adds r4, #0xc
	mov r8, r4
	movs r6, #0x98
	lsls r6, r6, #0x10
_081CC5C0:
	asrs r1, r6, #0x10
	ldr r0, _081CC624
	asrs r2, r7, #0x10
	movs r3, #8
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _081CC628
	adds r2, r2, r0
	movs r0, #0
	strh r0, [r2, #0x2e]
	lsls r4, r5, #2
	strh r4, [r2, #0x30]
	ldrh r3, [r2, #4]
	lsls r1, r3, #0x16
	lsrs r0, r1, #0x16
	adds r1, r0, #0
	strh r0, [r2, #0x32]
	movs r0, #0x96
	strh r0, [r2, #0x34]
	strh r4, [r2, #0x36]
	adds r1, r1, r4
	ldr r4, _081CC62C
	adds r0, r4, #0
	ands r1, r0
	ldr r4, _081CC630
	adds r0, r4, #0
	ands r3, r0
	orrs r3, r1
	strh r3, [r2, #4]
	mov r0, r8
	adds r0, #4
	mov r8, r0
	subs r0, #4
	stm r0!, {r2}
	movs r4, #0x80
	lsls r4, r4, #0xe
	adds r6, r6, r4
	adds r5, #1
	cmp r5, #2
	ble _081CC5C0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CC624: .4byte sCityZoomTextSpriteTemplate
_081CC628: .4byte 0x020205AC
_081CC62C: .4byte 0x000003FF
_081CC630: .4byte 0xFFFFFC00
	thumb_func_end CreateCityZoomTextSprites

	thumb_func_start SpriteCB_CityZoomText
SpriteCB_CityZoomText: @ 0x081CC634
	push {r4, r5, lr}
	adds r3, r0, #0
	ldrh r0, [r3, #0x34]
	movs r1, #0x34
	ldrsh r4, [r3, r1]
	cmp r4, #0
	beq _081CC646
	subs r0, #1
	b _081CC6AE
_081CC646:
	ldrh r0, [r3, #0x2e]
	adds r0, #1
	strh r0, [r3, #0x2e]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0xb
	ble _081CC656
	strh r4, [r3, #0x2e]
_081CC656:
	ldrh r0, [r3, #0x30]
	adds r0, #1
	strh r0, [r3, #0x30]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x3c
	ble _081CC666
	strh r4, [r3, #0x30]
_081CC666:
	ldrh r5, [r3, #0x30]
	ldrh r2, [r3, #0x32]
	adds r1, r5, r2
	ldr r2, _081CC694
	adds r0, r2, #0
	ands r1, r0
	ldrh r2, [r3, #4]
	ldr r0, _081CC698
	ands r0, r2
	orrs r0, r1
	strh r0, [r3, #4]
	ldrh r1, [r3, #0x38]
	movs r2, #0x38
	ldrsh r0, [r3, r2]
	cmp r0, #3
	bgt _081CC69C
	movs r2, #0x2e
	ldrsh r0, [r3, r2]
	cmp r0, #0
	bne _081CC6B0
	adds r0, r1, #1
	strh r0, [r3, #0x38]
	b _081CC6AC
	.align 2, 0
_081CC694: .4byte 0x000003FF
_081CC698: .4byte 0xFFFFFC00
_081CC69C:
	lsls r0, r5, #0x10
	asrs r0, r0, #0x10
	movs r2, #0x36
	ldrsh r1, [r3, r2]
	cmp r0, r1
	bne _081CC6B0
	strh r4, [r3, #0x38]
	strh r4, [r3, #0x2e]
_081CC6AC:
	movs r0, #0x78
_081CC6AE:
	strh r0, [r3, #0x34]
_081CC6B0:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SpriteCB_CityZoomText

	thumb_func_start UpdateCityZoomTextPosition
UpdateCityZoomTextPosition: @ 0x081CC6B8
	push {r4, lr}
	movs r0, #4
	bl GetSubstructPtr
	adds r4, r0, #0
	movs r0, #1
	bl GetBgY
	asrs r0, r0, #8
	movs r1, #0x84
	subs r1, r1, r0
	adds r4, #0xc
	movs r2, #2
_081CC6D2:
	ldm r4!, {r0}
	strh r1, [r0, #0x22]
	subs r2, #1
	cmp r2, #0
	bge _081CC6D2
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateCityZoomTextPosition

	thumb_func_start SetCityZoomTextInvisibility
SetCityZoomTextInvisibility: @ 0x081CC6E4
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	movs r0, #4
	bl GetSubstructPtr
	movs r1, #1
	ands r4, r1
	lsls r5, r4, #2
	movs r6, #5
	rsbs r6, r6, #0
	adds r4, r0, #0
	adds r4, #0xc
	movs r3, #2
_081CC6FE:
	ldm r4!, {r0}
	adds r0, #0x3e
	ldrb r2, [r0]
	adds r1, r6, #0
	ands r1, r2
	orrs r1, r5
	strb r1, [r0]
	subs r3, #1
	cmp r3, #0
	bge _081CC6FE
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end SetCityZoomTextInvisibility

	thumb_func_start PokenavCallback_Init_ConditionGraph_Party
PokenavCallback_Init_ConditionGraph_Party: @ 0x081CC718
	push {r4, lr}
	ldr r1, _081CC748
	movs r0, #0xb
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CC75C
	ldr r1, _081CC74C
	adds r0, r4, r1
	bl ConditionGraph_Init
	bl InitPartyConditionListParameters
	ldr r1, _081CC750
	movs r0, #0x14
	strh r0, [r1]
	ldr r0, _081CC754
	adds r1, r4, r0
	ldr r0, _081CC758
	str r0, [r1]
	movs r0, #1
	b _081CC75E
	.align 2, 0
_081CC748: .4byte 0x0000678C
_081CC74C: .4byte 0x00006428
_081CC750: .4byte 0x03002350
_081CC754: .4byte 0x00006304
_081CC758: .4byte HandlePokenavConditionMenuInput
_081CC75C:
	movs r0, #0
_081CC75E:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end PokenavCallback_Init_ConditionGraph_Party

	thumb_func_start PokenavCallback_Init_ConditionGraph_Search
PokenavCallback_Init_ConditionGraph_Search: @ 0x081CC764
	push {r4, lr}
	ldr r1, _081CC794
	movs r0, #0xb
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CC7A8
	ldr r1, _081CC798
	adds r0, r4, r1
	bl ConditionGraph_Init
	bl InitSearchResultsConditionList
	ldr r1, _081CC79C
	movs r0, #0x14
	strh r0, [r1]
	ldr r0, _081CC7A0
	adds r1, r4, r0
	ldr r0, _081CC7A4
	str r0, [r1]
	movs r0, #1
	b _081CC7AA
	.align 2, 0
_081CC794: .4byte 0x0000678C
_081CC798: .4byte 0x00006428
_081CC79C: .4byte 0x03002350
_081CC7A0: .4byte 0x00006304
_081CC7A4: .4byte HandlePokenavConditionMenuInput
_081CC7A8:
	movs r0, #0
_081CC7AA:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end PokenavCallback_Init_ConditionGraph_Search

	thumb_func_start GetConditionGraphMenuCallback
GetConditionGraphMenuCallback: @ 0x081CC7B0
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	ldr r2, _081CC7C8
	adds r1, r0, r2
	ldr r1, [r1]
	bl _call_via_r1
	pop {r1}
	bx r1
	.align 2, 0
_081CC7C8: .4byte 0x00006304
	thumb_func_end GetConditionGraphMenuCallback

	thumb_func_start HandlePokenavConditionMenuInput
HandlePokenavConditionMenuInput: @ 0x081CC7CC
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0x12
	bl GetSubstructPtr
	adds r5, r0, #0
	adds r0, r4, #0
	bl ConditionGraphHandleDpadInput
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0
	bne _081CC840
	ldr r0, _081CC824
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _081CC810
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _081CC840
	movs r1, #0xc6
	lsls r1, r1, #7
	adds r0, r4, r1
	ldrb r0, [r0]
	cmp r0, #0
	bne _081CC830
	ldrh r1, [r5, #2]
	ldrh r0, [r5]
	subs r0, #1
	cmp r1, r0
	bne _081CC840
_081CC810:
	movs r0, #5
	bl PlaySE
	ldr r0, _081CC828
	adds r1, r4, r0
	ldr r0, _081CC82C
	str r0, [r1]
	movs r2, #2
	b _081CC840
	.align 2, 0
_081CC824: .4byte 0x03002360
_081CC828: .4byte 0x00006304
_081CC82C: .4byte GetConditionReturnCallback
_081CC830:
	movs r0, #5
	bl PlaySE
	movs r2, #5
	ldr r0, _081CC848
	adds r1, r4, r0
	ldr r0, _081CC84C
	str r0, [r1]
_081CC840:
	adds r0, r2, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_081CC848: .4byte 0x00006304
_081CC84C: .4byte OpenMarkingsMenu
	thumb_func_end HandlePokenavConditionMenuInput

	thumb_func_start OpenMarkingsMenu
OpenMarkingsMenu: @ 0x081CC850
	push {r4, r5, r6, lr}
	sub sp, #4
	adds r6, r0, #0
	movs r4, #0
	bl HandleMonMarkingsMenuInput
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CC8CA
	bl GetMonMarkingsData
	ldr r1, _081CC8A8
	adds r5, r6, r1
	movs r1, #0
	ldrsb r1, [r5, r1]
	ldr r2, _081CC8AC
	adds r4, r6, r2
	adds r1, r4, r1
	strb r0, [r1]
	movs r0, #0x12
	bl GetSubstructPtr
	ldrh r1, [r0, #2]
	lsls r1, r1, #2
	adds r0, r0, r1
	ldrb r2, [r0, #4]
	ldrb r3, [r0, #5]
	movs r0, #0
	ldrsb r0, [r5, r0]
	adds r4, r4, r0
	ldrb r1, [r4]
	mov r0, sp
	strb r1, [r0]
	cmp r2, #0xe
	bne _081CC8B4
	movs r0, #0x64
	muls r0, r3, r0
	ldr r1, _081CC8B0
	adds r0, r0, r1
	movs r1, #8
	mov r2, sp
	bl SetMonData
	b _081CC8C0
	.align 2, 0
_081CC8A8: .4byte 0x00006786
_081CC8AC: .4byte 0x00006783
_081CC8B0: .4byte gPlayerParty
_081CC8B4:
	adds r0, r2, #0
	adds r1, r3, #0
	movs r2, #8
	mov r3, sp
	bl SetBoxMonDataAt
_081CC8C0:
	ldr r0, _081CC8D4
	adds r1, r6, r0
	ldr r0, _081CC8D8
	str r0, [r1]
	movs r4, #6
_081CC8CA:
	adds r0, r4, #0
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_081CC8D4: .4byte 0x00006304
_081CC8D8: .4byte HandlePokenavConditionMenuInput
	thumb_func_end OpenMarkingsMenu

	thumb_func_start GetConditionReturnCallback
GetConditionReturnCallback: @ 0x081CC8DC
	push {lr}
	movs r1, #0xc6
	lsls r1, r1, #7
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0
	beq _081CC8F4
	ldr r0, _081CC8F0
	b _081CC8F6
	.align 2, 0
_081CC8F0: .4byte 0x000186AA
_081CC8F4:
	ldr r0, _081CC8FC
_081CC8F6:
	pop {r1}
	bx r1
	.align 2, 0
_081CC8FC: .4byte 0x000186A2
	thumb_func_end GetConditionReturnCallback

	thumb_func_start FreeConditionGraphMenuSubstruct1
FreeConditionGraphMenuSubstruct1: @ 0x081CC900
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	movs r1, #0xc6
	lsls r1, r1, #7
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0
	bne _081CC91A
	movs r0, #0x12
	bl FreePokenavSubstruct
_081CC91A:
	movs r0, #0xb
	bl FreePokenavSubstruct
	pop {r0}
	bx r0
	thumb_func_end FreeConditionGraphMenuSubstruct1

	thumb_func_start ConditionGraphHandleDpadInput
ConditionGraphHandleDpadInput: @ 0x081CC924
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #0x12
	bl GetSubstructPtr
	adds r2, r0, #0
	movs r3, #0
	ldr r0, _081CC95C
	ldrh r1, [r0, #0x2c]
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	beq _081CC960
	movs r1, #0xc6
	lsls r1, r1, #7
	adds r0, r4, r1
	ldrb r0, [r0]
	cmp r0, #0
	beq _081CC950
	ldrh r0, [r2, #2]
	cmp r0, #0
	beq _081CC98E
_081CC950:
	movs r0, #5
	bl PlaySE
	movs r0, #1
	b _081CC986
	.align 2, 0
_081CC95C: .4byte 0x03002360
_081CC960:
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	beq _081CC98E
	movs r1, #0xc6
	lsls r1, r1, #7
	adds r0, r4, r1
	ldrb r0, [r0]
	cmp r0, #0
	beq _081CC97E
	ldrh r1, [r2, #2]
	ldrh r0, [r2]
	subs r0, #1
	cmp r1, r0
	bge _081CC98E
_081CC97E:
	movs r0, #5
	bl PlaySE
	movs r0, #0
_081CC986:
	bl SwitchConditionSummaryIndex
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
_081CC98E:
	adds r0, r3, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ConditionGraphHandleDpadInput

	thumb_func_start SwitchConditionSummaryIndex
SwitchConditionSummaryIndex: @ 0x081CC998
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	movs r0, #0xb
	bl GetSubstructPtr
	adds r4, r0, #0
	movs r0, #0x12
	bl GetSubstructPtr
	adds r5, r0, #0
	mov r0, r8
	cmp r0, #0
	beq _081CC9C4
	ldr r1, _081CC9C0
	adds r0, r4, r1
	b _081CC9C8
	.align 2, 0
_081CC9C0: .4byte 0x00006788
_081CC9C4:
	ldr r2, _081CCA08
	adds r0, r4, r2
_081CC9C8:
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	adds r7, r0, #0
	ldr r1, _081CCA0C
	adds r0, r4, r1
	ldr r2, _081CCA10
	adds r1, r4, r2
	movs r2, #0
	ldrsb r2, [r1, r2]
	lsls r1, r2, #2
	adds r1, r1, r2
	lsls r1, r1, #2
	ldr r3, _081CCA14
	adds r1, r1, r3
	adds r1, r4, r1
	lsls r2, r7, #2
	adds r2, r2, r7
	lsls r2, r2, #2
	adds r2, r2, r3
	adds r2, r4, r2
	bl ConditionGraph_SetNewPositions
	ldrh r6, [r5, #2]
	bl IsConditionMenuSearchMode
	cmp r0, #0
	beq _081CCA18
	ldrh r1, [r5]
	b _081CCA1C
	.align 2, 0
_081CCA08: .4byte 0x00006787
_081CCA0C: .4byte 0x00006428
_081CCA10: .4byte 0x00006786
_081CCA14: .4byte 0x0000643C
_081CCA18:
	ldrh r1, [r5]
	subs r1, #1
_081CCA1C:
	eors r1, r6
	rsbs r0, r1, #0
	orrs r0, r1
	lsrs r0, r0, #0x1f
	adds r6, r0, #0
	mov r0, r8
	cmp r0, #0
	beq _081CCA72
	ldr r1, _081CCA60
	adds r2, r4, r1
	ldrb r0, [r2]
	adds r1, #1
	adds r3, r4, r1
	strb r0, [r3]
	ldr r0, _081CCA64
	adds r1, r4, r0
	ldrb r0, [r1]
	strb r0, [r2]
	strb r7, [r1]
	ldrb r1, [r3]
	ldr r2, _081CCA68
	adds r0, r4, r2
	strb r1, [r0]
	ldrh r0, [r5, #2]
	cmp r0, #0
	bne _081CCA52
	ldrh r0, [r5]
_081CCA52:
	subs r1, r0, #1
	strh r1, [r5, #2]
	lsls r0, r1, #0x10
	cmp r0, #0
	beq _081CCA6C
	subs r1, #1
	b _081CCAC4
	.align 2, 0
_081CCA60: .4byte 0x00006787
_081CCA64: .4byte 0x00006786
_081CCA68: .4byte 0x00006789
_081CCA6C:
	ldrh r0, [r5]
	subs r1, r0, #1
	b _081CCAC4
_081CCA72:
	ldr r0, _081CCAA0
	adds r2, r4, r0
	ldrb r0, [r2]
	ldr r1, _081CCAA4
	adds r3, r4, r1
	strb r0, [r3]
	ldr r0, _081CCAA8
	adds r1, r4, r0
	ldrb r0, [r1]
	strb r0, [r2]
	strb r7, [r1]
	ldrb r1, [r3]
	ldr r2, _081CCAAC
	adds r0, r4, r2
	strb r1, [r0]
	ldrh r1, [r5, #2]
	ldrh r0, [r5]
	subs r0, #1
	cmp r1, r0
	bge _081CCAB0
	adds r0, r1, #1
	b _081CCAB2
	.align 2, 0
_081CCAA0: .4byte 0x00006788
_081CCAA4: .4byte 0x00006787
_081CCAA8: .4byte 0x00006786
_081CCAAC: .4byte 0x00006789
_081CCAB0:
	movs r0, #0
_081CCAB2:
	strh r0, [r5, #2]
	ldrh r1, [r5, #2]
	ldrh r0, [r5]
	subs r0, #1
	cmp r1, r0
	bge _081CCAC2
	adds r1, #1
	b _081CCAC4
_081CCAC2:
	movs r1, #0
_081CCAC4:
	ldr r2, _081CCAD8
	adds r0, r4, r2
	strh r1, [r0]
	ldrh r4, [r5, #2]
	bl IsConditionMenuSearchMode
	cmp r0, #0
	beq _081CCADC
	ldrh r1, [r5]
	b _081CCAE0
	.align 2, 0
_081CCAD8: .4byte 0x00006302
_081CCADC:
	ldrh r1, [r5]
	subs r1, #1
_081CCAE0:
	eors r1, r4
	rsbs r0, r1, #0
	orrs r0, r1
	lsrs r0, r0, #0x1f
	cmp r6, #0
	bne _081CCAF0
	movs r0, #3
	b _081CCAFA
_081CCAF0:
	cmp r0, #0
	beq _081CCAF8
	movs r0, #1
	b _081CCAFA
_081CCAF8:
	movs r0, #4
_081CCAFA:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end SwitchConditionSummaryIndex

	thumb_func_start LoadConditionGraphMenuGfx
LoadConditionGraphMenuGfx: @ 0x081CCB04
	push {r4, lr}
	movs r0, #0xb
	bl GetSubstructPtr
	adds r4, r0, #0
	movs r0, #0x12
	bl GetSubstructPtr
	adds r2, r0, #0
	ldr r1, _081CCB2C
	adds r0, r4, r1
	ldrb r0, [r0]
	cmp r0, #9
	bls _081CCB22
	b _081CCC70
_081CCB22:
	lsls r0, r0, #2
	ldr r1, _081CCB30
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CCB2C: .4byte 0x0000678A
_081CCB30: .4byte .LLoadConditionGraphMenuGfx_JumpTable
.LLoadConditionGraphMenuGfx_JumpTable: @ jump table
	.4byte _081CCB5C @ case 0
	.4byte _081CCB68 @ case 1
	.4byte _081CCB74 @ case 2
	.4byte _081CCB80 @ case 3
	.4byte _081CCBD0 @ case 4
	.4byte _081CCBE8 @ case 5
	.4byte _081CCC00 @ case 6
	.4byte _081CCC18 @ case 7
	.4byte _081CCC30 @ case 8
	.4byte _081CCC48 @ case 9
_081CCB5C:
	movs r1, #2
	ldrsh r0, [r2, r1]
	movs r1, #0
	bl CopyMonNameGenderLocation
	b _081CCC70
_081CCB68:
	movs r1, #2
	ldrsh r0, [r2, r1]
	movs r1, #0
	bl GetMonConditionGraphData
	b _081CCC70
_081CCB74:
	movs r1, #2
	ldrsh r0, [r2, r1]
	movs r1, #0
	bl ConditionGraphDrawMonPic
	b _081CCC70
_081CCB80:
	ldrh r0, [r2]
	cmp r0, #1
	bne _081CCBA8
	ldr r2, _081CCBA4
	adds r0, r4, r2
	movs r1, #0
	strb r1, [r0]
	adds r2, #1
	adds r0, r4, r2
	strb r1, [r0]
	adds r2, #1
	adds r0, r4, r2
	strb r1, [r0]
	adds r2, #2
	adds r0, r4, r2
	strb r1, [r0]
	movs r0, #1
	b _081CCC7C
	.align 2, 0
_081CCBA4: .4byte 0x00006786
_081CCBA8:
	ldr r0, _081CCBC4
	adds r1, r4, r0
	movs r0, #0
	strb r0, [r1]
	ldr r2, _081CCBC8
	adds r1, r4, r2
	movs r0, #1
	strb r0, [r1]
	ldr r0, _081CCBCC
	adds r1, r4, r0
	movs r0, #2
	strb r0, [r1]
	b _081CCC70
	.align 2, 0
_081CCBC4: .4byte 0x00006786
_081CCBC8: .4byte 0x00006787
_081CCBCC: .4byte 0x00006788
_081CCBD0:
	ldrh r0, [r2, #2]
	adds r0, #1
	ldrh r2, [r2]
	cmp r0, r2
	blt _081CCBDC
	movs r0, #0
_081CCBDC:
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r1, #1
	bl CopyMonNameGenderLocation
	b _081CCC70
_081CCBE8:
	ldrh r0, [r2, #2]
	adds r0, #1
	ldrh r2, [r2]
	cmp r0, r2
	blt _081CCBF4
	movs r0, #0
_081CCBF4:
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r1, #1
	bl GetMonConditionGraphData
	b _081CCC70
_081CCC00:
	ldrh r0, [r2, #2]
	adds r0, #1
	ldrh r2, [r2]
	cmp r0, r2
	blt _081CCC0C
	movs r0, #0
_081CCC0C:
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r1, #1
	bl ConditionGraphDrawMonPic
	b _081CCC70
_081CCC18:
	ldrh r0, [r2, #2]
	subs r0, #1
	cmp r0, #0
	bge _081CCC24
	ldrh r0, [r2]
	subs r0, #1
_081CCC24:
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r1, #2
	bl CopyMonNameGenderLocation
	b _081CCC70
_081CCC30:
	ldrh r0, [r2, #2]
	subs r0, #1
	cmp r0, #0
	bge _081CCC3C
	ldrh r0, [r2]
	subs r0, #1
_081CCC3C:
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r1, #2
	bl GetMonConditionGraphData
	b _081CCC70
_081CCC48:
	ldrh r0, [r2, #2]
	subs r0, #1
	cmp r0, #0
	bge _081CCC54
	ldrh r0, [r2]
	subs r0, #1
_081CCC54:
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r1, #2
	bl ConditionGraphDrawMonPic
	ldr r2, _081CCC6C
	adds r1, r4, r2
	movs r0, #0
	strb r0, [r1]
	movs r0, #1
	b _081CCC7C
	.align 2, 0
_081CCC6C: .4byte 0x0000678A
_081CCC70:
	ldr r0, _081CCC84
	adds r1, r4, r0
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	movs r0, #0
_081CCC7C:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CCC84: .4byte 0x0000678A
	thumb_func_end LoadConditionGraphMenuGfx

	thumb_func_start LoadNextConditionMenuMonData
LoadNextConditionMenuMonData: @ 0x081CCC88
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r5, r4, #0
	movs r0, #0xb
	bl GetSubstructPtr
	adds r1, r0, #0
	cmp r4, #1
	beq _081CCCC8
	cmp r4, #1
	bgt _081CCCA6
	cmp r4, #0
	beq _081CCCAC
	b _081CCD04
_081CCCA6:
	cmp r5, #2
	beq _081CCCE4
	b _081CCD04
_081CCCAC:
	ldr r2, _081CCCC0
	adds r0, r1, r2
	movs r2, #0
	ldrsh r0, [r0, r2]
	ldr r2, _081CCCC4
	adds r1, r1, r2
	ldrb r1, [r1]
	bl CopyMonNameGenderLocation
	b _081CCD04
	.align 2, 0
_081CCCC0: .4byte 0x00006302
_081CCCC4: .4byte 0x00006789
_081CCCC8:
	ldr r2, _081CCCDC
	adds r0, r1, r2
	movs r2, #0
	ldrsh r0, [r0, r2]
	ldr r2, _081CCCE0
	adds r1, r1, r2
	ldrb r1, [r1]
	bl GetMonConditionGraphData
	b _081CCD04
	.align 2, 0
_081CCCDC: .4byte 0x00006302
_081CCCE0: .4byte 0x00006789
_081CCCE4:
	ldr r2, _081CCCFC
	adds r0, r1, r2
	movs r2, #0
	ldrsh r0, [r0, r2]
	ldr r2, _081CCD00
	adds r1, r1, r2
	ldrb r1, [r1]
	bl ConditionGraphDrawMonPic
	movs r0, #1
	b _081CCD06
	.align 2, 0
_081CCCFC: .4byte 0x00006302
_081CCD00: .4byte 0x00006789
_081CCD04:
	movs r0, #0
_081CCD06:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoadNextConditionMenuMonData

	thumb_func_start CopyStringLeftAlignedToConditionData
CopyStringLeftAlignedToConditionData: @ 0x081CCD0C
	push {r4, lr}
	adds r4, r0, #0
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	b _081CCD24
_081CCD16:
	strb r3, [r4]
	adds r1, #1
	adds r4, #1
	lsls r0, r2, #0x10
	ldr r2, _081CCD60
	adds r0, r0, r2
	lsrs r2, r0, #0x10
_081CCD24:
	ldrb r3, [r1]
	adds r0, r3, #0
	cmp r0, #0xff
	bne _081CCD16
	adds r1, r2, #0
	lsls r0, r1, #0x10
	ldr r2, _081CCD60
	adds r0, r0, r2
	lsrs r2, r0, #0x10
	lsls r1, r1, #0x10
	cmp r1, #0
	ble _081CCD52
	movs r3, #0
_081CCD3E:
	strb r3, [r4]
	adds r4, #1
	adds r1, r2, #0
	lsls r0, r1, #0x10
	ldr r2, _081CCD60
	adds r0, r0, r2
	lsrs r2, r0, #0x10
	lsls r1, r1, #0x10
	cmp r1, #0
	bgt _081CCD3E
_081CCD52:
	movs r0, #0xff
	strb r0, [r4]
	adds r0, r4, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CCD60: .4byte 0xFFFF0000
	thumb_func_end CopyStringLeftAlignedToConditionData

	thumb_func_start CopyConditionMonNameGender
CopyConditionMonNameGender: @ 0x081CCD64
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	adds r5, r0, #0
	adds r4, r1, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov sl, r2
	movs r0, #0x12
	bl GetSubstructPtr
	lsls r4, r4, #2
	adds r0, r0, r4
	ldrb r4, [r0, #4]
	mov r8, r4
	ldrb r6, [r0, #5]
	mov sb, r6
	movs r0, #0xfc
	strb r0, [r5]
	adds r5, #1
	movs r0, #4
	strb r0, [r5]
	adds r5, #1
	movs r0, #8
	strb r0, [r5]
	adds r5, #1
	movs r0, #0
	strb r0, [r5]
	adds r5, #1
	movs r0, #9
	strb r0, [r5]
	adds r5, #1
	adds r0, r4, #0
	adds r1, r6, #0
	movs r2, #0x2d
	movs r3, #0
	bl GetBoxOrPartyMonData
	cmp r0, #0
	beq _081CCDD0
	ldr r1, _081CCDCC
	adds r0, r5, #0
	movs r2, #0
	movs r3, #0xc
	bl StringCopyPadded
	b _081CCF6C
	.align 2, 0
_081CCDCC: .4byte gEasyChatWord_Egg_Copy_Rom_5C8C62
_081CCDD0:
	adds r0, r4, #0
	adds r1, r6, #0
	movs r2, #2
	adds r3, r5, #0
	bl GetBoxOrPartyMonData
	adds r0, r5, #0
	bl StringGetEnd10
	adds r0, r4, #0
	adds r1, r6, #0
	movs r2, #0xb
	movs r3, #0
	bl GetBoxOrPartyMonData
	lsls r0, r0, #0x10
	lsrs r7, r0, #0x10
	cmp r4, #0xe
	bne _081CCE20
	movs r0, #0x64
	adds r4, r6, #0
	muls r4, r0, r4
	ldr r0, _081CCE1C
	adds r4, r4, r0
	adds r0, r4, #0
	movs r1, #0x38
	bl GetMonData
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	adds r0, r4, #0
	bl GetMonGender
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	b _081CCE3E
	.align 2, 0
_081CCE1C: .4byte gPlayerParty
_081CCE20:
	mov r0, r8
	mov r1, sb
	bl GetBoxedMonPtr
	adds r4, r0, #0
	bl GetBoxMonGender
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	adds r0, r4, #0
	bl GetLevelFromBoxMonExp
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
_081CCE3E:
	cmp r7, #0x1d
	beq _081CCE46
	cmp r7, #0x20
	bne _081CCE5C
_081CCE46:
	lsls r1, r7, #1
	adds r1, r1, r7
	lsls r1, r1, #1
	ldr r0, _081CCE64
	adds r1, r1, r0
	adds r0, r5, #0
	bl StringCompare
	cmp r0, #0
	bne _081CCE5C
	movs r6, #0xff
_081CCE5C:
	adds r3, r5, #0
	movs r4, #0
	b _081CCE70
	.align 2, 0
_081CCE64: .4byte gSpeciesNames
_081CCE68:
	adds r3, #1
	adds r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
_081CCE70:
	ldrb r0, [r3]
	cmp r0, #0xff
	bne _081CCE68
	adds r1, r4, #0
	adds r0, r1, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r1, #4
	bhi _081CCE94
	movs r2, #0
_081CCE84:
	strb r2, [r3]
	adds r3, #1
	adds r1, r4, #0
	adds r0, r1, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r1, #4
	bls _081CCE84
_081CCE94:
	movs r0, #0
	strb r0, [r3]
	adds r3, #1
	cmp r6, #0
	beq _081CCEA4
	cmp r6, #0xfe
	beq _081CCECA
	b _081CCEEE
_081CCEA4:
	movs r1, #0xfc
	strb r1, [r3]
	adds r3, #1
	movs r0, #1
	strb r0, [r3]
	adds r3, #1
	movs r0, #4
	strb r0, [r3]
	adds r3, #1
	strb r1, [r3]
	adds r3, #1
	movs r0, #3
	strb r0, [r3]
	adds r3, #1
	movs r0, #5
	strb r0, [r3]
	adds r3, #1
	movs r0, #0xb5
	b _081CCEEE
_081CCECA:
	movs r1, #0xfc
	strb r1, [r3]
	adds r3, #1
	movs r0, #1
	strb r0, [r3]
	adds r3, #1
	movs r0, #6
	strb r0, [r3]
	adds r3, #1
	strb r1, [r3]
	adds r3, #1
	movs r0, #3
	strb r0, [r3]
	adds r3, #1
	movs r0, #7
	strb r0, [r3]
	adds r3, #1
	movs r0, #0xb6
_081CCEEE:
	strb r0, [r3]
	adds r3, #1
	movs r0, #0xfc
	strb r0, [r3]
	adds r3, #1
	movs r0, #4
	strb r0, [r3]
	adds r3, #1
	movs r0, #8
	strb r0, [r3]
	adds r3, #1
	movs r5, #0
	strb r5, [r3]
	adds r3, #1
	movs r0, #9
	strb r0, [r3]
	adds r3, #1
	movs r0, #0xba
	strb r0, [r3]
	adds r3, #1
	movs r0, #0xf9
	strb r0, [r3]
	adds r3, #1
	movs r0, #5
	strb r0, [r3]
	adds r3, #1
	adds r4, r3, #0
	adds r0, r4, #0
	mov r1, r8
	movs r2, #0
	movs r3, #3
	bl ConvertIntToDecimalStringN
	adds r3, r0, #0
	subs r4, r3, r4
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	strb r5, [r3]
	adds r3, #1
	mov r0, sl
	cmp r0, #0
	bne _081CCF66
	movs r0, #3
	subs r0, r0, r4
	lsls r0, r0, #0x10
	ldr r1, _081CCF7C
	adds r0, r0, r1
	lsrs r4, r0, #0x10
	ldr r0, _081CCF80
	cmp r4, r0
	beq _081CCF66
	movs r2, #0
	adds r1, r0, #0
_081CCF58:
	strb r2, [r3]
	adds r3, #1
	subs r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r4, r1
	bne _081CCF58
_081CCF66:
	movs r0, #0xff
	strb r0, [r3]
	adds r0, r3, #0
_081CCF6C:
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_081CCF7C: .4byte 0xFFFF0000
_081CCF80: .4byte 0x0000FFFF
	thumb_func_end CopyConditionMonNameGender

	thumb_func_start CopyMonNameGenderLocation
CopyMonNameGenderLocation: @ 0x081CCF84
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	lsls r1, r1, #0x18
	lsrs r6, r1, #0x18
	movs r0, #0xb
	bl GetSubstructPtr
	adds r5, r0, #0
	movs r0, #0x12
	bl GetSubstructPtr
	adds r7, r0, #0
	mov r1, r8
	lsls r0, r1, #0x10
	asrs r4, r0, #0x10
	bl IsConditionMenuSearchMode
	cmp r0, #0
	beq _081CCFBA
	ldrh r2, [r7]
	cmp r4, r2
	bne _081CCFC2
	b _081CD060
_081CCFBA:
	ldrh r0, [r7]
	subs r0, #1
	cmp r4, r0
	beq _081CD060
_081CCFC2:
	lsls r0, r6, #6
	ldr r1, _081CD024
	adds r0, r0, r1
	adds r0, r5, r0
	mov r2, r8
	lsls r4, r2, #0x10
	lsrs r1, r4, #0x10
	movs r2, #0
	bl CopyConditionMonNameGender
	asrs r4, r4, #0xe
	adds r4, r7, r4
	ldrb r3, [r4, #4]
	lsls r0, r6, #1
	adds r0, r0, r6
	lsls r4, r0, #3
	ldr r1, _081CD028
	adds r0, r5, r1
	adds r0, r0, r4
	movs r2, #0
	movs r1, #0xfc
	strb r1, [r0]
	ldr r1, _081CD02C
	adds r0, r5, r1
	adds r0, r0, r4
	movs r1, #4
	strb r1, [r0]
	ldr r1, _081CD030
	adds r0, r5, r1
	adds r0, r0, r4
	movs r1, #8
	strb r1, [r0]
	ldr r1, _081CD034
	adds r0, r5, r1
	adds r0, r0, r4
	strb r2, [r0]
	ldr r2, _081CD038
	adds r0, r5, r2
	adds r0, r0, r4
	movs r1, #9
	strb r1, [r0]
	cmp r3, #0xe
	bne _081CD044
	adds r0, r4, r5
	ldr r1, _081CD03C
	adds r0, r0, r1
	ldr r1, _081CD040
	b _081CD054
	.align 2, 0
_081CD024: .4byte 0x00006368
_081CD028: .4byte 0x00006320
_081CD02C: .4byte 0x00006321
_081CD030: .4byte 0x00006322
_081CD034: .4byte 0x00006323
_081CD038: .4byte 0x00006324
_081CD03C: .4byte 0x00006325
_081CD040: .4byte gText_InParty
_081CD044:
	adds r4, r4, r5
	ldr r2, _081CD05C
	adds r4, r4, r2
	adds r0, r3, #0
	bl GetBoxNamePtr
	adds r1, r0, #0
	adds r0, r4, #0
_081CD054:
	movs r2, #8
	bl CopyStringLeftAlignedToConditionData
	b _081CD0BC
	.align 2, 0
_081CD05C: .4byte 0x00006325
_081CD060:
	movs r1, #0
	lsls r4, r6, #6
	lsls r0, r6, #1
	mov r8, r0
	adds r3, r4, #0
	ldr r0, _081CD0C8
	adds r2, r5, r0
	movs r7, #0
_081CD070:
	adds r0, r1, r3
	adds r0, r2, r0
	strb r7, [r0]
	adds r0, r1, #1
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	cmp r1, #0xb
	bls _081CD070
	adds r1, r1, r4
	ldr r2, _081CD0C8
	adds r0, r5, r2
	adds r0, r0, r1
	movs r1, #0xff
	strb r1, [r0]
	movs r1, #0
	mov r2, r8
	adds r0, r2, r6
	lsls r3, r0, #3
	ldr r0, _081CD0CC
	adds r2, r5, r0
	movs r4, #0
_081CD09A:
	adds r0, r1, r3
	adds r0, r2, r0
	strb r4, [r0]
	adds r0, r1, #1
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	cmp r1, #7
	bls _081CD09A
	mov r2, r8
	adds r0, r2, r6
	lsls r0, r0, #3
	adds r0, r1, r0
	ldr r2, _081CD0CC
	adds r1, r5, r2
	adds r1, r1, r0
	movs r0, #0xff
	strb r0, [r1]
_081CD0BC:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CD0C8: .4byte 0x00006368
_081CD0CC: .4byte 0x00006320
	thumb_func_end CopyMonNameGenderLocation

	thumb_func_start InitPartyConditionListParameters
InitPartyConditionListParameters: @ 0x081CD0D0
	push {r4, r5, r6, r7, lr}
	movs r0, #0xb
	bl GetSubstructPtr
	adds r7, r0, #0
	ldr r1, _081CD0F4
	movs r0, #0x12
	bl AllocSubstruct
	adds r6, r0, #0
	movs r0, #0xc6
	lsls r0, r0, #7
	adds r1, r7, r0
	movs r0, #0
	strb r0, [r1]
	movs r4, #0
	movs r5, #0
	b _081CD124
	.align 2, 0
_081CD0F4: .4byte 0x000006AC
_081CD0F8:
	movs r0, #0x64
	muls r0, r4, r0
	ldr r1, _081CD150
	adds r0, r0, r1
	movs r1, #0x2d
	bl GetMonData
	adds r2, r0, #0
	cmp r2, #0
	bne _081CD11E
	lsls r1, r5, #2
	adds r1, r6, r1
	movs r0, #0xe
	strb r0, [r1, #4]
	strb r4, [r1, #5]
	strh r2, [r1, #6]
	adds r0, r5, #1
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
_081CD11E:
	adds r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
_081CD124:
	bl CalculatePlayerPartyCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r4, r0
	blo _081CD0F8
	lsls r0, r5, #2
	adds r0, r6, r0
	movs r1, #0
	strb r1, [r0, #4]
	strb r1, [r0, #5]
	movs r2, #0
	strh r1, [r0, #6]
	strh r1, [r6, #2]
	adds r0, r5, #1
	strh r0, [r6]
	ldr r1, _081CD154
	adds r0, r7, r1
	strb r2, [r0]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CD150: .4byte gPlayerParty
_081CD154: .4byte 0x0000678A
	thumb_func_end InitPartyConditionListParameters

	thumb_func_start InitSearchResultsConditionList
InitSearchResultsConditionList: @ 0x081CD158
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	movs r1, #0xc6
	lsls r1, r1, #7
	adds r2, r0, r1
	movs r3, #0
	movs r1, #1
	strb r1, [r2]
	ldr r1, _081CD178
	adds r0, r0, r1
	strb r3, [r0]
	pop {r0}
	bx r0
	.align 2, 0
_081CD178: .4byte 0x0000678A
	thumb_func_end InitSearchResultsConditionList

	thumb_func_start GetMonConditionGraphData
GetMonConditionGraphData: @ 0x081CD17C
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	mov sb, r1
	movs r0, #0xb
	bl GetSubstructPtr
	mov r8, r0
	movs r0, #0x12
	bl GetSubstructPtr
	adds r4, r0, #0
	lsls r0, r6, #0x10
	asrs r5, r0, #0x10
	bl IsConditionMenuSearchMode
	cmp r0, #0
	beq _081CD1B2
	ldrh r0, [r4]
	cmp r5, r0
	bne _081CD1BA
	b _081CD2A8
_081CD1B2:
	ldrh r0, [r4]
	subs r0, #1
	cmp r5, r0
	beq _081CD2A8
_081CD1BA:
	lsls r0, r6, #0x10
	asrs r0, r0, #0xe
	adds r0, r4, r0
	ldrb r6, [r0, #4]
	ldrb r7, [r0, #5]
	adds r0, r6, #0
	adds r1, r7, #0
	movs r2, #0x16
	movs r3, #0
	bl GetBoxOrPartyMonData
	mov r1, sb
	lsls r5, r1, #2
	adds r4, r5, r1
	ldr r1, _081CD25C
	add r1, r8
	adds r1, r1, r4
	strb r0, [r1]
	adds r0, r6, #0
	adds r1, r7, #0
	movs r2, #0x2f
	movs r3, #0
	bl GetBoxOrPartyMonData
	ldr r1, _081CD260
	add r1, r8
	adds r1, r1, r4
	strb r0, [r1]
	adds r0, r6, #0
	adds r1, r7, #0
	movs r2, #0x21
	movs r3, #0
	bl GetBoxOrPartyMonData
	ldr r1, _081CD264
	add r1, r8
	adds r1, r1, r4
	strb r0, [r1]
	adds r0, r6, #0
	adds r1, r7, #0
	movs r2, #0x18
	movs r3, #0
	bl GetBoxOrPartyMonData
	ldr r1, _081CD268
	add r1, r8
	adds r1, r1, r4
	strb r0, [r1]
	adds r0, r6, #0
	adds r1, r7, #0
	movs r2, #0x17
	movs r3, #0
	bl GetBoxOrPartyMonData
	ldr r1, _081CD26C
	add r1, r8
	adds r1, r1, r4
	strb r0, [r1]
	movs r0, #0xcf
	lsls r0, r0, #7
	add r0, r8
	mov r2, sb
	adds r4, r0, r2
	adds r0, r6, #0
	adds r1, r7, #0
	movs r2, #0x30
	movs r3, #0
	bl GetBoxOrPartyMonData
	cmp r0, #0xff
	beq _081CD270
	adds r0, r6, #0
	adds r1, r7, #0
	movs r2, #0x30
	movs r3, #0
	bl GetBoxOrPartyMonData
	movs r1, #0x1d
	bl __udivsi3
	b _081CD272
	.align 2, 0
_081CD25C: .4byte 0x00006428
_081CD260: .4byte 0x00006429
_081CD264: .4byte 0x0000642A
_081CD268: .4byte 0x0000642B
_081CD26C: .4byte 0x0000642C
_081CD270:
	movs r0, #9
_081CD272:
	strb r0, [r4]
	adds r0, r6, #0
	adds r1, r7, #0
	movs r2, #8
	movs r3, #0
	bl GetBoxOrPartyMonData
	ldr r1, _081CD2A0
	add r1, r8
	add r1, sb
	strb r0, [r1]
	mov r0, sb
	adds r1, r5, r0
	ldr r2, _081CD2A4
	adds r0, r1, r2
	add r0, r8
	lsls r1, r1, #2
	adds r2, #0x14
	adds r1, r1, r2
	add r1, r8
	bl ConditionGraph_CalcPositions
	b _081CD2E0
	.align 2, 0
_081CD2A0: .4byte 0x00006783
_081CD2A4: .4byte 0x00006428
_081CD2A8:
	movs r2, #0
	mov r0, sb
	lsls r5, r0, #2
	add r5, sb
	ldr r4, _081CD2EC
	add r4, r8
	lsls r3, r5, #2
	mov sb, r2
	ldr r7, _081CD2F0
	movs r6, #0x9b
_081CD2BC:
	adds r0, r2, r5
	adds r0, r4, r0
	mov r1, sb
	strb r1, [r0]
	lsls r0, r2, #2
	adds r0, r0, r3
	add r0, r8
	adds r1, r0, r7
	strh r6, [r1]
	ldr r1, _081CD2F4
	adds r0, r0, r1
	movs r1, #0x5b
	strh r1, [r0]
	adds r0, r2, #1
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	cmp r2, #4
	bls _081CD2BC
_081CD2E0:
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CD2EC: .4byte 0x00006428
_081CD2F0: .4byte 0x0000643C
_081CD2F4: .4byte 0x0000643E
	thumb_func_end GetMonConditionGraphData

	thumb_func_start ConditionGraphDrawMonPic
ConditionGraphDrawMonPic: @ 0x081CD2F8
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	mov sb, r1
	movs r0, #0xb
	bl GetSubstructPtr
	adds r7, r0, #0
	movs r0, #0x12
	bl GetSubstructPtr
	adds r4, r0, #0
	lsls r0, r6, #0x10
	asrs r5, r0, #0x10
	bl IsConditionMenuSearchMode
	cmp r0, #0
	beq _081CD32C
	ldrh r0, [r4]
	b _081CD330
_081CD32C:
	ldrh r0, [r4]
	subs r0, #1
_081CD330:
	cmp r5, r0
	beq _081CD39E
	lsls r0, r6, #0x10
	asrs r0, r0, #0xe
	adds r0, r4, r0
	ldrb r5, [r0, #4]
	ldrb r6, [r0, #5]
	adds r0, r5, #0
	adds r1, r6, #0
	movs r2, #0x41
	movs r3, #0
	bl GetBoxOrPartyMonData
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	adds r0, r5, #0
	adds r1, r6, #0
	movs r2, #1
	movs r3, #0
	bl GetBoxOrPartyMonData
	mov r8, r0
	adds r0, r5, #0
	adds r1, r6, #0
	movs r2, #0
	movs r3, #0
	bl GetBoxOrPartyMonData
	adds r5, r0, #0
	lsls r0, r4, #3
	ldr r1, _081CD3AC
	adds r0, r0, r1
	mov r2, sb
	lsls r1, r2, #0xd
	movs r2, #0xc0
	lsls r2, r2, #2
	adds r1, r1, r2
	adds r1, r7, r1
	movs r2, #1
	str r2, [sp]
	adds r2, r4, #0
	adds r3, r5, #0
	bl LoadSpecialPokePic
	adds r0, r4, #0
	mov r1, r8
	adds r2, r5, #0
	bl GetMonSpritePalFromSpeciesAndPersonality
	mov r2, sb
	lsls r1, r2, #7
	adds r1, r7, r1
	bl LZ77UnCompWram
_081CD39E:
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CD3AC: .4byte gMonFrontPicTable
	thumb_func_end ConditionGraphDrawMonPic

	thumb_func_start GetMonListCount
GetMonListCount: @ 0x081CD3B0
	push {lr}
	movs r0, #0x12
	bl GetSubstructPtr
	ldrh r0, [r0]
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetMonListCount

	thumb_func_start GetConditionGraphCurrentListIndex
GetConditionGraphCurrentListIndex: @ 0x081CD3C0
	push {lr}
	movs r0, #0x12
	bl GetSubstructPtr
	ldrh r0, [r0, #2]
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetConditionGraphCurrentListIndex

	thumb_func_start GetConditionGraphPtr
GetConditionGraphPtr: @ 0x081CD3D0
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	ldr r1, _081CD3E0
	adds r0, r0, r1
	pop {r1}
	bx r1
	.align 2, 0
_081CD3E0: .4byte 0x00006428
	thumb_func_end GetConditionGraphPtr

	thumb_func_start GetConditionGraphMenuCurrentLoadIndex
GetConditionGraphMenuCurrentLoadIndex: @ 0x081CD3E4
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	ldr r1, _081CD3F8
	adds r0, r0, r1
	ldrb r0, [r0]
	pop {r1}
	bx r1
	.align 2, 0
_081CD3F8: .4byte 0x00006786
	thumb_func_end GetConditionGraphMenuCurrentLoadIndex

	thumb_func_start GetConditionGraphMenuToLoadListIndex
GetConditionGraphMenuToLoadListIndex: @ 0x081CD3FC
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	ldr r1, _081CD410
	adds r0, r0, r1
	ldrb r0, [r0]
	pop {r1}
	bx r1
	.align 2, 0
_081CD410: .4byte 0x00006302
	thumb_func_end GetConditionGraphMenuToLoadListIndex

	thumb_func_start GetConditionMonPicGfx
GetConditionMonPicGfx: @ 0x081CD414
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r0, #0xb
	bl GetSubstructPtr
	lsls r4, r4, #0xd
	movs r1, #0xc0
	lsls r1, r1, #2
	adds r4, r4, r1
	adds r0, r0, r4
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetConditionMonPicGfx

	thumb_func_start GetConditionMonPal
GetConditionMonPal: @ 0x081CD434
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r0, #0xb
	bl GetSubstructPtr
	lsls r4, r4, #7
	adds r0, r0, r4
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end GetConditionMonPal

	thumb_func_start GetConditionGraphMenuToLoadId
GetConditionGraphMenuToLoadId: @ 0x081CD44C
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	ldr r1, _081CD460
	adds r0, r0, r1
	ldrb r0, [r0]
	pop {r1}
	bx r1
	.align 2, 0
_081CD460: .4byte 0x00006789
	thumb_func_end GetConditionGraphMenuToLoadId

	thumb_func_start GetConditionMonNameText
GetConditionMonNameText: @ 0x081CD464
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r0, #0xb
	bl GetSubstructPtr
	lsls r4, r4, #6
	ldr r1, _081CD480
	adds r4, r4, r1
	adds r0, r0, r4
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CD480: .4byte 0x00006368
	thumb_func_end GetConditionMonNameText

	thumb_func_start GetConditionMonLocationText
GetConditionMonLocationText: @ 0x081CD484
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r0, #0xb
	bl GetSubstructPtr
	lsls r1, r4, #1
	adds r1, r1, r4
	lsls r1, r1, #3
	ldr r2, _081CD4A4
	adds r1, r1, r2
	adds r0, r0, r1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CD4A4: .4byte 0x00006320
	thumb_func_end GetConditionMonLocationText

	thumb_func_start GetConditionMonDataBuffer
GetConditionMonDataBuffer: @ 0x081CD4A8
	push {lr}
	movs r0, #0x12
	bl GetSubstructPtr
	ldrh r1, [r0, #2]
	lsls r1, r1, #2
	adds r0, r0, r1
	ldrh r0, [r0, #6]
	pop {r1}
	bx r1
	thumb_func_end GetConditionMonDataBuffer

	thumb_func_start IsConditionMenuSearchMode
IsConditionMenuSearchMode: @ 0x081CD4BC
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	movs r1, #0xc6
	lsls r1, r1, #7
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #1
	beq _081CD4D4
	movs r0, #0
	b _081CD4D6
_081CD4D4:
	movs r0, #1
_081CD4D6:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end IsConditionMenuSearchMode

	thumb_func_start TryGetMonMarkId
TryGetMonMarkId: @ 0x081CD4DC
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	adds r2, r0, #0
	movs r1, #0xc6
	lsls r1, r1, #7
	adds r0, r2, r1
	ldrb r0, [r0]
	cmp r0, #1
	beq _081CD4F6
	movs r0, #0
	b _081CD506
_081CD4F6:
	ldr r3, _081CD50C
	adds r0, r2, r3
	movs r1, #0
	ldrsb r1, [r0, r1]
	subs r3, #3
	adds r0, r2, r3
	adds r0, r0, r1
	ldrb r0, [r0]
_081CD506:
	pop {r1}
	bx r1
	.align 2, 0
_081CD50C: .4byte 0x00006786
	thumb_func_end TryGetMonMarkId

	thumb_func_start GetNumConditionMonSparkles
GetNumConditionMonSparkles: @ 0x081CD510
	push {lr}
	movs r0, #0xb
	bl GetSubstructPtr
	ldr r2, _081CD530
	adds r1, r0, r2
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	subs r2, #6
	adds r0, r0, r2
	adds r0, r0, r1
	ldrb r0, [r0]
	pop {r1}
	bx r1
	.align 2, 0
_081CD530: .4byte 0x00006786
	thumb_func_end GetNumConditionMonSparkles

	thumb_func_start OpenConditionGraphMenu
OpenConditionGraphMenu: @ 0x081CD534
	push {r4, lr}
	ldr r1, _081CD56C
	movs r0, #0xc
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CD584
	ldr r0, _081CD570
	adds r1, r4, r0
	movs r0, #0xff
	strb r0, [r1]
	ldr r0, _081CD574
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4]
	ldr r0, _081CD578
	adds r1, r4, r0
	ldr r0, _081CD57C
	str r0, [r1]
	ldr r0, _081CD580
	adds r1, r4, r0
	movs r0, #0
	strb r0, [r1]
	movs r0, #1
	b _081CD586
	.align 2, 0
_081CD56C: .4byte 0x000038AC
_081CD570: .4byte 0x00001816
_081CD574: .4byte LoopedTask_OpenConditionGraphMenu
_081CD578: .4byte 0x00001810
_081CD57C: .4byte GetConditionGraphMenuLoopedTaskActive
_081CD580: .4byte 0x00002908
_081CD584:
	movs r0, #0
_081CD586:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end OpenConditionGraphMenu

	thumb_func_start CreateConditionGraphMenuLoopedTask
CreateConditionGraphMenuLoopedTask: @ 0x081CD58C
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0xc
	bl GetSubstructPtr
	adds r5, r0, #0
	ldr r0, _081CD5B8
	lsls r4, r4, #2
	adds r4, r4, r0
	ldr r0, [r4]
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r5]
	ldr r0, _081CD5BC
	adds r5, r5, r0
	ldr r0, _081CD5C0
	str r0, [r5]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CD5B8: .4byte sLoopedTaskFuncs
_081CD5BC: .4byte 0x00001810
_081CD5C0: .4byte GetConditionGraphMenuLoopedTaskActive
	thumb_func_end CreateConditionGraphMenuLoopedTask

	thumb_func_start IsConditionGraphMenuLoopedTaskActive
IsConditionGraphMenuLoopedTaskActive: @ 0x081CD5C4
	push {lr}
	movs r0, #0xc
	bl GetSubstructPtr
	ldr r1, _081CD5DC
	adds r0, r0, r1
	ldr r0, [r0]
	bl _call_via_r0
	pop {r1}


	bx r1
	.align 2, 0
_081CD5DC: .4byte 0x00001810
	thumb_func_end IsConditionGraphMenuLoopedTaskActive

	thumb_func_start GetConditionGraphMenuLoopedTaskActive
GetConditionGraphMenuLoopedTaskActive: @ 0x081CD5E0
	push {lr}
	movs r0, #0xc
	bl GetSubstructPtr
	ldr r0, [r0]
	bl IsLoopedTaskActive
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetConditionGraphMenuLoopedTaskActive

	thumb_func_start LoopedTask_OpenConditionGraphMenu
LoopedTask_OpenConditionGraphMenu: @ 0x081CD5F4
	push {r4, r5, r6, lr}
	sub sp, #0xc
	adds r4, r0, #0
	movs r0, #0xc
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #0x14
	bls _081CD608
	b _081CDA24
_081CD608:
	lsls r0, r4, #2
	ldr r1, _081CD614
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CD614: .4byte .LLoopedTask_OpenConditionGraphMenu_JumpTable
.LLoopedTask_OpenConditionGraphMenu_JumpTable: @ jump table
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case0 @ case 0
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case1 @ case 1
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case2 @ case 2
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case3 @ case 3
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case4 @ case 4
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case5 @ case 5
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case6 @ case 6
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case7 @ case 7
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case8 @ case 8
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case9 @ case 9
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case10 @ case 10
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case11 @ case 11
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case12 @ case 12
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case13 @ case 13
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case14 @ case 14
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case15 @ case 15
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case16 @ case 16
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case17 @ case 17
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case18 @ case 18
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case19 @ case 19
	.4byte .LLoopedTask_OpenConditionGraphMenu_Case20 @ case 20
.LLoopedTask_OpenConditionGraphMenu_Case0:
	bl LoadConditionGraphMenuGfx
	cmp r0, #1
	beq _081CD676
	b _081CDA20
_081CD676:
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case1:
	ldr r0, _081CD6E0
	movs r1, #3
	bl InitBgTemplates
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
	ldr r1, _081CD6E4
	movs r0, #0
	bl SetGpuReg
	ldr r1, _081CD6E8
	movs r0, #0x50
	bl SetGpuReg
	ldr r1, _081CD6EC
	movs r0, #0x52
	bl SetGpuReg
	ldr r1, _081CD6F0
	movs r0, #0
	str r0, [sp]
	movs r0, #3
	b _081CD708
	.align 2, 0
_081CD6E0: .4byte sMenuBgTemplates
_081CD6E4: .4byte 0x00007940
_081CD6E8: .4byte 0x00000844
_081CD6EC: .4byte 0x0000040B
_081CD6F0: .4byte gPokenavCondition_Gfx
.LLoopedTask_OpenConditionGraphMenu_Case2:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0
	beq _081CD702
	b _081CDA20
_081CD702:
	ldr r1, _081CD714
	str r0, [sp]
	movs r0, #2
_081CD708:
	movs r2, #0
	movs r3, #0
	bl decompress_and_copy_tile_data_to_vram
_081CD710:
	movs r0, #0
	b _081CDA26
	.align 2, 0
_081CD714: .4byte sConditionGraphData_Gfx
.LLoopedTask_OpenConditionGraphMenu_Case3:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CD724
	b _081CDA20
_081CD724:
	ldr r0, _081CD778
	adds r4, r5, #4
	adds r1, r4, #0
	bl LZ77UnCompVram
	movs r0, #3
	adds r1, r4, #0
	bl SetBgTilemapBuffer
	bl IsConditionMenuSearchMode
	cmp r0, #1
	bne _081CD752
	ldr r1, _081CD77C
	movs r0, #9
	str r0, [sp]
	movs r0, #4
	str r0, [sp, #4]
	movs r0, #3
	movs r2, #0
	movs r3, #5
	bl CopyToBgTilemapBufferRect
_081CD752:
	movs r0, #3
	bl CopyBgTilemapBufferToVram
	ldr r0, _081CD780
	movs r1, #0x10
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	ldr r0, _081CD784
	movs r1, #0xf0
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	ldr r0, _081CD788
	adds r1, r5, r0
	ldr r0, _081CD78C
	strh r0, [r1]
	b _081CD710
	.align 2, 0
_081CD778: .4byte gPokenavCondition_Tilemap
_081CD77C: .4byte gPokenavOptions_Tilemap
_081CD780: .4byte gPokenavCondition_Pal
_081CD784: .4byte gConditionText_Pal
_081CD788: .4byte 0x00001814
_081CD78C: .4byte 0x0000FFB0
.LLoopedTask_OpenConditionGraphMenu_Case4:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CD79C
	b _081CDA20
_081CD79C:
	ldr r0, _081CD7C8
	ldr r1, _081CD7CC
	adds r4, r5, r1
	adds r1, r4, #0
	bl LZ77UnCompVram
	movs r0, #2
	adds r1, r4, #0
	bl SetBgTilemapBuffer
	movs r0, #2
	bl CopyBgTilemapBufferToVram
	ldr r0, _081CD7D0
	movs r1, #0x30
	movs r2, #0x20
	bl CopyPaletteIntoBufferUnfaded
	movs r0, #2
	bl ConditionGraph_InitWindow
	b _081CD710
	.align 2, 0
_081CD7C8: .4byte sConditionGraphData_Tilemap
_081CD7CC: .4byte 0x00001004
_081CD7D0: .4byte gConditionGraphData_Pal
.LLoopedTask_OpenConditionGraphMenu_Case5:
	movs r0, #1
	movs r1, #0
	movs r2, #0
	movs r3, #1
	bl BgDmaFill
	movs r0, #1
	movs r1, #0x11
	movs r2, #1
	movs r3, #1
	bl BgDmaFill
	movs r0, #0
	str r0, [sp, #8]
	ldr r2, _081CD808
	adds r4, r5, r2
	ldr r2, _081CD80C
	add r0, sp, #8
	adds r1, r4, #0
	bl CpuSet
	movs r0, #1
	adds r1, r4, #0
	bl SetBgTilemapBuffer
	b _081CD710
	.align 2, 0
_081CD808: .4byte 0x00000804
_081CD80C: .4byte 0x05000200
.LLoopedTask_OpenConditionGraphMenu_Case6:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CD81C
	b _081CDA20
_081CD81C:
	ldr r0, _081CD85C
	bl AddWindow
	movs r2, #0xc1
	lsls r2, r2, #5
	adds r1, r5, r2
	strb r0, [r1]
	bl IsConditionMenuSearchMode
	cmp r0, #1
	bne _081CD856
	ldr r0, _081CD860
	bl AddWindow
	ldr r2, _081CD864
	adds r1, r5, r2
	strb r0, [r1]
	ldr r0, _081CD868
	bl AddWindow
	ldr r2, _081CD86C
	adds r1, r5, r2
	strb r0, [r1]
	ldr r0, _081CD870
	bl AddWindow
	ldr r2, _081CD874
	adds r1, r5, r2
	strb r0, [r1]
_081CD856:
	bl DeactivateAllTextPrinters
	b _081CD710
	.align 2, 0
_081CD85C: .4byte sMonNameGenderWindowTemplate
_081CD860: .4byte sListIndexWindowTemplate
_081CD864: .4byte 0x00001821
_081CD868: .4byte sUnusedWindowTemplate1
_081CD86C: .4byte 0x00001822
_081CD870: .4byte sUnusedWindowTemplate2
_081CD874: .4byte 0x00001823
.LLoopedTask_OpenConditionGraphMenu_Case7:
	movs r0, #0
	bl CreateConditionMonPic
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case8:
	bl CreateMonMarkingsOrPokeballIndicators
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case9:
	bl IsConditionMenuSearchMode
	cmp r0, #1
	beq _081CD890
	b _081CD710
_081CD890:
	bl CopyUnusedConditionWindowsToVram
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case10:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #0
	b _081CD8C4
.LLoopedTask_OpenConditionGraphMenu_Case11:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #1
	b _081CD8C4
.LLoopedTask_OpenConditionGraphMenu_Case12:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #2
_081CD8C4:
	movs r2, #1
	bl UpdateConditionGraphMenuWindows
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case13:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #3
	movs r2, #1
	bl UpdateConditionGraphMenuWindows
	cmp r0, #1
	beq _081CD8E6
	b _081CDA20
_081CD8E6:
	movs r1, #0xc1
	lsls r1, r1, #5
	adds r0, r5, r1
	ldrb r0, [r0]
	bl PutWindowTilemap
	bl IsConditionMenuSearchMode
	cmp r0, #1
	beq _081CD8FC
	b _081CD710
_081CD8FC:
	ldr r2, _081CD91C
	adds r0, r5, r2
	ldrb r0, [r0]
	bl PutWindowTilemap
	ldr r1, _081CD920
	adds r0, r5, r1
	ldrb r0, [r0]
	bl PutWindowTilemap
	ldr r2, _081CD924
	adds r0, r5, r2
	ldrb r0, [r0]
	bl PutWindowTilemap
	b _081CD710
	.align 2, 0
_081CD91C: .4byte 0x00001821
_081CD920: .4byte 0x00001822
_081CD924: .4byte 0x00001823
.LLoopedTask_OpenConditionGraphMenu_Case14:
	movs r0, #1
	bl ShowBg
	movs r0, #2
	bl HideBg
	movs r0, #3
	bl ShowBg
	bl IsConditionMenuSearchMode
	cmp r0, #1
	beq _081CD944
	b _081CD710
_081CD944:
	movs r0, #4
	bl PrintHelpBarText
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case15:
	movs r0, #1
	bl PokenavFadeScreen
	bl IsConditionMenuSearchMode
	cmp r0, #0
	beq _081CD95C
	b _081CD710
_081CD95C:
	movs r0, #6
	bl LoadLeftHeaderGfxForIndex
	movs r0, #1
	movs r1, #1
	movs r2, #0
	bl ShowLeftHeaderGfx
	movs r0, #6
	movs r1, #1
	movs r2, #0
	bl ShowLeftHeaderGfx
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case16:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CDA20
	bl IsConditionMenuSearchMode
	cmp r0, #0
	bne _081CD990
	bl AreLeftHeaderSpritesMoving
	cmp r0, #0
	bne _081CDA20
_081CD990:
	ldr r0, _081CD998
	bl InitKeys_
	b _081CD710
	.align 2, 0
_081CD998: .4byte VBlankCB_PokenavConditionGraph
.LLoopedTask_OpenConditionGraphMenu_Case17:
	bl DoConditionGraphEnterTransition
	bl GetConditionGraphPtr
	bl ConditionGraph_InitResetScanline
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case18:
	bl GetConditionGraphPtr
	bl ConditionGraph_ResetScanline
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CDA20
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case19:
	movs r0, #1
	bl ToggleGraphData
	b _081CD710
.LLoopedTask_OpenConditionGraphMenu_Case20:
	bl GetConditionGraphPtr
	ldr r2, _081CDA14
	adds r1, r5, r2
	bl ConditionMenu_UpdateMonEnter
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CDA20
	ldr r0, _081CDA18
	adds r6, r5, r0
	adds r0, r6, #0
	bl ResetConditionSparkleSprites
	bl IsConditionMenuSearchMode
	cmp r0, #1
	beq _081CD9F8
	bl GetConditionGraphCurrentListIndex
	adds r4, r0, #0
	bl GetMonListCount
	lsls r4, r4, #0x10
	lsls r0, r0, #0x10
	cmp r4, r0
	beq _081CDA24
_081CD9F8:
	ldr r1, _081CDA1C
	adds r0, r5, r1
	ldrb r4, [r0]
	bl GetNumConditionMonSparkles
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r6, #0
	adds r1, r4, #0
	bl CreateConditionSparkleSprites
	b _081CDA24
	.align 2, 0
_081CDA14: .4byte 0x00001814
_081CDA18: .4byte 0x000028E0
_081CDA1C: .4byte 0x00001816
_081CDA20:
	movs r0, #2
	b _081CDA26
_081CDA24:
	movs r0, #4
_081CDA26:
	add sp, #0xc
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_OpenConditionGraphMenu

	thumb_func_start LoopedTask_ExitConditionGraphMenu
LoopedTask_ExitConditionGraphMenu: @ 0x081CDA30
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0xc
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #1
	beq _081CDA68
	cmp r4, #1
	bgt _081CDA4A
	cmp r4, #0
	beq _081CDA54
	b _081CDAD4
_081CDA4A:
	cmp r4, #2
	beq _081CDA88
	cmp r4, #3
	beq _081CDA9E
	b _081CDAD4
_081CDA54:
	bl DoConditionGraphExitTransition
	ldr r1, _081CDA64
	adds r0, r5, r1
	bl DestroyConditionSparkleSprites
	movs r0, #1
	b _081CDAD6
	.align 2, 0
_081CDA64: .4byte 0x000028E0
_081CDA68:
	bl GetConditionGraphPtr
	ldr r2, _081CDA84
	adds r1, r5, r2
	bl ConditionMenu_UpdateMonExit
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CDAAE
	movs r0, #0
	bl ToggleGraphData
	movs r0, #1
	b _081CDAD6
	.align 2, 0
_081CDA84: .4byte 0x00001814
_081CDA88:
	movs r0, #0
	bl PokenavFadeScreen
	bl IsConditionMenuSearchMode
	cmp r0, #0
	bne _081CDA9A
	bl StartMenuHeaderScrollUp
_081CDA9A:
	movs r0, #0
	b _081CDAD6
_081CDA9E:
	bl IsDma3ManagerBusyWithBgCopy_
	cmp r0, #0
	bne _081CDAAE
	bl MainMenuLoopedTaskIsBusy
	cmp r0, #0
	beq _081CDAB2
_081CDAAE:
	movs r0, #2
	b _081CDAD6
_081CDAB2:
	ldr r1, _081CDAD0
	adds r0, r5, r1
	bl FreeConditionSparkles
	movs r0, #1
	bl HideBg
	movs r0, #2
	bl HideBg
	movs r0, #3
	bl HideBg
	movs r0, #1
	b _081CDAD6
	.align 2, 0
_081CDAD0: .4byte 0x000028E0
_081CDAD4:
	movs r0, #4
_081CDAD6:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_ExitConditionGraphMenu

	thumb_func_start LoopedTask_TransitionMons
LoopedTask_TransitionMons: @ 0x081CDADC
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	movs r0, #0xc
	bl GetSubstructPtr
	adds r6, r0, #0
	bl GetConditionGraphPtr
	adds r2, r0, #0
	cmp r4, #9
	bls _081CDAF4
	b _081CDC30
_081CDAF4:
	lsls r0, r4, #2
	ldr r1, _081CDB00
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CDB00: .4byte .LLoopedTask_TransitionMons_JumpTable
.LLoopedTask_TransitionMons_JumpTable: @ jump table
	.4byte .LLoopedTask_TransitionMons_Case0 @ case 0
	.4byte .LLoopedTask_TransitionMons_Case1 @ case 1
	.4byte .LLoopedTask_TransitionMons_Case2 @ case 2
	.4byte .LLoopedTask_TransitionMons_Case3 @ case 3
	.4byte .LLoopedTask_TransitionMons_Case4 @ case 4
	.4byte .LLoopedTask_TransitionMons_Case5 @ case 5
	.4byte .LLoopedTask_TransitionMons_Case6 @ case 6
	.4byte .LLoopedTask_TransitionMons_Case7 @ case 7
	.4byte .LLoopedTask_TransitionMons_Case8 @ case 8
	.4byte .LLoopedTask_TransitionMons_Case9 @ case 9
.LLoopedTask_TransitionMons_Case0:
	movs r0, #0
	b _081CDB32
.LLoopedTask_TransitionMons_Case1:
	movs r0, #1
_081CDB32:
	bl LoadNextConditionMenuMonData
_081CDB36:
	movs r0, #1
	b _081CDC32
.LLoopedTask_TransitionMons_Case2:
	movs r0, #2
	bl LoadNextConditionMenuMonData
	ldr r1, _081CDB4C
	adds r0, r6, r1
	bl DestroyConditionSparkleSprites
	b _081CDB36
	.align 2, 0
_081CDB4C: .4byte 0x000028E0
.LLoopedTask_TransitionMons_Case3:
	adds r0, r2, #0
	bl ConditionGraph_TryUpdate
	b _081CDB36
.LLoopedTask_TransitionMons_Case4:
	ldr r1, _081CDB74
	adds r0, r6, r1
	bl MoveConditionMonOffscreen
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CDC2C
	bl GetConditionGraphMenuCurrentLoadIndex
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl CreateConditionMonPic
	b _081CDB36
	.align 2, 0
_081CDB74: .4byte 0x00001814
.LLoopedTask_TransitionMons_Case5:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #0
	b _081CDBA6
.LLoopedTask_TransitionMons_Case6:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #1
	b _081CDBA6
.LLoopedTask_TransitionMons_Case7:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #2
_081CDBA6:
	movs r2, #0
	bl UpdateConditionGraphMenuWindows
	b _081CDB36
.LLoopedTask_TransitionMons_Case8:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #3
	movs r2, #0
	bl UpdateConditionGraphMenuWindows
	cmp r0, #1
	beq _081CDB36
	b _081CDC2C
.LLoopedTask_TransitionMons_Case9:
	bl GetConditionGraphPtr
	adds r2, r0, #0
	ldr r0, _081CDC20
	adds r1, r6, r0
	adds r0, r2, #0
	bl ConditionMenu_UpdateMonEnter
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CDC2C
	ldr r1, _081CDC24
	adds r0, r6, r1
	bl ResetConditionSparkleSprites
	bl IsConditionMenuSearchMode
	cmp r0, #1
	beq _081CDC00
	bl GetConditionGraphCurrentListIndex
	adds r4, r0, #0
	bl GetMonListCount
	lsls r4, r4, #0x10
	lsls r0, r0, #0x10
	cmp r4, r0
	beq _081CDB36
_081CDC00:
	ldr r0, _081CDC24
	adds r5, r6, r0
	ldr r1, _081CDC28
	adds r0, r6, r1
	ldrb r4, [r0]
	bl GetNumConditionMonSparkles
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r5, #0
	adds r1, r4, #0
	bl CreateConditionSparkleSprites
	b _081CDB36
	.align 2, 0
_081CDC20: .4byte 0x00001814
_081CDC24: .4byte 0x000028E0
_081CDC28: .4byte 0x00001816
_081CDC2C:
	movs r0, #2
	b _081CDC32
_081CDC30:
	movs r0, #4
_081CDC32:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_TransitionMons

	thumb_func_start LoopedTask_MoveCursorNoTransition
LoopedTask_MoveCursorNoTransition: @ 0x081CDC38
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0xc
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #8
	bhi _081CDD3C
	lsls r0, r4, #2
	ldr r1, _081CDC54
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CDC54: .4byte .LLoopedTask_MoveCursorNoTransition_JumpTable
.LLoopedTask_MoveCursorNoTransition_JumpTable: @ jump table
	.4byte .LLoopedTask_MoveCursorNoTransition_Case0 @ case 0
	.4byte .LLoopedTask_MoveCursorNoTransition_Case1 @ case 1
	.4byte .LLoopedTask_MoveCursorNoTransition_Case2 @ case 2
	.4byte .LLoopedTask_MoveCursorNoTransition_Case3 @ case 3
	.4byte .LLoopedTask_MoveCursorNoTransition_Case4 @ case 4
	.4byte .LLoopedTask_MoveCursorNoTransition_Case5 @ case 5
	.4byte .LLoopedTask_MoveCursorNoTransition_Case6 @ case 6
	.4byte .LLoopedTask_MoveCursorNoTransition_Case7 @ case 7
	.4byte .LLoopedTask_MoveCursorNoTransition_Case8 @ case 8
.LLoopedTask_MoveCursorNoTransition_Case0:
	movs r0, #0
	b _081CDC86
.LLoopedTask_MoveCursorNoTransition_Case1:
	movs r0, #1
	b _081CDC86
.LLoopedTask_MoveCursorNoTransition_Case2:
	movs r0, #2
_081CDC86:
	bl LoadNextConditionMenuMonData
	movs r0, #1
	b _081CDD3E
.LLoopedTask_MoveCursorNoTransition_Case3:
	bl GetConditionGraphMenuCurrentLoadIndex
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl CreateConditionMonPic
	movs r0, #1
	b _081CDD3E
.LLoopedTask_MoveCursorNoTransition_Case4:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #0
	b _081CDCCC
.LLoopedTask_MoveCursorNoTransition_Case5:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #1
	b _081CDCCC
.LLoopedTask_MoveCursorNoTransition_Case6:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #2
_081CDCCC:
	movs r2, #0
	bl UpdateConditionGraphMenuWindows
	movs r0, #1
	b _081CDD3E
.LLoopedTask_MoveCursorNoTransition_Case7:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #3
	movs r2, #0
	bl UpdateConditionGraphMenuWindows
	cmp r0, #1
	bne _081CDD38
	movs r0, #1
	b _081CDD3E
.LLoopedTask_MoveCursorNoTransition_Case8:
	bl GetConditionGraphPtr
	ldr r2, _081CDD2C
	adds r1, r5, r2
	bl ConditionMenu_UpdateMonEnter
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081CDD38
	ldr r0, _081CDD30
	adds r4, r5, r0
	adds r0, r4, #0
	bl ResetConditionSparkleSprites
	ldr r1, _081CDD34
	adds r0, r5, r1
	ldrb r5, [r0]
	bl GetNumConditionMonSparkles
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl CreateConditionSparkleSprites
	movs r0, #1
	b _081CDD3E
	.align 2, 0
_081CDD2C: .4byte 0x00001814
_081CDD30: .4byte 0x000028E0
_081CDD34: .4byte 0x00001816
_081CDD38:
	movs r0, #2
	b _081CDD3E
_081CDD3C:
	movs r0, #4
_081CDD3E:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_MoveCursorNoTransition

	thumb_func_start LoopedTask_SlideMonOut
LoopedTask_SlideMonOut: @ 0x081CDD44
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0xc
	bl GetSubstructPtr
	adds r5, r0, #0
	cmp r4, #7
	bhi _081CDE12
	lsls r0, r4, #2
	ldr r1, _081CDD60
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081CDD60: .4byte .LLoopedTask_SlideMonOut_JumpTable
.LLoopedTask_SlideMonOut_JumpTable: @ jump table
	.4byte _081CDD84 @ case 0
	.4byte _081CDD88 @ case 1
	.4byte _081CDD92 @ case 2
	.4byte _081CDDA8 @ case 3
	.4byte _081CDDC0 @ case 4
	.4byte _081CDDD0 @ case 5
	.4byte _081CDDE0 @ case 6
	.4byte _081CDDF6 @ case 7
_081CDD84:
	movs r0, #0
	b _081CDD8A
_081CDD88:
	movs r0, #1
_081CDD8A:
	bl LoadNextConditionMenuMonData
_081CDD8E:
	movs r0, #1
	b _081CDE14
_081CDD92:
	movs r0, #2
	bl LoadNextConditionMenuMonData
	ldr r1, _081CDDA4
	adds r0, r5, r1
	bl DestroyConditionSparkleSprites
	b _081CDD8E
	.align 2, 0
_081CDDA4: .4byte 0x000028E0
_081CDDA8:
	bl GetConditionGraphPtr
	ldr r2, _081CDDBC
	adds r1, r5, r2
	bl ConditionMenu_UpdateMonExit
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CDD8E
	b _081CDE0E
	.align 2, 0
_081CDDBC: .4byte 0x00001814
_081CDDC0:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #0
	b _081CDDEE
_081CDDD0:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #1
	b _081CDDEE
_081CDDE0:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #2
_081CDDEE:
	movs r2, #0
	bl UpdateConditionGraphMenuWindows
	b _081CDD8E
_081CDDF6:
	bl GetConditionGraphMenuCurrentLoadIndex
	adds r1, r0, #0
	lsls r1, r1, #0x18
	asrs r1, r1, #8
	lsrs r1, r1, #0x10
	movs r0, #3
	movs r2, #0
	bl UpdateConditionGraphMenuWindows
	cmp r0, #1
	beq _081CDD8E
_081CDE0E:
	movs r0, #2
	b _081CDE14
_081CDE12:
	movs r0, #4
_081CDE14:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoopedTask_SlideMonOut

	thumb_func_start LoopedTask_OpenMonMarkingsWindow
LoopedTask_OpenMonMarkingsWindow: @ 0x081CDE1C
	push {lr}
	cmp r0, #1
	beq _081CDE46
	cmp r0, #1
	bgt _081CDE2C
	cmp r0, #0
	beq _081CDE32
	b _081CDE5A
_081CDE2C:
	cmp r0, #2
	beq _081CDE4E
	b _081CDE5A
_081CDE32:
	bl TryGetMonMarkId
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0xb0
	movs r2, #0x20
	bl OpenMonMarkingsMenu
_081CDE42:
	movs r0, #1
	b _081CDE5C
_081CDE46:
	movs r0, #5
	bl PrintHelpBarText
	b _081CDE42
_081CDE4E:
	bl WaitForHelpBar
	cmp r0, #1
	bne _081CDE42
	movs r0, #2
	b _081CDE5C
_081CDE5A:
	movs r0, #4
_081CDE5C:
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_OpenMonMarkingsWindow

	thumb_func_start LoopedTask_CloseMonMarkingsWindow
LoopedTask_CloseMonMarkingsWindow: @ 0x081CDE60
	push {lr}
	cmp r0, #1
	beq _081CDE7E
	cmp r0, #1
	bgt _081CDE70
	cmp r0, #0
	beq _081CDE76
	b _081CDE92
_081CDE70:
	cmp r0, #2
	beq _081CDE86
	b _081CDE92
_081CDE76:
	bl FreeMonMarkingsMenu
_081CDE7A:
	movs r0, #1
	b _081CDE94
_081CDE7E:
	movs r0, #4
	bl PrintHelpBarText
	b _081CDE7A
_081CDE86:
	bl WaitForHelpBar
	cmp r0, #1
	bne _081CDE7A
	movs r0, #2
	b _081CDE94
_081CDE92:
	movs r0, #4
_081CDE94:
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_CloseMonMarkingsWindow

	thumb_func_start UnusedPrintNumberString
UnusedPrintNumberString: @ 0x081CDE98
	push {lr}
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	movs r2, #1
	movs r3, #4
	bl ConvertIntToDecimalStringN
	ldr r1, _081CDEB0
	bl StringCopy
	pop {r1}
	bx r1
	.align 2, 0
_081CDEB0: .4byte gText_Number2
	thumb_func_end UnusedPrintNumberString

	thumb_func_start UpdateConditionGraphMenuWindows
UpdateConditionGraphMenuWindows: @ 0x081CDEB4
	push {r4, r5, r6, r7, lr}
	sub sp, #0x1c
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	lsls r1, r1, #0x10
	lsrs r5, r1, #0x10
	lsls r2, r2, #0x18
	lsrs r4, r2, #0x18
	movs r0, #0xc
	bl GetSubstructPtr
	adds r6, r0, #0
	cmp r7, #1
	beq _081CDF10
	cmp r7, #1
	bgt _081CDEDA
	cmp r7, #0
	beq _081CDEE4
	b _081CE05C
_081CDEDA:
	cmp r7, #2
	beq _081CDF52
	cmp r7, #3
	beq _081CDFD4
	b _081CE05C
_081CDEE4:
	movs r1, #0xc1
	lsls r1, r1, #5
	adds r0, r6, r1
	ldrb r0, [r0]
	movs r1, #0
	bl FillWindowPixelBuffer
	bl IsConditionMenuSearchMode
	cmp r0, #1
	beq _081CDEFC
	b _081CE05C
_081CDEFC:
	ldr r1, _081CDF0C
	adds r0, r6, r1
	ldrb r0, [r0]
	movs r1, #0
	bl FillWindowPixelBuffer
	b _081CE05C
	.align 2, 0
_081CDF0C: .4byte 0x00001821
_081CDF10:
	bl GetConditionGraphCurrentListIndex
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	bl GetMonListCount
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	subs r0, #1
	cmp r4, r0
	bne _081CDF32
	bl IsConditionMenuSearchMode
	cmp r0, #1
	beq _081CDF32
	b _081CE05C
_081CDF32:
	lsls r0, r5, #0x18
	lsrs r0, r0, #0x18
	bl GetConditionMonNameText
	adds r2, r0, #0
	movs r1, #0xc1
	lsls r1, r1, #5
	adds r0, r6, r1
	ldrb r0, [r0]
	movs r1, #2
	str r1, [sp]
	movs r1, #0
	str r1, [sp, #4]
	str r1, [sp, #8]
	movs r1, #1
	b _081CDFC4
_081CDF52:
	bl IsConditionMenuSearchMode
	cmp r0, #1
	beq _081CDF5C
	b _081CE05C
_081CDF5C:
	lsls r0, r5, #0x18
	lsrs r0, r0, #0x18
	bl GetConditionMonLocationText
	adds r2, r0, #0
	movs r1, #0xc1
	lsls r1, r1, #5
	adds r0, r6, r1
	ldrb r0, [r0]
	movs r1, #0x12
	str r1, [sp]
	movs r5, #0
	str r5, [sp, #4]
	str r5, [sp, #8]
	movs r1, #1
	movs r3, #0
	bl AddTextPrinterParameterized
	add r1, sp, #0xc
	movs r0, #0xfc
	strb r0, [r1]
	movs r0, #4
	strb r0, [r1, #1]
	movs r0, #8
	strb r0, [r1, #2]
	adds r0, r1, #0
	strb r5, [r0, #3]
	movs r0, #9
	strb r0, [r1, #4]
	mov r4, sp
	adds r4, #0x11
	bl GetConditionMonDataBuffer
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r4, #0
	bl UnusedPrintNumberString
	ldr r4, _081CDFCC
	adds r0, r4, #0
	add r1, sp, #0xc
	bl StringExpandPlaceholders
	ldr r1, _081CDFD0
	adds r0, r6, r1
	ldrb r0, [r0]
	str r7, [sp]
	str r5, [sp, #4]
	str r5, [sp, #8]
	movs r1, #1
	adds r2, r4, #0
_081CDFC4:
	movs r3, #0
	bl AddTextPrinterParameterized
	b _081CE05C
	.align 2, 0
_081CDFCC: .4byte 0x02021C7C
_081CDFD0: .4byte 0x00001821
_081CDFD4:
	ldr r1, _081CDFE4
	adds r0, r6, r1
	ldrb r0, [r0]
	cmp r0, #0
	beq _081CDFE8
	cmp r0, #1
	beq _081CE024
	b _081CE05C
	.align 2, 0
_081CDFE4: .4byte 0x00002908
_081CDFE8:
	cmp r4, #0
	beq _081CDFFC
	movs r1, #0xc1
	lsls r1, r1, #5
	adds r0, r6, r1
	ldrb r0, [r0]
	movs r1, #3
	bl CopyWindowToVram
	b _081CE00A
_081CDFFC:
	movs r1, #0xc1
	lsls r1, r1, #5
	adds r0, r6, r1
	ldrb r0, [r0]
	movs r1, #2
	bl CopyWindowToVram
_081CE00A:
	bl IsConditionMenuSearchMode
	cmp r0, #1
	bne _081CE048
	ldr r0, _081CE020
	adds r1, r6, r0
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	b _081CE05C
	.align 2, 0
_081CE020: .4byte 0x00002908
_081CE024:
	cmp r4, #0
	beq _081CE03C
	ldr r1, _081CE038
	adds r0, r6, r1
	ldrb r0, [r0]
	movs r1, #3
	bl CopyWindowToVram
	b _081CE048
	.align 2, 0
_081CE038: .4byte 0x00001821
_081CE03C:
	ldr r1, _081CE054
	adds r0, r6, r1
	ldrb r0, [r0]
	movs r1, #2
	bl CopyWindowToVram
_081CE048:
	ldr r0, _081CE058
	adds r1, r6, r0
	movs r0, #0
	strb r0, [r1]
	movs r0, #1
	b _081CE05E
	.align 2, 0
_081CE054: .4byte 0x00001821
_081CE058: .4byte 0x00002908
_081CE05C:
	movs r0, #0
_081CE05E:
	add sp, #0x1c
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end UpdateConditionGraphMenuWindows

	thumb_func_start CopyUnusedConditionWindowsToVram
CopyUnusedConditionWindowsToVram: @ 0x081CE068
	push {r4, lr}
	movs r0, #0xc
	bl GetSubstructPtr
	adds r4, r0, #0
	ldr r1, _081CE090
	adds r0, r4, r1
	ldrb r0, [r0]
	movs r1, #3
	bl CopyWindowToVram
	ldr r0, _081CE094
	adds r4, r4, r0
	ldrb r0, [r4]
	movs r1, #3
	bl CopyWindowToVram
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CE090: .4byte 0x00001822
_081CE094: .4byte 0x00001823
	thumb_func_end CopyUnusedConditionWindowsToVram

	thumb_func_start SpriteCB_PartyPokeball
SpriteCB_PartyPokeball: @ 0x081CE098
	push {r4, r5, lr}
	adds r5, r0, #0
	movs r0, #0x2e
	ldrsh r4, [r5, r0]
	bl GetConditionGraphCurrentListIndex
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r4, r0
	bne _081CE0B6
	adds r0, r5, #0
	movs r1, #0
	bl StartSpriteAnim
	b _081CE0BE
_081CE0B6:
	adds r0, r5, #0
	movs r1, #1
	bl StartSpriteAnim
_081CE0BE:
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end SpriteCB_PartyPokeball

	thumb_func_start HighlightCurrentPartyIndexPokeball
HighlightCurrentPartyIndexPokeball: @ 0x081CE0C4
	push {r4, r5, lr}
	adds r5, r0, #0
	bl GetConditionGraphCurrentListIndex
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	bl GetMonListCount
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	subs r0, #1
	cmp r4, r0
	bne _081CE0E4
	movs r0, #0x65
	b _081CE0E6
_081CE0E4:
	movs r0, #0x66
_081CE0E6:
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #4
	ldrb r2, [r5, #5]
	movs r1, #0xf
	ands r1, r2
	orrs r1, r0
	strb r1, [r5, #5]
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end HighlightCurrentPartyIndexPokeball

	thumb_func_start MonMarkingsCallback
MonMarkingsCallback: @ 0x081CE0FC
	push {r4, lr}
	adds r4, r0, #0
	bl TryGetMonMarkId
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl StartSpriteAnim
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end MonMarkingsCallback

	thumb_func_start CreateMonMarkingsOrPokeballIndicators
CreateMonMarkingsOrPokeballIndicators: @ 0x081CE118
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x58
	movs r0, #0xc
	bl GetSubstructPtr
	adds r6, r0, #0
	add r4, sp, #0x20
	add r5, sp, #0x38
	mov r0, sp
	adds r1, r4, #0
	adds r2, r5, #0
	bl LoadConditionSelectionIcons
	bl IsConditionMenuSearchMode
	adds r7, r4, #0
	mov sl, r5
	cmp r0, #1
	bne _081CE1AC
	ldr r1, _081CE198
	adds r0, r6, r1
	movs r2, #0x6a
	strh r2, [r0]
	ldr r3, _081CE19C
	adds r1, r6, r3
	strh r2, [r1]
	bl unref_sub_811BBF4
	bl BufferMonMarkingsMenuTiles
	ldr r2, _081CE1A0
	movs r0, #0x69
	movs r1, #0x69
	bl CreateMonMarkingAllCombosSprite
	ldrb r1, [r0, #5]
	movs r2, #0xc
	orrs r1, r2
	strb r1, [r0, #5]
	movs r1, #0xc0
	strh r1, [r0, #0x20]
	movs r1, #0x20
	strh r1, [r0, #0x22]
	ldr r1, _081CE1A4
	str r1, [r0, #0x1c]
	ldr r2, _081CE1A8
	adds r1, r6, r2
	str r0, [r1]
	movs r0, #0x69
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	bl PokenavFillPalette
	add r3, sp, #0x50
	mov r8, r3
	b _081CE2FA
	.align 2, 0
_081CE198: .4byte 0x00001824
_081CE19C: .4byte 0x00001826
_081CE1A0: .4byte sConditionMonMarkings_Pal
_081CE1A4: .4byte MonMarkingsCallback
_081CE1A8: .4byte 0x000028DC
_081CE1AC:
	mov r0, sp
	bl LoadSpriteSheets
	mov r0, sl
	bl Pokenav_AllocAndLoadPalettes
	movs r4, #0
	add r0, sp, #0x50
	mov r8, r0
	b _081CE21C
_081CE1C0:
	lsls r2, r4, #2
	adds r2, r2, r4
	lsls r2, r2, #0x12
	movs r1, #0x80
	lsls r1, r1, #0xc
	adds r2, r2, r1
	asrs r2, r2, #0x10
	adds r0, r7, #0
	movs r1, #0xe2
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0x40
	beq _081CE20C
	ldr r2, _081CE200
	adds r0, r6, r2
	adds r0, r0, r4
	strb r3, [r0]
	ldr r2, _081CE204
	lsls r0, r3, #4
	adds r0, r0, r3
	lsls r0, r0, #2
	adds r1, r0, r2
	strh r4, [r1, #0x2e]
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r1, _081CE208
	str r1, [r0]
	b _081CE216
	.align 2, 0
_081CE200: .4byte 0x00001806
_081CE204: .4byte 0x020205AC
_081CE208: .4byte SpriteCB_PartyPokeball
_081CE20C:
	ldr r3, _081CE274
	adds r0, r6, r3
	adds r0, r0, r4
	movs r1, #0xff
	strb r1, [r0]
_081CE216:
	adds r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
_081CE21C:
	bl GetMonListCount
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	subs r0, #1
	cmp r4, r0
	blt _081CE1C0
	movs r0, #0x67
	strh r0, [r7]
	ldr r0, _081CE278
	str r0, [r7, #0x14]
	cmp r4, #5
	bhi _081CE290
	ldr r0, _081CE274
	adds r5, r6, r0
	ldr r1, _081CE27C
	mov sb, r1
_081CE23E:
	lsls r2, r4, #2
	adds r2, r2, r4
	lsls r2, r2, #0x12
	movs r3, #0x80
	lsls r3, r3, #0xc
	adds r2, r2, r3
	asrs r2, r2, #0x10
	adds r0, r7, #0
	movs r1, #0xe6
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0x40
	beq _081CE280
	adds r0, r5, r4
	strb r3, [r0]
	lsls r1, r3, #4
	adds r1, r1, r3
	lsls r1, r1, #2
	add r1, sb
	ldrb r2, [r1, #3]
	movs r0, #0x3f
	ands r0, r2
	strb r0, [r1, #3]
	b _081CE286
	.align 2, 0
_081CE274: .4byte 0x00001806
_081CE278: .4byte gPriorityABattleAnimSpriteCallbackDummy
_081CE27C: .4byte 0x020205AC
_081CE280:
	adds r1, r5, r4
	movs r0, #0xff
	strb r0, [r1]
_081CE286:
	adds r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r4, #5
	bls _081CE23E
_081CE290:
	movs r0, #0x66
	strh r0, [r7]
	ldr r0, _081CE2E4
	str r0, [r7, #0x14]
	lsls r2, r4, #2
	adds r2, r2, r4
	lsls r2, r2, #0x12
	movs r0, #0x80
	lsls r0, r0, #0xc
	adds r2, r2, r0
	asrs r2, r2, #0x10
	adds r0, r7, #0
	movs r1, #0xde
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0x40
	beq _081CE2F0
	ldr r1, _081CE2E8
	adds r0, r6, r1
	adds r0, r0, r4
	strb r3, [r0]
	ldr r0, _081CE2EC
	lsls r2, r3, #4
	adds r2, r2, r3
	lsls r2, r2, #2
	adds r2, r2, r0
	ldrb r3, [r2, #1]
	movs r1, #0x3f
	adds r0, r1, #0
	ands r0, r3
	movs r3, #0x40
	orrs r0, r3
	strb r0, [r2, #1]
	ldrb r0, [r2, #3]
	ands r1, r0
	movs r0, #0x80
	orrs r1, r0
	strb r1, [r2, #3]
	b _081CE2FA
	.align 2, 0
_081CE2E4: .4byte HighlightCurrentPartyIndexPokeball
_081CE2E8: .4byte 0x00001806
_081CE2EC: .4byte 0x020205AC
_081CE2F0:
	ldr r2, _081CE324
	adds r0, r6, r2
	adds r0, r0, r4
	movs r1, #0xff
	strb r1, [r0]
_081CE2FA:
	mov r0, r8
	mov r1, sl
	bl LoadConditionSparkle
	mov r0, r8
	bl LoadSpriteSheet
	movs r0, #0
	mov r3, sl
	str r0, [r3, #8]
	mov r0, sl
	bl Pokenav_AllocAndLoadPalettes
	add sp, #0x58
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CE324: .4byte 0x00001806
	thumb_func_end CreateMonMarkingsOrPokeballIndicators

	thumb_func_start FreeConditionMenuGfx
FreeConditionMenuGfx: @ 0x081CE328
	push {r4, r5, lr}
	adds r5, r0, #0
	bl IsConditionMenuSearchMode
	cmp r0, #1
	bne _081CE35C
	ldr r1, _081CE358
	adds r0, r5, r1
	ldr r0, [r0]
	bl DestroySprite
	movs r0, #0x6a
	bl FreeSpriteTilesByTag
	movs r0, #0x69
	bl FreeSpriteTilesByTag
	movs r0, #0x6a
	bl FreeSpritePaletteByTag
	movs r0, #0x69
	bl FreeSpritePaletteByTag
	b _081CE39C
	.align 2, 0
_081CE358: .4byte 0x000028DC
_081CE35C:
	movs r4, #0
_081CE35E:
	ldr r1, _081CE3C8
	adds r0, r5, r1
	adds r0, r0, r4
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _081CE3CC
	adds r0, r0, r1
	bl DestroySprite
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #6
	bls _081CE35E
	movs r0, #0x65
	bl FreeSpriteTilesByTag
	movs r0, #0x66
	bl FreeSpriteTilesByTag
	movs r0, #0x67
	bl FreeSpriteTilesByTag
	movs r0, #0x65
	bl FreeSpritePaletteByTag
	movs r0, #0x66
	bl FreeSpritePaletteByTag
_081CE39C:
	ldr r0, _081CE3D0
	adds r1, r5, r0
	ldrb r0, [r1]
	cmp r0, #0xff
	beq _081CE3C2
	adds r1, r0, #0
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _081CE3CC
	adds r0, r0, r1
	bl DestroySprite
	movs r0, #0x64
	bl FreeSpriteTilesByTag
	movs r0, #0x64
	bl FreeSpritePaletteByTag
_081CE3C2:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081CE3C8: .4byte 0x00001806
_081CE3CC: .4byte 0x020205AC
_081CE3D0: .4byte 0x00001816
	thumb_func_end FreeConditionMenuGfx

	thumb_func_start FreeConditionGraphMenuSubstruct2
FreeConditionGraphMenuSubstruct2: @ 0x081CE3D4
	push {r4, lr}
	movs r0, #0xc
	bl GetSubstructPtr
	adds r4, r0, #0
	movs r1, #0xc1
	lsls r1, r1, #5
	adds r0, r4, r1
	ldrb r0, [r0]
	bl RemoveWindow
	bl IsConditionMenuSearchMode
	cmp r0, #1
	bne _081CE420
	ldr r1, _081CE414
	adds r0, r4, r1
	ldrb r0, [r0]
	bl RemoveWindow
	ldr r1, _081CE418
	adds r0, r4, r1
	ldrb r0, [r0]
	bl RemoveWindow
	ldr r1, _081CE41C
	adds r0, r4, r1
	ldrb r0, [r0]
	bl RemoveWindow
	b _081CE424
	.align 2, 0
_081CE414: .4byte 0x00001821
_081CE418: .4byte 0x00001822
_081CE41C: .4byte 0x00001823
_081CE420:
	bl SetLeftHeaderSpritesInvisibility
_081CE424:
	movs r1, #0x8a
	lsls r1, r1, #5
	movs r0, #0
	bl SetGpuReg
	adds r0, r4, #0
	bl FreeConditionMenuGfx
	bl SetExitVBlank
	movs r0, #0xc
	bl FreePokenavSubstruct
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end FreeConditionGraphMenuSubstruct2

	thumb_func_start MonPicGfxSpriteCallback
MonPicGfxSpriteCallback: @ 0x081CE444
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #0xc
	bl GetSubstructPtr
	ldr r1, _081CE460
	adds r0, r0, r1
	ldrh r0, [r0]
	adds r0, #0x26
	strh r0, [r4, #0x20]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CE460: .4byte 0x00001814
	thumb_func_end MonPicGfxSpriteCallback

	thumb_func_start CreateConditionMonPic
CreateConditionMonPic: @ 0x081CE464
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x28
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	movs r0, #0xc
	bl GetSubstructPtr
	mov r8, r0
	ldr r7, _081CE4E4
	add r7, r8
	ldrb r0, [r7]
	cmp r0, #0xff
	bne _081CE530
	add r5, sp, #0x18
	add r4, sp, #0x20
	adds r0, r5, #0
	mov r1, sp
	adds r2, r4, #0
	bl LoadConditionMonPicTemplate
	adds r0, r6, #0
	bl GetConditionMonPicGfx
	str r0, [sp, #0x18]
	adds r0, r6, #0
	bl GetConditionMonPal
	str r0, [sp, #0x20]
	adds r0, r4, #0
	bl LoadSpritePalette
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r4, _081CE4E8
	add r4, r8
	strh r0, [r4]
	adds r0, r5, #0
	bl LoadSpriteSheet
	ldr r5, _081CE4EC
	add r5, r8
	strh r0, [r5]
	mov r0, sp
	movs r1, #0x26
	movs r2, #0x68
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strb r0, [r7]
	cmp r0, #0x40
	bne _081CE4F0
	movs r0, #0x64
	bl FreeSpriteTilesByTag
	movs r0, #0x64
	bl FreeSpritePaletteByTag
	movs r0, #0xff
	strb r0, [r7]
	b _081CE55A
	.align 2, 0
_081CE4E4: .4byte 0x00001816
_081CE4E8: .4byte 0x00001818
_081CE4EC: .4byte 0x0000181A
_081CE4F0:
	strb r0, [r7]
	ldr r2, _081CE520
	ldrb r1, [r7]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r1, _081CE524
	str r1, [r0]
	ldr r1, _081CE528
	add r1, r8
	ldrh r0, [r5]
	lsls r0, r0, #5
	ldr r2, _081CE52C
	adds r0, r0, r2
	str r0, [r1]
	ldrh r0, [r4]
	lsls r0, r0, #4
	movs r1, #0x80
	lsls r1, r1, #1
	adds r0, r0, r1
	strh r0, [r4]
	b _081CE55A
	.align 2, 0
_081CE520: .4byte 0x020205AC
_081CE524: .4byte MonPicGfxSpriteCallback
_081CE528: .4byte 0x0000181C
_081CE52C: .4byte 0x06010000
_081CE530:
	adds r0, r6, #0
	bl GetConditionMonPicGfx
	ldr r1, _081CE568
	add r1, r8
	ldr r2, [r1]
	ldr r1, _081CE56C
	str r0, [r1]
	str r2, [r1, #4]
	ldr r0, _081CE570
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	adds r0, r6, #0
	bl GetConditionMonPal
	ldr r1, _081CE574
	add r1, r8
	ldrh r1, [r1]
	movs r2, #0x20
	bl LoadPalette
_081CE55A:
	add sp, #0x28
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081CE568: .4byte 0x0000181C
_081CE56C: .4byte 0x040000D4
_081CE570: .4byte 0x80000400
_081CE574: .4byte 0x00001818
	thumb_func_end CreateConditionMonPic

	thumb_func_start VBlankCB_PokenavConditionGraph
VBlankCB_PokenavConditionGraph: @ 0x081CE578
	push {r4, lr}
	bl GetConditionGraphPtr
	adds r4, r0, #0
	bl LoadOam
	bl ProcessSpriteCopyRequests
	bl TransferPlttBuffer
	adds r0, r4, #0
	bl ConditionGraph_Draw
	bl ScanlineEffect_InitHBlankDmaTransfer
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end VBlankCB_PokenavConditionGraph

	thumb_func_start SetExitVBlank
SetExitVBlank: @ 0x081CE59C
	push {lr}
	bl SetPokenavVBlankCallback
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SetExitVBlank

	thumb_func_start ToggleGraphData
ToggleGraphData: @ 0x081CE5A8
	push {lr}
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081CE5B8
	movs r0, #2
	bl ShowBg
	b _081CE5BE
_081CE5B8:
	movs r0, #2
	bl HideBg
_081CE5BE:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end ToggleGraphData

	thumb_func_start DoConditionGraphEnterTransition
DoConditionGraphEnterTransition: @ 0x081CE5C4
	push {r4, lr}
	bl GetConditionGraphPtr
	adds r4, r0, #0
	bl GetConditionGraphMenuCurrentLoadIndex
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _081CE5F8
	strb r0, [r1]
	adds r1, r4, #0
	adds r1, #0x50
	lsls r2, r0, #2
	adds r2, r2, r0
	lsls r2, r2, #2
	adds r2, #0x14
	adds r2, r4, r2
	adds r0, r4, #0
	bl ConditionGraph_SetNewPositions
	adds r0, r4, #0
	bl ConditionGraph_TryUpdate
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081CE5F8: .4byte 0x030012B0
	thumb_func_end DoConditionGraphEnterTransition

	thumb_func_start DoConditionGraphExitTransition
DoConditionGraphExitTransition: @ 0x081CE5FC
	push {r4, r5, lr}
	bl GetConditionGraphPtr
	adds r5, r0, #0
	bl IsConditionMenuSearchMode
	cmp r0, #0
	bne _081CE624
	bl GetConditionGraphCurrentListIndex
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	bl GetMonListCount
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	subs r0, #1
	cmp r4, r0
	beq _081CE640
_081CE624:
	bl GetConditionGraphMenuCurrentLoadIndex
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, #0x14
	adds r1, r5, r1
	adds r2, r5, #0
	adds r2, #0x50
	adds r0, r5, #0
	bl ConditionGraph_SetNewPositions
_081CE640:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end DoConditionGraphExitTransition

	thumb_func_start GetMonMarkingsData
GetMonMarkingsData: @ 0x081CE648
	push {r4, lr}
	movs r0, #0xc
	bl GetSubstructPtr
	adds r4, r0, #0
	bl IsConditionMenuSearchMode
	cmp r0, #1
	beq _081CE65E
	movs r0, #0
	b _081CE664
_081CE65E:
	ldr r1, _081CE66C
	adds r0, r4, r1
	ldrb r0, [r0]
_081CE664:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CE66C: .4byte 0x00001828
	thumb_func_end GetMonMarkingsData

	thumb_func_start PokenavCallback_Init_ConditionSearch
PokenavCallback_Init_ConditionSearch: @ 0x081CE670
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
PokenavCallback_Init_ReturnToMonSearchList: @ 0x081CE6CC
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
GetConditionSearchResultsCallback: @ 0x081CE710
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
FreeSearchResultSubstruct1: @ 0x081CE724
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
HandleConditionSearchInput_WaitSetup: @ 0x081CE744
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
HandleConditionSearchInput: @ 0x081CE764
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
_081CE778: .4byte 0x03002360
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
ReturnToConditionSearchList: @ 0x081CE7E4
	ldr r0, _081CE7E8
	bx lr
	.align 2, 0
_081CE7E8: .4byte 0x000186A3
	thumb_func_end ReturnToConditionSearchList

	thumb_func_start OpenConditionGraphFromSearchList
OpenConditionGraphFromSearchList: @ 0x081CE7EC
	ldr r0, _081CE7F0
	bx lr
	.align 2, 0
_081CE7F0: .4byte 0x000186A9
	thumb_func_end OpenConditionGraphFromSearchList

	thumb_func_start GetReturningFromGraph
GetReturningFromGraph: @ 0x081CE7F4
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r0, [r0, #0x18]
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetReturningFromGraph

	thumb_func_start GetSearchResultsMonDataList
GetSearchResultsMonDataList: @ 0x081CE804
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r0, [r0, #0x20]
	adds r0, #4
	pop {r1}
	bx r1
	thumb_func_end GetSearchResultsMonDataList

	thumb_func_start GetSearchResultsMonListCount
GetSearchResultsMonListCount: @ 0x081CE814
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r0, [r0, #0x20]
	ldrh r0, [r0]
	pop {r1}
	bx r1
	thumb_func_end GetSearchResultsMonListCount

	thumb_func_start GetSearchResultsSelectedMonRank
GetSearchResultsSelectedMonRank: @ 0x081CE824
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
GetSearchResultsCurrentListIndex: @ 0x081CE840
	push {lr}
	movs r0, #7
	bl GetSubstructPtr
	ldr r0, [r0, #0x20]
	ldrh r0, [r0, #2]
	pop {r1}
	bx r1
	thumb_func_end GetSearchResultsCurrentListIndex

	thumb_func_start GetConditionSearchLoopedTask
GetConditionSearchLoopedTask: @ 0x081CE850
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
BuildPartyMonSearchResults: @ 0x081CE868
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
InitBoxMonSearchResults: @ 0x081CE8F8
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
BuildBoxMonSearchResults: @ 0x081CE90C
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
ConvertConditionsToListRanks: @ 0x081CE9AC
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
InsertMonListItem: @ 0x081CE9F8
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
OpenConditionSearchResults: @ 0x081CEA64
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
OpenConditionSearchListFromGraph: @ 0x081CEA9C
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
CreateSearchResultsLoopedTask: @ 0x081CEAD4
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
IsSearchResultLoopedTaskActive: @ 0x081CEB04
	push {lr}
	movs r0, #8
	bl GetSubstructPtr
	ldr r0, [r0]
	bl _call_via_r0
	pop {r1}
	bx r1
	thumb_func_end IsSearchResultLoopedTaskActive

	thumb_func_start GetSearchResultCurrentLoopedTaskActive
GetSearchResultCurrentLoopedTaskActive: @ 0x081CEB18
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
FreeSearchResultSubstruct2: @ 0x081CEB2C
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
LoopedTask_OpenConditionSearchResults: @ 0x081CEB4C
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
LoopedTask_MoveSearchListCursorUp: @ 0x081CECAC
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
LoopedTask_MoveSearchListCursorDown: @ 0x081CED14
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
LoopedTask_MoveSearchListPageUp: @ 0x081CED7C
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
LoopedTask_MoveSearchListPageDown: @ 0x081CEDE4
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
LoopedTask_ExitConditionSearchMenu: @ 0x081CEE4C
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
LoopedTask_SelectSearchResult: @ 0x081CEE8C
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
AddSearchResultListMenuWindow: @ 0x081CEEBC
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
PrintSearchResultListMenuItems: @ 0x081CEEE8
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
_081CEF40: .4byte 0x02021C40
_081CEF44: .4byte 0x02021C54
_081CEF48: .4byte gText_NumberIndex
	thumb_func_end PrintSearchResultListMenuItems

	thumb_func_start CreateSearchResultsList
CreateSearchResultsList: @ 0x081CEF4C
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
BufferSearchMonListItem: @ 0x081CEFA0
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
_081CEFE4: .4byte 0x02021C68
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
_081CF060: .4byte 0x02021C68
_081CF064: .4byte 0x02021C40
_081CF068: .4byte 0x02021C54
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
PokenavCallback_Init_MonRibbonList: @ 0x081CF090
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
PokenavCallback_Init_RibbonsMonListFromSummary: @ 0x081CF0D8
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
GetRibbonsMonListCallback: @ 0x081CF108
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
FreeRibbonsMonList: @ 0x081CF11C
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
HandleRibbonsMonListInput_WaitListInit: @ 0x081CF13C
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
HandleRibbonsMonListInput: @ 0x081CF15C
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
_081CF170: .4byte 0x03002360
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
RibbonsMonMenu_ReturnToMainMenu: @ 0x081CF1DC
	ldr r0, _081CF1E0
	bx lr
	.align 2, 0
_081CF1E0: .4byte 0x000186A5
	thumb_func_end RibbonsMonMenu_ReturnToMainMenu

	thumb_func_start RibbonsMonMenu_ToSummaryScreen
RibbonsMonMenu_ToSummaryScreen: @ 0x081CF1E4
	ldr r0, _081CF1E8
	bx lr
	.align 2, 0
_081CF1E8: .4byte 0x000186AD
	thumb_func_end RibbonsMonMenu_ToSummaryScreen

	thumb_func_start UpdateMonListBgs
UpdateMonListBgs: @ 0x081CF1EC
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r0, [r0, #0x14]
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end UpdateMonListBgs

	thumb_func_start GetMonRibbonMonListData
GetMonRibbonMonListData: @ 0x081CF1FC
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r0, [r0, #0x1c]
	adds r0, #4
	pop {r1}
	bx r1
	thumb_func_end GetMonRibbonMonListData

	thumb_func_start GetRibbonsMonListCount
GetRibbonsMonListCount: @ 0x081CF20C
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r0, [r0, #0x1c]
	ldrh r0, [r0]
	pop {r1}
	bx r1
	thumb_func_end GetRibbonsMonListCount

	thumb_func_start GetMonRibbonSelectedMonData
GetMonRibbonSelectedMonData: @ 0x081CF21C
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
GetRibbonListMenuCurrIndex: @ 0x081CF238
	push {lr}
	movs r0, #9
	bl GetSubstructPtr
	ldr r0, [r0, #0x1c]
	ldrh r0, [r0, #2]
	pop {r1}
	bx r1
	thumb_func_end GetRibbonListMenuCurrIndex

	thumb_func_start GetMonRibbonListLoopTaskFunc
GetMonRibbonListLoopTaskFunc: @ 0x081CF248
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
BuildPartyMonRibbonList: @ 0x081CF260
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
InitBoxMonRibbonList: @ 0x081CF300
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
BuildBoxMonRibbonList: @ 0x081CF314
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
InsertRibbonMonListItem: @ 0x081CF3C0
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
PlayerHasRibbonsMon: @ 0x081CF42C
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
OpenRibbonsMonList: @ 0x081CF4A4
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
OpenRibbonsMonListFromRibbonsSummary: @ 0x081CF4DC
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
CreateRibbonsMonListLoopedTask: @ 0x081CF514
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
IsRibbonsMonListLoopedTaskActive: @ 0x081CF544
	push {lr}
	movs r0, #0xa
	bl GetSubstructPtr
	ldr r0, [r0]
	bl _call_via_r0
	pop {r1}
	bx r1
	thumb_func_end IsRibbonsMonListLoopedTaskActive

	thumb_func_start GetRibbonsMonCurrentLoopedTaskActive
GetRibbonsMonCurrentLoopedTaskActive: @ 0x081CF558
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
FreeRibbonsMonMenu: @ 0x081CF56C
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
LoopedTask_OpenRibbonsMonList: @ 0x081CF58C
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
LoopedTask_RibbonsListMoveCursorUp: @ 0x081CF6D0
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
LoopedTask_RibbonsListMoveCursorDown: @ 0x081CF738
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
LoopedTask_RibbonsListMovePageUp: @ 0x081CF7A0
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
LoopedTask_RibbonsListMovePageDown: @ 0x081CF808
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
LoopedTask_RibbonsListReturnToMainMenu: @ 0x081CF870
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
LoopedTask_RibbonsListOpenSummary: @ 0x081CF8B0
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
AddRibbonsMonListWindow: @ 0x081CF8E0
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
_081CF950: .4byte 0x02021C40
_081CF954: .4byte 0x02021C54
_081CF958: .4byte sText_RibbonsMonListCountTemplate
	thumb_func_end AddRibbonsMonListWindow

	thumb_func_start UpdateIndexNumberDisplay
UpdateIndexNumberDisplay: @ 0x081CF95C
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
_081CF9A0: .4byte 0x02021C40
	thumb_func_end UpdateIndexNumberDisplay

	thumb_func_start CreateRibbonMonsList
CreateRibbonMonsList: @ 0x081CF9A4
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
BufferRibbonMonInfoText: @ 0x081CF9F8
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
_081CFA40: .4byte 0x02021C68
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
_081CFAD0: .4byte 0x02021C68
_081CFAD4: .4byte 0x02021C40
_081CFAD8: .4byte 0x02021C54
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
