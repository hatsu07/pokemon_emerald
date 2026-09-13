.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start TaskDummy1
TaskDummy1: @ 0x080D6E94
	bx lr
	.align 2, 0
	thumb_func_end TaskDummy1

	thumb_func_start ResetLinkContestBoolean
ResetLinkContestBoolean: @ 0x080D6E98
	ldr r1, _080D6EA0
	movs r0, #0
	strb r0, [r1]
	bx lr
	.align 2, 0
_080D6EA0: .4byte gLinkContestFlags
	thumb_func_end ResetLinkContestBoolean

	thumb_func_start SetupContestGpuRegs
SetupContestGpuRegs: @ 0x080D6EA4
	push {r4, lr}
	movs r0, #0
	movs r1, #0x40
	bl SetGpuReg
	movs r0, #0x50
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x52
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x54
	movs r1, #0
	bl SetGpuReg
	ldr r4, _080D6F1C
	movs r0, #0x48
	adds r1, r4, #0
	bl SetGpuReg
	movs r0, #0x4a
	adds r1, r4, #0
	bl SetGpuReg
	movs r1, #0xfe
	lsls r1, r1, #7
	movs r0, #0
	bl SetGpuRegBits
	ldr r0, _080D6F20
	movs r1, #0
	strh r1, [r0]
	ldr r0, _080D6F24
	strh r1, [r0]
	ldr r0, _080D6F28
	strh r1, [r0]
	ldr r0, _080D6F2C
	strh r1, [r0]
	ldr r0, _080D6F30
	strh r1, [r0]
	ldr r0, _080D6F34
	strh r1, [r0]
	ldr r0, _080D6F38
	strh r1, [r0]
	ldr r0, _080D6F3C
	strh r1, [r0]
	ldr r0, _080D6F40
	strh r1, [r0]
	ldr r0, _080D6F44
	strh r1, [r0]
	ldr r0, _080D6F48
	strh r1, [r0]
	ldr r0, _080D6F4C
	strh r1, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D6F1C: .4byte 0x00003F3F
_080D6F20: .4byte gBattle_BG0_X
_080D6F24: .4byte gBattle_BG0_Y
_080D6F28: .4byte gBattle_BG1_X
_080D6F2C: .4byte gBattle_BG1_Y
_080D6F30: .4byte gBattle_BG2_X
_080D6F34: .4byte gBattle_BG2_Y
_080D6F38: .4byte gBattle_BG3_X
_080D6F3C: .4byte gBattle_BG3_Y
_080D6F40: .4byte gBattle_WIN0H
_080D6F44: .4byte gBattle_WIN0V
_080D6F48: .4byte gBattle_WIN1H
_080D6F4C: .4byte gBattle_WIN1V
	thumb_func_end SetupContestGpuRegs

	thumb_func_start LoadContestBgAfterMoveAnim
LoadContestBgAfterMoveAnim: @ 0x080D6F50
	push {r4, r5, lr}
	ldr r0, _080D6FAC
	movs r1, #0xc0
	lsls r1, r1, #0x13
	bl LZDecompressWram
	ldr r0, _080D6FB0
	ldr r1, _080D6FB4
	bl LZDecompressWram
	ldr r1, _080D6FB8
	movs r0, #3
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	movs r0, #3
	bl CopyBgTilemapBufferToVram
	ldr r0, _080D6FBC
	movs r2, #0x80
	lsls r2, r2, #2
	movs r1, #0
	bl LoadCompressedPalette
	bl LoadContestPalettes
	movs r4, #0
	movs r5, #0xa0
_080D6F8A:
	ldr r0, _080D6FC0
	adds r0, r5, r0
	ldr r1, _080D6FC4
	adds r1, r4, r1
	ldrb r1, [r1]
	adds r1, #5
	lsls r1, r1, #4
	movs r2, #0x20
	bl LoadPalette
	adds r5, #0x20
	adds r4, #1
	cmp r4, #3
	ble _080D6F8A
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D6FAC: .4byte gContestInterfaceGfx
_080D6FB0: .4byte gContestAudienceGfx
_080D6FB4: .4byte 0x06002000
_080D6FB8: .4byte gContestAudienceTilemap
_080D6FBC: .4byte gContestInterfaceAudiencePalette
_080D6FC0: .4byte sContestAppealMoveScratch
_080D6FC4: .4byte gContestantTurnOrder
	thumb_func_end LoadContestBgAfterMoveAnim

	thumb_func_start InitContestInfoBgs
InitContestInfoBgs: @ 0x080D6FC8
	push {r4, lr}
	movs r0, #0
	bl ResetBgsAndClearDma3BusyFlags
	ldr r1, _080D7008
	movs r0, #0
	movs r2, #4
	bl InitBgsFromTemplates
	movs r0, #3
	movs r1, #6
	movs r2, #1
	bl SetBgAttribute
	movs r4, #0
_080D6FE6:
	lsls r0, r4, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080D700C
	ldr r1, [r1]
	lsls r2, r4, #2
	adds r1, #0x24
	adds r1, r1, r2
	ldr r1, [r1]
	bl SetBgTilemapBuffer
	adds r4, #1
	cmp r4, #3
	ble _080D6FE6
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D7008: .4byte gContestData_08560E98
_080D700C: .4byte gContestResources
	thumb_func_end InitContestInfoBgs

	thumb_func_start InitContestWindows
InitContestWindows: @ 0x080D7010
	push {lr}
	ldr r0, _080D7038
	bl InitWindows
	bl DeactivateAllTextPrinters
	ldr r0, _080D703C
	ldrb r1, [r0]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080D7044
	ldr r2, _080D7040
	ldrb r1, [r2]
	movs r0, #2
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2]
	b _080D704E
	.align 2, 0
_080D7038: .4byte gContestData_08560EA8
_080D703C: .4byte gLinkContestFlags
_080D7040: .4byte 0x030030B4
_080D7044:
	ldr r0, _080D7054
	ldrb r1, [r0]
	movs r2, #1
	orrs r1, r2
	strb r1, [r0]
_080D704E:
	pop {r0}
	bx r0
	.align 2, 0
_080D7054: .4byte 0x030030B4
	thumb_func_end InitContestWindows

	thumb_func_start LoadContestPalettes
LoadContestPalettes: @ 0x080D7058
	push {r4, r5, lr}
	ldr r0, _080D709C
	movs r1, #0xf0
	movs r2, #0x20
	bl LoadPalette
	movs r0, #0
	movs r1, #0
	movs r2, #2
	bl FillPalette
	movs r5, #0xa
	movs r4, #0xfa
	lsls r4, r4, #0x10
_080D7074:
	lsrs r1, r4, #0x10
	ldr r0, _080D70A0
	movs r2, #2
	bl LoadPalette
	movs r0, #0x80
	lsls r0, r0, #9
	adds r4, r4, r0
	adds r5, #1
	cmp r5, #0xd
	ble _080D7074
	ldr r0, _080D70A4
	movs r1, #0xf3
	movs r2, #2
	bl FillPalette
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D709C: .4byte gContestData_08560B94
_080D70A0: .4byte gPlttBufferUnfaded + 0x1E2
_080D70A4: .4byte 0x00007E3F
	thumb_func_end LoadContestPalettes

	thumb_func_start InitContestResources
InitContestResources: @ 0x080D70A8
	push {r4, r5, r6, r7, lr}
	ldr r4, _080D71A8
	ldr r0, [r4]
	ldr r0, [r0]
	movs r1, #0
	movs r2, #0x5c
	bl memset
	movs r5, #0
	movs r2, #0xff
_080D70BC:
	ldr r0, [r4]
	ldr r1, [r0]
	adds r1, #2
	adds r1, r1, r5
	ldrb r0, [r1]
	orrs r0, r2
	strb r0, [r1]
	adds r5, #1
	cmp r5, #3
	ble _080D70BC
	movs r4, #0
	ldr r6, _080D71A8
	movs r5, #3
