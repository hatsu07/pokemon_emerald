.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start CreatePokenavList
CreatePokenavList:
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r5, r1, #0
	adds r7, r2, #0
	ldr r1, _081C79B8
	movs r0, #0x11
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081C79C4
	ldr r1, _081C79BC
	adds r0, r4, r1
	adds r1, r5, #0
	bl InitPokenavListWindowState
	adds r0, r4, #0
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r7, #0
	bl CopyPokenavListMenuTemplate
	cmp r0, #0
	beq _081C79C4
	ldr r0, _081C79C0
	movs r1, #6
	bl CreateLoopedTask
	movs r0, #1
	b _081C79C6
	.align 2, 0
_081C79B8: .4byte 0x000008A4
_081C79BC: .4byte 0x888
_081C79C0: .4byte LoopedTask_CreatePokenavList
_081C79C4:
	movs r0, #0
_081C79C6:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end CreatePokenavList

	thumb_func_start IsCreatePokenavListTaskActive
IsCreatePokenavListTaskActive:
	push {lr}
	ldr r0, _081C79D8
	bl FuncIsActiveLoopedTask
	pop {r1}
	bx r1
	.align 2, 0
_081C79D8: .4byte LoopedTask_CreatePokenavList
	thumb_func_end IsCreatePokenavListTaskActive

	thumb_func_start DestroyPokenavList
