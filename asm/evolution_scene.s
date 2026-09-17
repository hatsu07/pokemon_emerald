.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start EvoDummyFunc
EvoDummyFunc:
	bx lr
	.align 2, 0
	thumb_func_end EvoDummyFunc

	thumb_func_start VBlankCB_EvolutionScene
VBlankCB_EvolutionScene:
	push {lr}
	ldr r0, _0813FE0C
	ldrh r1, [r0]
	movs r0, #0x10
	bl SetGpuReg
	ldr r0, _0813FE10
	ldrh r1, [r0]
	movs r0, #0x12
	bl SetGpuReg
	ldr r0, _0813FE14
	ldrh r1, [r0]
	movs r0, #0x14
	bl SetGpuReg
	ldr r0, _0813FE18
	ldrh r1, [r0]
	movs r0, #0x16
	bl SetGpuReg
	ldr r0, _0813FE1C
	ldrh r1, [r0]
	movs r0, #0x18
	bl SetGpuReg
	ldr r0, _0813FE20
	ldrh r1, [r0]
	movs r0, #0x1a
	bl SetGpuReg
	ldr r0, _0813FE24
	ldrh r1, [r0]
	movs r0, #0x1c
	bl SetGpuReg
	ldr r0, _0813FE28
	ldrh r1, [r0]
	movs r0, #0x1e
	bl SetGpuReg
	bl LoadOam
	bl ProcessSpriteCopyRequests
	bl TransferPlttBuffer
	bl ScanlineEffect_InitHBlankDmaTransfer
	pop {r0}
	bx r0
	.align 2, 0
_0813FE0C: .4byte gBattle_BG0_X
_0813FE10: .4byte gBattle_BG0_Y
_0813FE14: .4byte gBattle_BG1_X
_0813FE18: .4byte gBattle_BG1_Y
_0813FE1C: .4byte gBattle_BG2_X
_0813FE20: .4byte gBattle_BG2_Y
_0813FE24: .4byte gBattle_BG3_X
_0813FE28: .4byte gBattle_BG3_Y
	thumb_func_end VBlankCB_EvolutionScene

	thumb_func_start VBlankCB_TradeEvolutionScene
VBlankCB_TradeEvolutionScene:
	push {lr}
	ldr r0, _0813FE94
	ldrh r1, [r0]
	movs r0, #0x10
	bl SetGpuReg
	ldr r0, _0813FE98
	ldrh r1, [r0]
	movs r0, #0x12
	bl SetGpuReg
	ldr r0, _0813FE9C
	ldrh r1, [r0]
	movs r0, #0x14
	bl SetGpuReg
	ldr r0, _0813FEA0
	ldrh r1, [r0]
	movs r0, #0x16
	bl SetGpuReg
	ldr r0, _0813FEA4
	ldrh r1, [r0]
	movs r0, #0x18
	bl SetGpuReg
	ldr r0, _0813FEA8
	ldrh r1, [r0]
	movs r0, #0x1a
	bl SetGpuReg
	ldr r0, _0813FEAC
	ldrh r1, [r0]
	movs r0, #0x1c
	bl SetGpuReg
	ldr r0, _0813FEB0
	ldrh r1, [r0]
	movs r0, #0x1e
	bl SetGpuReg
	bl LoadOam
	bl ProcessSpriteCopyRequests
	bl TransferPlttBuffer
	bl ScanlineEffect_InitHBlankDmaTransfer
	pop {r0}
	bx r0
	.align 2, 0
_0813FE94: .4byte gBattle_BG0_X
_0813FE98: .4byte gBattle_BG0_Y
_0813FE9C: .4byte gBattle_BG1_X
_0813FEA0: .4byte gBattle_BG1_Y
_0813FEA4: .4byte gBattle_BG2_X
_0813FEA8: .4byte gBattle_BG2_Y
_0813FEAC: .4byte gBattle_BG3_X
_0813FEB0: .4byte gBattle_BG3_Y
	thumb_func_end VBlankCB_TradeEvolutionScene

	thumb_func_start Task_UpdateBgPalette