_080D70D6:
	ldr r0, [r6]
	ldr r0, [r0, #4]
	adds r0, r4, r0
	movs r1, #0
	movs r2, #0x1c
	bl memset
	adds r4, #0x1c
	subs r5, #1
	cmp r5, #0
	bge _080D70D6
	ldr r4, _080D71A8
	movs r7, #4
	rsbs r7, r7, #0
	movs r6, #0xff
	movs r3, #0
	movs r5, #3
_080D70F8:
	ldr r0, [r4]
	ldr r1, [r0, #4]
	adds r1, r3, r1
	ldrb r2, [r1, #0xb]
	adds r0, r7, #0
	ands r0, r2
	strb r0, [r1, #0xb]
	ldr r0, [r4]
	ldr r1, [r0, #4]
	adds r1, r3, r1
	ldrb r0, [r1, #0x13]
	orrs r0, r6
	strb r0, [r1, #0x13]
	ldr r0, [r4]
	ldr r1, [r0, #4]
	adds r1, r3, r1
	ldrb r0, [r1, #0x14]
	orrs r0, r6
	strb r0, [r1, #0x14]
	adds r3, #0x1c
	subs r5, #1
	cmp r5, #0
	bge _080D70F8
	ldr r4, _080D71A8
	ldr r0, [r4]
	ldr r0, [r0, #8]
	movs r1, #0
	movs r2, #0x14
	bl memset
	ldr r0, [r4]
	ldr r0, [r0, #0xc]
	movs r1, #0
	movs r2, #0x44
	bl memset
	ldr r2, [r4]
	ldr r1, [r2, #0x10]
	movs r0, #0
	str r0, [r1]
	ldr r0, [r2, #0x14]
	movs r1, #0
	movs r2, #0x10
	bl memset
	ldr r0, _080D71AC
	ldrb r1, [r0]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _080D7164
	movs r0, #0
	bl SortContestants
_080D7164:
	movs r5, #0
	adds r2, r4, #0
	movs r6, #0xff
	movs r3, #0
	ldr r4, _080D71B0
_080D716E:
	ldr r0, [r2]
	ldr r1, [r0, #4]
	adds r1, r3, r1
	ldrb r0, [r1, #0x19]
	orrs r0, r6
	strb r0, [r1, #0x19]
	ldr r0, [r2]
	ldr r1, [r0]
	adds r1, #0x14
	adds r1, r1, r5
	adds r0, r5, r4
	ldrb r0, [r0]
	strb r0, [r1]
	adds r3, #0x1c
	adds r5, #1
	cmp r5, #3
	ble _080D716E
	bl ApplyNextTurnOrder
	ldr r0, _080D71A8
	ldr r0, [r0]
	ldr r0, [r0, #0x1c]
	movs r1, #0
	movs r2, #0x40
	bl memset
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080D71A8: .4byte gContestResources
_080D71AC: .4byte gLinkContestFlags
_080D71B0: .4byte gContestantTurnOrder
	thumb_func_end InitContestResources

	thumb_func_start AllocContestResources
AllocContestResources: @ 0x080D71B4
	push {r4, r5, lr}
	ldr r4, _080D727C
	movs r0, #0x40
	bl AllocZeroed
	str r0, [r4]
	movs r0, #0x5c
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1]
	movs r0, #0x70
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #4]
	movs r0, #0x14
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #8]
	movs r0, #0x44
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0xc]
	movs r0, #0x10
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x10]
	movs r0, #0x10
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x14]
	movs r0, #0x14
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x18]
	movs r0, #0x40
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x1c]
	movs r0, #0xc
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x20]
	movs r5, #0x80
	lsls r5, r5, #5
	adds r0, r5, #0
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x24]
	adds r0, r5, #0
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x28]
	adds r0, r5, #0
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x2c]
	adds r0, r5, #0
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x30]
	movs r5, #0x80
	lsls r5, r5, #4
	adds r0, r5, #0
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x34]
	adds r0, r5, #0
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1, #0x38]
	movs r0, #0x80
	lsls r0, r0, #6
	bl AllocZeroed
	ldr r2, [r4]
	str r0, [r2, #0x3c]
	ldr r1, _080D7280
	str r0, [r1]
	ldr r1, _080D7284
	ldr r0, [r2, #0x28]
	str r0, [r1]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D727C: .4byte gContestResources
_080D7280: .4byte gBattleAnimBgTileBuffer
_080D7284: .4byte gBattleAnimBgTilemapBuffer
	thumb_func_end AllocContestResources

	thumb_func_start FreeContestResources
FreeContestResources: @ 0x080D7288
	push {r4, r5, lr}
	ldr r5, _080D7344
	ldr r0, [r5]
	ldr r0, [r0]
	bl Free
	ldr r0, [r5]
	movs r4, #0
	str r4, [r0]
	ldr r0, [r0, #4]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #4]
	ldr r0, [r0, #8]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #8]
	ldr r0, [r0, #0xc]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0xc]
	ldr r0, [r0, #0x10]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x10]
	ldr r0, [r0, #0x14]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x14]
	ldr r0, [r0, #0x18]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x18]
	ldr r0, [r0, #0x1c]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x1c]
	ldr r0, [r0, #0x20]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x20]
	ldr r0, [r0, #0x24]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x24]
	ldr r0, [r0, #0x28]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x28]
	ldr r0, [r0, #0x2c]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x2c]
	ldr r0, [r0, #0x30]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x30]
	ldr r0, [r0, #0x34]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x34]
	ldr r0, [r0, #0x38]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x38]
	ldr r0, [r0, #0x3c]
	bl Free
	ldr r0, [r5]
	str r4, [r0, #0x3c]
	bl Free
	str r4, [r5]
	ldr r0, _080D7348
	str r4, [r0]
	ldr r0, _080D734C
	str r4, [r0]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D7344: .4byte gContestResources
_080D7348: .4byte gBattleAnimBgTileBuffer
_080D734C: .4byte gBattleAnimBgTilemapBuffer
	thumb_func_end FreeContestResources

	thumb_func_start CB2_StartContest
CB2_StartContest: @ 0x080D7350
	push {r4, r5, r6, lr}
	ldr r0, _080D736C
	movs r1, #0x87
	lsls r1, r1, #3
	adds r6, r0, r1
	ldrb r5, [r6]
	cmp r5, #1
	beq _080D7400
	cmp r5, #1
	bgt _080D7370
	cmp r5, #0
	beq _080D737A
	b _080D7482
	.align 2, 0
_080D736C: .4byte 0x03002360
_080D7370:
	cmp r5, #2
	beq _080D7406
	cmp r5, #3
	beq _080D7430
	b _080D7482
_080D737A:
	ldr r0, _080D73EC
	strb r5, [r0]
	bl AllocContestResources
	bl AllocateMonSpritesGfx
	ldr r4, _080D73F0
	ldr r0, [r4]
	ldr r0, [r0]
	bl Free
	ldr r0, [r4]
	str r5, [r0]
	movs r0, #0x80
	lsls r0, r0, #7
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1]
	movs r0, #0
	bl SetVBlankCallback
	bl InitContestInfoBgs
	bl InitContestWindows
	bl SetupContestGpuRegs
	bl ScanlineEffect_Clear
	bl ResetPaletteFade
	ldr r2, _080D73F4
	ldrb r0, [r2, #8]
	movs r1, #0x80
	orrs r0, r1
	strb r0, [r2, #8]
	bl ResetSpriteData
	bl ResetTasks
	bl FreeAllSpritePalettes
	ldr r1, _080D73F8
	movs r0, #4
	strb r0, [r1]
	ldr r0, _080D73FC
	movs r1, #0xd0
	lsls r1, r1, #9
	adds r0, r0, r1
	strb r5, [r0]
	bl ClearBattleMonForms
	bl InitContestResources
	b _080D7422
	.align 2, 0
_080D73EC: .4byte sContestBgCopyFlags
_080D73F0: .4byte gMonSpritesGfxPtr
_080D73F4: .4byte gPaletteFade
_080D73F8: .4byte 0x030030BC
_080D73FC: .4byte EWRAM_START
_080D7400:
	movs r0, #2
	strb r0, [r6]
	b _080D7482
_080D7406:
	ldr r4, _080D742C
	ldr r0, [r4]
	ldr r0, [r0]
	adds r0, #0x59
	bl SetupContestGraphics
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D7482
	ldr r0, [r4]
	ldr r0, [r0]
	adds r0, #0x59
	movs r1, #0
	strb r1, [r0]
_080D7422:
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
	b _080D7482
	.align 2, 0
_080D742C: .4byte gContestResources
_080D7430:
	bl SetBgForCurtainDrop
	ldr r0, _080D7488
	movs r1, #0
	strh r1, [r0]
	ldr r0, _080D748C
	strh r1, [r0]
	movs r0, #2
	bl BeginFastPaletteFade
	ldr r2, _080D7490
	ldrb r1, [r2, #8]
	movs r0, #0x7f
	ands r0, r1
	strb r0, [r2, #8]
	ldr r0, _080D7494
	bl SetVBlankCallback
	ldr r0, _080D7498
	movs r1, #0xa
	bl CreateTask
	ldr r1, _080D749C
	ldr r1, [r1]
	ldr r1, [r1]
	strb r0, [r1, #8]
	ldr r0, _080D74A0
	bl SetMainCallback2
	ldr r0, _080D74A4
	ldrb r1, [r0]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _080D7482
	bl LoadWirelessStatusIndicatorSpriteGfx
	movs r0, #8
	movs r1, #8
	bl CreateWirelessStatusIndicatorSprite
_080D7482:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080D7488: .4byte gBattle_BG1_X
_080D748C: .4byte gBattle_BG1_Y
_080D7490: .4byte gPaletteFade
_080D7494: .4byte vblank_cb_battle
_080D7498: .4byte Task_StartContestWaitFade
_080D749C: .4byte gContestResources
_080D74A0: .4byte CB2_ContestMain
_080D74A4: .4byte gLinkContestFlags
	thumb_func_end CB2_StartContest

	thumb_func_start Task_StartContestWaitFade
Task_StartContestWaitFade: @ 0x080D74A8
	push {lr}
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	ldr r0, _080D74D4
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0
	bne _080D74CE
	ldr r0, _080D74D8
	lsls r1, r3, #2
	adds r1, r1, r3
	lsls r1, r1, #3
	adds r1, r1, r0
	strh r2, [r1, #8]
	ldr r0, _080D74DC
	str r0, [r1]
_080D74CE:
	pop {r0}
	bx r0
	.align 2, 0
_080D74D4: .4byte gPaletteFade
_080D74D8: .4byte 0x03005B60
_080D74DC: .4byte Task_TryStartLinkContest
	thumb_func_end Task_StartContestWaitFade

	thumb_func_start Task_TryStartLinkContest
Task_TryStartLinkContest: @ 0x080D74E0
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r0, _080D7518
	ldrb r1, [r0]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080D75BC
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _080D7566
	ldr r2, _080D751C
	lsls r1, r5, #2
	adds r0, r1, r5
	lsls r0, r0, #3
	adds r4, r0, r2
	movs r2, #8
	ldrsh r0, [r4, r2]
	adds r6, r1, #0
	cmp r0, #1
	beq _080D7530
	cmp r0, #1
	bgt _080D7520
	cmp r0, #0
	beq _080D7526
	b _080D7566
	.align 2, 0
_080D7518: .4byte gLinkContestFlags
_080D751C: .4byte 0x03005B60
_080D7520:
	cmp r0, #2
	beq _080D7554
	b _080D7566
_080D7526:
	bl ContestPrintLinkStandby
	ldrh r0, [r4, #8]
	adds r0, #1
	strh r0, [r4, #8]
_080D7530:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D75CA
	bl SetLinkStandbyCallback
	ldr r0, _080D7550
	adds r1, r6, r5
	lsls r1, r1, #3
	adds r1, r1, r0
	ldrh r0, [r1, #8]
	adds r0, #1
	strh r0, [r1, #8]
	b _080D75CA
	.align 2, 0
_080D7550: .4byte 0x03005B60
_080D7554:
	bl IsLinkTaskFinished
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _080D75CA
	ldrh r0, [r4, #8]
	adds r0, #1
	strh r0, [r4, #8]
_080D7566:
	ldr r2, _080D75A8
	ldrb r1, [r2, #7]
	movs r0, #0x80
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0
	bne _080D75CA
	ldrb r1, [r2, #8]
	movs r0, #0x7f
	ands r0, r1
	strb r0, [r2, #8]
	ldr r0, _080D75AC
	ldrb r1, [r0]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _080D758E
	bl ContestPrintLinkStandby
_080D758E:
	ldr r0, _080D75B0
	movs r1, #0
	bl CreateTask
	ldr r1, _080D75B4
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r1
	strh r4, [r0, #8]
	ldr r1, _080D75B8
	str r1, [r0]
	b _080D75CA
	.align 2, 0
_080D75A8: .4byte gPaletteFade
_080D75AC: .4byte gLinkContestFlags
_080D75B0: .4byte Task_CommunicateMonIdxs
_080D75B4: .4byte 0x03005B60
_080D75B8: .4byte TaskDummy1
_080D75BC:
	ldr r0, _080D75D0
	lsls r1, r5, #2
	adds r1, r1, r5
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D75D4
	str r0, [r1]
_080D75CA:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080D75D0: .4byte 0x03005B60
_080D75D4: .4byte Task_WaitToRaiseCurtainAtStart
	thumb_func_end Task_TryStartLinkContest

	thumb_func_start Task_CommunicateMonIdxs
Task_CommunicateMonIdxs: @ 0x080D75D8
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080D75EC
	ldr r2, _080D75F0
	bl SetTaskFuncWithFollowupFunc
	pop {r0}
	bx r0
	.align 2, 0
_080D75EC: .4byte Task_LinkContest_CommunicateMonIdxs
_080D75F0: .4byte Task_EndCommunicateMonIdxs
	thumb_func_end Task_CommunicateMonIdxs

	thumb_func_start Task_EndCommunicateMonIdxs
Task_EndCommunicateMonIdxs: @ 0x080D75F4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D760C
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	movs r0, #1
	strh r0, [r1, #8]
	ldr r0, _080D7610
	str r0, [r1]
	bx lr
	.align 2, 0
_080D760C: .4byte 0x03005B60
_080D7610: .4byte Task_ReadyStartLinkContest
	thumb_func_end Task_EndCommunicateMonIdxs

	thumb_func_start Task_ReadyStartLinkContest
Task_ReadyStartLinkContest: @ 0x080D7614
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r5, _080D765C
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r5
	ldrh r1, [r0, #8]
	subs r1, #1
	strh r1, [r0, #8]
	lsls r1, r1, #0x10
	cmp r1, #0
	bgt _080D7656
	bl GetMultiplayerId
	adds r0, r4, #0
	bl DestroyTask
	ldr r0, _080D7660
	ldr r0, [r0]
	ldr r0, [r0]
	ldrb r1, [r0, #8]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r5
	ldr r1, _080D7664
	str r1, [r0]
	ldr r1, _080D7668
	ldr r0, _080D766C
	ldr r0, [r0]
	str r0, [r1]
_080D7656:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D765C: .4byte 0x03005B60
_080D7660: .4byte gContestResources
_080D7664: .4byte Task_WaitToRaiseCurtainAtStart
_080D7668: .4byte 0x03005AE0
_080D766C: .4byte 0x03005E18
	thumb_func_end Task_ReadyStartLinkContest

	thumb_func_start SetupContestGraphics
SetupContestGraphics: @ 0x080D7670
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x40
	mov sl, r0
	ldrb r0, [r0]
	cmp r0, #6
	bls _080D7686
	b _080D78D0
_080D7686:
	lsls r0, r0, #2
	ldr r1, _080D7690
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080D7690: .4byte .LSetupContestGraphics_JumpTable
.LSetupContestGraphics_JumpTable: @ jump table
	.4byte .LSetupContestGraphics_Case0 @ case 0
	.4byte .LSetupContestGraphics_Case1 @ case 1
	.4byte .LSetupContestGraphics_Case2 @ case 2
	.4byte .LSetupContestGraphics_Case3 @ case 3
	.4byte .LSetupContestGraphics_Case4 @ case 4
	.4byte .LSetupContestGraphics_Case5 @ case 5
	.4byte .LSetupContestGraphics_Case6 @ case 6
.LSetupContestGraphics_Case0:
	ldr r2, _080D76E8
	ldrb r0, [r2, #8]
	movs r1, #0x80
	orrs r0, r1
	strb r0, [r2, #8]
	movs r1, #0xc0
	lsls r1, r1, #0x13
	movs r4, #0x80
	lsls r4, r4, #8
	movs r0, #0
	adds r2, r4, #0
	movs r3, #1
	bl RequestDma3Fill
	ldr r1, _080D76EC
	movs r0, #0
	adds r2, r4, #0
	movs r3, #1
	bl RequestDma3Fill
	ldr r1, _080D76F0
	movs r0, #0
	adds r2, r4, #0
	movs r3, #1
	bl RequestDma3Fill
	b _080D78DA
	.align 2, 0
_080D76E8: .4byte gPaletteFade
_080D76EC: .4byte 0x06008000
_080D76F0: .4byte 0x06010000
.LSetupContestGraphics_Case1:
	ldr r0, _080D7700
	movs r1, #0xc0
	lsls r1, r1, #0x13
	bl LZDecompressWram
	b _080D78DA
	.align 2, 0
_080D7700: .4byte gContestInterfaceGfx
.LSetupContestGraphics_Case2:
	ldr r0, _080D7740
	ldr r4, _080D7744
	adds r1, r4, #0
	bl LZDecompressWram
	ldr r3, _080D7748
	movs r5, #0x80
	lsls r5, r5, #6
	ldr r1, _080D774C
	ldr r6, _080D7750
	movs r2, #0x80
	lsls r2, r2, #5
	movs r7, #0x84
	lsls r7, r7, #0x18
_080D7720:
	str r4, [r1]
	str r3, [r1, #4]
	str r6, [r1, #8]
	ldr r0, [r1, #8]
	adds r4, r4, r2
	adds r3, r3, r2
	subs r5, r5, r2
	cmp r5, r2
	bhi _080D7720
	str r4, [r1]
	str r3, [r1, #4]
	lsrs r0, r5, #2
	orrs r0, r7
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	b _080D78DA
	.align 2, 0
_080D7740: .4byte gContestAudienceGfx
_080D7744: .4byte 0x06002000
_080D7748: .4byte sContestBgTilemapBufferA
_080D774C: .4byte 0x040000D4
_080D7750: .4byte 0x84000400
.LSetupContestGraphics_Case3:
	ldr r1, _080D7768
	movs r0, #3
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	movs r0, #3
	bl CopyBgTilemapBufferToVram
	b _080D78DA
	.align 2, 0
_080D7768: .4byte gContestAudienceTilemap
.LSetupContestGraphics_Case4:
	ldr r1, _080D7794
	movs r0, #2
	movs r2, #0
	movs r3, #0
	bl CopyToBgTilemapBuffer
	movs r0, #2
	bl CopyBgTilemapBufferToVram
	ldr r0, _080D7798
	ldr r0, [r0]
	ldr r1, [r0, #0x2c]
	ldr r2, _080D779C
	ldr r0, _080D77A0
	str r1, [r0]
	str r2, [r0, #4]
	ldr r1, _080D77A4
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	b _080D78DA
	.align 2, 0
_080D7794: .4byte gContestInterfaceTilemap
_080D7798: .4byte gContestResources
_080D779C: .4byte sContestTilemapBufferC
_080D77A0: .4byte 0x040000D4
_080D77A4: .4byte 0x84000200
.LSetupContestGraphics_Case5:
	ldr r0, _080D7810
	movs r2, #0x80
	lsls r2, r2, #2
	movs r1, #0
	bl LoadCompressedPalette
	ldr r5, _080D7814
	ldr r6, _080D7818
	adds r0, r5, #0
	mov r1, sp
	adds r2, r6, #0
	bl CpuSet
	ldr r0, _080D781C
	mov sb, r0
	ldrb r0, [r0]
	adds r0, #5
	lsls r0, r0, #5
	ldr r1, _080D7820
	adds r1, r1, r5
	mov r8, r1
	add r0, r8
	add r4, sp, #0x20
	adds r1, r4, #0
	adds r2, r6, #0
	bl CpuSet
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	bl CpuSet
	mov r2, sb
	ldrb r1, [r2]
	adds r1, #5
	lsls r1, r1, #5
	add r1, r8
	mov r0, sp
	adds r2, r6, #0
	bl CpuSet
	ldr r1, _080D7824
	ldr r0, _080D7828
	mov r2, r8
	str r2, [r0]
	str r1, [r0, #4]
	ldr r1, _080D782C
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	bl LoadContestPalettes
	b _080D78DA
	.align 2, 0
_080D7810: .4byte gContestInterfaceAudiencePalette
_080D7814: .4byte gPlttBufferUnfaded + 0x100
_080D7818: .4byte 0x04000008
_080D781C: .4byte gContestPlayerMonIndex
_080D7820: .4byte 0xFFFFFF00
_080D7824: .4byte sContestAppealMoveScratch
_080D7828: .4byte 0x040000D4
_080D782C: .4byte 0x84000080
.LSetupContestGraphics_Case6:
	bl DrawContestantWindows
	bl FillContestantWindowBgs
	bl SwapMoveDescAndContestTilemaps
	bl CreateJudgeSpeechBubbleSprite
	ldr r1, _080D78B8
	ldr r1, [r1]
	ldr r1, [r1]
	movs r4, #0
	strb r0, [r1, #0x12]
	bl CreateSliderHeartSprites
	bl CreateNextTurnSprites
	bl CreateApplauseMeterSprite
	bl CreateJudgeAttentionEyeTask
	bl CreateUnusedBlendTask
	ldr r1, _080D78BC
	strb r4, [r1]
	movs r0, #1
	strb r0, [r1, #1]
	movs r3, #3
	strb r3, [r1, #2]
	movs r2, #2
	strb r2, [r1, #3]
	ldr r0, _080D78C0
	str r4, [r0]
	ldr r4, _080D78C4
	strb r2, [r4]
	ldr r0, _080D78C8
	strb r3, [r0]
	bl CreateJudgeSprite
	ldr r2, _080D78CC
	ldrb r1, [r4]
	adds r1, r1, r2
	strb r0, [r1]
	bl CreateInvisibleBattleTargetSprite
	movs r0, #3
	bl CopyBgTilemapBufferToVram
	movs r0, #2
	bl CopyBgTilemapBufferToVram
	movs r0, #1
	bl CopyBgTilemapBufferToVram
	movs r0, #3
	bl ShowBg
	movs r0, #2
	bl ShowBg
	movs r0, #0
	bl ShowBg
	movs r0, #1
	bl ShowBg
	b _080D78DA
	.align 2, 0
_080D78B8: .4byte gContestResources
_080D78BC: .4byte gBattlerPositions
_080D78C0: .4byte gBattleTypeFlags
_080D78C4: .4byte gBattlerAttacker
_080D78C8: .4byte gBattlerTarget
_080D78CC: .4byte gBattlerSpriteIds
_080D78D0:
	movs r0, #0
	mov r1, sl
	strb r0, [r1]
	movs r0, #1
	b _080D78E4
_080D78DA:
	mov r2, sl
	ldrb r0, [r2]
	adds r0, #1
	strb r0, [r2]
	movs r0, #0
_080D78E4:
	add sp, #0x40
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end SetupContestGraphics

	thumb_func_start Task_WaitToRaiseCurtainAtStart
Task_WaitToRaiseCurtainAtStart: @ 0x080D78F4
	push {lr}
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	ldr r1, _080D7928
	ldrb r2, [r1, #8]
	movs r0, #0x7f
	ands r0, r2
	strb r0, [r1, #8]
	ldrb r1, [r1, #7]
	movs r0, #0x80
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0
	bne _080D7924
	ldr r0, _080D792C
	lsls r1, r3, #2
	adds r1, r1, r3
	lsls r1, r1, #3
	adds r1, r1, r0
	strh r2, [r1, #8]
	strh r2, [r1, #0xa]
	ldr r0, _080D7930
	str r0, [r1]
_080D7924:
	pop {r0}
	bx r0
	.align 2, 0
_080D7928: .4byte gPaletteFade
_080D792C: .4byte 0x03005B60
_080D7930: .4byte Task_RaiseCurtainAtStart
	thumb_func_end Task_WaitToRaiseCurtainAtStart

	thumb_func_start Task_RaiseCurtainAtStart
Task_RaiseCurtainAtStart: @ 0x080D7934
	push {r4, r5, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r1, _080D795C
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r2, #8
	ldrsh r0, [r0, r2]
	adds r2, r1, #0
	cmp r0, #4
	bhi .LTask_RaiseCurtainAtStart_Case4
	lsls r0, r0, #2
	ldr r1, _080D7960
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080D795C: .4byte 0x03005B60
_080D7960: .4byte .LTask_RaiseCurtainAtStart_JumpTable
.LTask_RaiseCurtainAtStart_JumpTable: @ jump table
	.4byte .LTask_RaiseCurtainAtStart_Case0 @ case 0
	.4byte .LTask_RaiseCurtainAtStart_Case1 @ case 1
	.4byte .LTask_RaiseCurtainAtStart_Case2 @ case 2
	.4byte .LTask_RaiseCurtainAtStart_Case3 @ case 3
	.4byte .LTask_RaiseCurtainAtStart_Case4 @ case 4
.LTask_RaiseCurtainAtStart_Case0:
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r4, r0, r2
	ldrh r0, [r4, #0xa]
	adds r1, r0, #1
	strh r1, [r4, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x3c
	ble _080D7A58
	movs r0, #0
	strh r0, [r4, #0xa]
	movs r0, #0x61
	movs r1, #0
	bl PlaySE12WithPanning
	ldrh r0, [r4, #8]
	adds r0, #1
	strh r0, [r4, #8]
	b _080D7A58
.LTask_RaiseCurtainAtStart_Case1:
	ldr r1, _080D79BC
	ldrh r0, [r1]
	adds r0, #7
	strh r0, [r1]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0xa0
	ble _080D7A58
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r2
	b _080D7A26
	.align 2, 0
_080D79BC: .4byte gBattle_BG1_Y
.LTask_RaiseCurtainAtStart_Case2:
	bl UpdateContestantBoxOrder
	ldr r0, _080D79D8
	lsls r1, r5, #2
	adds r1, r1, r5
	lsls r1, r1, #3
	adds r1, r1, r0
	ldrh r0, [r1, #8]
	adds r0, #1
	strh r0, [r1, #8]
	b _080D7A58
	.align 2, 0
_080D79D8: .4byte 0x03005B60
.LTask_RaiseCurtainAtStart_Case3:
	movs r0, #8
	bl GetGpuReg
	mov r1, sp
	strh r0, [r1]
	movs r0, #0xc
	bl GetGpuReg
	mov r4, sp
	adds r4, #2
	strh r0, [r4]
	mov r3, sp
	ldrb r2, [r3]
	movs r1, #4
	rsbs r1, r1, #0
	adds r0, r1, #0
	ands r0, r2
	strb r0, [r3]
	ldrb r0, [r4]
	ands r1, r0
	strb r1, [r4]
	mov r0, sp
	ldrh r1, [r0]
	movs r0, #8
	bl SetGpuReg
	ldrh r1, [r4]
	movs r0, #0xc
	bl SetGpuReg
	bl StartMoveApplauseMeterOnscreen
	ldr r1, _080D7A30
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r1
_080D7A26:
	ldrh r1, [r0, #8]
	adds r1, #1
	strh r1, [r0, #8]
	b _080D7A58
	.align 2, 0
_080D7A30: .4byte 0x03005B60
.LTask_RaiseCurtainAtStart_Case4:
	ldr r0, _080D7A60
	ldr r0, [r0]
	ldr r0, [r0]
	ldrb r1, [r0, #6]
	movs r0, #0x40
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _080D7A58
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r2
	strh r1, [r0, #8]
	strh r1, [r0, #0xa]
	ldr r1, _080D7A64
	str r1, [r0]
_080D7A58:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D7A60: .4byte gContestResources
_080D7A64: .4byte Task_DisplayAppealNumberText
	thumb_func_end Task_RaiseCurtainAtStart

	thumb_func_start CB2_ContestMain
CB2_ContestMain: @ 0x080D7A68
	push {r4, r5, lr}
	bl AnimateSprites
	bl RunTasks
	bl BuildOamBuffer
	bl UpdatePaletteFade
	movs r4, #0
_080D7A7C:
	ldr r5, _080D7AA4
	ldrb r0, [r5]
	asrs r0, r4
	movs r1, #1
	ands r0, r1
	cmp r0, #0
	beq _080D7A92
	lsls r0, r4, #0x18
	lsrs r0, r0, #0x18
	bl CopyBgTilemapBufferToVram
_080D7A92:
	adds r4, #1
	cmp r4, #3
	ble _080D7A7C
	movs r0, #0
	strb r0, [r5]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D7AA4: .4byte sContestBgCopyFlags
	thumb_func_end CB2_ContestMain

	thumb_func_start vblank_cb_battle
vblank_cb_battle: @ 0x080D7AA8
	push {lr}
	ldr r0, _080D7B38
	ldrh r1, [r0]
	movs r0, #0x10
	bl SetGpuReg
	ldr r0, _080D7B3C
	ldrh r1, [r0]
	movs r0, #0x12
	bl SetGpuReg
	ldr r0, _080D7B40
	ldrh r1, [r0]
	movs r0, #0x14
	bl SetGpuReg
	ldr r0, _080D7B44
	ldrh r1, [r0]
	movs r0, #0x16
	bl SetGpuReg
	ldr r0, _080D7B48
	ldrh r1, [r0]
	movs r0, #0x18
	bl SetGpuReg
	ldr r0, _080D7B4C
	ldrh r1, [r0]
	movs r0, #0x1a
	bl SetGpuReg
	ldr r0, _080D7B50
	ldrh r1, [r0]
	movs r0, #0x1c
	bl SetGpuReg
	ldr r0, _080D7B54
	ldrh r1, [r0]
	movs r0, #0x1e
	bl SetGpuReg
	ldr r0, _080D7B58
	ldrh r1, [r0]
	movs r0, #0x40
	bl SetGpuReg
	ldr r0, _080D7B5C
	ldrh r1, [r0]
	movs r0, #0x44
	bl SetGpuReg
	ldr r0, _080D7B60
	ldrh r1, [r0]
	movs r0, #0x42
	bl SetGpuReg
	ldr r0, _080D7B64
	ldrh r1, [r0]
	movs r0, #0x46
	bl SetGpuReg
	bl TransferPlttBuffer
	bl LoadOam
	bl ProcessSpriteCopyRequests
	bl ScanlineEffect_InitHBlankDmaTransfer
	pop {r0}
	bx r0
	.align 2, 0
_080D7B38: .4byte gBattle_BG0_X
_080D7B3C: .4byte gBattle_BG0_Y
_080D7B40: .4byte gBattle_BG1_X
_080D7B44: .4byte gBattle_BG1_Y
_080D7B48: .4byte gBattle_BG2_X
_080D7B4C: .4byte gBattle_BG2_Y
_080D7B50: .4byte gBattle_BG3_X
_080D7B54: .4byte gBattle_BG3_Y
_080D7B58: .4byte gBattle_WIN0H
_080D7B5C: .4byte gBattle_WIN0V
_080D7B60: .4byte gBattle_WIN1H
_080D7B64: .4byte gBattle_WIN1V
	thumb_func_end vblank_cb_battle

	thumb_func_start Task_DisplayAppealNumberText
Task_DisplayAppealNumberText: @ 0x080D7B68
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r1, _080D7BCC
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r4, r0, r1
	movs r0, #8
	ldrsh r1, [r4, r0]
	cmp r1, #0
	bne _080D7C38
	ldr r0, _080D7BD0
	strh r1, [r0]
	ldr r0, _080D7BD4
	strh r1, [r0]
	bl ContestDebugDoPrint
	ldr r1, _080D7BD8
	ldr r2, _080D7BDC
	ldr r0, _080D7BE0
	str r1, [r0]
	str r2, [r0, #4]
	ldr r1, _080D7BE4
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	ldr r0, _080D7BE8
	ldr r1, _080D7BEC
	ldr r1, [r1]
	ldr r1, [r1]
	ldrb r1, [r1, #1]
	adds r1, #1
	movs r2, #0
	movs r3, #1
	bl ConvertIntToDecimalStringN
	adds r4, r0, #0
	ldr r0, _080D7BF0
	ldrb r0, [r0]
	bl Contest_IsMonsTurnDisabled
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080D7BF8
	ldr r1, _080D7BF4
	adds r0, r4, #0
	bl StringCopy
	b _080D7C00
	.align 2, 0
_080D7BCC: .4byte 0x03005B60
_080D7BD0: .4byte gBattle_BG0_Y
_080D7BD4: .4byte gBattle_BG2_Y
_080D7BD8: .4byte gPlttBufferUnfaded
_080D7BDC: .4byte sContestTilemapBufferA
_080D7BE0: .4byte 0x040000D4
_080D7BE4: .4byte 0x84000100
_080D7BE8: .4byte gDisplayedStringBattle
_080D7BEC: .4byte gContestResources
_080D7BF0: .4byte gContestPlayerMonIndex
_080D7BF4: .4byte gText_Contest_AppealTurnPrompt
_080D7BF8:
	ldr r1, _080D7C28
	adds r0, r4, #0
	bl StringCopy
_080D7C00:
	bl ContestClearGeneralTextWindow
	ldr r4, _080D7C2C
	ldr r1, _080D7C30
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	ldr r1, _080D7C34
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r1
	ldrh r1, [r0, #8]
	adds r1, #1
	strh r1, [r0, #8]
	b _080D7C46
	.align 2, 0
_080D7C28: .4byte gText_Contest_AppealTurnCannotParticipate
_080D7C2C: .4byte gStringVar4
_080D7C30: .4byte gDisplayedStringBattle
_080D7C34: .4byte 0x03005B60
_080D7C38:
	bl Contest_RunTextPrinters
	cmp r0, #0
	bne _080D7C46
	strh r0, [r4, #8]
	ldr r0, _080D7C4C
	str r0, [r4]
_080D7C46:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D7C4C: .4byte Task_TryShowMoveSelectScreen
	thumb_func_end Task_DisplayAppealNumberText

	thumb_func_start Task_TryShowMoveSelectScreen
Task_TryShowMoveSelectScreen: @ 0x080D7C50
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r5, r4, #0
	ldr r0, _080D7C90
	ldrh r1, [r0, #0x2e]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _080D7C68
	cmp r1, #2
	bne _080D7CAE
_080D7C68:
	movs r0, #5
	bl PlaySE
	ldr r0, _080D7C94
	ldrb r0, [r0]
	bl Contest_IsMonsTurnDisabled
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080D7CA0
	movs r0, #1
	bl SetBottomSliderHeartsInvisibility
	ldr r0, _080D7C98
	lsls r1, r4, #2
	adds r1, r1, r4
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D7C9C
	b _080D7CAC
	.align 2, 0
_080D7C90: .4byte 0x03002360
_080D7C94: .4byte gContestPlayerMonIndex
_080D7C98: .4byte 0x03005B60
_080D7C9C: .4byte Task_ShowMoveSelectScreen
_080D7CA0:
	ldr r0, _080D7CB4
	lsls r1, r5, #2
	adds r1, r1, r5
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D7CB8
_080D7CAC:
	str r0, [r1]
_080D7CAE:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D7CB4: .4byte 0x03005B60
_080D7CB8: .4byte Task_SelectedMove
	thumb_func_end Task_TryShowMoveSelectScreen

	thumb_func_start Task_ShowMoveSelectScreen
Task_ShowMoveSelectScreen: @ 0x080D7CBC
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x20
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sl, r0
	ldr r0, _080D7D60
	movs r1, #0xa0
	strh r1, [r0]
	ldr r0, _080D7D64
	strh r1, [r0]
	movs r7, #0
	ldr r0, _080D7D68
	mov sb, r0
	ldr r1, _080D7D6C
	mov r8, r1
_080D7CE2:
	lsls r1, r7, #1
	mov r0, sb
	ldrb r2, [r0]
	lsls r0, r2, #6
	adds r1, r1, r0
	ldr r0, _080D7D70
	adds r1, r1, r0
	ldrh r5, [r1]
	mov r6, sp
	mov r1, r8
	ldr r0, [r1]
	ldr r1, [r0, #4]
	lsls r0, r2, #3
	subs r0, r0, r2
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrh r0, [r0, #8]
	cmp r0, #0
	beq _080D7D78
	adds r0, r2, #0
	bl IsContestantAllowedToCombo
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D7D78
	mov r2, r8
	ldr r0, [r2]
	mov r2, sb
	ldrb r1, [r2]
	ldr r2, [r0, #4]
	lsls r0, r1, #3
	subs r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrh r0, [r0, #8]
	adds r1, r5, #0
	bl AreMovesContestCombo
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D7D78
	mov r1, r8
	ldr r0, [r1]
	mov r2, sb
	ldrb r1, [r2]
	ldr r2, [r0, #4]
	lsls r0, r1, #3
	subs r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r1, [r0, #0x15]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _080D7D78
	mov r0, sp
	ldr r1, _080D7D74
	bl StringCopy
	adds r6, r0, #0
	lsls r4, r5, #3
	b _080D7DAA
	.align 2, 0
_080D7D60: .4byte gBattle_BG0_Y
_080D7D64: .4byte gBattle_BG2_Y
_080D7D68: .4byte gContestPlayerMonIndex
_080D7D6C: .4byte gContestResources
_080D7D70: .4byte gContestMons + 0x1E
_080D7D74: .4byte gText_ColorLightShadowDarkGray
_080D7D78:
	lsls r4, r5, #3
	cmp r5, #0
	beq _080D7DAA
	mov r1, r8
	ldr r0, [r1]
	mov r2, sb
	ldrb r1, [r2]
	ldr r2, [r0, #4]
	lsls r0, r1, #3
	subs r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrh r0, [r0, #8]
	cmp r0, r5
	bne _080D7DAA
	ldr r0, _080D7E20
	adds r0, r4, r0
	ldrb r0, [r0]
	cmp r0, #3
	beq _080D7DAA
	mov r0, sp
	ldr r1, _080D7E24
	bl StringCopy
	adds r6, r0, #0
_080D7DAA:
	ldr r1, _080D7E28
	adds r1, r4, r1
	adds r0, r6, #0
	bl StringCopy
	adds r4, r7, #0
	adds r4, #9
	lsls r0, r4, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	bl FillWindowPixelBuffer
	adds r0, r4, #0
	mov r1, sp
	bl Contest_PrintTextToBg0WindowStd
	adds r0, r7, #1
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	cmp r7, #3
	bls _080D7CE2
	ldr r4, _080D7E2C
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bl DrawMoveSelectArrow
	ldr r2, _080D7E30
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r1, [r0]
	lsls r1, r1, #1
	ldr r0, _080D7E34
	ldrb r0, [r0]
	lsls r0, r0, #6
	adds r1, r1, r0
	adds r2, #0x1e
	adds r1, r1, r2
	ldrh r0, [r1]
	bl GetMoveEffectSymbolTileOffset
	ldr r1, _080D7E38
	mov r2, sl
	lsls r0, r2, #2
	add r0, sl
	lsls r0, r0, #3
	adds r0, r0, r1
	ldr r1, _080D7E3C
	str r1, [r0]
	add sp, #0x20
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080D7E20: .4byte gContestMoves
_080D7E24: .4byte gText_ColorBlue
_080D7E28: .4byte gMoveNames
_080D7E2C: .4byte gContestResources
_080D7E30: .4byte gContestMons
_080D7E34: .4byte gContestPlayerMonIndex
_080D7E38: .4byte 0x03005B60
_080D7E3C: .4byte Task_HandleMoveSelectInput
	thumb_func_end Task_ShowMoveSelectScreen

	thumb_func_start Task_HandleMoveSelectInput
Task_HandleMoveSelectInput: @ 0x080D7E40
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	movs r6, #0
	ldr r3, _080D7E8C
	ldr r1, _080D7E90
	ldr r0, _080D7E94
	ldrb r0, [r0]
	lsls r0, r0, #6
	adds r1, #0x1e
	adds r1, r0, r1
	movs r2, #3
_080D7E58:
	ldrh r0, [r1]
	cmp r0, #0
	beq _080D7E64
	adds r0, r6, #1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
_080D7E64:
	adds r1, #2
	subs r2, #1
	cmp r2, #0
	bge _080D7E58
	ldrh r0, [r3, #0x2e]
	movs r5, #1
	ands r5, r0
	cmp r5, #0
	beq _080D7EA0
	movs r0, #5
	bl PlaySE
	ldr r0, _080D7E98
	lsls r1, r7, #2
	adds r1, r1, r7
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D7E9C
	str r0, [r1]
	b _080D8026
	.align 2, 0
_080D7E8C: .4byte 0x03002360
_080D7E90: .4byte gContestMons
_080D7E94: .4byte gContestPlayerMonIndex
_080D7E98: .4byte 0x03005B60
_080D7E9C: .4byte Task_SelectedMove
_080D7EA0:
	ldrh r0, [r3, #0x30]
	cmp r0, #0x20
	bne _080D7EA8
	b _080D8026
_080D7EA8:
	cmp r0, #0x20
	bgt _080D7EB2
	cmp r0, #2
	beq _080D7EBE
	b _080D8026
_080D7EB2:
	cmp r0, #0x40
	beq _080D7F5C
	cmp r0, #0x80
	bne _080D7EBC
	b _080D7FC8
_080D7EBC:
	b _080D8026
_080D7EBE:
	movs r0, #5
	bl PlaySE
	movs r0, #0
	bl SetBottomSliderHeartsInvisibility
	ldr r0, _080D7EF8
	ldr r1, _080D7EFC
	ldr r1, [r1]
	ldr r1, [r1]
	ldrb r1, [r1, #1]
	adds r1, #1
	movs r2, #0
	movs r3, #1
	bl ConvertIntToDecimalStringN
	adds r4, r0, #0
	ldr r0, _080D7F00
	ldrb r0, [r0]
	bl Contest_IsMonsTurnDisabled
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080D7F08
	ldr r1, _080D7F04
	adds r0, r4, #0
	bl StringCopy
	b _080D7F10
	.align 2, 0
_080D7EF8: .4byte gDisplayedStringBattle
_080D7EFC: .4byte gContestResources
_080D7F00: .4byte gContestPlayerMonIndex
_080D7F04: .4byte gText_Contest_AppealTurnPrompt
_080D7F08:
	ldr r1, _080D7F40
	adds r0, r4, #0
	bl StringCopy
_080D7F10:
	bl ContestClearGeneralTextWindow
	ldr r4, _080D7F44
	ldr r1, _080D7F48
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #0
	bl Contest_StartTextPrinter
	ldr r0, _080D7F4C
	movs r1, #0
	strh r1, [r0]
	ldr r0, _080D7F50
	strh r1, [r0]
	ldr r1, _080D7F54
	lsls r0, r7, #2
	adds r0, r0, r7
	lsls r0, r0, #3
	adds r0, r0, r1
	ldr r1, _080D7F58
	str r1, [r0]
	b _080D8026
	.align 2, 0
_080D7F40: .4byte gText_Contest_AppealTurnCannotParticipate
_080D7F44: .4byte gStringVar4
_080D7F48: .4byte gDisplayedStringBattle
_080D7F4C: .4byte gBattle_BG0_Y
_080D7F50: .4byte gBattle_BG2_Y
_080D7F54: .4byte 0x03005B60
_080D7F58: .4byte Task_TryShowMoveSelectScreen
_080D7F5C:
	ldr r4, _080D7F7C
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bl EraseMoveSelectArrow
	ldr r0, [r4]
	ldr r1, [r0]
	ldrb r0, [r1]
	cmp r0, #0
	bne _080D7F80
	subs r0, r6, #1
	b _080D7F82
	.align 2, 0
_080D7F7C: .4byte gContestResources
_080D7F80:
	subs r0, #1
_080D7F82:
	strb r0, [r1]
	ldr r4, _080D7FBC
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bl DrawMoveSelectArrow
	ldr r2, _080D7FC0
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r1, [r0]
	lsls r1, r1, #1
	ldr r0, _080D7FC4
	ldrb r0, [r0]
	lsls r0, r0, #6
	adds r1, r1, r0
	adds r2, #0x1e
	adds r1, r1, r2
	ldrh r0, [r1]
	bl GetMoveEffectSymbolTileOffset
	cmp r6, #1
	bls _080D8026
	movs r0, #5
	bl PlaySE
	b _080D8026
	.align 2, 0
_080D7FBC: .4byte gContestResources
_080D7FC0: .4byte gContestMons
_080D7FC4: .4byte gContestPlayerMonIndex
_080D7FC8:
	ldr r4, _080D7FE8
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bl EraseMoveSelectArrow
	ldr r0, [r4]
	ldr r1, [r0]
	ldrb r2, [r1]
	subs r0, r6, #1
	cmp r2, r0
	bne _080D7FEC
	strb r5, [r1]
	b _080D7FF0
	.align 2, 0
_080D7FE8: .4byte gContestResources
_080D7FEC:
	adds r0, r2, #1
	strb r0, [r1]
_080D7FF0:
	ldr r4, _080D802C
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bl DrawMoveSelectArrow
	ldr r2, _080D8030
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r1, [r0]
	lsls r1, r1, #1
	ldr r0, _080D8034
	ldrb r0, [r0]
	lsls r0, r0, #6
	adds r1, r1, r0
	adds r2, #0x1e
	adds r1, r1, r2
	ldrh r0, [r1]
	bl GetMoveEffectSymbolTileOffset
	cmp r6, #1
	bls _080D8026
	movs r0, #5
	bl PlaySE
_080D8026:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080D802C: .4byte gContestResources
_080D8030: .4byte gContestMons
_080D8034: .4byte gContestPlayerMonIndex
	thumb_func_end Task_HandleMoveSelectInput

	thumb_func_start DrawMoveSelectArrow
DrawMoveSelectArrow: @ 0x080D8038
	push {lr}
	sub sp, #0x10
	adds r3, r0, #0
	lsls r3, r3, #0x19
	movs r0, #0xf8
	lsls r0, r0, #0x15
	adds r3, r3, r0
	lsrs r3, r3, #0x18
	movs r1, #1
	str r1, [sp]
	movs r0, #2
	str r0, [sp, #4]
	movs r0, #0x11
	str r0, [sp, #8]
	str r1, [sp, #0xc]
	movs r0, #2
	movs r2, #1
	bl ContestBG_FillBoxWithIncrementingTile
	add sp, #0x10
	pop {r0}
	bx r0
	thumb_func_end DrawMoveSelectArrow

	thumb_func_start EraseMoveSelectArrow
EraseMoveSelectArrow: @ 0x080D8064
	push {lr}
	sub sp, #0xc
	adds r3, r0, #0
	lsls r3, r3, #0x19
	movs r0, #0xf8
	lsls r0, r0, #0x15
	adds r3, r3, r0
	lsrs r3, r3, #0x18
	movs r0, #1
	str r0, [sp]
	movs r0, #2
	str r0, [sp, #4]
	movs r0, #0x11
	str r0, [sp, #8]
	movs r0, #2
	movs r1, #0xc
	movs r2, #1
	bl ContestBG_FillBoxWithTile
	add sp, #0xc
	pop {r0}
	bx r0
	thumb_func_end EraseMoveSelectArrow

	thumb_func_start Task_SelectedMove
Task_SelectedMove: @ 0x080D8090
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r0, _080D80EC
	ldrb r1, [r0]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080D8108
	ldr r4, _080D80F0
	ldrb r0, [r4]
	bl GetChosenMove
	ldr r1, _080D80F4
	ldr r1, [r1]
	ldrb r2, [r4]
	ldr r3, [r1, #4]
	lsls r1, r2, #3
	subs r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r3
	strh r0, [r1, #6]
	ldr r4, _080D80F8
	adds r0, r4, #0
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D80FC
	adds r1, r4, #0
	bl SetTaskFuncWithFollowupFunc
	ldr r1, _080D8100
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r1
	ldr r1, _080D8104
	str r1, [r0]
	bl ContestPrintLinkStandby
	movs r0, #0
	bl SetBottomSliderHeartsInvisibility
	b _080D811A
	.align 2, 0
_080D80EC: .4byte gLinkContestFlags
_080D80F0: .4byte gContestPlayerMonIndex
_080D80F4: .4byte gContestResources
_080D80F8: .4byte Task_LinkContest_CommunicateMoveSelections
_080D80FC: .4byte Task_EndCommunicateMoveSelections
_080D8100: .4byte 0x03005B60
_080D8104: .4byte TaskDummy1
_080D8108:
	bl GetAllChosenMoves
	ldr r0, _080D8120
	lsls r1, r5, #2
	adds r1, r1, r5
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D8124
	str r0, [r1]
_080D811A:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D8120: .4byte 0x03005B60
_080D8124: .4byte Task_HideMoveSelectScreen
	thumb_func_end Task_SelectedMove

	thumb_func_start Task_EndCommunicateMoveSelections
Task_EndCommunicateMoveSelections: @ 0x080D8128
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl DestroyTask
	ldr r2, _080D814C
	ldr r0, _080D8150
	ldr r0, [r0]
	ldr r0, [r0]
	ldrb r1, [r0, #8]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r2
	ldr r1, _080D8154
	str r1, [r0]
	pop {r0}
	bx r0
	.align 2, 0
_080D814C: .4byte 0x03005B60
_080D8150: .4byte gContestResources
_080D8154: .4byte Task_HideMoveSelectScreen
	thumb_func_end Task_EndCommunicateMoveSelections

	thumb_func_start Task_HideMoveSelectScreen
Task_HideMoveSelectScreen: @ 0x080D8158
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	bl ContestClearGeneralTextWindow
	ldr r0, _080D81E0
	movs r1, #0
	strh r1, [r0]
	ldr r0, _080D81E4
	strh r1, [r0]
	movs r0, #0
	bl SetBottomSliderHeartsInvisibility
	movs r6, #0
	movs r5, #0x90
	lsls r5, r5, #0x14
_080D8178:
	lsrs r4, r5, #0x18
	adds r0, r4, #0
	movs r1, #0
	bl FillWindowPixelBuffer
	adds r0, r4, #0
	bl PutWindowTilemap
	adds r0, r4, #0
	movs r1, #2
	bl CopyWindowToVram
	movs r0, #0x80
	lsls r0, r0, #0x11
	adds r5, r5, r0
	adds r6, #1
	cmp r6, #3
	ble _080D8178
	movs r0, #0
	bl Contest_SetBgCopyFlags
	ldr r1, _080D81E8
	ldr r0, _080D81EC
	movs r2, #0x80
	lsls r2, r2, #3
	ldr r4, _080D81F0
	str r1, [r4]
	str r0, [r4, #4]
	lsrs r1, r2, #2
	movs r3, #0x84
	lsls r3, r3, #0x18
	orrs r1, r3
	str r1, [r4, #8]
	ldr r1, [r4, #8]
	ldr r1, _080D81F4
	adds r0, r0, r1
	movs r1, #0
	bl LoadPalette
	ldr r1, _080D81F8
	lsls r0, r7, #2
	adds r0, r0, r7
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0, #8]
	strh r1, [r0, #0xa]
	ldr r1, _080D81FC
	str r1, [r0]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080D81E0: .4byte gBattle_BG0_Y
_080D81E4: .4byte gBattle_BG2_Y
_080D81E8: .4byte gPlttBufferFaded
_080D81EC: .4byte sContestTilemapBufferB
_080D81F0: .4byte 0x040000D4
_080D81F4: .4byte 0xFFFFFC00
_080D81F8: .4byte 0x03005B60
_080D81FC: .4byte Task_HideApplauseMeterForAppealStart
	thumb_func_end Task_HideMoveSelectScreen

	thumb_func_start Task_HideApplauseMeterForAppealStart
Task_HideApplauseMeterForAppealStart: @ 0x080D8200
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D8244
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r4, r1, r2
	ldrh r0, [r4, #8]
	adds r0, #1
	strh r0, [r4, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #2
	ble _080D823E
	movs r0, #0
	strh r0, [r4, #8]
	ldrh r0, [r4, #0xa]
	adds r0, #1
	strh r0, [r4, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #2
	bne _080D823E
	bl TryMoveApplauseMeterOffscreen
	movs r0, #1
	bl AnimateSliderHearts
	ldr r0, _080D8248
	str r0, [r4]
_080D823E:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D8244: .4byte 0x03005B60
_080D8248: .4byte Task_WaitHideApplauseMeterForAppealStart
	thumb_func_end Task_HideApplauseMeterForAppealStart

	thumb_func_start Task_WaitHideApplauseMeterForAppealStart
Task_WaitHideApplauseMeterForAppealStart: @ 0x080D824C
	push {lr}
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	ldr r0, _080D8278
	ldr r0, [r0]
	ldr r0, [r0]
	ldrh r1, [r0, #6]
	movs r0, #0x90
	lsls r0, r0, #2
	ands r0, r1
	cmp r0, #0
	bne _080D8272
	ldr r0, _080D827C
	lsls r1, r2, #2
	adds r1, r1, r2
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D8280
	str r0, [r1]
_080D8272:
	pop {r0}
	bx r0
	.align 2, 0
_080D8278: .4byte gContestResources
_080D827C: .4byte 0x03005B60
_080D8280: .4byte Task_AppealSetup
	thumb_func_end Task_WaitHideApplauseMeterForAppealStart

	thumb_func_start Task_AppealSetup
Task_AppealSetup: @ 0x080D8284
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldr r0, _080D831C
	lsls r3, r6, #2
	adds r1, r3, r6
	lsls r1, r1, #3
	adds r1, r1, r0
	ldrh r0, [r1, #8]
	adds r0, #1
	strh r0, [r1, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x13
	ble _080D8314
	ldr r2, _080D8320
	ldr r0, [r2]
	ldr r1, [r0]
	movs r0, #0
	strb r0, [r1, #0x10]
	ldr r0, [r2]
	ldr r1, [r0]
	ldr r0, _080D8324
	ldr r0, [r0]
	str r0, [r1, #0x18]
	ldr r0, _080D8328
	ldrb r1, [r0]
	movs r0, #1
	ands r0, r1
	adds r7, r3, #0
	cmp r0, #0
	beq _080D8304
	bl IsPlayerLinkLeader
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D8304
	movs r4, #0
	ldr r1, _080D832C
	ldrb r0, [r1]
	cmp r0, #3
	bgt _080D8304
	adds r5, r1, #0
_080D82DA:
	ldrb r0, [r5]
	adds r0, r0, r4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl GetChosenMove
	ldr r1, _080D8320
	ldr r1, [r1]
	ldrb r2, [r5]
	adds r2, r2, r4
	ldr r3, [r1, #4]
	lsls r1, r2, #3
	subs r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r3
	strh r0, [r1, #6]
	adds r4, #1
	ldrb r0, [r5]
	adds r0, r4, r0
	cmp r0, #3
	ble _080D82DA
_080D8304:
	ldr r1, _080D831C
	adds r0, r7, r6
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0, #8]
	ldr r1, _080D8330
	str r1, [r0]
_080D8314:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080D831C: .4byte 0x03005B60
_080D8320: .4byte gContestResources
_080D8324: .4byte 0x03005AE0
_080D8328: .4byte gLinkContestFlags
_080D832C: .4byte gNumLinkContestPlayers
_080D8330: .4byte Task_DoAppeals
	thumb_func_end Task_AppealSetup

	thumb_func_start Task_DoAppeals
Task_DoAppeals: @ 0x080D8334
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	ldr r2, _080D8374
	ldr r0, [r2]
	ldr r0, [r0]
	ldrb r6, [r0, #0x11]
	ldr r1, _080D8378
	mov r3, r8
	lsls r0, r3, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r4, #8
	ldrsh r0, [r0, r4]
	mov sb, r2
	adds r4, r1, #0
	cmp r0, #0x3b
	bls _080D836A
	bl .LTask_DoAppeals_Case42_44
_080D836A:
	lsls r0, r0, #2
	ldr r1, _080D837C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080D8374: .4byte gContestResources
_080D8378: .4byte 0x03005B60
_080D837C: .4byte .LTask_DoAppeals_JumpTable1
.LTask_DoAppeals_JumpTable1: @ jump table
	.4byte _080D8470 @ case 0
	.4byte _080D852C @ case 1
	.4byte _080D8552 @ case 2
	.4byte _080D85C0 @ case 3
	.4byte _080D8678 @ case 4
	.4byte .LTask_DoAppeals_Case5 @ case 5
	.4byte .LTask_DoAppeals_Case6 @ case 6
	.4byte .LTask_DoAppeals_Case7 @ case 7
	.4byte .LTask_DoAppeals_Case8 @ case 8
	.4byte .LTask_DoAppeals_Case9 @ case 9
	.4byte .LTask_DoAppeals_Case10 @ case 10
	.4byte .LTask_DoAppeals_Case11 @ case 11
	.4byte .LTask_DoAppeals_Case12 @ case 12
	.4byte .LTask_DoAppeals_Case13 @ case 13
	.4byte .LTask_DoAppeals_Case14 @ case 14
	.4byte .LTask_DoAppeals_Case15 @ case 15
	.4byte .LTask_DoAppeals_Case16 @ case 16
	.4byte .LTask_DoAppeals_Case17 @ case 17
	.4byte .LTask_DoAppeals_Case18 @ case 18
	.4byte .LTask_DoAppeals_Case19 @ case 19
	.4byte .LTask_DoAppeals_Case20 @ case 20
	.4byte .LTask_DoAppeals_Case21 @ case 21
	.4byte .LTask_DoAppeals_Case22 @ case 22
	.4byte .LTask_DoAppeals_Case23 @ case 23
	.4byte .LTask_DoAppeals_Case24 @ case 24
	.4byte .LTask_DoAppeals_Case25 @ case 25
	.4byte .LTask_DoAppeals_Case26 @ case 26
	.4byte .LTask_DoAppeals_Case27 @ case 27
	.4byte .LTask_DoAppeals_Case28 @ case 28
	.4byte .LTask_DoAppeals_Case29 @ case 29
	.4byte .LTask_DoAppeals_Case30 @ case 30
	.4byte .LTask_DoAppeals_Case31 @ case 31
	.4byte .LTask_DoAppeals_Case32 @ case 32
	.4byte .LTask_DoAppeals_Case33 @ case 33
	.4byte .LTask_DoAppeals_Case34 @ case 34
	.4byte .LTask_DoAppeals_Case35 @ case 35
	.4byte .LTask_DoAppeals_Case36 @ case 36
	.4byte .LTask_DoAppeals_Case37 @ case 37
	.4byte .LTask_DoAppeals_Case38 @ case 38
	.4byte .LTask_DoAppeals_Case39 @ case 39
	.4byte .LTask_DoAppeals_Case40 @ case 40
	.4byte .LTask_DoAppeals_Case41 @ case 41
	.4byte .LTask_DoAppeals_Case42_44 @ case 42
	.4byte .LTask_DoAppeals_Case43 @ case 43
	.4byte .LTask_DoAppeals_Case42_44 @ case 44
	.4byte .LTask_DoAppeals_Case45 @ case 45
	.4byte .LTask_DoAppeals_Case46 @ case 46
	.4byte .LTask_DoAppeals_Case47 @ case 47
	.4byte .LTask_DoAppeals_Case48 @ case 48
	.4byte .LTask_DoAppeals_Case49 @ case 49
	.4byte .LTask_DoAppeals_Case50 @ case 50
	.4byte .LTask_DoAppeals_Case51 @ case 51
	.4byte .LTask_DoAppeals_Case52 @ case 52
	.4byte .LTask_DoAppeals_Case53 @ case 53
	.4byte .LTask_DoAppeals_Case54 @ case 54
	.4byte .LTask_DoAppeals_Case55 @ case 55
	.4byte .LTask_DoAppeals_Case56 @ case 56
	.4byte .LTask_DoAppeals_Case57 @ case 57
	.4byte .LTask_DoAppeals_Case58 @ case 58
	.4byte .LTask_DoAppeals_Case59 @ case 59
_080D8470:
	bl ContestDebugDoPrint
	movs r7, #0
	ldr r0, _080D84FC
	ldr r0, [r0]
	ldr r1, [r0]
	ldr r0, [r0, #8]
	ldrb r1, [r1, #0x10]
	mov r5, r8
	lsls r5, r5, #2
	mov sl, r5
	ldrb r2, [r0]
	cmp r1, r2
	beq _080D8498
	adds r2, r0, #0
_080D848E:
	adds r7, #1
	adds r0, r2, r7
	ldrb r0, [r0]
	cmp r1, r0
	bne _080D848E
_080D8498:
	ldr r4, _080D84FC
	ldr r0, [r4]
	ldr r0, [r0]
	strb r7, [r0, #0x11]
	ldr r0, [r4]
	ldr r2, [r0]
	ldrb r6, [r2, #0x11]
	ldr r0, _080D8500
	ldrb r1, [r0]
	movs r5, #1
	adds r0, r5, #0
	ands r0, r1
	cmp r0, #0
	beq _080D8510
	ldrb r0, [r2, #7]
	movs r1, #4
	orrs r0, r1
	strb r0, [r2, #7]
	bl IsPlayerLinkLeader
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D84D0
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r0, [r0, #0x11]
	bl CalculateAppealMoveImpact
_080D84D0:
	ldr r4, _080D8504
	adds r0, r4, #0
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D8508
	adds r1, r4, #0
	bl SetTaskFuncWithFollowupFunc
	bl ContestPrintLinkStandby
	ldr r1, _080D850C
	mov r0, sl
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	strh r5, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D84FC: .4byte gContestResources
_080D8500: .4byte gLinkContestFlags
_080D8504: .4byte Task_LinkContest_CommunicateAppealsState
_080D8508: .4byte Task_EndWaitForLink
_080D850C: .4byte 0x03005B60
_080D8510:
	adds r0, r6, #0
	bl CalculateAppealMoveImpact
	ldr r0, _080D8528
	mov r1, sl
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #2
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8528: .4byte 0x03005B60
_080D852C:
	mov r3, sb
	ldr r0, [r3]
	ldr r0, [r0]
	ldrb r1, [r0, #7]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _080D8540
	bl .LTask_DoAppeals_Case42_44
_080D8540:
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #2
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
_080D8552:
	adds r0, r6, #0
	bl SetContestLiveUpdateFlags
	bl ContestDebugPrintBitStrings
	ldr r0, _080D8598
	ldr r0, [r0]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r0, r0, #2
	adds r2, r0, r1
	ldrb r1, [r2, #0xc]
	movs r0, #6
	ands r0, r1
	cmp r0, #0
	bne _080D8582
	ldrb r1, [r2, #0xb]
	movs r0, #0x80
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #0
	beq _080D85A0
_080D8582:
	ldr r0, _080D859C
	mov r2, r8
	lsls r1, r2, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x1f
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8598: .4byte gContestResources
_080D859C: .4byte 0x03005B60
_080D85A0:
	bl ContestClearGeneralTextWindow
	ldr r0, _080D85BC
	mov r3, r8
	lsls r1, r3, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	strh r6, [r1, #0x1c]
	movs r0, #3
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D85BC: .4byte 0x03005B60
_080D85C0:
	mov r4, r8
	lsls r4, r4, #2
	mov sl, r4
	ldr r1, _080D865C
	movs r2, #0
	adds r0, r1, #3
_080D85CC:
	strb r2, [r0]
	subs r0, #1
	cmp r0, r1
	bge _080D85CC
	movs r7, #4
	mov r5, sb
	ldr r0, [r5]
	ldr r0, [r0, #0x18]
	movs r1, #0
	movs r2, #0x14
	bl memset
	ldr r0, [r5]
	ldr r0, [r0]
	ldrb r0, [r0, #0x11]
	bl SetMoveAnimAttackerData
	ldr r4, _080D8660
	ldr r0, [r5]
	ldr r0, [r0]
	ldrb r3, [r0, #0x11]
	lsls r2, r3, #6
	adds r0, r2, r4
	ldrh r0, [r0]
	adds r1, r4, #0
	adds r1, #0x3c
	adds r1, r2, r1
	ldr r1, [r1]
	adds r4, #0x38
	adds r2, r2, r4
	ldr r2, [r2]
	bl CreateContestantSprite
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r2, _080D8664
	lsls r0, r5, #4
	adds r0, r0, r5
	lsls r0, r0, #2
	adds r3, r0, r2
	movs r1, #0x78
	strh r1, [r3, #0x24]
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r1, _080D8668
	str r1, [r0]
	ldr r0, _080D866C
	mov r4, sl
	add r4, r8
	lsls r4, r4, #3
	adds r4, r4, r0
	strh r5, [r4, #0xc]
	ldr r1, _080D8670
	ldr r0, _080D8674
	ldrb r0, [r0]
	adds r0, r0, r1
	strb r5, [r0]
	mov r1, sb
	ldr r0, [r1]
	ldr r0, [r0]
	ldrb r0, [r0, #0x11]
	bl CreateContestantBoxBlinkSprites
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	bl BlinkContestantBox
	strh r7, [r4, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D865C: .4byte gBattleMonForms
_080D8660: .4byte gContestMons
_080D8664: .4byte gSprites
_080D8668: .4byte SpriteCB_MonSlideIn
_080D866C: .4byte 0x03005B60
_080D8670: .4byte gBattlerSpriteIds
_080D8674: .4byte gBattlerAttacker
_080D8678:
	mov r2, r8
	lsls r0, r2, #2
	add r0, r8
	lsls r0, r0, #3
	adds r2, r0, r4
	ldrb r5, [r2, #0xc]
	ldr r1, _080D86BC
	lsls r0, r5, #4
	adds r0, r0, r5
	lsls r0, r0, #2
	adds r1, #0x1c
	adds r0, r0, r1
	ldr r1, [r0]
	ldr r0, _080D86C0
	cmp r1, r0
	beq _080D869C
	bl .LTask_DoAppeals_Case42_44
_080D869C:
	mov r3, sb
	ldr r0, [r3]
	ldr r1, [r0, #0x14]
	lsls r0, r6, #2
	adds r0, r0, r1
	ldrb r1, [r0, #2]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _080D86B4
	bl .LTask_DoAppeals_Case42_44
_080D86B4:
	movs r0, #5
	strh r0, [r2, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D86BC: .4byte gSprites
_080D86C0: .4byte gPriorityABattleAnimSpriteCallbackDummy
.LTask_DoAppeals_Case5:
	mov r5, sb
	ldr r0, [r5]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r5, r0, #2
	adds r1, r5, r1
	ldrb r1, [r1, #0xc]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080D86EE
	mov r1, r8
	lsls r0, r1, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0x21
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
_080D86EE:
	bl ContestClearGeneralTextWindow
	ldr r0, _080D8720
	lsls r1, r6, #6
	ldr r2, _080D8724
	adds r1, r1, r2
	bl StringCopy
	mov r2, sb
	ldr r0, [r2]
	ldr r0, [r0, #4]
	adds r3, r5, r0
	ldrh r1, [r3, #6]
	movs r0, #0xb1
	lsls r0, r0, #1
	cmp r1, r0
	bhi _080D8730
	ldr r0, _080D8728
	lsls r1, r1, #3
	ldr r2, _080D872C
	adds r1, r1, r2
	bl StringCopy
	b _080D8740
	.align 2, 0
_080D8720: .4byte gStringVar1
_080D8724: .4byte gContestMons + 0x2
_080D8728: .4byte gStringVar2
_080D872C: .4byte gMoveNames
_080D8730:
	ldr r0, _080D8768
	ldr r2, _080D876C
	ldrb r1, [r3, #0xa]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl StringCopy
_080D8740:
	ldr r4, _080D8770
	ldr r1, _080D8774
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	ldr r1, _080D8778
	mov r3, r8
	lsls r0, r3, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #6
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8768: .4byte gStringVar2
_080D876C: .4byte gInvalidContestMoveNames
_080D8770: .4byte gStringVar4
_080D8774: .4byte gText_Contest_MonAppealedWithMove
_080D8778: .4byte 0x03005B60
.LTask_DoAppeals_Case6:
	bl Contest_RunTextPrinters
	adds r1, r0, #0
	cmp r1, #0
	beq _080D878A
	bl .LTask_DoAppeals_Case42_44
_080D878A:
	ldr r0, _080D87A8
	ldr r0, [r0]
	ldr r0, [r0]
	adds r0, #0x5a
	strb r1, [r0]
	ldr r1, _080D87AC
	mov r4, r8
	lsls r0, r4, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #7
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D87A8: .4byte gContestResources
_080D87AC: .4byte 0x03005B60
.LTask_DoAppeals_Case7:
	mov r5, sb
	ldr r1, [r5]
	ldr r0, [r1]
	ldrb r2, [r0, #0x11]
	ldr r1, [r1, #4]
	lsls r0, r2, #3
	subs r0, r0, r2
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrh r0, [r0, #6]
	bl SanitizeMove
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	ldr r0, [r5]
	ldr r0, [r0]
	ldrb r0, [r0, #0x11]
	bl SetMoveSpecificAnimData
	ldr r0, [r5]
	ldr r0, [r0]
	ldrb r0, [r0, #0x11]
	bl SetMoveAnimAttackerData
	adds r0, r4, #0
	bl SelectContestMoveBankTarget
	adds r0, r4, #0
	bl DoMoveAnim
	ldr r1, _080D8804
	mov r2, r8
	lsls r0, r2, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #8
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8804: .4byte 0x03005B60
.LTask_DoAppeals_Case8:
	ldr r0, _080D8848
	ldr r0, [r0]
	bl _call_via_r0
	ldr r0, _080D884C
	ldrb r4, [r0]
	cmp r4, #0
	beq _080D881C
	bl .LTask_DoAppeals_Case42_44
_080D881C:
	adds r0, r6, #0
	bl ClearMoveAnimData
	ldr r0, _080D8850
	ldr r1, [r0]
	ldr r0, [r1]
	adds r0, #0x5a
	ldrb r0, [r0]
	cmp r0, #0
	beq _080D8858
	ldr r0, _080D8854
	mov r3, r8
	lsls r1, r3, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	strh r4, [r1, #0x1c]
	movs r0, #9
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8848: .4byte gAnimScriptCallback
_080D884C: .4byte gAnimScriptActive
_080D8850: .4byte gContestResources
_080D8854: .4byte 0x03005B60
_080D8858:
	ldr r1, [r1, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0, #0x15]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	bne _080D8872
	adds r0, r6, #0
	bl StopFlashJudgeAttentionEye
_080D8872:
	bl DrawUnnervedSymbols
	ldr r0, _080D8880
	mov r4, r8
	lsls r1, r4, #2
	b _080D898A
	.align 2, 0
_080D8880: .4byte 0x03005B60
.LTask_DoAppeals_Case9:
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r2, r0, r4
	ldrh r0, [r2, #0x1c]
	adds r1, r0, #1
	strh r1, [r2, #0x1c]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x1e
	bgt _080D88A0
	bl .LTask_DoAppeals_Case42_44
_080D88A0:
	movs r0, #0
	strh r0, [r2, #0x1c]
	movs r0, #7
	strh r0, [r2, #8]
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case23:
	mov r0, r8
	lsls r2, r0, #2
	adds r0, r2, r0
	lsls r0, r0, #3
	adds r7, r0, r4
	movs r0, #0
	strh r0, [r7, #0xa]
	mov r1, sb
	ldr r0, [r1]
	ldr r0, [r0, #4]
	mov ip, r0
	lsls r1, r6, #3
	subs r0, r1, r6
	lsls r5, r0, #2
	mov r0, ip
	adds r3, r5, r0
	ldrb r0, [r3, #0x13]
	mov sl, r2
	str r1, [sp, #4]
	cmp r0, #0xff
	beq _080D88F2
	ldrb r1, [r3, #0x13]
	adds r0, r6, #0
	bl PrintAppealMoveResultText
	mov r1, sb
	ldr r0, [r1]
	ldr r0, [r0, #4]
	adds r0, r5, r0
	movs r1, #0xff
	strb r1, [r0, #0x13]
	movs r0, #0x18
	strh r0, [r7, #8]
	bl .LTask_DoAppeals_Case42_44
_080D88F2:
	ldrb r0, [r3, #0x14]
	cmp r0, #0xff
	beq _080D8970
	movs r7, #0
	cmp r7, r6
	beq _080D8906
	mov r2, ip
	ldrb r0, [r2, #0x13]
	cmp r0, #0xff
	bne _080D8924
_080D8906:
	adds r7, #1
	cmp r7, #3
	bgt _080D8924
	cmp r7, r6
	beq _080D8906
	mov r3, sb
	ldr r0, [r3]
	ldr r1, [r0, #4]
	lsls r0, r7, #3
	subs r0, r0, r7
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r0, [r0, #0x13]
	cmp r0, #0xff
	beq _080D8906
_080D8924:
	cmp r7, #4
	bne _080D8960
	mov r4, sb
	ldr r0, [r4]
	ldr r0, [r0, #4]
	ldr r5, [sp, #4]
	subs r4, r5, r6
	lsls r4, r4, #2
	adds r0, r4, r0
	ldrb r1, [r0, #0x14]
	adds r0, r6, #0
	bl PrintAppealMoveResultText
	mov r1, sb
	ldr r0, [r1]
	ldr r0, [r0, #4]
	adds r4, r4, r0
	movs r0, #0xff
	strb r0, [r4, #0x14]
	ldr r1, _080D895C
	mov r0, sl
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0x18
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D895C: .4byte 0x03005B60
_080D8960:
	mov r0, sl
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0x30
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
_080D8970:
	movs r0, #0x30
	strh r0, [r7, #8]
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case24:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D8984
	bl .LTask_DoAppeals_Case42_44
_080D8984:
	ldr r0, _080D8998
	mov r2, r8
	lsls r1, r2, #2
_080D898A:
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x17
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8998: .4byte 0x03005B60
.LTask_DoAppeals_Case48:
	mov r3, sb
	ldr r0, [r3]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r0, [r0, #0x11]
	movs r3, #3
	ands r3, r0
	cmp r3, #1
	bne _080D89BC
	movs r0, #5
	bl DoJudgeSpeechBubble
	b _080D89D2
_080D89BC:
	cmp r3, #2
	bne _080D89C8
	movs r0, #6
	bl DoJudgeSpeechBubble
	b _080D89D2
_080D89C8:
	cmp r3, #3
	bne _080D8A00
	movs r0, #7
	bl DoJudgeSpeechBubble
_080D89D2:
	ldr r0, _080D89E8
	mov r2, r8
	lsls r1, r2, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x31
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D89E8: .4byte 0x03005B60
.LTask_DoAppeals_Case49:
	mov r3, sb
	ldr r0, [r3]
	ldr r0, [r0]
	ldrb r1, [r0, #6]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _080D8A00
	bl .LTask_DoAppeals_Case42_44
_080D8A00:
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0x2f
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case47:
	movs r0, #1
	bl ShowHideNextTurnGfx
	ldr r0, _080D8A2C
	mov r2, r8
	lsls r1, r2, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0xc
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8A2C: .4byte 0x03005B60
.LTask_DoAppeals_Case12:
	mov r3, sb
	ldr r0, [r3]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r4, #2
	ldrsh r1, [r0, r4]
	movs r0, #0
	adds r2, r6, #0
	bl UpdateAppealHearts
	ldr r1, _080D8A60
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0xd
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8A60: .4byte 0x03005B60
.LTask_DoAppeals_Case13:
	mov r0, sb
	ldr r1, [r0]
	ldr r0, [r1]
	ldrb r0, [r0, #0x11]
	ldr r1, [r1, #0x14]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0, #2]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _080D8A80
	bl .LTask_DoAppeals_Case42_44
_080D8A80:
	mov r1, r8
	lsls r0, r1, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0x23
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case35:
	mov r2, sb
	ldr r0, [r2]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0, #0x10]
	movs r0, #0x30
	ands r0, r1
	cmp r0, #0x10
	bne _080D8AB0
	movs r0, #8
	bl DoJudgeSpeechBubble
_080D8AB0:
	ldr r0, _080D8AC4
	mov r3, r8
	lsls r1, r3, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x24
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8AC4: .4byte 0x03005B60
.LTask_DoAppeals_Case36:
	mov r5, sb
	ldr r0, [r5]
	ldr r0, [r0]
	ldrb r1, [r0, #6]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _080D8ADC
	bl .LTask_DoAppeals_Case42_44
_080D8ADC:
	mov r1, r8
	lsls r0, r1, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0x25
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case37:
	adds r0, r6, #0
	movs r1, #1
	bl UpdateConditionStars
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D8B18
	ldr r1, _080D8B14
	mov r2, r8
	lsls r0, r2, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0, #0x1c]
	movs r1, #0x26
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8B14: .4byte 0x03005B60
_080D8B18:
	ldr r0, _080D8B28
	mov r3, r8
	lsls r1, r3, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	b _080D8B4C
	.align 2, 0
_080D8B28: .4byte 0x03005B60
.LTask_DoAppeals_Case38:
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r1, r0, r4
	ldrh r0, [r1, #0x1c]
	adds r0, #1
	strh r0, [r1, #0x1c]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x14
	bgt _080D8B48
	bl .LTask_DoAppeals_Case42_44
_080D8B48:
	movs r0, #0
	strh r0, [r1, #0x1c]
_080D8B4C:
	movs r0, #0x32
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case50:
	adds r0, r6, #0
	bl DrawStatusSymbol
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D8B66
	movs r0, #0x63
	bl PlaySE
_080D8B66:
	ldr r0, _080D8B7C
	mov r2, r8
	lsls r1, r2, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x19
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8B7C: .4byte 0x03005B60
.LTask_DoAppeals_Case25:
	mov r3, r8
	lsls r0, r3, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0
	strh r1, [r0, #0xa]
	movs r1, #0x1a
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case26:
	movs r3, #0
	movs r5, #0
	str r5, [sp]
	mov r0, r8
	lsls r1, r0, #2
	adds r0, r1, r0
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r2, #0xa
	ldrsh r7, [r0, r2]
	mov sl, r1
	cmp r7, #3
	bgt _080D8C10
	ldr r5, _080D8BD4
	ldr r2, _080D8BD8
_080D8BB4:
	movs r3, #0
	str r3, [sp]
	adds r0, r3, #0
	cmp r0, r6
	beq _080D8BDC
	ldrb r0, [r5]
	cmp r0, r7
	bne _080D8BDC
	ldr r0, [r2]
	ldr r0, [r0, #4]
	ldrb r0, [r0, #0x13]
	cmp r0, #0xff
	beq _080D8BDC
	movs r1, #1
	str r1, [sp]
	b _080D8C04
	.align 2, 0
_080D8BD4: .4byte gContestantTurnOrder
_080D8BD8: .4byte gContestResources
_080D8BDC:
	adds r3, #1
	cmp r3, #3
	bgt _080D8C04
	cmp r3, r6
	beq _080D8BDC
	adds r0, r3, r5
	ldrb r0, [r0]
	cmp r0, r7
	bne _080D8BDC
	ldr r0, [r2]
	ldr r1, [r0, #4]
	lsls r0, r3, #3
	subs r0, r0, r3
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r0, [r0, #0x13]
	cmp r0, #0xff
	beq _080D8BDC
	movs r0, #1
	str r0, [sp]
_080D8C04:
	ldr r1, [sp]
	cmp r1, #0
	bne _080D8C1A
	adds r7, #1
	cmp r7, #3
	ble _080D8BB4
_080D8C10:
	ldr r2, [sp]
	lsls r0, r2, #0x18
	asrs r2, r0, #0x18
	cmp r2, #0
	beq _080D8C5C
_080D8C1A:
	mov r5, sl
	add r5, r8
	lsls r5, r5, #3
	adds r5, r5, r4
	ldr r0, _080D8C58
	adds r0, r3, r0
	ldrb r0, [r0]
	strh r0, [r5, #0xa]
	lsls r0, r3, #0x18
	lsrs r0, r0, #0x18
	mov r4, sb
	ldr r1, [r4]
	ldr r1, [r1, #4]
	lsls r4, r3, #3
	subs r4, r4, r3
	lsls r4, r4, #2
	adds r1, r4, r1
	ldrb r1, [r1, #0x13]
	bl PrintAppealMoveResultText
	mov r1, sb
	ldr r0, [r1]
	ldr r0, [r0, #4]
	adds r4, r4, r0
	movs r0, #0xff
	strb r0, [r4, #0x13]
	movs r0, #0x1b
	strh r0, [r5, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8C58: .4byte gContestantTurnOrder
_080D8C5C:
	mov r0, sl
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	strh r2, [r0, #0xa]
	strh r2, [r0, #0x1c]
	movs r1, #0x33
	strh r1, [r0, #8]
	bl DrawStatusSymbols
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case27:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D8C80
	bl .LTask_DoAppeals_Case42_44
_080D8C80:
	ldr r0, _080D8C94
	mov r2, r8
	lsls r1, r2, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x1c
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8C94: .4byte 0x03005B60
.LTask_DoAppeals_Case28:
	movs r7, #0
	mov r3, r8
	lsls r0, r3, #2
	adds r1, r0, r3
	lsls r1, r1, #3
	adds r1, r1, r4
	movs r4, #0xa
	ldrsh r2, [r1, r4]
	ldr r1, _080D8CF8
	mov sl, r0
	adds r5, r1, #0
	ldrb r0, [r5]
	cmp r2, r0
	beq _080D8CC2
	adds r1, r2, #0
	adds r2, r5, #0
_080D8CB8:
	adds r7, #1
	adds r0, r7, r2
	ldrb r0, [r0]
	cmp r1, r0
	bne _080D8CB8
_080D8CC2:
	mov r1, sb
	ldr r0, [r1]
	ldr r1, [r0, #4]
	lsls r0, r7, #3
	subs r0, r0, r7
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0, #0xe]
	ldrh r0, [r0, #2]
	adds r0, r0, r1
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	rsbs r1, r1, #0
	lsls r2, r7, #0x18
	lsrs r2, r2, #0x18
	bl UpdateAppealHearts
	ldr r1, _080D8CFC
	mov r0, sl
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0x1d
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8CF8: .4byte gContestantTurnOrder
_080D8CFC: .4byte 0x03005B60
.LTask_DoAppeals_Case29:
	movs r7, #0
	mov r2, r8
	lsls r0, r2, #2
	adds r1, r0, r2
	lsls r1, r1, #3
	adds r1, r1, r4
	movs r5, #0xa
	ldrsh r3, [r1, r5]
	ldr r1, _080D8D50
	mov sl, r0
	adds r5, r1, #0
	ldrb r0, [r5]
	cmp r3, r0
	beq _080D8D26
_080D8D1C:
	adds r7, #1
	adds r0, r7, r1
	ldrb r0, [r0]
	cmp r3, r0
	bne _080D8D1C
_080D8D26:
	mov r1, sb
	ldr r0, [r1]
	ldr r1, [r0, #0x14]
	lsls r0, r7, #2
	adds r0, r0, r1
	ldrb r1, [r0, #2]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _080D8D3E
	bl .LTask_DoAppeals_Case42_44
_080D8D3E:
	mov r0, sl
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0x27
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8D50: .4byte gContestantTurnOrder
.LTask_DoAppeals_Case39:
	movs r7, #0
	mov r2, r8
	lsls r0, r2, #2
	adds r1, r0, r2
	lsls r1, r1, #3
	adds r1, r1, r4
	movs r3, #0xa
	ldrsh r2, [r1, r3]
	ldr r1, _080D8DA4
	mov sl, r0
	adds r5, r1, #0
	ldrb r4, [r5]
	cmp r2, r4
	beq _080D8D7E
	adds r1, r2, #0
	adds r2, r5, #0
_080D8D74:
	adds r7, #1
	adds r0, r7, r2
	ldrb r0, [r0]
	cmp r1, r0
	bne _080D8D74
_080D8D7E:
	lsls r0, r7, #0x18
	lsrs r0, r0, #0x18
	movs r1, #1
	bl UpdateConditionStars
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D8DAC
	ldr r1, _080D8DA8
	mov r0, sl
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0, #0x1c]
	movs r1, #0x28
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8DA4: .4byte gContestantTurnOrder
_080D8DA8: .4byte 0x03005B60
_080D8DAC:
	ldr r0, _080D8DB8
	mov r1, sl
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	b _080D8DDC
	.align 2, 0
_080D8DB8: .4byte 0x03005B60
.LTask_DoAppeals_Case40:
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r1, r0, r4
	ldrh r0, [r1, #0x1c]
	adds r0, #1
	strh r0, [r1, #0x1c]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x14
	bgt _080D8DD8
	bl .LTask_DoAppeals_Case42_44
_080D8DD8:
	movs r0, #0
	strh r0, [r1, #0x1c]
_080D8DDC:
	movs r0, #0x1e
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case30:
	movs r7, #0
	ldr r2, _080D8E30
	ldrb r3, [r2]
	mov r0, r8
	lsls r1, r0, #2
	adds r0, r1, r0
	lsls r0, r0, #3
	adds r4, r0, r4
	movs r5, #0xa
	ldrsh r0, [r4, r5]
	mov sl, r1
	adds r5, r2, #0
	cmp r3, r0
	beq _080D8E16
	adds r3, r5, #0
	adds r2, r4, #0
_080D8E04:
	adds r7, #1
	cmp r7, #3
	bgt _080D8E16
	adds r0, r7, r3
	ldrb r1, [r0]
	movs r4, #0xa
	ldrsh r0, [r2, r4]
	cmp r1, r0
	bne _080D8E04
_080D8E16:
	lsls r4, r7, #0x18
	lsrs r0, r4, #0x18
	bl DrawStatusSymbol
	lsls r0, r0, #0x18
	adds r6, r4, #0
	cmp r0, #0
	beq _080D8E34
	movs r0, #0x63
	bl PlaySE
	b _080D8E3A
	.align 2, 0
_080D8E30: .4byte gContestantTurnOrder
_080D8E34:
	movs r0, #0x64
	bl PlaySE
_080D8E3A:
	ldr r5, _080D8E80
	ldr r0, [r5]
	ldr r1, [r0, #4]
	lsls r0, r7, #3
	subs r0, r0, r7
	lsls r4, r0, #2
	adds r1, r4, r1
	ldrb r1, [r1, #0x15]
	movs r0, #0x20
	ands r0, r1
	cmp r0, #0
	beq _080D8E68
	lsrs r0, r6, #0x18
	bl StopFlashJudgeAttentionEye
	ldr r0, [r5]
	ldr r1, [r0, #4]
	adds r1, r4, r1
	ldrb r2, [r1, #0x15]
	movs r0, #0x21
	rsbs r0, r0, #0
	ands r0, r2
	strb r0, [r1, #0x15]
_080D8E68:
	ldr r0, _080D8E84
	mov r1, sl
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	ldrh r0, [r1, #0xa]
	adds r0, #1
	strh r0, [r1, #0xa]
	movs r0, #0x1a
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8E80: .4byte gContestResources
_080D8E84: .4byte 0x03005B60
.LTask_DoAppeals_Case51:
	mov r5, r8
	lsls r2, r5, #2
	adds r0, r2, r5
	lsls r0, r0, #3
	adds r4, r0, r4
	ldrh r0, [r4, #0x1c]
	adds r1, r0, #1
	strh r1, [r4, #0x1c]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	mov sl, r2
	cmp r0, #9
	bgt _080D8EA6
	bl .LTask_DoAppeals_Case42_44
_080D8EA6:
	movs r0, #0
	strh r0, [r4, #0x1c]
	mov r1, sb
	ldr r0, [r1]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r0, r0, #2
	adds r2, r0, r1
	ldrb r1, [r2, #0xc]
	movs r0, #6
	ands r0, r1
	cmp r0, #0
	bne _080D8ECC
	ldrb r1, [r2, #0x11]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _080D8EEE
_080D8ECC:
	bl ContestClearGeneralTextWindow
	ldr r0, _080D8F00
	lsls r1, r6, #6
	ldr r2, _080D8F04
	adds r1, r1, r2
	bl StringCopy
	ldr r4, _080D8F08
	ldr r1, _080D8F0C
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
_080D8EEE:
	ldr r0, _080D8F10
	mov r1, sl
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x34
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8F00: .4byte gStringVar1
_080D8F04: .4byte gContestMons + 0x2
_080D8F08: .4byte gStringVar4
_080D8F0C: .4byte gText_Contest_CannotParticipateNextAppeal
_080D8F10: .4byte 0x03005B60
.LTask_DoAppeals_Case52:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D8F20
	bl .LTask_DoAppeals_Case42_44
_080D8F20:
	ldr r0, _080D8F4C
	ldr r0, [r0]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0, #0x15]
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	bne _080D8F54
	ldr r0, _080D8F50
	mov r2, r8
	lsls r1, r2, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x11
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8F4C: .4byte gContestResources
_080D8F50: .4byte 0x03005B60
_080D8F54:
	ldr r0, _080D8F68
	mov r3, r8
	lsls r1, r3, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0xe
	strh r0, [r1, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D8F68: .4byte 0x03005B60
.LTask_DoAppeals_Case14:
	mov r4, sb
	ldr r0, [r4]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r0, [r0, #0x16]
	lsls r4, r0, #0x18
	lsrs r5, r4, #0x18
	cmp r5, #0
	beq _080D8FD4
	bl ContestClearGeneralTextWindow
	asrs r0, r4, #0x18
	cmp r0, #1
	bne _080D8F98
	ldr r0, _080D8F94
	b _080D8F9E
	.align 2, 0
_080D8F94: .4byte gContestTextPointerTable_Entry41
_080D8F98:
	cmp r0, #2
	bne _080D8FAC
	ldr r0, _080D8FA8
_080D8F9E:
	movs r1, #1
	bl Contest_StartTextPrinter
	b _080D8FB4
	.align 2, 0
_080D8FA8: .4byte gContestTextPointerTable_Entry42
_080D8FAC:
	ldr r0, _080D8FCC
	movs r1, #1
	bl Contest_StartTextPrinter
_080D8FB4:
	movs r0, #3
	bl DoJudgeSpeechBubble
	ldr r1, _080D8FD0
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0, #0x1c]
	b _080D900A
	.align 2, 0
_080D8FCC: .4byte gContestTextPointerTable_Entry43
_080D8FD0: .4byte 0x03005B60
_080D8FD4:
	bl ContestClearGeneralTextWindow
	ldr r0, _080D9014
	lsls r1, r6, #6
	ldr r2, _080D9018
	adds r1, r1, r2
	bl StringCopy
	ldr r4, _080D901C
	ldr r1, _080D9020
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	movs r0, #2
	bl DoJudgeSpeechBubble
	ldr r1, _080D9024
	mov r2, r8
	lsls r0, r2, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	strh r5, [r0, #0x1c]
_080D900A:
	movs r1, #0x2d
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9014: .4byte gStringVar1
_080D9018: .4byte gContestMons + 0x2
_080D901C: .4byte gStringVar4
_080D9020: .4byte gContestTextPointerTable_Entry40
_080D9024: .4byte 0x03005B60
.LTask_DoAppeals_Case45:
	mov r3, sb
	ldr r0, [r3]
	ldr r2, [r0]
	ldrb r1, [r2, #6]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _080D903C
	bl .LTask_DoAppeals_Case42_44
_080D903C:
	ldrb r0, [r2, #0x11]
	bl StartStopFlashJudgeAttentionEye
	ldr r1, _080D9058
	mov r4, r8
	lsls r0, r4, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0xf
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9058: .4byte 0x03005B60
.LTask_DoAppeals_Case15:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D9068
	bl .LTask_DoAppeals_Case42_44
_080D9068:
	ldr r1, _080D90C4
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r4, r0, r1
	ldrh r0, [r4, #0x1c]
	adds r0, #1
	strh r0, [r4, #0x1c]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x32
	bgt _080D9086
	bl .LTask_DoAppeals_Case42_44
_080D9086:
	ldr r7, _080D90C8
	ldr r0, [r7]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r5, r0, #2
	adds r2, r5, r1
	ldrb r1, [r2, #0x15]
	movs r0, #0x10
	mov r8, r0
	ands r0, r1
	cmp r0, #0
	bne _080D90BA
	movs r1, #2
	ldrsh r0, [r2, r1]
	ldrb r1, [r2, #0x17]
	adds r2, r6, #0
	bl UpdateAppealHearts
	ldr r0, [r7]
	ldr r1, [r0, #4]
	adds r1, r5, r1
	ldrh r0, [r1, #2]
	ldrb r2, [r1, #0x17]
	adds r0, r0, r2
	strh r0, [r1, #2]
_080D90BA:
	mov r3, r8
	strh r3, [r4, #8]
	bl .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D90C4: .4byte 0x03005B60
_080D90C8: .4byte gContestResources
.LTask_DoAppeals_Case16:
	mov r5, sb
	ldr r0, [r5]
	ldr r1, [r0, #0x14]
	lsls r0, r6, #2
	adds r0, r0, r1
	ldrb r1, [r0, #2]
	movs r0, #4
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	beq _080D90E8
	bl .LTask_DoAppeals_Case42_44
_080D90E8:
	mov r2, r8
	lsls r0, r2, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	strh r1, [r0, #0x1c]
	movs r1, #0x11
	strh r1, [r0, #8]
	bl .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case17:
	mov r3, sb
	ldr r0, [r3]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0, #0x15]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080D9164
	bl ContestClearGeneralTextWindow
	ldr r0, _080D9150
	lsls r1, r6, #6
	ldr r2, _080D9154
	adds r1, r1, r2
	bl StringCopy
	ldr r4, _080D9158
	ldr r1, _080D915C
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	ldr r0, _080D9160
	mov r5, r8
	lsls r4, r5, #2
	add r4, r8
	lsls r4, r4, #3
	adds r4, r4, r0
	movs r0, #0
	strh r0, [r4, #0x1c]
	bl DoJudgeSpeechBubble
	movs r0, #0x2e
	strh r0, [r4, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9150: .4byte gStringVar1
_080D9154: .4byte gContestMons + 0x2
_080D9158: .4byte gStringVar4
_080D915C: .4byte gText_Contest_DisappointedByRepeatedAppeal
_080D9160: .4byte 0x03005B60
_080D9164:
	mov r1, r8
	lsls r0, r1, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0x29
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case46:
	mov r2, sb
	ldr r0, [r2]
	ldr r0, [r0]
	ldrb r1, [r0, #6]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _080D9186
	b .LTask_DoAppeals_Case42_44
_080D9186:
	mov r3, r8
	lsls r0, r3, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0x13
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case19:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D91A0
	b .LTask_DoAppeals_Case42_44
_080D91A0:
	ldr r5, _080D91DC
	ldr r0, [r5]
	ldr r1, [r0, #4]
	lsls r4, r6, #3
	subs r4, r4, r6
	lsls r4, r4, #2
	adds r1, r4, r1
	movs r2, #2
	ldrsh r0, [r1, r2]
	ldrb r1, [r1, #0x18]
	rsbs r1, r1, #0
	adds r2, r6, #0
	bl UpdateAppealHearts
	ldr r0, [r5]
	ldr r0, [r0, #4]
	adds r4, r4, r0
	ldrb r1, [r4, #0x18]
	ldrh r0, [r4, #2]
	subs r0, r0, r1
	strh r0, [r4, #2]
	ldr r1, _080D91E0
	mov r3, r8
	lsls r0, r3, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0x12
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D91DC: .4byte gContestResources
_080D91E0: .4byte 0x03005B60
.LTask_DoAppeals_Case18:
	bl ContestDebugDoPrint
	ldr r0, _080D921C
	ldr r0, [r0]
	ldr r1, [r0, #0x14]
	lsls r0, r6, #2
	adds r0, r0, r1
	ldrb r1, [r0, #2]
	movs r0, #4
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0
	beq _080D9202
	b .LTask_DoAppeals_Case42_44
_080D9202:
	ldr r0, _080D9220
	mov r5, r8
	lsls r4, r5, #2
	add r4, r8
	lsls r4, r4, #3
	adds r4, r4, r0
	strh r3, [r4, #0x1c]
	bl ContestClearGeneralTextWindow
	movs r0, #0x29
	strh r0, [r4, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D921C: .4byte gContestResources
_080D9220: .4byte 0x03005B60
.LTask_DoAppeals_Case41:
	mov r1, sb
	ldr r0, [r1]
	ldr r2, [r0, #0x10]
	ldrb r1, [r2, #1]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080D924E
	ldr r0, [r2]
	lsls r0, r0, #0x14
	lsrs r0, r0, #0x1d
	cmp r6, r0
	beq _080D924E
	mov r2, r8
	lsls r0, r2, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0x39
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
_080D924E:
	mov r3, sb
	ldr r1, [r3]
	ldr r0, [r1, #0x10]
	ldrb r0, [r0]
	str r0, [sp]
	ldr r1, [r1, #4]
	lsls r2, r6, #3
	subs r0, r2, r6
	lsls r0, r0, #2
	adds r5, r0, r1
	ldrb r1, [r5, #0x11]
	movs r0, #0x10
	ands r0, r1
	str r2, [sp, #4]
	cmp r0, #0
	beq _080D928C
	movs r4, #1
	str r4, [sp]
	ldr r0, _080D9284
	ldrh r1, [r5, #6]
	lsls r1, r1, #3
	ldr r2, _080D9288
	adds r1, r1, r2
	bl StringCopy
	b _080D92A6
	.align 2, 0
_080D9284: .4byte gStringVar3
_080D9288: .4byte gMoveNames
_080D928C:
	ldr r0, _080D930C
	ldr r3, _080D9310
	ldr r2, _080D9314
	ldrh r1, [r5, #6]
	lsls r1, r1, #3
	adds r1, r1, r2
	ldrb r1, [r1, #1]
	lsls r1, r1, #0x1d
	lsrs r1, r1, #0x1b
	adds r1, r1, r3
	ldr r1, [r1]
	bl StringCopy
_080D92A6:
	ldr r5, [sp]
	lsls r0, r5, #0x18
	cmp r0, #0
	ble _080D92CA
	ldr r0, _080D9318
	ldr r0, [r0]
	ldr r1, [r0, #4]
	ldr r2, [sp, #4]
	subs r0, r2, r6
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0, #0x15]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080D92CA
	movs r3, #0
	str r3, [sp]
_080D92CA:
	bl ContestClearGeneralTextWindow
	ldr r0, _080D931C
	lsls r1, r6, #6
	ldr r2, _080D9320
	adds r1, r1, r2
	bl StringCopy
	ldr r4, _080D9318
	ldr r0, [r4]
	ldr r1, [r0]
	ldrb r0, [r1, #0x13]
	ldr r5, [sp]
	lsls r2, r5, #0x18
	asrs r3, r2, #0x18
	adds r0, r3, r0
	strb r0, [r1, #0x13]
	ldr r0, [r4]
	ldr r1, [r0]
	movs r0, #0x13
	ldrsb r0, [r1, r0]
	adds r5, r2, #0
	cmp r0, #0
	bge _080D92FE
	movs r0, #0
	strb r0, [r1, #0x13]
_080D92FE:
	cmp r3, #0
	bne _080D9328
	ldr r0, _080D9324
	mov r2, r8
	lsls r1, r2, #2
	b _080D9748
	.align 2, 0
_080D930C: .4byte gStringVar3
_080D9310: .4byte gContestConditions
_080D9314: .4byte gContestMoves
_080D9318: .4byte gContestResources
_080D931C: .4byte gStringVar1
_080D9320: .4byte gContestMons + 0x2
_080D9324: .4byte 0x03005B60
_080D9328:
	cmp r3, #0
	bge _080D9340
	ldr r0, _080D9338
	ldr r1, _080D933C
	bl StringExpandPlaceholders
	b _080D936C
	.align 2, 0
_080D9338: .4byte gStringVar4
_080D933C: .4byte gText_Contest_MoveDidNotGoOverHere
_080D9340:
	cmp r3, #0
	ble _080D9364
	ldr r0, [r4]
	ldr r0, [r0]
	ldrb r0, [r0, #0x13]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #4
	bgt _080D9364
	ldr r0, _080D935C
	ldr r1, _080D9360
	bl StringExpandPlaceholders
	b _080D936C
	.align 2, 0
_080D935C: .4byte gStringVar4
_080D9360: .4byte gText_Contest_MoveWentOverVeryWell
_080D9364:
	ldr r0, _080D9390
	ldr r1, _080D9394
	bl StringExpandPlaceholders
_080D936C:
	ldr r0, _080D9390
	movs r1, #1
	bl Contest_StartTextPrinter
	ldr r1, _080D9398
	mov r3, r8
	lsls r0, r3, #2
	add r0, r8
	lsls r0, r0, #3
	adds r1, r0, r1
	movs r0, #0
	strh r0, [r1, #0x1c]
	strh r0, [r1, #0x1e]
	cmp r5, #0
	bge _080D939C
	movs r0, #0x35
	strh r0, [r1, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9390: .4byte gStringVar4
_080D9394: .4byte gText_Contest_MoveExcitedEveryone
_080D9398: .4byte 0x03005B60
_080D939C:
	movs r0, #0x36
	strh r0, [r1, #8]
	b .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case53:
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r4, r0, r4
	movs r0, #0x1c
	ldrsh r3, [r4, r0]
	cmp r3, #1
	beq _080D93E0
	cmp r3, #1
	bgt _080D93BE
	cmp r3, #0
	beq _080D93C8
	b .LTask_DoAppeals_Case42_44
_080D93BE:
	cmp r3, #2
	beq _080D9404
	cmp r3, #3
	beq _080D943E
	b .LTask_DoAppeals_Case42_44
_080D93C8:
	movs r0, #1
	rsbs r0, r0, #0
	movs r1, #1
	bl BlendAudienceBackground
	ldr r0, _080D93DC
	bl PlayFanfare
	b _080D9436
	.align 2, 0
_080D93DC: .4byte 0x00000187
_080D93E0:
	mov r1, sb
	ldr r0, [r1]
	ldr r0, [r0]
	ldrb r0, [r0, #7]
	ands r3, r0
	cmp r3, #0
	beq _080D93F0
	b .LTask_DoAppeals_Case42_44
_080D93F0:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D93FA
	b .LTask_DoAppeals_Case42_44
_080D93FA:
	movs r0, #1
	rsbs r0, r0, #0
	bl ShowAndUpdateApplauseMeter
	b _080D9436
_080D9404:
	mov r2, sb
	ldr r0, [r2]
	ldr r0, [r0]
	ldrb r1, [r0, #6]
	movs r0, #0x20
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0
	beq _080D941A
	b .LTask_DoAppeals_Case42_44
_080D941A:
	ldrh r0, [r4, #0x1e]
	adds r1, r0, #1
	strh r1, [r4, #0x1e]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x1d
	bgt _080D942A
	b .LTask_DoAppeals_Case42_44
_080D942A:
	strh r2, [r4, #0x1e]
	movs r1, #1
	rsbs r1, r1, #0
	adds r0, r1, #0
	bl BlendAudienceBackground
_080D9436:
	ldrh r0, [r4, #0x1c]
	adds r0, #1
	strh r0, [r4, #0x1c]
	b .LTask_DoAppeals_Case42_44
_080D943E:
	ldr r0, _080D945C
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0
	beq _080D9450
	b .LTask_DoAppeals_Case42_44
_080D9450:
	strh r0, [r4, #0x1c]
	strh r0, [r4, #0x1e]
	movs r0, #0x2b
	strh r0, [r4, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D945C: .4byte gPaletteFade
.LTask_DoAppeals_Case54:
	mov r3, r8
	lsls r1, r3, #2
	adds r0, r1, r3
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r5, #0x1c
	ldrsh r0, [r0, r5]
	mov sl, r1
	cmp r0, #4
	bls _080D9476
	b .LTask_DoAppeals_Case42_44
_080D9476:
	lsls r0, r0, #2
	ldr r1, _080D9480
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080D9480: .4byte .LTask_DoAppeals_JumpTable2
.LTask_DoAppeals_JumpTable2: @ jump table
	.4byte _080D9498 @ case 0
	.4byte _080D94A8 @ case 1
	.4byte _080D94CC @ case 2
	.4byte _080D9536 @ case 3
	.4byte _080D957C @ case 4
_080D9498:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D94A2
	b .LTask_DoAppeals_Case42_44
_080D94A2:
	movs r0, #1
	movs r1, #1
	b _080D9560
_080D94A8:
	mov r1, sb
	ldr r0, [r1]
	ldr r0, [r0]
	ldrb r1, [r0, #7]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _080D94BA
	b .LTask_DoAppeals_Case42_44
_080D94BA:
	bl AnimateAudience
	movs r0, #0xdf
	bl PlaySE
	movs r0, #1
	bl ShowAndUpdateApplauseMeter
	b _080D9564
_080D94CC:
	mov r3, sb
	ldr r2, [r3]
	ldr r0, [r2]
	ldrb r1, [r0, #6]
	movs r0, #0x20
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0
	beq _080D94E2
	b .LTask_DoAppeals_Case42_44
_080D94E2:
	mov r0, sl
	add r0, r8
	lsls r0, r0, #3
	adds r5, r0, r4
	ldrh r0, [r5, #0x1e]
	adds r1, r0, #1
	strh r1, [r5, #0x1e]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x1d
	bgt _080D94FA
	b .LTask_DoAppeals_Case42_44
_080D94FA:
	strh r3, [r5, #0x1e]
	ldr r0, [r2, #4]
	lsls r4, r6, #3
	subs r4, r4, r6
	lsls r4, r4, #2
	adds r0, r4, r0
	movs r1, #2
	ldrsh r0, [r0, r1]
	ldr r1, [r2, #0x10]
	ldrb r1, [r1, #2]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	adds r2, r6, #0
	bl UpdateAppealHearts
	mov r2, sb
	ldr r1, [r2]
	ldr r0, [r1, #4]
	adds r4, r4, r0
	ldr r0, [r1, #0x10]
	ldrb r0, [r0, #2]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	ldrh r3, [r4, #2]
	adds r0, r0, r3
	strh r0, [r4, #2]
	ldrh r0, [r5, #0x1c]
	adds r0, #1
	strh r0, [r5, #0x1c]
	b .LTask_DoAppeals_Case42_44
_080D9536:
	mov r4, sb
	ldr r2, [r4]
	ldr r1, [r2, #0x14]
	lsls r0, r6, #2
	adds r0, r0, r1
	ldrb r1, [r0, #2]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _080D954C
	b .LTask_DoAppeals_Case42_44
_080D954C:
	ldr r0, [r2]
	ldrb r1, [r0, #6]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	beq _080D955A
	b .LTask_DoAppeals_Case42_44
_080D955A:
	movs r1, #1
	rsbs r1, r1, #0
	movs r0, #1
_080D9560:
	bl BlendAudienceBackground
_080D9564:
	ldr r0, _080D9578
	mov r1, sl
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	ldrh r0, [r1, #0x1c]
	adds r0, #1
	strh r0, [r1, #0x1c]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9578: .4byte 0x03005B60
_080D957C:
	ldr r0, _080D95A0
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0
	beq _080D958E
	b .LTask_DoAppeals_Case42_44
_080D958E:
	mov r0, sl
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	strh r3, [r0, #0x1c]
	strh r3, [r0, #0x1e]
	movs r1, #0x2b
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D95A0: .4byte gPaletteFade
.LTask_DoAppeals_Case43:
	mov r5, sb
	ldr r0, [r5]
	ldr r1, [r0, #0x14]
	lsls r0, r6, #2
	adds r0, r0, r1
	ldrb r1, [r0, #2]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _080D95BA
	b .LTask_DoAppeals_Case42_44
_080D95BA:
	bl ContestClearGeneralTextWindow
	ldr r0, _080D95C8
	mov r2, r8
	lsls r1, r2, #2
	b _080D9748
	.align 2, 0
_080D95C8: .4byte 0x03005B60
.LTask_DoAppeals_Case57:
	bl ContestClearGeneralTextWindow
	ldr r0, _080D9630
	ldr r5, _080D9634
	ldr r1, [r5]
	ldr r1, [r1, #0x10]
	ldr r1, [r1]
	lsls r1, r1, #0x14
	lsrs r1, r1, #0x1d
	lsls r1, r1, #6
	ldr r4, _080D9638
	adds r1, r1, r4
	bl StringCopy
	ldr r0, _080D963C
	lsls r1, r6, #6
	adds r1, r1, r4
	bl StringCopy
	ldr r0, _080D9640
	ldr r1, [r5]
	ldr r2, [r1, #4]
	lsls r1, r6, #3
	subs r1, r1, r6
	lsls r1, r1, #2
	adds r1, r1, r2
	ldrh r1, [r1, #6]
	lsls r1, r1, #3
	ldr r2, _080D9644
	adds r1, r1, r2
	bl StringCopy
	ldr r4, _080D9648
	ldr r1, _080D964C
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	ldr r1, _080D9650
	mov r3, r8
	lsls r0, r3, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0x3a
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9630: .4byte gStringVar3
_080D9634: .4byte gContestResources
_080D9638: .4byte gContestMons + 0x2
_080D963C: .4byte gStringVar1
_080D9640: .4byte gStringVar2
_080D9644: .4byte gMoveNames
_080D9648: .4byte gStringVar4
_080D964C: .4byte gText_Contest_AudienceKeepsWatching
_080D9650: .4byte 0x03005B60
.LTask_DoAppeals_Case58:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D965E
	b .LTask_DoAppeals_Case42_44
_080D965E:
	bl ContestClearGeneralTextWindow
	ldr r4, _080D9688
	ldr r1, _080D968C
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	ldr r1, _080D9690
	mov r4, r8
	lsls r0, r4, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0x3b
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9688: .4byte gStringVar4
_080D968C: .4byte gText_Contest_AttentionTurnedAway
_080D9690: .4byte 0x03005B60
.LTask_DoAppeals_Case59:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D969E
	b .LTask_DoAppeals_Case42_44
_080D969E:
	bl ContestClearGeneralTextWindow
	ldr r0, _080D96AC
	mov r5, r8
	lsls r1, r5, #2
	b _080D9748
	.align 2, 0
_080D96AC: .4byte 0x03005B60
.LTask_DoAppeals_Case33:
	mov r1, sb
	ldr r0, [r1]
	ldr r1, [r0, #4]
	lsls r0, r6, #3
	subs r0, r0, r6
	lsls r4, r0, #2
	adds r2, r4, r1
	ldrb r1, [r2, #0x15]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _080D96D0
	movs r0, #0x11
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2, #0x15]
_080D96D0:
	adds r0, r6, #0
	bl StartStopFlashJudgeAttentionEye
	ldr r0, _080D971C
	lsls r1, r6, #6
	ldr r2, _080D9720
	adds r1, r1, r2
	bl StringCopy
	ldr r0, _080D9724
	mov r2, sb
	ldr r1, [r2]
	ldr r1, [r1, #4]
	adds r1, r4, r1
	ldrh r1, [r1, #6]
	lsls r1, r1, #3
	ldr r2, _080D9728
	adds r1, r1, r2
	bl StringCopy
	ldr r4, _080D972C
	ldr r1, _080D9730
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	ldr r1, _080D9734
	mov r3, r8
	lsls r0, r3, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0x22
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D971C: .4byte gStringVar1
_080D9720: .4byte gContestMons + 0x2
_080D9724: .4byte gStringVar2
_080D9728: .4byte gMoveNames
_080D972C: .4byte gStringVar4
_080D9730: .4byte gText_Contest_NervousCouldNotAppeal
_080D9734: .4byte 0x03005B60
.LTask_DoAppeals_Case34:
	bl Contest_RunTextPrinters
	cmp r0, #0
	beq _080D9742
	b .LTask_DoAppeals_Case42_44
_080D9742:
	ldr r0, _080D9754
	mov r4, r8
	lsls r1, r4, #2
_080D9748:
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x37
	strh r0, [r1, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9754: .4byte 0x03005B60
.LTask_DoAppeals_Case55:
	bl TryMoveApplauseMeterOffscreen
	ldr r0, _080D9770
	mov r5, r8
	lsls r1, r5, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x38
	strh r0, [r1, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9770: .4byte 0x03005B60
.LTask_DoAppeals_Case56:
	mov r1, sb
	ldr r0, [r1]
	ldr r2, [r0]
	ldrb r1, [r2, #6]
	movs r0, #0x40
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	beq _080D978A
	b .LTask_DoAppeals_Case42_44
_080D978A:
	movs r0, #0x13
	ldrsb r0, [r2, r0]
	cmp r0, #4
	ble _080D9798
	strb r1, [r2, #0x13]
	bl UpdateApplauseMeter
_080D9798:
	ldr r0, _080D97AC
	mov r2, r8
	lsls r1, r2, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0xa
	strh r0, [r1, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D97AC: .4byte 0x03005B60
.LTask_DoAppeals_Case10:
	mov r3, r8
	lsls r2, r3, #2
	add r2, r8
	lsls r2, r2, #3
	adds r2, r2, r4
	ldrb r5, [r2, #0xc]
	ldr r1, _080D97D4
	lsls r0, r5, #4
	adds r0, r0, r5
	lsls r0, r0, #2
	adds r1, #0x1c
	adds r0, r0, r1
	ldr r1, _080D97D8
	str r1, [r0]
	movs r0, #0xb
	strh r0, [r2, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D97D4: .4byte gSprites
_080D97D8: .4byte SpriteCB_MonSlideOut
.LTask_DoAppeals_Case11:
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r4, r0, r4
	ldrb r5, [r4, #0xc]
	ldr r1, _080D9810
	lsls r0, r5, #4
	adds r0, r0, r5
	lsls r0, r0, #2
	adds r6, r0, r1
	adds r0, r6, #0
	adds r0, #0x3e
	ldrb r0, [r0]
	lsls r0, r0, #0x1d
	cmp r0, #0
	bge .LTask_DoAppeals_Case42_44
	adds r0, r6, #0
	bl FreeSpriteOamMatrix
	adds r0, r6, #0
	bl DestroySprite
	movs r0, #0x14
	strh r0, [r4, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D9810: .4byte gSprites
.LTask_DoAppeals_Case20:
	mov r1, r8
	lsls r0, r1, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	movs r1, #0
	strh r1, [r0, #0x1c]
	movs r1, #0x15
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case31:
	bl ContestClearGeneralTextWindow
	ldr r0, _080D985C
	lsls r1, r6, #6
	ldr r2, _080D9860
	adds r1, r1, r2
	bl StringCopy
	ldr r4, _080D9864
	ldr r1, _080D9868
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	ldr r1, _080D986C
	mov r2, r8
	lsls r0, r2, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0x20
	strh r1, [r0, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D985C: .4byte gStringVar1
_080D9860: .4byte gContestMons + 0x2
_080D9864: .4byte gStringVar4
_080D9868: .4byte gText_Contest_MonWatchedOthers
_080D986C: .4byte 0x03005B60
.LTask_DoAppeals_Case32:
	bl Contest_RunTextPrinters
	cmp r0, #0
	bne .LTask_DoAppeals_Case42_44
	ldr r0, _080D988C
	mov r3, r8
	lsls r1, r3, #2
	add r1, r8
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0x15
	strh r0, [r1, #8]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D988C: .4byte 0x03005B60
.LTask_DoAppeals_Case21:
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r1, r0, r4
	ldrh r0, [r1, #0x1c]
	adds r0, #1
	strh r0, [r1, #0x1c]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x1d
	ble .LTask_DoAppeals_Case42_44
	movs r0, #0
	strh r0, [r1, #0x1c]
	movs r0, #0x16
	strh r0, [r1, #8]
	b .LTask_DoAppeals_Case42_44
.LTask_DoAppeals_Case22:
	mov r1, sb
	ldr r0, [r1]
	ldr r1, [r0]
	ldrb r0, [r1, #0x10]
	adds r0, #1
	movs r2, #0
	strb r0, [r1, #0x10]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	bne _080D98E4
	mov r3, r8
	lsls r0, r3, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	strh r2, [r0, #8]
	strh r2, [r0, #0xa]
	strh r2, [r0, #0xc]
	ldr r1, _080D98E0
	str r1, [r0]
	b .LTask_DoAppeals_Case42_44
	.align 2, 0
_080D98E0: .4byte Task_FinishRoundOfAppeals
_080D98E4:
	mov r5, r8
	lsls r0, r5, #2
	add r0, r8
	lsls r0, r0, #3
	adds r0, r0, r4
	strh r2, [r0, #8]
.LTask_DoAppeals_Case42_44:
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end Task_DoAppeals

	thumb_func_start Task_EndWaitForLink
Task_EndWaitForLink: @ 0x080D9900
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080D9920
	ldr r1, [r1]
	ldr r3, [r1]
	ldrb r2, [r3, #7]
	movs r1, #5
	rsbs r1, r1, #0
	ands r1, r2
	strb r1, [r3, #7]
	bl DestroyTask
	pop {r0}
	bx r0
	.align 2, 0
_080D9920: .4byte gContestResources
	thumb_func_end Task_EndWaitForLink

	thumb_func_start SpriteCB_MonSlideIn
SpriteCB_MonSlideIn: @ 0x080D9924
	push {lr}
	adds r1, r0, #0
	ldrh r0, [r1, #0x24]
	movs r3, #0x24
	ldrsh r2, [r1, r3]
	cmp r2, #0
	beq _080D9938
	subs r0, #2
	strh r0, [r1, #0x24]
	b _080D994C
_080D9938:
	ldrh r0, [r1, #0x2e]
	adds r0, #1
	strh r0, [r1, #0x2e]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x1f
	bne _080D994C
	strh r2, [r1, #0x2e]
	ldr r0, _080D9950
	str r0, [r1, #0x1c]
_080D994C:
	pop {r0}
	bx r0
	.align 2, 0
_080D9950: .4byte gPriorityABattleAnimSpriteCallbackDummy
	thumb_func_end SpriteCB_MonSlideIn

	thumb_func_start SpriteCB_MonSlideOut
SpriteCB_MonSlideOut: @ 0x080D9954
	push {lr}
	adds r2, r0, #0
	ldrh r0, [r2, #0x24]
	subs r0, #6
	strh r0, [r2, #0x24]
	movs r1, #0x20
	ldrsh r0, [r2, r1]
	movs r3, #0x24
	ldrsh r1, [r2, r3]
	adds r0, r0, r1
	movs r1, #0x20
	rsbs r1, r1, #0
	cmp r0, r1
	bge _080D997E
	ldr r0, _080D9984
	str r0, [r2, #0x1c]
	adds r2, #0x3e
	ldrb r0, [r2]
	movs r1, #4
	orrs r0, r1
	strb r0, [r2]
_080D997E:
	pop {r0}
	bx r0
	.align 2, 0
_080D9984: .4byte gPriorityABattleAnimSpriteCallbackDummy
	thumb_func_end SpriteCB_MonSlideOut

	thumb_func_start Task_FinishRoundOfAppeals
Task_FinishRoundOfAppeals: @ 0x080D9988
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D99AC
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r5, r1, r2
	movs r1, #8
	ldrsh r0, [r5, r1]
	cmp r0, #1
	beq _080D9A1E
	cmp r0, #1
	bgt _080D99B0
	cmp r0, #0
	beq _080D99B6
	b _080D9A40
	.align 2, 0
_080D99AC: .4byte 0x03005B60
_080D99B0:
	cmp r0, #2
	beq _080D9A38
	b _080D9A40
_080D99B6:
	ldr r0, _080D9A04
	ldrb r1, [r0]
	movs r6, #1
	adds r0, r6, #0
	ands r0, r1
	cmp r0, #0
	beq _080D9A14
	ldr r0, _080D9A08
	ldr r0, [r0]
	ldr r2, [r0]
	ldrb r0, [r2, #7]
	movs r1, #4
	orrs r0, r1
	strb r0, [r2, #7]
	bl IsPlayerLinkLeader
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D99E4
	bl RankContestants
	bl SetAttentionLevels
_080D99E4:
	ldr r4, _080D9A0C
	adds r0, r4, #0
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D9A10
	adds r1, r4, #0
	bl SetTaskFuncWithFollowupFunc
	bl ContestPrintLinkStandby
	strh r6, [r5, #8]
	b _080D9A40
	.align 2, 0
_080D9A04: .4byte gLinkContestFlags
_080D9A08: .4byte gContestResources
_080D9A0C: .4byte Task_LinkContest_CommunicateAppealsState
_080D9A10: .4byte Task_EndWaitForLink
_080D9A14:
	bl RankContestants
	bl SetAttentionLevels
	b _080D9A2E
_080D9A1E:
	ldr r0, _080D9A34
	ldr r0, [r0]
	ldr r0, [r0]
	ldrb r1, [r0, #7]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	bne _080D9A40
_080D9A2E:
	movs r0, #2
	strh r0, [r5, #8]
	b _080D9A40
	.align 2, 0
_080D9A34: .4byte gContestResources
_080D9A38:
	movs r0, #0
	strh r0, [r5, #8]
	ldr r0, _080D9A48
	str r0, [r5]
_080D9A40:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080D9A48: .4byte Task_ReadyUpdateHeartSliders
	thumb_func_end Task_FinishRoundOfAppeals

	thumb_func_start Task_ReadyUpdateHeartSliders
Task_ReadyUpdateHeartSliders: @ 0x080D9A4C
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r0, #0
	bl ShowHideNextTurnGfx
	ldr r1, _080D9A74
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0, #8]
	strh r1, [r0, #0xa]
	ldr r1, _080D9A78
	str r1, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D9A74: .4byte 0x03005B60
_080D9A78: .4byte Task_UpdateHeartSliders
	thumb_func_end Task_ReadyUpdateHeartSliders

	thumb_func_start Task_UpdateHeartSliders
Task_UpdateHeartSliders: @ 0x080D9A7C
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D9AA0
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r4, r1, r2
	movs r0, #8
	ldrsh r5, [r4, r0]
	cmp r5, #1
	beq _080D9AC2
	cmp r5, #1
	bgt _080D9AA4
	cmp r5, #0
	beq _080D9AAA
	b _080D9B02
	.align 2, 0
_080D9AA0: .4byte 0x03005B60
_080D9AA4:
	cmp r5, #2
	beq _080D9AF4
	b _080D9B02
_080D9AAA:
	ldrh r0, [r4, #0xa]
	adds r0, #1
	strh r0, [r4, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x14
	ble _080D9B02
	movs r0, #2
	bl AnimateSliderHearts
	strh r5, [r4, #0xa]
	b _080D9AE6
_080D9AC2:
	ldr r0, _080D9AF0
	ldr r0, [r0]
	ldr r0, [r0]
	ldrb r1, [r0, #7]
	movs r0, #2
	ands r0, r1
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _080D9B02
	ldrh r0, [r4, #0xa]
	adds r0, #1
	strh r0, [r4, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x14
	ble _080D9B02
	strh r1, [r4, #0xa]
_080D9AE6:
	ldrh r0, [r4, #8]
	adds r0, #1
	strh r0, [r4, #8]
	b _080D9B02
	.align 2, 0
_080D9AF0: .4byte gContestResources
_080D9AF4:
	bl UpdateHeartSliders
	movs r0, #0
	strh r0, [r4, #8]
	strh r0, [r4, #0xa]
	ldr r0, _080D9B08
	str r0, [r4]
_080D9B02:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D9B08: .4byte Task_WaitForHeartSliders
	thumb_func_end Task_UpdateHeartSliders

	thumb_func_start Task_WaitForHeartSliders
Task_WaitForHeartSliders: @ 0x080D9B0C
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	bl SlidersDoneUpdating
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D9B2A
	ldr r0, _080D9B30
	lsls r1, r4, #2
	adds r1, r1, r4
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D9B34
	str r0, [r1]
_080D9B2A:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D9B30: .4byte 0x03005B60
_080D9B34: .4byte Task_RestorePlttBufferUnfaded
	thumb_func_end Task_WaitForHeartSliders

	thumb_func_start Task_RestorePlttBufferUnfaded
Task_RestorePlttBufferUnfaded: @ 0x080D9B38
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D9B64
	ldr r3, _080D9B68
	ldr r1, _080D9B6C
	str r2, [r1]
	str r3, [r1, #4]
	ldr r2, _080D9B70
	str r2, [r1, #8]
	ldr r1, [r1, #8]
	ldr r2, _080D9B74
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	movs r0, #0
	strh r0, [r1, #8]
	movs r0, #2
	strh r0, [r1, #0xa]
	ldr r0, _080D9B78
	str r0, [r1]
	bx lr
	.align 2, 0
_080D9B64: .4byte sContestTilemapBufferA
_080D9B68: .4byte gPlttBufferUnfaded
_080D9B6C: .4byte 0x040000D4
_080D9B70: .4byte 0x84000100
_080D9B74: .4byte 0x03005B60
_080D9B78: .4byte Task_WaitPrintRoundResult
	thumb_func_end Task_RestorePlttBufferUnfaded

	thumb_func_start Task_WaitPrintRoundResult
Task_WaitPrintRoundResult: @ 0x080D9B7C
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D9BB4
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	ldrh r0, [r1, #8]
	adds r0, #1
	strh r0, [r1, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #2
	ble _080D9BAE
	movs r0, #0
	strh r0, [r1, #8]
	ldrh r0, [r1, #0xa]
	subs r0, #1
	strh r0, [r1, #0xa]
	lsls r0, r0, #0x10
	cmp r0, #0
	bne _080D9BAE
	ldr r0, _080D9BB8
	str r0, [r1]
_080D9BAE:
	pop {r0}
	bx r0
	.align 2, 0
_080D9BB4: .4byte 0x03005B60
_080D9BB8: .4byte Task_PrintRoundResultText
	thumb_func_end Task_WaitPrintRoundResult

	thumb_func_start Task_PrintRoundResultText
Task_PrintRoundResultText: @ 0x080D9BBC
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D9C1C
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r6, r1, r2
	movs r1, #8
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bne _080D9C38
	ldr r0, _080D9C20
	ldr r0, [r0]
	ldr r5, _080D9C24
	ldrb r1, [r5]
	ldr r2, [r0, #4]
	lsls r0, r1, #3
	subs r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r4, [r0, #0x1a]
	bl ContestClearGeneralTextWindow
	ldr r0, _080D9C28
	ldrb r1, [r5]
	lsls r1, r1, #6
	ldr r2, _080D9C2C
	adds r1, r1, r2
	bl StringCopy
	ldr r5, _080D9C30
	ldr r0, _080D9C34
	lsls r4, r4, #2
	adds r4, r4, r0
	ldr r1, [r4]
	adds r0, r5, #0
	bl StringExpandPlaceholders
	adds r0, r5, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	ldrh r0, [r6, #8]
	adds r0, #1
	strh r0, [r6, #8]
	b _080D9C4A
	.align 2, 0
_080D9C1C: .4byte 0x03005B60
_080D9C20: .4byte gContestResources
_080D9C24: .4byte gContestPlayerMonIndex
_080D9C28: .4byte gStringVar1
_080D9C2C: .4byte gContestMons + 0x2
_080D9C30: .4byte gStringVar4
_080D9C34: .4byte gContestData_08560CF4
_080D9C38:
	bl Contest_RunTextPrinters
	cmp r0, #0
	bne _080D9C4A
	strh r0, [r6, #8]
	ldr r0, _080D9C50
	str r0, [r6]
	bl ContestDebugDoPrint
_080D9C4A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080D9C50: .4byte Task_ReUpdateHeartSliders
	thumb_func_end Task_PrintRoundResultText

	thumb_func_start Task_ReUpdateHeartSliders
Task_ReUpdateHeartSliders: @ 0x080D9C54
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D9C84
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r4, r1, r2
	ldrh r0, [r4, #8]
	adds r1, r0, #1
	strh r1, [r4, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x1d
	ble _080D9C7E
	movs r0, #0
	strh r0, [r4, #8]
	bl UpdateHeartSliders
	ldr r0, _080D9C88
	str r0, [r4]
_080D9C7E:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D9C84: .4byte 0x03005B60
_080D9C88: .4byte Task_WaitForHeartSlidersAgain
	thumb_func_end Task_ReUpdateHeartSliders

	thumb_func_start Task_WaitForHeartSlidersAgain
Task_WaitForHeartSlidersAgain: @ 0x080D9C8C
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	bl SlidersDoneUpdating
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080D9CAE
	ldr r1, _080D9CB4
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0, #8]
	ldr r1, _080D9CB8
	str r1, [r0]
_080D9CAE:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D9CB4: .4byte 0x03005B60
_080D9CB8: .4byte Task_DropCurtainAtRoundEnd
	thumb_func_end Task_WaitForHeartSlidersAgain

	thumb_func_start Task_DropCurtainAtRoundEnd
Task_DropCurtainAtRoundEnd: @ 0x080D9CBC
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	bl SetBgForCurtainDrop
	ldr r1, _080D9CDC
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r1
	ldr r1, _080D9CE0
	str r1, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D9CDC: .4byte 0x03005B60
_080D9CE0: .4byte Task_StartDropCurtainAtRoundEnd
	thumb_func_end Task_DropCurtainAtRoundEnd

	thumb_func_start Task_UpdateContestantBoxOrder
Task_UpdateContestantBoxOrder: @ 0x080D9CE4
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	bl UpdateContestantBoxOrder
	ldr r1, _080D9D04
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r1
	ldr r1, _080D9D08
	str r1, [r0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D9D04: .4byte 0x03005B60
_080D9D08: .4byte Task_TryStartNextRoundOfAppeals
	thumb_func_end Task_UpdateContestantBoxOrder

	thumb_func_start Task_TryStartNextRoundOfAppeals
Task_TryStartNextRoundOfAppeals: @ 0x080D9D0C
	push {r4, r5, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	movs r0, #8
	bl GetGpuReg
	mov r1, sp
	strh r0, [r1]
	movs r0, #0xc
	bl GetGpuReg
	mov r4, sp
	adds r4, #2
	strh r0, [r4]
	mov r3, sp
	ldrb r2, [r3]
	movs r1, #4
	rsbs r1, r1, #0
	adds r0, r1, #0
	ands r0, r2
	strb r0, [r3]
	ldrb r0, [r4]
	ands r1, r0
	strb r1, [r4]
	mov r0, sp
	ldrh r1, [r0]
	movs r0, #8
	bl SetGpuReg
	ldrh r1, [r4]
	movs r0, #0xc
	bl SetGpuReg
	ldr r2, _080D9D74
	ldr r0, [r2]
	ldr r1, [r0]
	ldrb r0, [r1, #1]
	adds r0, #1
	strb r0, [r1, #1]
	ldr r0, [r2]
	ldr r0, [r0]
	ldrb r0, [r0, #1]
	cmp r0, #5
	bne _080D9D80
	ldr r0, _080D9D78
	lsls r1, r5, #2
	adds r1, r1, r5
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D9D7C
	b _080D9D90
	.align 2, 0
_080D9D74: .4byte gContestResources
_080D9D78: .4byte 0x03005B60
_080D9D7C: .4byte Task_EndAppeals
_080D9D80:
	bl StartMoveApplauseMeterOnscreen
	ldr r0, _080D9D9C
	lsls r1, r5, #2
	adds r1, r1, r5
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D9DA0
_080D9D90:
	str r0, [r1]
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D9D9C: .4byte 0x03005B60
_080D9DA0: .4byte Task_StartNewRoundOfAppeals
	thumb_func_end Task_TryStartNextRoundOfAppeals

	thumb_func_start Task_StartNewRoundOfAppeals
Task_StartNewRoundOfAppeals: @ 0x080D9DA4
	push {lr}
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	ldr r0, _080D9DCC
	ldr r0, [r0]
	ldr r0, [r0]
	ldrb r1, [r0, #6]
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	bne _080D9DC8
	ldr r0, _080D9DD0
	lsls r1, r2, #2
	adds r1, r1, r2
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D9DD4
	str r0, [r1]
_080D9DC8:
	pop {r0}
	bx r0
	.align 2, 0
_080D9DCC: .4byte gContestResources
_080D9DD0: .4byte 0x03005B60
_080D9DD4: .4byte Task_DisplayAppealNumberText
	thumb_func_end Task_StartNewRoundOfAppeals

	thumb_func_start Task_EndAppeals
Task_EndAppeals: @ 0x080D9DD8
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r0, _080D9E34
	movs r1, #0
	strh r1, [r0]
	ldr r0, _080D9E38
	strh r1, [r0]
	ldr r4, _080D9E3C
	movs r3, #0
	ldr r2, _080D9E40
	movs r1, #3
_080D9DF0:
	ldr r0, [r4]
	ldr r0, [r0, #4]
	adds r0, r3, r0
	ldrh r0, [r0, #4]
	strh r0, [r2]
	adds r3, #0x1c
	adds r2, #2
	subs r1, #1
	cmp r1, #0
	bge _080D9DF0
	bl CalculateFinalScores
	bl ContestClearGeneralTextWindow
	ldr r0, _080D9E44
	ldrb r1, [r0]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _080D9E4C
	ldr r0, _080D9E3C
	ldr r2, [r0]
	ldr r0, _080D9E48
	ldrb r1, [r0]
	ldr r2, [r2, #4]
	lsls r0, r1, #3
	subs r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrh r0, [r0, #8]
	bl BravoTrainerPokemonProfile_BeforeInterview1
	b _080D9E58
	.align 2, 0
_080D9E34: .4byte gBattle_BG0_Y
_080D9E38: .4byte gBattle_BG2_Y
_080D9E3C: .4byte gContestResources
_080D9E40: .4byte gContestMonAppealPointTotals
_080D9E44: .4byte gLinkContestFlags
_080D9E48: .4byte gContestPlayerMonIndex
_080D9E4C:
	bl CalculateContestLiveUpdateData
	bl SetConestLiveUpdateTVData
	bl ContestDebugPrintBitStrings
_080D9E58:
	ldr r1, _080D9E8C
	ldr r0, _080D9E90
	ldr r0, [r0]
	str r0, [r1]
	ldr r4, _080D9E94
	ldr r1, _080D9E98
	adds r0, r4, #0
	bl StringExpandPlaceholders
	adds r0, r4, #0
	movs r1, #1
	bl Contest_StartTextPrinter
	ldr r1, _080D9E9C
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0, #0xc]
	ldr r1, _080D9EA0
	str r1, [r0]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D9E8C: .4byte 0x03005E18
_080D9E90: .4byte 0x03005AE0
_080D9E94: .4byte gStringVar4
_080D9E98: .4byte gText_Contest_AppealTimeEnded
_080D9E9C: .4byte 0x03005B60
_080D9EA0: .4byte Task_WaitForOutOfTimeMsg
	thumb_func_end Task_EndAppeals

	thumb_func_start Task_WaitForOutOfTimeMsg
Task_WaitForOutOfTimeMsg: @ 0x080D9EA4
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	bl Contest_RunTextPrinters
	adds r4, r0, #0
	cmp r4, #0
	bne _080D9EDA
	bl SetBgForCurtainDrop
	ldr r0, _080D9EE0
	strh r4, [r0]
	ldr r1, _080D9EE4
	movs r0, #0xa0
	strh r0, [r1]
	movs r0, #0x62
	movs r1, #0
	bl PlaySE12WithPanning
	ldr r1, _080D9EE8
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	adds r0, r0, r1
	strh r4, [r0, #8]
	ldr r1, _080D9EEC
	str r1, [r0]
_080D9EDA:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D9EE0: .4byte gBattle_BG1_X
_080D9EE4: .4byte gBattle_BG1_Y
_080D9EE8: .4byte 0x03005B60
_080D9EEC: .4byte Task_DropCurtainAtAppealsEnd
	thumb_func_end Task_WaitForOutOfTimeMsg

	thumb_func_start Task_DropCurtainAtAppealsEnd
Task_DropCurtainAtAppealsEnd: @ 0x080D9EF0
	push {lr}
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	ldr r1, _080D9F24
	ldrh r0, [r1]
	subs r0, #7
	strh r0, [r1]
	lsls r0, r0, #0x10
	cmp r0, #0
	bge _080D9F08
	movs r0, #0
	strh r0, [r1]
_080D9F08:
	ldrh r2, [r1]
	cmp r2, #0
	bne _080D9F1E
	ldr r0, _080D9F28
	lsls r1, r3, #2
	adds r1, r1, r3
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _080D9F2C
	str r0, [r1]
	strh r2, [r1, #8]
_080D9F1E:
	pop {r0}
	bx r0
	.align 2, 0
_080D9F24: .4byte gBattle_BG1_Y
_080D9F28: .4byte 0x03005B60
_080D9F2C: .4byte Task_TryCommunicateFinalStandings
	thumb_func_end Task_DropCurtainAtAppealsEnd

	thumb_func_start Task_TryCommunicateFinalStandings
Task_TryCommunicateFinalStandings: @ 0x080D9F30
	push {r4, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D9F64
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r4, r1, r2
	ldrh r0, [r4, #8]
	adds r1, r0, #1
	strh r1, [r4, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x31
	ble _080D9F84
	movs r0, #0
	strh r0, [r4, #8]
	ldr r0, _080D9F68
	ldrb r0, [r0]
	movs r1, #1
	ands r1, r0
	cmp r1, #0
	beq _080D9F70
	ldr r0, _080D9F6C
	b _080D9F82
	.align 2, 0
_080D9F64: .4byte 0x03005B60
_080D9F68: .4byte gLinkContestFlags
_080D9F6C: .4byte Task_CommunicateFinalStandings
_080D9F70:
	movs r0, #1
	rsbs r0, r0, #0
	str r1, [sp]
	movs r1, #0
	movs r2, #0
	movs r3, #0x10
	bl BeginNormalPaletteFade
	ldr r0, _080D9F8C
_080D9F82:
	str r0, [r4]
_080D9F84:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D9F8C: .4byte Task_ContestReturnToField
	thumb_func_end Task_TryCommunicateFinalStandings

	thumb_func_start Task_CommunicateFinalStandings
Task_CommunicateFinalStandings: @ 0x080D9F90
	push {r4, r5, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r5, _080D9FCC
	adds r0, r5, #0
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D9FD0
	adds r1, r5, #0
	bl SetTaskFuncWithFollowupFunc
	ldr r1, _080D9FD4
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r1
	ldr r1, _080D9FD8
	str r1, [r0]
	bl ContestPrintLinkStandby
	movs r0, #0
	bl SetBottomSliderHeartsInvisibility
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080D9FCC: .4byte Task_LinkContest_CommunicateFinalStandings
_080D9FD0: .4byte Task_EndCommunicateFinalStandings
_080D9FD4: .4byte 0x03005B60
_080D9FD8: .4byte TaskDummy1
	thumb_func_end Task_CommunicateFinalStandings

	thumb_func_start Task_EndCommunicateFinalStandings
Task_EndCommunicateFinalStandings: @ 0x080D9FDC
	push {lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl DestroyTask
	movs r0, #1
	rsbs r0, r0, #0
	movs r1, #0
	str r1, [sp]
	movs r2, #0
	movs r3, #0x10
	bl BeginNormalPaletteFade
	ldr r2, _080DA014
	ldr r0, _080DA018
	ldr r0, [r0]
	ldr r0, [r0]
	ldrb r1, [r0, #8]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r2
	ldr r1, _080DA01C
	str r1, [r0]
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_080DA014: .4byte 0x03005B60
_080DA018: .4byte gContestResources
_080DA01C: .4byte Task_ContestReturnToField
	thumb_func_end Task_EndCommunicateFinalStandings

	thumb_func_start Task_ContestReturnToField
Task_ContestReturnToField: @ 0x080DA020
	push {lr}
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	ldr r0, _080DA054
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _080DA050
	adds r0, r2, #0
	bl DestroyTask
	ldr r0, _080DA058
	ldr r1, _080DA05C
	str r1, [r0]
	bl FreeAllWindowBuffers
	bl FreeContestResources
	bl FreeMonSpritesGfx
	ldr r0, _080DA060
	bl SetMainCallback2
_080DA050:
	pop {r0}
	bx r0
	.align 2, 0
_080DA054: .4byte gPaletteFade
_080DA058: .4byte 0x03005B0C
_080DA05C: .4byte FieldCB_ContestReturnToField
_080DA060: .4byte CB2_ReturnToField
	thumb_func_end Task_ContestReturnToField

	thumb_func_start FieldCB_ContestReturnToField
FieldCB_ContestReturnToField: @ 0x080DA064
	push {lr}
	bl ScriptContext2_Disable
	bl EnableBothScriptContexts
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FieldCB_ContestReturnToField

	thumb_func_start TryPutPlayerLast
TryPutPlayerLast: @ 0x080DA074
	push {lr}
	ldr r0, _080DA08C
	ldrb r1, [r0]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _080DA088
	ldr r1, _080DA090
	movs r0, #3
	strb r0, [r1]
_080DA088:
	pop {r0}
	bx r0
	.align 2, 0
_080DA08C: .4byte gLinkContestFlags
_080DA090: .4byte gContestPlayerMonIndex
	thumb_func_end TryPutPlayerLast

	thumb_func_start IsPlayerLinkLeader
IsPlayerLinkLeader: @ 0x080DA094
	push {lr}
	ldr r0, _080DA0A8
	ldr r1, _080DA0AC
	ldrb r0, [r0]
	ldrb r1, [r1]
	cmp r0, r1
	beq _080DA0B0
	movs r0, #0
	b _080DA0B2
	.align 2, 0
_080DA0A8: .4byte gContestPlayerMonIndex
_080DA0AC: .4byte gContestLinkLeaderIndex
_080DA0B0:
	movs r0, #1
_080DA0B2:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end IsPlayerLinkLeader

	thumb_func_start CreateContestMonFromParty
CreateContestMonFromParty: @ 0x080DA0B8
	push {r4, r5, r6, r7, lr}
	sub sp, #0x14
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	ldr r4, _080DA0F0
	ldr r1, [r4]
	mov r0, sp
	bl StringCopy
	mov r1, sp
	movs r0, #0xff
	strb r0, [r1, #5]
	ldr r6, _080DA0F4
	ldrb r0, [r6]
	lsls r0, r0, #6
	ldr r5, _080DA0F8
	adds r0, r0, r5
	bl StringCopy
	ldr r0, [r4]
	ldrb r0, [r0, #8]
	cmp r0, #0
	bne _080DA0FC
	ldrb r0, [r6]
	lsls r0, r0, #6
	adds r0, r5, r0
	movs r1, #0xd8
	b _080DA104
	.align 2, 0
_080DA0F0: .4byte 0x03005AF0
_080DA0F4: .4byte gContestPlayerMonIndex
_080DA0F8: .4byte gContestMons + 0xD
_080DA0FC:
	ldrb r0, [r6]
	lsls r0, r0, #6
	adds r0, r5, r0
	movs r1, #0xd9
_080DA104:
	strb r1, [r0, #8]
	ldr r6, _080DA260
	ldr r5, _080DA264
	ldrb r0, [r5]
	lsls r0, r0, #6
	adds r1, r6, #0
	adds r1, #0x18
	adds r0, r0, r1
	movs r1, #0
	str r1, [r0]
	ldrb r0, [r5]
	lsls r0, r0, #6
	adds r0, r0, r6
	adds r0, #0x2c
	strb r1, [r0]
	movs r0, #0x64
	adds r4, r7, #0
	muls r4, r0, r4
	ldr r0, _080DA268
	adds r4, r4, r0
	adds r0, r4, #0
	movs r1, #0xb
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	strh r0, [r1]
	adds r0, r4, #0
	movs r1, #2
	mov r2, sp
	bl GetMonData
	mov r0, sp
	bl StringGetEnd10
	ldrb r0, [r5]
	lsls r0, r0, #6
	adds r1, r6, #2
	adds r0, r0, r1
	mov r1, sp
	bl StringCopy
	adds r0, r4, #0
	movs r1, #0x16
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	adds r1, #0x26
	strb r0, [r1]
	adds r0, r4, #0
	movs r1, #0x17
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	adds r1, #0x27
	strb r0, [r1]
	adds r0, r4, #0
	movs r1, #0x18
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	adds r1, #0x28
	strb r0, [r1]
	adds r0, r4, #0
	movs r1, #0x21
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	adds r1, #0x29
	strb r0, [r1]
	adds r0, r4, #0
	movs r1, #0x2f
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	adds r1, #0x2a
	strb r0, [r1]
	adds r0, r4, #0
	movs r1, #0x30
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	adds r1, #0x2b
	strb r0, [r1]
	adds r0, r4, #0
	movs r1, #0xd
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	strh r0, [r1, #0x1e]
	adds r0, r4, #0
	movs r1, #0xe
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	strh r0, [r1, #0x20]
	adds r0, r4, #0
	movs r1, #0xf
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	strh r0, [r1, #0x22]
	adds r0, r4, #0
	movs r1, #0x10
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r1, r1, r6
	strh r0, [r1, #0x24]
	adds r0, r4, #0
	movs r1, #0
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r2, r6, #0
	adds r2, #0x38
	adds r1, r1, r2
	str r0, [r1]
	adds r0, r4, #0
	movs r1, #1
	bl GetMonData
	ldrb r1, [r5]
	lsls r1, r1, #6
	adds r2, r6, #0
	adds r2, #0x3c
	adds r1, r1, r2
	str r0, [r1]
	adds r0, r4, #0
	movs r1, #0xc
	bl GetMonData
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	mov ip, r2
	ldrb r0, [r5]
	lsls r0, r0, #6
	adds r1, r0, r6
	adds r0, r1, #0
	adds r0, #0x26
	ldrb r3, [r0]
	adds r0, #1
	ldrb r4, [r0]
	adds r0, #1
	ldrb r5, [r0]
	adds r0, #1
	ldrb r6, [r0]
	adds r0, #1
	ldrb r7, [r0]
	cmp r2, #0xfe
	bne _080DA26C
	adds r3, #0x14
	b _080DA2BA
	.align 2, 0
_080DA260: .4byte gContestMons
_080DA264: .4byte gContestPlayerMonIndex
_080DA268: .4byte gPlayerParty
_080DA26C:
	cmp r2, #0xff
	bne _080DA27C
	lsls r0, r4, #0x10
	movs r1, #0xa0
	lsls r1, r1, #0xd
	adds r0, r0, r1
	lsrs r4, r0, #0x10
	b _080DA2BA
_080DA27C:
	movs r0, #0x80
	lsls r0, r0, #1
	cmp r2, r0
	bne _080DA290
	lsls r0, r5, #0x10
	movs r1, #0xa0
	lsls r1, r1, #0xd
	adds r0, r0, r1
	lsrs r5, r0, #0x10
	b _080DA2BA
_080DA290:
	ldr r0, _080DA2A4
	cmp r2, r0
	bne _080DA2A8
	lsls r0, r6, #0x10
	movs r1, #0xa0
	lsls r1, r1, #0xd
	adds r0, r0, r1
	lsrs r6, r0, #0x10
	b _080DA2BA
	.align 2, 0
_080DA2A4: .4byte 0x00000101
_080DA2A8:
	movs r0, #0x81
	lsls r0, r0, #1
	cmp ip, r0
	bne _080DA2BA
	lsls r0, r7, #0x10
	movs r1, #0xa0
	lsls r1, r1, #0xd
	adds r0, r0, r1
	lsrs r7, r0, #0x10
_080DA2BA:
	cmp r3, #0xff
	ble _080DA2C0
	movs r3, #0xff
_080DA2C0:
	lsls r0, r4, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0xff
	ble _080DA2CA
	movs r4, #0xff
_080DA2CA:
	lsls r0, r5, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0xff
	ble _080DA2D4
	movs r5, #0xff
_080DA2D4:
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0xff
	ble _080DA2DE
	movs r6, #0xff
_080DA2DE:
	lsls r0, r7, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0xff
	ble _080DA2E8
	movs r7, #0xff
_080DA2E8:
	ldr r2, _080DA328
	ldr r1, _080DA32C
	ldrb r0, [r1]
	lsls r0, r0, #6
	adds r0, r0, r2
	adds r0, #0x26
	strb r3, [r0]
	ldrb r0, [r1]
	lsls r0, r0, #6
	adds r0, r0, r2
	adds r0, #0x27
	strb r4, [r0]
	ldrb r0, [r1]
	lsls r0, r0, #6
	adds r0, r0, r2
	adds r0, #0x28
	strb r5, [r0]
	ldrb r0, [r1]
	lsls r0, r0, #6
	adds r0, r0, r2
	adds r0, #0x29
	strb r6, [r0]
	ldrb r0, [r1]
	lsls r0, r0, #6
	adds r0, r0, r2
	adds r0, #0x2a
	strb r7, [r0]
	add sp, #0x14
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080DA328: .4byte gContestMons
_080DA32C: .4byte gContestPlayerMonIndex
	thumb_func_end CreateContestMonFromParty

	thumb_func_start SetContestants
SetContestants: @ 0x080DA330
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x64
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	mov r8, r1
	movs r6, #0
	movs r7, #0
	bl TryPutPlayerLast
	ldr r0, _080DA380
	bl FlagGet
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080DA364
	ldr r0, _080DA384
	ldrb r1, [r0]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _080DA364
	movs r7, #1
_080DA364:
	movs r5, #0
	ldr r2, _080DA388
	ldr r3, _080DA38C
_080DA36A:
	ldrb r0, [r2, #0x1c]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r8, r0
	bne _080DA3DE
	cmp r7, #1
	bne _080DA390
	ldrb r0, [r3]
	cmp r0, #1
	beq _080DA3DE
	b _080DA396
	.align 2, 0
_080DA380: .4byte 0x00000864
_080DA384: .4byte gLinkContestFlags
_080DA388: .4byte gContestData_08561028
_080DA38C: .4byte gContestData_08562828
_080DA390:
	ldrb r0, [r3]
	cmp r0, #2
	beq _080DA3DE
_080DA396:
	cmp r4, #0
	bne _080DA3A2
	ldrb r0, [r2, #0x1c]
	lsls r0, r0, #0x1d
	cmp r0, #0
	blt _080DA3D2
_080DA3A2:
	cmp r4, #1
	bne _080DA3AE
	ldrb r0, [r2, #0x1c]
	lsls r0, r0, #0x1c
	cmp r0, #0
	blt _080DA3D2
_080DA3AE:
	cmp r4, #2
	bne _080DA3BA
	ldrb r0, [r2, #0x1c]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _080DA3D2
_080DA3BA:
	cmp r4, #3
	bne _080DA3C6
	ldrb r0, [r2, #0x1c]
	lsls r0, r0, #0x1a
	cmp r0, #0
	blt _080DA3D2
_080DA3C6:
	cmp r4, #4
	bne _080DA3DE
	ldrb r0, [r2, #0x1c]
	lsls r0, r0, #0x19
	cmp r0, #0
	bge _080DA3DE
_080DA3D2:
	adds r0, r6, #0
	adds r1, r0, #1
	lsls r1, r1, #0x18
	lsrs r6, r1, #0x18
	add r0, sp
	strb r5, [r0]
_080DA3DE:
	adds r2, #0x40
	adds r3, #1
	adds r5, #1
	cmp r5, #0x5f
	bls _080DA36A
	mov r0, sp
	adds r1, r0, r6
	movs r0, #0xff
	strb r0, [r1]
	movs r5, #0
	ldr r7, _080DA454
_080DA3F4:
	bl Random
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	adds r1, r6, #0
	bl __modsi3
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldr r1, _080DA458
	lsls r2, r5, #6
	adds r2, r2, r1
	mov r1, sp
	adds r4, r1, r0
	ldrb r1, [r4]
	lsls r1, r1, #6
	adds r1, r1, r7
	adds r0, r2, #0
	movs r2, #0x40
	bl memcpy
	ldrb r0, [r4]
	adds r2, r5, #1
	subs r1, r6, #1
	cmp r0, #0xff
	beq _080DA436
	adds r3, r4, #0
_080DA42A:
	ldrb r0, [r3, #1]
	strb r0, [r3]
	adds r3, #1
	ldrb r0, [r3]
	cmp r0, #0xff
	bne _080DA42A
_080DA436:
	lsls r0, r1, #0x18
	lsrs r6, r0, #0x18
	adds r5, r2, #0
	cmp r5, #2
	ble _080DA3F4
	ldr r0, _080DA45C
	ldrb r0, [r0]
	bl CreateContestMonFromParty
	add sp, #0x64
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080DA454: .4byte gContestData_08561028
_080DA458: .4byte gContestMons
_080DA45C: .4byte gContestMonPartyIndex
	thumb_func_end SetContestants

	thumb_func_start SetLinkAIContestants
SetLinkAIContestants: @ 0x080DA460
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x64
	mov ip, r2
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r7, r1, #0x18
	movs r6, #0
	ldr r0, _080DA49C
	ldrb r1, [r0]
	mov r8, r0
	cmp r1, #4
	beq _080DA572
	movs r5, #0
	ldr r3, _080DA4A0
	ldr r2, _080DA4A4
_080DA484:
	ldrb r0, [r3, #0x1c]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x1e
	cmp r7, r0
	bne _080DA4F6
	mov r0, ip
	cmp r0, #1
	bne _080DA4A8
	ldrb r0, [r2]
	cmp r0, #1
	beq _080DA4F6
	b _080DA4AE
	.align 2, 0
_080DA49C: .4byte gNumLinkContestPlayers
_080DA4A0: .4byte gContestData_08561028
_080DA4A4: .4byte gContestData_08562828
_080DA4A8:
	ldrb r0, [r2]
	cmp r0, #2
	beq _080DA4F6
_080DA4AE:
	cmp r4, #0
	bne _080DA4BA
	ldrb r0, [r3, #0x1c]
	lsls r0, r0, #0x1d
	cmp r0, #0
	blt _080DA4EA
_080DA4BA:
	cmp r4, #1
	bne _080DA4C6
	ldrb r0, [r3, #0x1c]
	lsls r0, r0, #0x1c
	cmp r0, #0
	blt _080DA4EA
_080DA4C6:
	cmp r4, #2
	bne _080DA4D2
	ldrb r0, [r3, #0x1c]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _080DA4EA
_080DA4D2:
	cmp r4, #3
	bne _080DA4DE
	ldrb r0, [r3, #0x1c]
	lsls r0, r0, #0x1a
	cmp r0, #0
	blt _080DA4EA
_080DA4DE:
	cmp r4, #4
	bne _080DA4F6
	ldrb r0, [r3, #0x1c]
	lsls r0, r0, #0x19
	cmp r0, #0
	bge _080DA4F6
_080DA4EA:
	adds r0, r6, #0
	adds r1, r0, #1
	lsls r1, r1, #0x18
	lsrs r6, r1, #0x18
	add r0, sp
	strb r5, [r0]
_080DA4F6:
	adds r3, #0x40
	adds r2, #1
	adds r5, #1
	cmp r5, #0x5f
	bls _080DA484
	mov r3, sp
	adds r1, r3, r6
	movs r0, #0xff
	strb r0, [r1]
	movs r5, #0
	mov r0, r8
	ldrb r1, [r0]
	movs r0, #4
	subs r0, r0, r1
	cmp r5, r0
	bge _080DA572
	ldr r7, _080DA580
_080DA518:
	bl GetContestRand
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	adds r1, r6, #0
	bl __modsi3
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	ldr r0, _080DA584
	ldrb r0, [r0]
	adds r0, r0, r5
	lsls r0, r0, #6
	adds r0, r0, r7
	ldr r2, _080DA588
	mov r3, sp
	adds r4, r3, r1
	ldrb r1, [r4]
	lsls r1, r1, #6
	adds r1, r1, r2
	movs r2, #0x40
	bl memcpy
	ldrb r0, [r4]
	adds r3, r5, #1
	subs r1, r6, #1
	cmp r0, #0xff
	beq _080DA560
	adds r2, r4, #0
_080DA554:
	ldrb r0, [r2, #1]
	strb r0, [r2]
	adds r2, #1
	ldrb r0, [r2]
	cmp r0, #0xff
	bne _080DA554
_080DA560:
	lsls r0, r1, #0x18
	lsrs r6, r0, #0x18
	adds r5, r3, #0
	ldr r0, _080DA584
	ldrb r1, [r0]
	movs r0, #4
	subs r0, r0, r1
	cmp r5, r0
	blt _080DA518
_080DA572:
	add sp, #0x64
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080DA580: .4byte gContestMons
_080DA584: .4byte gNumLinkContestPlayers
_080DA588: .4byte gContestData_08561028
	thumb_func_end SetLinkAIContestants

	thumb_func_start GetContestEntryEligibility
GetContestEntryEligibility: @ 0x080DA58C
	push {r4, lr}
	adds r4, r0, #0
	movs r1, #0x2d
	bl GetMonData
	cmp r0, #0
	beq _080DA59E
	movs r0, #3
	b _080DA61A
_080DA59E:
	adds r0, r4, #0
	movs r1, #0x39
	bl GetMonData
	cmp r0, #0
	bne _080DA5AE
	movs r0, #4
	b _080DA61A
_080DA5AE:
	ldr r0, _080DA5C0
	ldrh r0, [r0]
	cmp r0, #4
	bhi _080DA602
	lsls r0, r0, #2
	ldr r1, _080DA5C4
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080DA5C0: .4byte gSpecialVar_ContestCategory
_080DA5C4: .4byte .LGetContestEntryEligibility_JumpTable
.LGetContestEntryEligibility_JumpTable: @ jump table
	.4byte .LGetContestEntryEligibility_Case0 @ case 0
	.4byte .LGetContestEntryEligibility_Case1 @ case 1
	.4byte .LGetContestEntryEligibility_Case2 @ case 2
	.4byte .LGetContestEntryEligibility_Case3 @ case 3
	.4byte .LGetContestEntryEligibility_Case4 @ case 4
.LGetContestEntryEligibility_Case0:
	adds r0, r4, #0
	movs r1, #0x32
	b _080DA5F8
.LGetContestEntryEligibility_Case1:
	adds r0, r4, #0
	movs r1, #0x33
	b _080DA5F8
.LGetContestEntryEligibility_Case2:
	adds r0, r4, #0
	movs r1, #0x34
	b _080DA5F8
.LGetContestEntryEligibility_Case3:
	adds r0, r4, #0
	movs r1, #0x35
	b _080DA5F8
.LGetContestEntryEligibility_Case4:
	adds r0, r4, #0
	movs r1, #0x36
_080DA5F8:
	bl GetMonData
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	b _080DA606
_080DA602:
	movs r0, #0
	b _080DA61A
_080DA606:
	ldr r0, _080DA620
	adds r2, r1, #0
	ldrh r1, [r0]
	movs r0, #2
	cmp r2, r1
	bhi _080DA61A
	movs r0, #0
	cmp r2, r1
	blo _080DA61A
	movs r0, #1
_080DA61A:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080DA620: .4byte gSpecialVar_ContestRank
	thumb_func_end GetContestEntryEligibility

	thumb_func_start DrawContestantWindowText
DrawContestantWindowText: @ 0x080DA624
	push {r4, r5, lr}
	movs r5, #0
_080DA628:
	ldr r4, _080DA660
	adds r4, r5, r4
	ldrb r0, [r4]
	movs r1, #0
	bl FillWindowPixelBuffer
	ldrb r0, [r4]
	adds r0, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0
	bl FillWindowPixelBuffer
	lsls r4, r5, #0x18
	lsrs r4, r4, #0x18
	adds r0, r4, #0
	bl PrintContestantMonName
	adds r0, r4, #0
	bl PrintContestantTrainerName
	adds r5, #1
	cmp r5, #3
	ble _080DA628
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080DA660: .4byte gContestantTurnOrder
	thumb_func_end DrawContestantWindowText

	thumb_func_start Contest_CopyStringWithColor
Contest_CopyStringWithColor: @ 0x080DA664
	push {r4, r5, lr}
	adds r5, r0, #0
	lsls r4, r1, #0x18
	lsrs r4, r4, #0x18
	ldr r0, _080DA684
	ldr r1, _080DA688
	bl StringCopy
	strb r4, [r0]
	adds r0, #1
	adds r1, r5, #0
	bl StringCopy
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080DA684: .4byte gDisplayedStringBattle
_080DA688: .4byte gText_HighlightTransparentColorTemplate
	thumb_func_end Contest_CopyStringWithColor

	thumb_func_start PrintContestantMonName
PrintContestantMonName: @ 0x080DA68C
	push {lr}
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r0, r1, #0x18
	movs r2, #0xa0
	lsls r2, r2, #0x14
	adds r1, r1, r2
	lsrs r1, r1, #0x18
	bl PrintContestantMonNameWithColor
	pop {r0}
	bx r0
	thumb_func_end PrintContestantMonName

	thumb_func_start PrintContestantMonNameWithColor
PrintContestantMonNameWithColor: @ 0x080DA6A4
	push {r4, r5, lr}
	sub sp, #0x20
	adds r4, r0, #0
	adds r5, r1, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	ldr r1, _080DA6E8
	mov r0, sp
	bl StringCopy
	lsls r1, r4, #6
	ldr r0, _080DA6EC
	adds r1, r1, r0
	mov r0, sp
	bl StringAppend
	mov r0, sp
	adds r1, r5, #0
	bl Contest_CopyStringWithColor
	ldr r0, _080DA6F0
	adds r4, r4, r0
	ldrb r0, [r4]
	adds r0, #4
	ldr r1, _080DA6F4
	bl Contest_PrintTextToBg0WindowStd
	add sp, #0x20
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080DA6E8: .4byte gText_Slash
_080DA6EC: .4byte gContestMons + 0xD
_080DA6F0: .4byte gContestantTurnOrder
_080DA6F4: .4byte gDisplayedStringBattle
	thumb_func_end PrintContestantMonNameWithColor

	thumb_func_start PrintContestantTrainerName
PrintContestantTrainerName: @ 0x080DA6F8
	push {lr}
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r0, r1, #0x18
	movs r2, #0xa0
	lsls r2, r2, #0x14
	adds r1, r1, r2
	lsrs r1, r1, #0x18
	bl PrintContestantTrainerNameWithColor
	pop {r0}
	bx r0
	thumb_func_end PrintContestantTrainerName

	thumb_func_start PrintContestantTrainerNameWithColor
PrintContestantTrainerNameWithColor: @ 0x080DA710
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r0, r4, #6
	ldr r2, _080DA738
	adds r0, r0, r2
	bl Contest_CopyStringWithColor
	ldr r0, _080DA73C
	adds r4, r4, r0
	ldrb r0, [r4]
	ldr r1, _080DA740
	bl Contest_PrintTextToBg0WindowStd
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080DA738: .4byte gContestMons + 0x2
_080DA73C: .4byte gContestantTurnOrder
_080DA740: .4byte gDisplayedStringBattle
	thumb_func_end PrintContestantTrainerNameWithColor

	thumb_func_start CalculateContestantRound1Points
CalculateContestantRound1Points: @ 0x080DA744
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r0, r1, #0x18
	cmp r0, #4
	bhi .LCalculateContestantRound1Points_Case4
	lsls r0, r0, #2
	ldr r1, _080DA75C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080DA75C: .4byte .LCalculateContestantRound1Points_JumpTable
.LCalculateContestantRound1Points_JumpTable: @ jump table
	.4byte .LCalculateContestantRound1Points_Case0 @ case 0
	.4byte .LCalculateContestantRound1Points_Case1 @ case 1
	.4byte .LCalculateContestantRound1Points_Case2 @ case 2
	.4byte .LCalculateContestantRound1Points_Case3 @ case 3
	.4byte .LCalculateContestantRound1Points_Case4 @ case 4
.LCalculateContestantRound1Points_Case0:
	ldr r0, _080DA788
	lsls r2, r2, #6
	adds r1, r2, r0
	adds r3, r1, #0
	adds r3, #0x26
	ldrb r5, [r3]
	adds r3, #4
	ldrb r4, [r3]
	adds r1, #0x27
	b _080DA7E2
	.align 2, 0
_080DA788: .4byte gContestMons
.LCalculateContestantRound1Points_Case1:
	ldr r0, _080DA7A0
	lsls r2, r2, #6
	adds r1, r2, r0
	adds r3, r1, #0
	adds r3, #0x27
	ldrb r5, [r3]
	subs r3, #1
	ldrb r4, [r3]
	adds r1, #0x28
	b _080DA7E2
	.align 2, 0
_080DA7A0: .4byte gContestMons
.LCalculateContestantRound1Points_Case2:
	ldr r1, _080DA7B0
	lsls r2, r2, #6
	adds r3, r2, r1
	adds r0, r3, #0
	adds r0, #0x28
	b _080DA7BE
	.align 2, 0
_080DA7B0: .4byte gContestMons
.LCalculateContestantRound1Points_Case3:
	ldr r1, _080DA7CC
	lsls r2, r2, #6
	adds r3, r2, r1
	adds r0, r3, #0
	adds r0, #0x29
_080DA7BE:
	ldrb r5, [r0]
	subs r0, #1
	ldrb r4, [r0]
	adds r0, #2
	ldrb r3, [r0]
	adds r0, r1, #0
	b _080DA7E4
	.align 2, 0
_080DA7CC: .4byte gContestMons
.LCalculateContestantRound1Points_Case4:
	ldr r0, _080DA7FC
	lsls r2, r2, #6
	adds r1, r2, r0
	adds r3, r1, #0
	adds r3, #0x2a
	ldrb r5, [r3]
	subs r3, #1
	ldrb r4, [r3]
	adds r1, #0x26
_080DA7E2:
	ldrb r3, [r1]
_080DA7E4:
	adds r1, r2, r0
	adds r1, #0x2b
	adds r0, r4, r3
	ldrb r1, [r1]
	adds r0, r0, r1
	asrs r0, r0, #1
	adds r0, r5, r0
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080DA7FC: .4byte gContestMons
	thumb_func_end CalculateContestantRound1Points

	thumb_func_start CalculateRound1Points
CalculateRound1Points: @ 0x080DA800
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	movs r4, #0
	ldr r5, _080DA824
_080DA80A:
	lsls r0, r4, #0x18
	lsrs r0, r0, #0x18
	adds r1, r6, #0
	bl CalculateContestantRound1Points
	strh r0, [r5]
	adds r5, #2
	adds r4, #1
	cmp r4, #3
	ble _080DA80A
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080DA824: .4byte gContestMonRound1Points
	thumb_func_end CalculateRound1Points

	thumb_func_start CreateJudgeSprite
CreateJudgeSprite: @ 0x080DA828
	push {r4, r5, lr}
	ldr r0, _080DA870
	bl LoadCompressedSpriteSheet
	ldr r0, _080DA874
	movs r1, #0x88
	lsls r1, r1, #1
	movs r2, #0x20
	bl LoadCompressedPalette
	ldr r0, _080DA878
	movs r1, #0x70
	movs r2, #0x24
	movs r3, #0x1e
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r4, _080DA87C
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	adds r5, r2, r4
	ldrb r3, [r5, #5]
	movs r1, #0xf
	ands r1, r3
	movs r3, #0x10
	orrs r1, r3
	strb r1, [r5, #5]
	adds r4, #0x1c
	adds r2, r2, r4
	ldr r1, _080DA880
	str r1, [r2]
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080DA870: .4byte gContestData_08560B64
_080DA874: .4byte gContest2Pal
_080DA878: .4byte gContestData_08560B4C
_080DA87C: .4byte gSprites
_080DA880: .4byte gPriorityABattleAnimSpriteCallbackDummy
	thumb_func_end CreateJudgeSprite

	thumb_func_start CreateJudgeSpeechBubbleSprite
CreateJudgeSpeechBubbleSprite: @ 0x080DA884
	push {lr}
	ldr r0, _080DA8C8
	bl LoadCompressedSpriteSheet
	ldr r0, _080DA8CC
	bl LoadCompressedSpritePalette
	ldr r0, _080DA8D0
	movs r1, #0x60
	movs r2, #0xa
	movs r3, #0x1d
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080DA8D4
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	adds r2, r2, r1
	movs r1, #0x3e
	adds r1, r1, r2
	mov ip, r1
	ldrb r1, [r1]
	movs r3, #4
	orrs r1, r3
	mov r3, ip
	strb r1, [r3]
	ldrh r1, [r2, #4]
	lsls r1, r1, #0x16
	lsrs r1, r1, #0x16
	strh r1, [r2, #0x2e]
	pop {r1}
	bx r1
	.align 2, 0
_080DA8C8: .4byte gContestData_08560B6C
_080DA8CC: .4byte gContestData_08560B74
_080DA8D0: .4byte gContestData_08560B7C
_080DA8D4: .4byte gSprites
	thumb_func_end CreateJudgeSpeechBubbleSprite

	thumb_func_start CreateContestantSprite
CreateContestantSprite: @ 0x080DA8D8
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r7, r1, #0
	adds r6, r2, #0
	adds r4, r3, #0
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	adds r0, r5, #0
	bl SanitizeSpecies
	adds r5, r0, #0
	ldr r0, _080DA910
	ldrb r0, [r0]
	cmp r4, r0
	bne _080DA91C
	lsls r0, r5, #3
	ldr r1, _080DA914
	adds r0, r0, r1
	ldr r1, _080DA918
	ldr r1, [r1]
	ldr r1, [r1, #4]
	adds r2, r5, #0
	adds r3, r6, #0
	bl HandleLoadSpecialPokePic_2
	b _080DA930
	.align 2, 0
_080DA910: .4byte gContestPlayerMonIndex
_080DA914: .4byte gMonBackPicTable
_080DA918: .4byte gMonSpritesGfxPtr
_080DA91C:
	lsls r0, r5, #3
	ldr r1, _080DA9C4
	adds r0, r0, r1
	ldr r1, _080DA9C8
	ldr r1, [r1]
	ldr r1, [r1, #4]
	adds r2, r5, #0
	adds r3, r6, #0
	bl HandleLoadSpecialPokePic_DontHandleDeoxys
_080DA930:
	adds r0, r5, #0
	adds r1, r7, #0
	adds r2, r6, #0
	bl GetMonSpritePalFromSpeciesAndPersonality
	movs r1, #0x90
	lsls r1, r1, #1
	movs r2, #0x20
	bl LoadCompressedPalette
	adds r0, r5, #0
	movs r1, #0
	bl SetMultiuseSpriteTemplateToPokemon
	ldr r4, _080DA9CC
	movs r0, #2
	adds r1, r5, #0
	movs r2, #0
	bl GetBattlerSpriteFinal_Y
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	movs r1, #0x70
	movs r3, #0x1e
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	ldr r0, _080DA9D0
	mov r8, r0
	lsls r0, r7, #4
	adds r0, r0, r7
	lsls r6, r0, #2
	mov r0, r8
	adds r4, r6, r0
	ldrb r1, [r4, #5]
	movs r0, #0xf
	ands r0, r1
	movs r1, #0x20
	orrs r0, r1
	movs r1, #0xd
	rsbs r1, r1, #0
	ands r0, r1
	movs r1, #8
	orrs r0, r1
	strb r0, [r4, #5]
	movs r0, #2
	bl GetBattlerSpriteSubpriority
	adds r1, r4, #0
	adds r1, #0x43
	strb r0, [r1]
	mov r0, r8
	adds r0, #0x1c
	adds r0, r6, r0
	ldr r1, _080DA9D4
	str r1, [r0]
	ldrb r0, [r4, #5]
	lsrs r0, r0, #4
	strh r0, [r4, #0x2e]
	strh r5, [r4, #0x32]
	adds r0, r5, #0
	bl IsSpeciesNotUnown
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080DA9DC
	mov r0, r8
	adds r0, #0x10
	adds r0, r6, r0
	ldr r1, _080DA9D8
	b _080DA9E4
	.align 2, 0
_080DA9C4: .4byte gMonBackPicTable
_080DA9C8: .4byte gMonSpritesGfxPtr
_080DA9CC: .4byte gMultiuseSpriteTemplate
_080DA9D0: .4byte gSprites
_080DA9D4: .4byte gPriorityABattleAnimSpriteCallbackDummy
_080DA9D8: .4byte gAffineAnims_BattleSpriteContest
_080DA9DC:
	mov r0, r8
	adds r0, #0x10
	adds r0, r6, r0
	ldr r1, _080DAA04
_080DA9E4:
	str r1, [r0]
	lsls r0, r7, #4
	adds r0, r0, r7
	lsls r0, r0, #2
	ldr r1, _080DAA08
	adds r0, r0, r1
	movs r1, #0
	bl StartSpriteAffineAnim
	adds r0, r7, #0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080DAA04: .4byte gAffineAnims_BattleSpriteOpponentSide
_080DAA08: .4byte gSprites
	thumb_func_end CreateContestantSprite

	thumb_func_start IsSpeciesNotUnown
IsSpeciesNotUnown: @ 0x080DAA0C
	push {lr}
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #0xc9
	beq _080DAA1A
	movs r0, #1
	b _080DAA1C
_080DAA1A:
	movs r0, #0
_080DAA1C:
	pop {r1}
	bx r1
	thumb_func_end IsSpeciesNotUnown

	thumb_func_start SwapMoveDescAndContestTilemaps
SwapMoveDescAndContestTilemaps: @ 0x080DAA20
	push {r4, r5, r6, lr}
	ldr r5, _080DAA4C
	ldr r0, [r5]
	ldr r0, [r0, #0x24]
	movs r4, #0xa0
	lsls r4, r4, #3
	adds r1, r0, r4
	movs r6, #0xa0
	lsls r6, r6, #1
	adds r2, r6, #0
	bl CpuSet
	ldr r0, [r5]
	ldr r0, [r0, #0x2c]
	adds r4, r0, r4
	adds r1, r4, #0
	adds r2, r6, #0
	bl CpuSet
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080DAA4C: .4byte gContestResources
	thumb_func_end SwapMoveDescAndContestTilemaps

	thumb_func_start GetMoveEffectSymbolTileOffset_JP
GetMoveEffectSymbolTileOffset_JP: @ 0x080DAA50
	push {lr}
	lsls r0, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r3, r1, #0x18
	ldr r2, _080DAA78
	ldr r1, _080DAA7C
	lsrs r0, r0, #0xd
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r0, [r0]
	cmp r0, #8
	bhi _080DAAB8
	lsls r0, r0, #2
	ldr r1, _080DAA80
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080DAA78: .4byte gContestEffects
_080DAA7C: .4byte gContestMoves
_080DAA80: .4byte .LGetMoveEffectSymbolTileOffset_JP_JumpTable
.LGetMoveEffectSymbolTileOffset_JP_JumpTable: @ jump table
	.4byte _080DAAA8 @ case 0
	.4byte _080DAAA8 @ case 1
	.4byte _080DAAB0 @ case 2
	.4byte _080DAAB0 @ case 3
	.4byte _080DAAB8 @ case 4
	.4byte _080DAAB8 @ case 5
	.4byte _080DAAB8 @ case 6
	.4byte _080DAAB8 @ case 7
	.4byte _080DAAA8 @ case 8
_080DAAA8:
	ldr r0, _080DAAAC
	b _080DAABA
	.align 2, 0
_080DAAAC: .4byte 0x00009082
_080DAAB0:
	ldr r0, _080DAAB4
	b _080DAABA
	.align 2, 0
_080DAAB4: .4byte 0x00009088
_080DAAB8:
	ldr r0, _080DAAD0
_080DAABA:
	lsls r1, r3, #0xc
	movs r2, #0x90
	lsls r2, r2, #8
	adds r1, r1, r2
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	pop {r1}
	bx r1
	.align 2, 0
_080DAAD0: .4byte 0x00009086
	thumb_func_end GetMoveEffectSymbolTileOffset_JP

	thumb_func_start GetMoveEffectSymbolTileOffset
GetMoveEffectSymbolTileOffset: @ 0x080DAAD4
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x10
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	ldr r1, _080DAB54
	lsls r0, r0, #3
	adds r0, r0, r1
	ldrb r0, [r0, #1]
	lsls r0, r0, #0x1d
	lsrs r0, r0, #0x1d
	ldr r7, _080DAB58
	cmp r0, #0
	beq _080DAB08
	adds r7, #5
	cmp r0, #1
	beq _080DAB08
	adds r7, #5
	cmp r0, #2
	beq _080DAB08
	adds r7, #0x40
	cmp r0, #3
	bne _080DAB08
	subs r7, #0x20
_080DAB08:
	movs r6, #5
	str r6, [sp]
	movs r4, #1
	str r4, [sp, #4]
	movs r5, #0x11
	str r5, [sp, #8]
	str r4, [sp, #0xc]
	movs r0, #0
	adds r1, r7, #0
	movs r2, #0xb
	movs r3, #0x1f
	bl ContestBG_FillBoxWithIncrementingTile
	adds r1, r7, #0
	adds r1, #0x10
	str r6, [sp]
	str r4, [sp, #4]
	str r5, [sp, #8]
	str r4, [sp, #0xc]
	movs r0, #0
	movs r2, #0xb
	movs r3, #0x20
	bl ContestBG_FillBoxWithIncrementingTile
	ldr r2, _080DAB5C
	ldr r0, _080DAB54
	mov r3, r8
	lsls r1, r3, #3
	adds r0, r1, r0
	ldrb r0, [r0]
	lsls r0, r0, #2
	adds r2, r0, r2
	ldrb r0, [r2, #1]
	adds r7, r1, #0
	cmp r0, #0xff
	bne _080DAB60
	movs r6, #0
	b _080DAB6C
	.align 2, 0
_080DAB54: .4byte gContestMoves
_080DAB58: .4byte 0x00004040
_080DAB5C: .4byte gContestEffects
_080DAB60:
	ldrb r0, [r2, #1]
	movs r1, #0xa
	bl __udivsi3
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
_080DAB6C:
	cmp r6, #8
	bls _080DAB72
	movs r6, #8
_080DAB72:
	ldr r1, _080DABB4
	movs r0, #8
	str r0, [sp]
	movs r5, #1
	str r5, [sp, #4]
	movs r4, #0x11
	str r4, [sp, #8]
	movs r0, #0
	movs r2, #0x15
	movs r3, #0x1f
	bl ContestBG_FillBoxWithTile
	ldr r1, _080DABB8
	str r6, [sp]
	str r5, [sp, #4]
	str r4, [sp, #8]
	movs r0, #0
	movs r2, #0x15
	movs r3, #0x1f
	bl ContestBG_FillBoxWithTile
	ldr r1, _080DABBC
	ldr r0, _080DABC0
	adds r0, r7, r0
	ldrb r0, [r0]
	lsls r0, r0, #2
	adds r1, r0, r1
	ldrb r0, [r1, #2]
	cmp r0, #0xff
	bne _080DABC4
	movs r6, #0
	b _080DABD0
	.align 2, 0
_080DABB4: .4byte 0x00005035
_080DABB8: .4byte 0x00005012
_080DABBC: .4byte gContestEffects
_080DABC0: .4byte gContestMoves
_080DABC4:
	ldrb r0, [r1, #2]
	movs r1, #0xa
	bl __udivsi3
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
_080DABD0:
	cmp r6, #8
	bls _080DABD6
	movs r6, #8
_080DABD6:
	ldr r1, _080DAC30
	movs r0, #8
	str r0, [sp]
	movs r5, #1
	str r5, [sp, #4]
	movs r4, #0x11
	str r4, [sp, #8]
	movs r0, #0
	movs r2, #0x15
	movs r3, #0x20
	bl ContestBG_FillBoxWithTile
	ldr r1, _080DAC34
	str r6, [sp]
	str r5, [sp, #4]
	str r4, [sp, #8]
	movs r0, #0
	movs r2, #0x15
	movs r3, #0x20
	bl ContestBG_FillBoxWithTile
	movs r0, #0xe
	movs r1, #0
	bl FillWindowPixelBuffer
	ldr r1, _080DAC38
	ldr r0, _080DAC3C
	adds r0, r7, r0
	ldrb r0, [r0]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r1, [r0]
	movs r0, #0xe
	bl Contest_PrintTextToBg0WindowStd
	ldr r1, _080DAC40
	movs r0, #0xd
	bl Contest_PrintTextToBg0WindowStd
	add sp, #0x10
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080DAC30: .4byte 0x00005036
_080DAC34: .4byte 0x00005014
_080DAC38: .4byte gContestMoveEffectDescriptionTable
_080DAC3C: .4byte gContestMoves
_080DAC40: .4byte gText_Slash
	thumb_func_end GetMoveEffectSymbolTileOffset

	thumb_func_start DrawMoveEffectSymbol
DrawMoveEffectSymbol: @ 0x080DAC44
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x10
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	ldr r0, _080DACC0
	adds r0, r4, r0
	ldrb r1, [r0]
	lsls r0, r1, #2
	adds r0, r0, r1
	adds r0, #2
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	adds r0, r4, #0
	bl Contest_IsMonsTurnDisabled
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080DACC4
	cmp r5, #0
	beq _080DACC4
	adds r0, r5, #0
	adds r1, r4, #0
	bl GetMoveEffectSymbolTileOffset_JP
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	movs r0, #2
	mov r8, r0
	str r0, [sp]
	movs r5, #1
	str r5, [sp, #4]
	movs r6, #0x11
	str r6, [sp, #8]
	str r5, [sp, #0xc]
	movs r0, #0
	adds r1, r4, #0
	movs r2, #0x14
	adds r3, r7, #0
	bl ContestBG_FillBoxWithIncrementingTile
	adds r4, #0x10
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	adds r3, r7, #1
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	mov r0, r8
	str r0, [sp]
	str r5, [sp, #4]
	str r6, [sp, #8]
	str r5, [sp, #0xc]
	movs r0, #0
	adds r1, r4, #0
	movs r2, #0x14
	bl ContestBG_FillBoxWithIncrementingTile
	b _080DACDA
	.align 2, 0
_080DACC0: .4byte gContestantTurnOrder
_080DACC4:
	movs r0, #2
	str r0, [sp]
	str r0, [sp, #4]
	movs r0, #0x11
	str r0, [sp, #8]
	movs r0, #0
	movs r1, #0
	movs r2, #0x14
	adds r3, r7, #0
	bl ContestBG_FillBoxWithTile
_080DACDA:
	add sp, #0x10
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end DrawMoveEffectSymbol

	thumb_func_start DrawMoveEffectSymbols
DrawMoveEffectSymbols: @ 0x080DACE8
	push {r4, r5, lr}
	movs r4, #0
	movs r5, #0
_080DACEE:
	ldr r0, _080DAD10
	ldr r0, [r0]
	ldr r0, [r0, #4]
	adds r0, r5, r0
	ldrh r0, [r0, #6]
	lsls r1, r4, #0x18
	lsrs r1, r1, #0x18
	bl DrawMoveEffectSymbol
	adds r5, #0x1c
	adds r4, #1
	cmp r4, #3
	ble _080DACEE
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080DAD10: .4byte gContestResources
	thumb_func_end DrawMoveEffectSymbols