DestroyPokenavList:
	push {r4, lr}
	movs r0, #0x11
	bl GetSubstructPtr
	adds r4, r0, #0
	bl DestroyListArrows
	ldrb r0, [r4, #8]
	bl RemoveWindow
	movs r0, #0x11
	bl FreePokenavSubstruct
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end DestroyPokenavList

	thumb_func_start LoopedTask_CreatePokenavList
LoopedTask_CreatePokenavList:
	push {r4, lr}
	adds r4, r0, #0
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081C7A68
	movs r0, #0x11
	bl GetSubstructPtr
	adds r2, r0, #0
	cmp r4, #4
	bhi _081C7A7E
	lsls r0, r4, #2
	ldr r1, _081C7A20
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081C7A20: .4byte .LLoopedTask_CreatePokenavList_JumpTable
.LLoopedTask_CreatePokenavList_JumpTable: @ jump table
	.4byte .LLoopedTask_CreatePokenavList_Case0 @ case 0
	.4byte .LLoopedTask_CreatePokenavList_Case1 @ case 1
	.4byte .LLoopedTask_CreatePokenavList_Case2 @ case 2
	.4byte .LLoopedTask_CreatePokenavList_Case3 @ case 3
	.4byte .LLoopedTask_CreatePokenavList_Case4 @ case 4
.LLoopedTask_CreatePokenavList_Case0:
	adds r0, r2, #0
	bl InitPokenavListBg
	movs r0, #0
	b _081C7A80
.LLoopedTask_CreatePokenavList_Case1:
	adds r0, r2, #0
	bl InitPokenavListWindow
	movs r0, #0
	b _081C7A80
.LLoopedTask_CreatePokenavList_Case2:
	ldr r1, _081C7A5C
	adds r0, r2, r1
	adds r1, r2, #0
	bl InitListItems
	movs r0, #0
	b _081C7A80
	.align 2, 0
_081C7A5C: .4byte 0x888
.LLoopedTask_CreatePokenavList_Case3:
	bl IsPrintListItemsTaskActive
	cmp r0, #0
	beq _081C7A6C
_081C7A68:
	movs r0, #2
	b _081C7A80
_081C7A6C:
	bl LoadListArrowGfx
	movs r0, #1
	b _081C7A80
.LLoopedTask_CreatePokenavList_Case4:
	ldr r1, _081C7A88
	adds r0, r2, r1
	adds r1, r2, #0
	bl CreateListArrowSprites
_081C7A7E:
	movs r0, #4
_081C7A80:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081C7A88: .4byte 0x888
	thumb_func_end LoopedTask_CreatePokenavList

	thumb_func_start InitPokenavListBg
InitPokenavListBg:
	push {r4, r5, lr}
	sub sp, #8
	adds r5, r0, #0
	ldrb r4, [r5, #1]
	lsls r4, r4, #0xc
	ldrh r0, [r5, #6]
	orrs r4, r0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	ldrb r0, [r5]
	ldrh r2, [r5, #6]
	movs r1, #0x11
	movs r3, #1
	bl BgDmaFill
	ldrb r0, [r5]
	ldrh r2, [r5, #6]
	adds r2, #1
	movs r1, #0x44
	movs r3, #1
	bl BgDmaFill
	ldrb r0, [r5]
	adds r1, r5, #0
	adds r1, #0x88
	bl SetBgTilemapBuffer
	ldrb r0, [r5]
	movs r1, #0x20
	str r1, [sp]
	str r1, [sp, #4]
	adds r1, r4, #0
	movs r2, #0
	movs r3, #0
	bl FillBgTilemapBufferRect_Palette0
	ldrb r0, [r5]
	movs r1, #0
	movs r2, #0
	bl ChangeBgY
	ldrb r0, [r5]
	movs r1, #0
	movs r2, #0
	bl ChangeBgX
	ldrb r0, [r5]
	ldrb r1, [r5, #3]
	lsls r1, r1, #0xb
	movs r2, #2
	bl ChangeBgY
	ldrb r0, [r5]
	bl CopyBgTilemapBufferToVram
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end InitPokenavListBg

	thumb_func_start InitPokenavListWindow
InitPokenavListWindow:
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4, #8]
	movs r1, #0x11
	bl FillWindowPixelBuffer
	ldrb r0, [r4, #8]
	bl PutWindowTilemap
	ldrb r0, [r4, #8]
	movs r1, #1
	bl CopyWindowToVram
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end InitPokenavListWindow

	thumb_func_start InitListItems
InitListItems:
	push {r4, r5, lr}
	sub sp, #8
	adds r3, r0, #0
	adds r5, r1, #0
	ldrh r0, [r3, #2]
	ldrh r4, [r3]
	subs r2, r0, r4
	ldrh r0, [r3, #8]
	cmp r2, r0
	ble _081C7B3A
	adds r2, r0, #0
_081C7B3A:
	ldr r0, [r3, #0x10]
	ldr r3, [r3, #0xc]
	movs r1, #0
	str r1, [sp]
	str r5, [sp, #4]
	adds r1, r4, #0
	bl PrintListItems
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end InitListItems

	thumb_func_start PrintListItems
PrintListItems:
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, [sp, #0x10]
	cmp r2, #0
	beq _081C7B7E
	adds r0, r5, #0
	muls r0, r3, r0
	adds r0, r4, r0
	str r0, [r1, #0x1c]
	str r3, [r1, #0x18]
	movs r0, #0
	strh r0, [r1, #0xc]
	strh r2, [r1, #0xe]
	str r5, [r1, #0x14]
	ldr r0, [sp, #0xc]
	str r0, [r1, #0x10]
	ldr r0, _081C7B84
	movs r1, #5
	bl CreateLoopedTask
_081C7B7E:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081C7B84: .4byte LoopedTask_PrintListItems
	thumb_func_end PrintListItems

	thumb_func_start IsPrintListItemsTaskActive
IsPrintListItemsTaskActive:
	push {lr}
	ldr r0, _081C7B94
	bl FuncIsActiveLoopedTask
	pop {r1}
	bx r1
	.align 2, 0
_081C7B94: .4byte LoopedTask_PrintListItems
	thumb_func_end IsPrintListItemsTaskActive

	thumb_func_start LoopedTask_PrintListItems
LoopedTask_PrintListItems:
	push {r4, r5, r6, r7, lr}
	sub sp, #0xc
	adds r6, r0, #0
	movs r0, #0x11
	bl GetSubstructPtr
	adds r4, r0, #0
	cmp r6, #0
	beq _081C7BB0
	cmp r6, #1
	beq _081C7C34
	b _081C7C42
_081C7BB0:
	ldrh r0, [r4, #0xa]
	ldrh r1, [r4, #0xc]
	adds r0, r0, r1
	ldr r1, [r4, #0x10]
	adds r5, r0, r1
	movs r0, #0xf
	ands r5, r0
	ldr r0, [r4, #0x1c]
	adds r7, r4, #0
	adds r7, #0x48
	ldr r2, [r4, #0x34]
	adds r1, r7, #0
	bl _call_via_r2
	ldr r3, [r4, #0x38]
	cmp r3, #0
	beq _081C7BDC
	ldrh r0, [r4, #8]
	ldr r1, [r4, #0x14]
	adds r2, r5, #0
	bl _call_via_r3
_081C7BDC:
	ldrb r0, [r4, #8]
	lsls r1, r5, #4
	movs r2, #2
	orrs r1, r2
	str r1, [sp]
	movs r1, #0xff
	str r1, [sp, #4]
	str r6, [sp, #8]
	movs r1, #1
	adds r2, r7, #0
	movs r3, #0
	bl AddTextPrinterParameterized
	ldrh r0, [r4, #0xc]
	adds r0, #1
	strh r0, [r4, #0xc]
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldrh r1, [r4, #0xe]
	cmp r0, r1
	blo _081C7C22
	ldr r0, [r4, #0x38]
	cmp r0, #0
	beq _081C7C16
	ldrb r0, [r4, #8]
	movs r1, #3
	bl CopyWindowToVram
	b _081C7C1E
_081C7C16:
	ldrb r0, [r4, #8]
	movs r1, #2
	bl CopyWindowToVram
_081C7C1E:
	movs r0, #0
	b _081C7C44
_081C7C22:
	ldr r0, [r4, #0x1c]
	ldr r1, [r4, #0x18]
	adds r0, r0, r1
	str r0, [r4, #0x1c]
	ldr r0, [r4, #0x14]
	adds r0, #1
	str r0, [r4, #0x14]
	movs r0, #3
	b _081C7C44
_081C7C34:
	bl IsDma3ManagerBusyWithBgCopy
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081C7C42
	movs r0, #2
	b _081C7C44
_081C7C42:
	movs r0, #4
_081C7C44:
	add sp, #0xc
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end LoopedTask_PrintListItems