Task_UpdateBgPalette:
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	lsls r0, r6, #2
	adds r0, r0, r6
	lsls r0, r0, #3
	ldr r1, _0813FF34
	adds r4, r0, r1
	movs r0, #0xc
	ldrsh r5, [r4, r0]
	cmp r5, #0
	bne _0813FF62
	ldrh r0, [r4, #0xa]
	adds r1, r0, #1
	strh r1, [r4, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x13
	ble _0813FF62
	ldrh r1, [r4]
	adds r0, r1, #1
	strh r0, [r4]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	ldr r3, _0813FF38
	movs r2, #4
	ldrsh r0, [r4, r2]
	lsls r2, r0, #2
	adds r0, r3, #3
	adds r0, r2, r0
	ldrb r0, [r0]
	cmp r1, r0
	ble _0813FF54
	adds r0, r3, #1
	adds r0, r2, r0
	ldrb r0, [r0]
	movs r2, #2
	ldrsh r1, [r4, r2]
	cmp r0, r1
	bne _0813FF3C
	ldrh r0, [r4, #6]
	adds r0, #1
	strh r0, [r4, #6]
	movs r0, #6
	ldrsh r2, [r4, r0]
	movs r1, #4
	ldrsh r0, [r4, r1]
	lsls r0, r0, #2
	adds r1, r3, #2
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r2, r0
	bne _0813FF26
	strh r5, [r4, #6]
	ldrh r0, [r4, #4]
	adds r0, #1
	strh r0, [r4, #4]
_0813FF26:
	movs r2, #4
	ldrsh r0, [r4, r2]
	lsls r0, r0, #2
	adds r0, r0, r3
	ldrb r0, [r0]
	b _0813FF52
	.align 2, 0
_0813FF34: .4byte sTaskWork1
_0813FF38: .4byte sBgAnim_PaletteControl
_0813FF3C:
	ldr r0, _0813FF68
	lsls r1, r1, #5
	ldr r0, [r0]
	adds r0, r0, r1
	movs r1, #0xa0
	movs r2, #0x20
	bl LoadPalette
	strh r5, [r4]
	ldrh r0, [r4, #2]
	adds r0, #1
_0813FF52:
	strh r0, [r4, #2]
_0813FF54:
	movs r1, #4
	ldrsh r0, [r4, r1]
	cmp r0, #4
	bne _0813FF62
	adds r0, r6, #0
	bl DestroyTask
_0813FF62:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0813FF68: .4byte sBgAnimPal
	thumb_func_end Task_UpdateBgPalette

	thumb_func_start CreateBgAnimTask
CreateBgAnimTask:
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r0, _0813FF90
	movs r1, #7
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r4, #0
	bne _0813FF98
	ldr r1, _0813FF94
	lsls r0, r2, #2
	adds r0, r0, r2
	lsls r0, r0, #3
	adds r0, r0, r1
	strh r4, [r0, #0xc]
	b _0813FFA6
	.align 2, 0
_0813FF90: .4byte Task_AnimateBg
_0813FF94: .4byte gTasks
_0813FF98:
	ldr r0, _0813FFAC
	lsls r1, r2, #2
	adds r1, r1, r2
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #1
	strh r0, [r1, #0xc]
_0813FFA6:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0813FFAC: .4byte gTasks
	thumb_func_end CreateBgAnimTask

	thumb_func_start Task_AnimateBg
Task_AnimateBg:
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r0, _0813FFDC
	mov r8, r0
	ldr r1, _0813FFE0
	mov sb, r1
	ldr r1, _0813FFE4
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r2, #0xc
	ldrsh r0, [r0, r2]
	cmp r0, #0
	bne _0813FFF0
	ldr r7, _0813FFE8
	ldr r6, _0813FFEC
	b _0813FFF4
	.align 2, 0
_0813FFDC: .4byte gBattle_BG1_X
_0813FFE0: .4byte gBattle_BG1_Y
_0813FFE4: .4byte gTasks
_0813FFE8: .4byte gBattle_BG2_X
_0813FFEC: .4byte gBattle_BG2_Y
_0813FFF0:
	ldr r7, _0814007C
	ldr r6, _08140080
_0813FFF4:
	lsls r4, r5, #2
	adds r4, r4, r5
	lsls r4, r4, #3
	adds r4, r4, r1
	ldrh r0, [r4, #8]
	adds r0, #5
	movs r1, #0xff
	ands r0, r1
	strh r0, [r4, #8]
	adds r0, #0x80
	ands r0, r1
	strh r0, [r4, #0xa]
	movs r1, #8
	ldrsh r0, [r4, r1]
	movs r1, #4
	bl Cos
	adds r0, #8
	mov r2, r8
	strh r0, [r2]
	movs r1, #8
	ldrsh r0, [r4, r1]
	movs r1, #4
	bl Sin
	adds r0, #0x10
	mov r2, sb
	strh r0, [r2]
	movs r1, #0xa
	ldrsh r0, [r4, r1]
	movs r1, #4
	bl Cos
	adds r0, #8
	strh r0, [r7]
	movs r2, #0xa
	ldrsh r0, [r4, r2]
	movs r1, #4
	bl Sin
	adds r0, #0x10
	strh r0, [r6]
	ldr r0, _08140084
	bl FuncIsActiveTask
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0
	bne _0814006E
	adds r0, r5, #0
	bl DestroyTask
	mov r0, r8
	strh r4, [r0]
	mov r1, sb
	strh r4, [r1]
	movs r2, #0x80
	lsls r2, r2, #1
	adds r0, r2, #0
	strh r0, [r7]
	strh r4, [r6]
_0814006E:
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0814007C: .4byte gBattle_BG3_X
_08140080: .4byte gBattle_BG3_Y
_08140084: .4byte Task_UpdateBgPalette
	thumb_func_end Task_AnimateBg

	thumb_func_start InitMovingBgValues
InitMovingBgValues:
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	movs r1, #0
	ldr r5, _081400C0
	ldr r7, _081400C4
_08140092:
	lsls r0, r1, #4
	adds r4, r1, #1
	adds r2, r0, r7
	lsls r0, r1, #5
	adds r1, r0, r6
	movs r3, #0xf
_0814009E:
	ldrb r0, [r2]
	lsls r0, r0, #1
	adds r0, r0, r5
	ldrh r0, [r0]
	strh r0, [r1]
	adds r2, #1
	adds r1, #2
	subs r3, #1
	cmp r3, #0
	bge _0814009E
	adds r1, r4, #0
	cmp r1, #0x31
	ble _08140092
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081400C0: .4byte sBgAnim_Pal
_081400C4: .4byte sBgAnim_PalIndexes
	thumb_func_end InitMovingBgValues

	thumb_func_start InitMovingBackgroundTask
InitMovingBackgroundTask:
	push {r4, r5, r6, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r4, _081400EC
	movs r0, #0xc8
	lsls r0, r0, #3
	bl AllocZeroed
	str r0, [r4]
	bl InitMovingBgValues
	cmp r5, #0
	bne _081400F0
	movs r6, #1
	movs r4, #2
	b _081400F4
	.align 2, 0
_081400EC: .4byte sBgAnimPal
_081400F0:
	movs r6, #1
	movs r4, #3
_081400F4:
	ldr r0, _08140174
	movs r1, #0xa0
	movs r2, #0x20
	bl LoadPalette
	ldr r1, _08140178
	movs r0, #0
	str r0, [sp]
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl DecompressAndLoadBgGfxUsingHeap
	ldr r1, _0814017C
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	ldr r1, _08140180
	adds r0, r4, #0
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	movs r0, #1
	bl CopyBgTilemapBufferToVram
	adds r0, r4, #0
	bl CopyBgTilemapBufferToVram
	cmp r5, #0
	bne _0814018C
	ldr r1, _08140184
	movs r0, #0x50
	bl SetGpuReg
	ldr r1, _08140188
	movs r0, #0x52
	bl SetGpuReg
	movs r1, #0xba
	lsls r1, r1, #5
	movs r0, #0
	bl SetGpuReg
	adds r0, r6, #0
	movs r1, #7
	movs r2, #2
	bl SetBgAttribute
	adds r0, r4, #0
	movs r1, #7
	movs r2, #2
	bl SetBgAttribute
	movs r0, #1
	bl ShowBg
	movs r0, #2
	bl ShowBg
	b _081401A6
	.align 2, 0
_08140174: .4byte sBgAnim_Intro_Pal
_08140178: .4byte sBgAnim_Gfx
_0814017C: .4byte sBgAnim_Inner_Tilemap
_08140180: .4byte sBgAnim_Outer_Tilemap
_08140184: .4byte 0x442
_08140188: .4byte 0x808
_0814018C:
	ldr r1, _081401BC
	movs r0, #0x50
	bl SetGpuReg
	ldr r1, _081401C0
	movs r0, #0x52
	bl SetGpuReg
	movs r1, #0xda
	lsls r1, r1, #5
	movs r0, #0
	bl SetGpuReg
_081401A6:
	ldr r0, _081401C4
	movs r1, #5
	bl CreateTask
	adds r0, r5, #0
	bl CreateBgAnimTask
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081401BC: .4byte 0x842
_081401C0: .4byte 0x808
_081401C4: .4byte Task_UpdateBgPalette
	thumb_func_end InitMovingBackgroundTask

	thumb_func_start PauseBgPaletteAnim
PauseBgPaletteAnim:
	push {lr}
	ldr r0, _081401F4
	bl FindTaskIdByFunc
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0xff
	beq _081401E6
	ldr r0, _081401F8
	lsls r1, r2, #2
	adds r1, r1, r2
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #1
	strh r0, [r1, #0x14]
_081401E6:
	movs r0, #0
	movs r1, #0xa0
	movs r2, #0x20
	bl FillPalette
	pop {r0}
	bx r0
	.align 2, 0
_081401F4: .4byte Task_UpdateBgPalette
_081401F8: .4byte gTasks
	thumb_func_end PauseBgPaletteAnim

	thumb_func_start StopBgAnimation
StopBgAnimation:
	push {lr}
	ldr r0, _08140234
	bl FindTaskIdByFunc
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0xff
	beq _08140210
	bl DestroyTask
_08140210:
	ldr r0, _08140238
	bl FindTaskIdByFunc
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0xff
	beq _08140222
	bl DestroyTask
_08140222:
	movs r0, #0
	movs r1, #0xa0
	movs r2, #0x20
	bl FillPalette
	bl RestoreBgAfterAnim
	pop {r0}
	bx r0
	.align 2, 0
_08140234: .4byte Task_UpdateBgPalette
_08140238: .4byte Task_AnimateBg
	thumb_func_end StopBgAnimation

	thumb_func_start RestoreBgAfterAnim
RestoreBgAfterAnim:
	push {lr}
	movs r0, #0x50
	movs r1, #0
	bl SetGpuReg
	ldr r0, _08140298
	movs r1, #0
	strh r1, [r0]
	ldr r0, _0814029C
	strh r1, [r0]
	ldr r0, _081402A0
	strh r1, [r0]
	movs r0, #1
	movs r1, #5
	bl GetBattleBgTemplateData
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	movs r0, #1
	movs r1, #7
	bl SetBgAttribute
	movs r0, #2
	movs r1, #5
	bl GetBattleBgTemplateData
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	movs r0, #2
	movs r1, #7
	bl SetBgAttribute
	movs r1, #0xca
	lsls r1, r1, #5
	movs r0, #0
	bl SetGpuReg
	ldr r0, _081402A4
	ldr r0, [r0]
	bl Free
	pop {r0}
	bx r0
	.align 2, 0
_08140298: .4byte gBattle_BG1_X
_0814029C: .4byte gBattle_BG1_Y
_081402A0: .4byte gBattle_BG2_X
_081402A4: .4byte sBgAnimPal
	thumb_func_end RestoreBgAfterAnim

	thumb_func_start EvoScene_DoMonAnimation
EvoScene_DoMonAnimation:
	push {lr}
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	lsls r0, r2, #4
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _081402CC
	adds r0, r0, r2
	movs r2, #0
	movs r3, #0
	bl DoMonFrontSpriteAnimation
	pop {r0}
	bx r0
	.align 2, 0
_081402CC: .4byte gSprites
	thumb_func_end EvoScene_DoMonAnimation

	thumb_func_start EvoScene_IsMonAnimFinished
EvoScene_IsMonAnimFinished:
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _081402F0
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r2, #0x1c
	adds r1, r1, r2
	ldr r1, [r1]
	ldr r0, _081402F4
	cmp r1, r0
	beq _081402F8
	movs r0, #0
	b _081402FA
	.align 2, 0
_081402F0: .4byte gSprites
_081402F4: .4byte gPriorityABattleAnimSpriteCallbackDummy
_081402F8:
	movs r0, #1
_081402FA:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EvoScene_IsMonAnimFinished

