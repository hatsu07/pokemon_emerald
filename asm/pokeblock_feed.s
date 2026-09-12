.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start CB2_PokeblockFeed
CB2_PokeblockFeed: @ 0x08179A20
	push {lr}
	bl RunTasks
	bl AnimateSprites
	bl BuildOamBuffer
	bl do_scheduled_bg_tilemap_copies_to_vram
	bl UpdatePaletteFade
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end CB2_PokeblockFeed

	thumb_func_start VBlankCB_PokeblockFeed
VBlankCB_PokeblockFeed: @ 0x08179A3C
	push {lr}
	bl LoadOam
	bl ProcessSpriteCopyRequests
	bl TransferPlttBuffer
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end VBlankCB_PokeblockFeed

	thumb_func_start TransitionToPokeblockFeedScene
TransitionToPokeblockFeedScene: @ 0x08179A50
	push {r4, lr}
	sub sp, #4
	ldr r0, _08179A70
	movs r1, #0x87
	lsls r1, r1, #3
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0xd
	bls _08179A64
	b _08179C04
_08179A64:
	lsls r0, r0, #2
	ldr r1, _08179A74
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08179A70: .4byte 0x03002360
_08179A74: .4byte .LTransitionToPokeblockFeedScene_JumpTable
.LTransitionToPokeblockFeedScene_JumpTable: @ jump table
	.4byte .LTransitionToPokeblockFeedScene_Case0 @ case 0
	.4byte .LTransitionToPokeblockFeedScene_Case1 @ case 1
	.4byte .LTransitionToPokeblockFeedScene_Case2 @ case 2
	.4byte .LTransitionToPokeblockFeedScene_Case3 @ case 3
	.4byte .LTransitionToPokeblockFeedScene_Case4 @ case 4
	.4byte .LTransitionToPokeblockFeedScene_Case5 @ case 5
	.4byte .LTransitionToPokeblockFeedScene_Case6 @ case 6
	.4byte .LTransitionToPokeblockFeedScene_Case7 @ case 7
	.4byte .LTransitionToPokeblockFeedScene_Case8 @ case 8
	.4byte .LTransitionToPokeblockFeedScene_Case9 @ case 9
	.4byte .LTransitionToPokeblockFeedScene_Case10 @ case 10
	.4byte .LTransitionToPokeblockFeedScene_Case11 @ case 11
	.4byte .LTransitionToPokeblockFeedScene_Case12 @ case 12
	.4byte .LTransitionToPokeblockFeedScene_Case13 @ case 13
.LTransitionToPokeblockFeedScene_Case0:
	ldr r4, _08179ACC
	ldr r0, _08179AD0
	bl AllocZeroed
	str r0, [r4]
	bl SetVBlankHBlankCallbacksToNull
	bl clear_scheduled_bg_copies_to_vram
	ldr r1, _08179AD4
	movs r2, #0x87
	lsls r2, r2, #3
	adds r1, r1, r2
	b _08179BF2
	.align 2, 0
_08179ACC: .4byte sPokeblockFeed
_08179AD0: .4byte 0x00001084
_08179AD4: .4byte 0x03002360
.LTransitionToPokeblockFeedScene_Case1:
	bl ResetPaletteFade
	ldr r2, _08179AE8
	ldrb r0, [r2, #8]
	movs r1, #0x80
	orrs r0, r1
	b _08179BE8
	.align 2, 0
_08179AE8: .4byte gPaletteFade
.LTransitionToPokeblockFeedScene_Case2:
	bl ResetSpriteData
	ldr r1, _08179AFC
	movs r2, #0x87
	lsls r2, r2, #3
	adds r1, r1, r2
	b _08179BF2
	.align 2, 0
_08179AFC: .4byte 0x03002360
.LTransitionToPokeblockFeedScene_Case3:
	bl FreeAllSpritePalettes
	b _08179BEA
.LTransitionToPokeblockFeedScene_Case4:
	bl AllocateMonSpritesGfx
	ldr r1, _08179B14
	movs r2, #0x87
	lsls r2, r2, #3
	adds r1, r1, r2
	b _08179BF2
	.align 2, 0
_08179B14: .4byte 0x03002360
.LTransitionToPokeblockFeedScene_Case5:
	bl HandleInitBackgrounds
	b _08179BEA
.LTransitionToPokeblockFeedScene_Case6:
	bl HandleInitWindows
	ldr r1, _08179B2C
	movs r2, #0x87
	lsls r2, r2, #3
	adds r1, r1, r2
	b _08179BF2
	.align 2, 0
_08179B2C: .4byte 0x03002360
.LTransitionToPokeblockFeedScene_Case7:
	ldr r0, _08179B48
	ldrb r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _08179B4C
	adds r0, r0, r1
	bl LoadMonAndSceneGfx
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08179C1C
	b _08179BEA
	.align 2, 0
_08179B48: .4byte gPokeblockMonId
_08179B4C: .4byte gPlayerParty
.LTransitionToPokeblockFeedScene_Case8:
	bl CreatePokeblockCaseSpriteForFeeding
	ldr r1, _08179B60
	ldr r1, [r1]
	ldr r2, _08179B64
	adds r1, r1, r2
	strb r0, [r1]
	b _08179BEA
	.align 2, 0
_08179B60: .4byte sPokeblockFeed
_08179B64: .4byte 0x0000105E
.LTransitionToPokeblockFeedScene_Case9:
	ldr r0, _08179B84
	ldrb r1, [r0]
	movs r0, #0x64
	muls r0, r1, r0
	ldr r1, _08179B88
	adds r0, r0, r1
	bl CreateMonSprite
	ldr r1, _08179B8C
	ldr r1, [r1]
	ldr r2, _08179B90
	adds r1, r1, r2
	strb r0, [r1]
	b _08179BEA
	.align 2, 0
_08179B84: .4byte gPokeblockMonId
_08179B88: .4byte gPlayerParty
_08179B8C: .4byte sPokeblockFeed
_08179B90: .4byte 0x0000105D
.LTransitionToPokeblockFeedScene_Case10:
	movs r0, #0
	movs r1, #1
	movs r2, #1
	movs r3, #0xe
	bl DrawStdFrameWithCustomTileAndPalette
	ldr r1, _08179BAC
	movs r2, #0x87
	lsls r2, r2, #3
	adds r1, r1, r2
	b _08179BF2
	.align 2, 0
_08179BAC: .4byte 0x03002360
.LTransitionToPokeblockFeedScene_Case11:
	bl LaunchPokeblockFeedTask
	b _08179BEA
.LTransitionToPokeblockFeedScene_Case12:
	movs r0, #1
	rsbs r0, r0, #0
	movs r1, #0x10
	movs r2, #0
	bl BlendPalettes
	ldr r1, _08179BCC
	movs r2, #0x87
	lsls r2, r2, #3
	adds r1, r1, r2
	b _08179BF2
	.align 2, 0
_08179BCC: .4byte 0x03002360
.LTransitionToPokeblockFeedScene_Case13:
	movs r0, #1
	rsbs r0, r0, #0
	movs r1, #0
	str r1, [sp]
	movs r2, #0x10
	movs r3, #0
	bl BeginNormalPaletteFade
	ldr r2, _08179BFC
	ldrb r1, [r2, #8]
	movs r0, #0x7f
	ands r0, r1
_08179BE8:
	strb r0, [r2, #8]
_08179BEA:
	ldr r1, _08179C00
	movs r0, #0x87
	lsls r0, r0, #3
	adds r1, r1, r0
_08179BF2:
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	b _08179C1C
	.align 2, 0
_08179BFC: .4byte gPaletteFade
_08179C00: .4byte 0x03002360
_08179C04:
	ldr r0, _08179C14
	bl SetVBlankCallback
	ldr r0, _08179C18
	bl SetMainCallback2
	movs r0, #1
	b _08179C1E
	.align 2, 0
_08179C14: .4byte VBlankCB_PokeblockFeed
_08179C18: .4byte CB2_PokeblockFeed
_08179C1C:
	movs r0, #0
_08179C1E:
	add sp, #4
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end TransitionToPokeblockFeedScene

	thumb_func_start CB2_PreparePokeblockFeedScene
CB2_PreparePokeblockFeedScene: @ 0x08179C28
	push {lr}
_08179C2A:
	bl MenuHelpers_ShouldWaitForLinkRecv
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _08179C4E
	bl TransitionToPokeblockFeedScene
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _08179C4E
	bl MenuHelpers_IsLinkActive
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _08179C2A
_08179C4E:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end CB2_PreparePokeblockFeedScene

	thumb_func_start HandleInitBackgrounds
HandleInitBackgrounds: @ 0x08179C54
	push {lr}
	bl ResetVramOamAndBgCntRegs
	movs r0, #0
	bl ResetBgsAndClearDma3BusyFlags
	ldr r1, _08179CA4
	movs r0, #0
	movs r2, #2
	bl InitBgsFromTemplates
	ldr r0, _08179CA8
	ldr r1, [r0]
	adds r1, #0x48
	movs r0, #1
	bl SetBgTilemapBuffer
	bl ResetAllBgsCoordinates
	movs r0, #1
	bl ScheduleBgCopyTilemapToVram
	movs r1, #0x82
	lsls r1, r1, #5
	movs r0, #0
	bl SetGpuReg
	movs r0, #0
	bl ShowBg
	movs r0, #1
	bl ShowBg
	movs r0, #0x50
	movs r1, #0
	bl SetGpuReg
	pop {r0}
	bx r0
	.align 2, 0
_08179CA4: .4byte gPokeblockFeedBgTemplates
_08179CA8: .4byte sPokeblockFeed
	thumb_func_end HandleInitBackgrounds

	thumb_func_start LoadMonAndSceneGfx
LoadMonAndSceneGfx: @ 0x08179CAC
	push {r4, r5, r6, lr}
	sub sp, #4
	adds r6, r0, #0
	ldr r0, _08179CD0
	ldr r0, [r0]
	ldr r1, _08179CD4
	adds r0, r0, r1
	movs r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #8
	bls _08179CC4
	b _08179E58
_08179CC4:
	lsls r0, r0, #2
	ldr r1, _08179CD8
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08179CD0: .4byte sPokeblockFeed
_08179CD4: .4byte 0x0000107E
_08179CD8: .4byte .LLoadMonAndSceneGfx_JumpTable
.LLoadMonAndSceneGfx_JumpTable: @ jump table
	.4byte .LLoadMonAndSceneGfx_Case0 @ case 0
	.4byte .LLoadMonAndSceneGfx_Case1 @ case 1
	.4byte .LLoadMonAndSceneGfx_Case2 @ case 2
	.4byte .LLoadMonAndSceneGfx_Case3 @ case 3
	.4byte .LLoadMonAndSceneGfx_Case4 @ case 4
	.4byte .LLoadMonAndSceneGfx_Case5 @ case 5
	.4byte .LLoadMonAndSceneGfx_Case6 @ case 6
	.4byte .LLoadMonAndSceneGfx_Case7 @ case 7
	.4byte .LLoadMonAndSceneGfx_Case8 @ case 8
.LLoadMonAndSceneGfx_Case0:
	adds r0, r6, #0
	movs r1, #0x41
	bl GetMonData
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	adds r0, r6, #0
	movs r1, #0
	bl GetMonData
	adds r4, r0, #0
	lsls r0, r5, #3
	ldr r1, _08179D30
	adds r0, r0, r1
	ldr r1, _08179D34
	ldr r1, [r1]
	ldr r1, [r1, #8]
	adds r2, r5, #0
	adds r3, r4, #0
	bl HandleLoadSpecialPokePic_2
	ldr r0, _08179D38
	ldr r1, [r0]
	b _08179E16
	.align 2, 0
_08179D30: .4byte gMonFrontPicTable
_08179D34: .4byte gMonSpritesGfxPtr
_08179D38: .4byte sPokeblockFeed
.LLoadMonAndSceneGfx_Case1:
	adds r0, r6, #0
	movs r1, #0x41
	bl GetMonData
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	adds r0, r6, #0
	movs r1, #0
	bl GetMonData
	adds r4, r0, #0
	adds r0, r6, #0
	movs r1, #1
	bl GetMonData
	adds r1, r0, #0
	adds r0, r5, #0
	adds r2, r4, #0
	bl GetMonSpritePalStructFromOtIdPersonality
	adds r4, r0, #0
	bl LoadCompressedSpritePalette
	ldrh r0, [r4, #4]
	movs r1, #1
	bl SetMultiuseSpriteTemplateToPokemon
	ldr r0, _08179D78
	ldr r1, [r0]
	b _08179E16
	.align 2, 0
_08179D78: .4byte sPokeblockFeed
.LLoadMonAndSceneGfx_Case2:
	ldr r0, _08179D88
	bl LoadCompressedSpriteSheet
	ldr r0, _08179D8C
	ldr r1, [r0]
	b _08179E16
	.align 2, 0
_08179D88: .4byte gPokeblockCase_SpriteSheet
_08179D8C: .4byte sPokeblockFeed
.LLoadMonAndSceneGfx_Case3:
	ldr r0, _08179D9C
	bl LoadCompressedSpritePalette
	ldr r0, _08179DA0
	ldr r1, [r0]
	b _08179E16
	.align 2, 0
_08179D9C: .4byte gPokeblockCase_SpritePal
_08179DA0: .4byte sPokeblockFeed
.LLoadMonAndSceneGfx_Case4:
	ldr r0, _08179DB0
	bl LoadCompressedSpriteSheet
	ldr r0, _08179DB4
	ldr r1, [r0]
	b _08179E16
	.align 2, 0
_08179DB0: .4byte gThrownPokeblockSpriteSheet
_08179DB4: .4byte sPokeblockFeed
.LLoadMonAndSceneGfx_Case5:
	ldr r0, _08179DCC
	ldrb r0, [r0]
	bl SetPokeblockSpritePal
	ldr r0, _08179DD0
	bl LoadCompressedSpritePalette
	ldr r0, _08179DD4
	ldr r1, [r0]
	b _08179E16
	.align 2, 0
_08179DCC: .4byte gSpecialVar_ItemId
_08179DD0: .4byte sPokeblockSpritePal
_08179DD4: .4byte sPokeblockFeed
.LLoadMonAndSceneGfx_Case6:
	bl reset_temp_tile_data_buffers
	ldr r1, _08179DF4
	movs r0, #0
	str r0, [sp]
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl decompress_and_copy_tile_data_to_vram
	ldr r0, _08179DF8
	ldr r1, [r0]
	b _08179E16
	.align 2, 0
_08179DF4: .4byte gBattleEnvironmentTiles_Building
_08179DF8: .4byte sPokeblockFeed
.LLoadMonAndSceneGfx_Case7:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _08179E58
	ldr r0, _08179E24
	ldr r4, _08179E28
	ldr r1, [r4]
	adds r1, #0x48
	bl LZDecompressVram
	ldr r1, [r4]
_08179E16:
	ldr r0, _08179E2C
	adds r1, r1, r0
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
	b _08179E58
	.align 2, 0
_08179E24: .4byte gPokeblockFeedBg_Tilemap
_08179E28: .4byte sPokeblockFeed
_08179E2C: .4byte 0x0000107E
.LLoadMonAndSceneGfx_Case8:
	ldr r0, _08179E4C
	movs r1, #0x20
	movs r2, #0x60
	bl LoadCompressedPalette
	ldr r0, _08179E50
	ldr r0, [r0]
	ldr r1, _08179E54
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0]
	movs r0, #1
	b _08179E5A
	.align 2, 0
_08179E4C: .4byte gBattleEnvironmentPalette_Frontier
_08179E50: .4byte sPokeblockFeed
_08179E54: .4byte 0x0000107E
_08179E58:
	movs r0, #0
_08179E5A:
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoadMonAndSceneGfx

	thumb_func_start HandleInitWindows
HandleInitWindows: @ 0x08179E64
	push {lr}
	ldr r0, _08179E9C
	bl InitWindows
	bl DeactivateAllTextPrinters
	movs r0, #0
	movs r1, #1
	movs r2, #0xe0
	bl LoadUserWindowBorderGfx
	ldr r0, _08179EA0
	movs r1, #0xf0
	movs r2, #0x20
	bl LoadPalette
	movs r0, #0
	movs r1, #0
	bl FillWindowPixelBuffer
	movs r0, #0
	bl PutWindowTilemap
	movs r0, #0
	bl ScheduleBgCopyTilemapToVram
	pop {r0}
	bx r0
	.align 2, 0
_08179E9C: .4byte gPokeblockFeedWindowTemplates
_08179EA0: .4byte gStandardMenuPalette
	thumb_func_end HandleInitWindows

	thumb_func_start SetPokeblockSpritePal
SetPokeblockSpritePal: @ 0x08179EA4
	push {lr}
	lsls r0, r0, #0x18
	ldr r1, _08179ED4
	lsrs r0, r0, #0x15
	ldr r2, _08179ED8
	adds r0, r0, r2
	ldr r1, [r1]
	adds r1, r1, r0
	adds r0, r1, #0
	movs r1, #0
	bl GetPokeblockData
	lsls r0, r0, #0x18
	ldr r2, _08179EDC
	ldr r1, _08179EE0
	lsrs r0, r0, #0x16
	subs r0, #4
	adds r0, r0, r1
	ldr r0, [r0]
	str r0, [r2]
	ldr r0, _08179EE4
	strh r0, [r2, #4]
	pop {r0}
	bx r0
	.align 2, 0
_08179ED4: .4byte 0x03005AEC
_08179ED8: .4byte 0x00000848
_08179EDC: .4byte sPokeblockSpritePal
_08179EE0: .4byte gPokeblockFeedPaletteTable
_08179EE4: .4byte 0x000039E2
	thumb_func_end SetPokeblockSpritePal

	thumb_func_start Task_HandlePokeblockFeed
Task_HandlePokeblockFeed: @ 0x08179EE8
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r0, _08179F20
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	beq _08179EFC
	b _0817A00C
_08179EFC:
	ldr r0, _08179F24
	lsls r2, r4, #2
	adds r1, r2, r4
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #8
	ldrsh r3, [r1, r0]
	ldr r0, _08179F28
	adds r5, r2, #0
	cmp r3, r0
	beq _08179F80
	cmp r3, r0
	bgt _08179F2C
	cmp r3, #0
	beq _08179F40
	cmp r3, #0xff
	beq _08179F64
	b _08179FBC
	.align 2, 0
_08179F20: .4byte gPaletteFade
_08179F24: .4byte 0x03005B60
_08179F28: .4byte 0x0000010D
_08179F2C:
	ldr r0, _08179F3C
	cmp r3, r0
	beq _08179F98
	adds r0, #0x10
	cmp r3, r0
	beq _08179FB0
	b _08179FBC
	.align 2, 0
_08179F3C: .4byte 0x00000119
_08179F40:
	ldr r0, _08179F58
	ldr r1, [r0]
	ldr r2, _08179F5C
	adds r1, r1, r2
	strb r3, [r1]
	ldr r0, [r0]
	ldr r1, _08179F60
	adds r0, r0, r1
	strh r3, [r0]
	bl CalculateMonAnimLength
	b _08179FBC
	.align 2, 0
_08179F58: .4byte sPokeblockFeed
_08179F5C: .4byte 0x00001050
_08179F60: .4byte 0x00001058
_08179F64:
	ldr r0, _08179F78
	ldr r0, [r0]
	ldr r2, _08179F7C
	adds r0, r0, r2
	ldrb r0, [r0]
	ldrb r1, [r1, #0xa]
	bl DoPokeblockCaseThrowEffect
	b _08179FBC
	.align 2, 0
_08179F78: .4byte sPokeblockFeed
_08179F7C: .4byte 0x0000105E
_08179F80:
	bl CreatePokeblockSprite
	ldr r1, _08179F90
	ldr r1, [r1]
	ldr r2, _08179F94
	adds r1, r1, r2
	strb r0, [r1]
	b _08179FBC
	.align 2, 0
_08179F90: .4byte sPokeblockFeed
_08179F94: .4byte 0x0000105F
_08179F98:
	ldr r0, _08179FA8
	ldr r0, [r0]
	ldr r1, _08179FAC
	adds r0, r0, r1
	ldrb r0, [r0]
	bl PrepareMonToMoveToPokeblock
	b _08179FBC
	.align 2, 0
_08179FA8: .4byte sPokeblockFeed
_08179FAC: .4byte 0x0000105D
_08179FB0:
	ldr r0, _08179FB8
	str r0, [r1]
	b _0817A00C
	.align 2, 0
_08179FB8: .4byte Task_HandleMonAtePokeblock
_08179FBC:
	ldr r0, _08179FD8
	ldr r0, [r0]
	ldr r2, _08179FDC
	adds r1, r0, r2
	subs r2, #2
	adds r0, r0, r2
	ldrh r1, [r1]
	ldrh r0, [r0]
	cmp r1, r0
	bhs _08179FE0
	bl UpdateMonAnim
	b _08179FF0
	.align 2, 0
_08179FD8: .4byte sPokeblockFeed
_08179FDC: .4byte 0x00001058
_08179FE0:
	cmp r1, r0
	bne _08179FF0
	ldr r0, _0817A014
	adds r1, r5, r4
	lsls r1, r1, #3
	adds r1, r1, r0
	movs r0, #0xfe
	strh r0, [r1, #8]
_08179FF0:
	ldr r0, _0817A018
	ldr r1, [r0]
	ldr r0, _0817A01C
	adds r1, r1, r0
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
	ldr r0, _0817A014
	adds r1, r5, r4
	lsls r1, r1, #3
	adds r1, r1, r0
	ldrh r0, [r1, #8]
	adds r0, #1
	strh r0, [r1, #8]
_0817A00C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0817A014: .4byte 0x03005B60
_0817A018: .4byte sPokeblockFeed
_0817A01C: .4byte 0x00001058
	thumb_func_end Task_HandlePokeblockFeed

	thumb_func_start LaunchPokeblockFeedTask
LaunchPokeblockFeedTask: @ 0x0817A020
	push {lr}
	ldr r0, _0817A044
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _0817A048
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	movs r0, #0
	strh r0, [r1, #8]
	movs r0, #1
	strh r0, [r1, #0xa]
	pop {r0}
	bx r0
	.align 2, 0
_0817A044: .4byte Task_HandlePokeblockFeed
_0817A048: .4byte 0x03005B60
	thumb_func_end LaunchPokeblockFeedTask

	thumb_func_start Task_WaitForAtePokeblockText
Task_WaitForAtePokeblockText: @ 0x0817A04C
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	movs r0, #0
	bl RunTextPrintersRetIsActive
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #1
	beq _0817A06E
	ldr r0, _0817A074
	lsls r1, r4, #2
	adds r1, r1, r4
	lsls r1, r1, #3
	adds r1, r1, r0
	ldr r0, _0817A078
	str r0, [r1]
_0817A06E:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0817A074: .4byte 0x03005B60
_0817A078: .4byte Task_PaletteFadeToReturn
	thumb_func_end Task_WaitForAtePokeblockText

	thumb_func_start Task_HandleMonAtePokeblock
Task_HandleMonAtePokeblock: @ 0x0817A07C
	push {r4, r5, r6, r7, lr}
	sub sp, #0x10
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	ldr r0, _0817A0D8
	ldrb r1, [r0]
	movs r0, #0x64
	adds r5, r1, #0
	muls r5, r0, r5
	ldr r0, _0817A0DC
	adds r5, r5, r0
	ldr r1, _0817A0E0
	ldr r0, _0817A0E4
	ldrh r0, [r0]
	lsls r0, r0, #3
	ldr r2, _0817A0E8
	adds r0, r0, r2
	ldr r4, [r1]
	adds r4, r4, r0
	adds r0, r5, #0
	bl GetNature
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r1, r4, #0
	bl PokeblockGetGain
	ldr r6, _0817A0EC
	strh r0, [r6]
	ldr r1, _0817A0F0
	adds r0, r5, #0
	bl GetMonNickname
	ldr r1, _0817A0F4
	adds r0, r4, #0
	bl PokeblockCopyName
	movs r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bne _0817A100
	ldr r0, _0817A0F8
	ldr r1, _0817A0FC
	bl StringExpandPlaceholders
	b _0817A120
	.align 2, 0
_0817A0D8: .4byte gPokeblockMonId
_0817A0DC: .4byte gPlayerParty
_0817A0E0: .4byte 0x03005AEC
_0817A0E4: .4byte gSpecialVar_ItemId
_0817A0E8: .4byte 0x00000848
_0817A0EC: .4byte gPokeblockGain
_0817A0F0: .4byte 0x02021C40
_0817A0F4: .4byte 0x02021C54
_0817A0F8: .4byte 0x02021C7C
_0817A0FC: .4byte sText_Var1AteTheVar2
_0817A100:
	cmp r0, #0
	ble _0817A118
	ldr r0, _0817A110
	ldr r1, _0817A114
	bl StringExpandPlaceholders
	b _0817A120
	.align 2, 0
_0817A110: .4byte 0x02021C7C
_0817A114: .4byte sText_Var1HappilyAteVar2
_0817A118:
	ldr r0, _0817A164
	ldr r1, _0817A168
	bl StringExpandPlaceholders
_0817A120:
	ldr r2, _0817A16C
	ldrb r0, [r2]
	movs r1, #1
	orrs r0, r1
	strb r0, [r2]
	bl GetPlayerTextSpeedDelay
	adds r3, r0, #0
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	ldr r2, _0817A164
	movs r0, #0
	str r0, [sp]
	movs r0, #2
	str r0, [sp, #4]
	movs r0, #1
	str r0, [sp, #8]
	movs r0, #3
	str r0, [sp, #0xc]
	movs r0, #0
	movs r1, #1
	bl AddTextPrinterParameterized2
	ldr r1, _0817A170
	lsls r0, r7, #2
	adds r0, r0, r7
	lsls r0, r0, #3
	adds r0, r0, r1
	ldr r1, _0817A174
	str r1, [r0]
	add sp, #0x10
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0817A164: .4byte 0x02021C7C
_0817A168: .4byte sText_Var1DisdainfullyAteVar2
_0817A16C: .4byte 0x030030B4
_0817A170: .4byte 0x03005B60
_0817A174: .4byte Task_WaitForAtePokeblockText
	thumb_func_end Task_HandleMonAtePokeblock

	thumb_func_start Task_ReturnAfterPaletteFade
Task_ReturnAfterPaletteFade: @ 0x0817A178
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r0, _0817A1C4
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _0817A1BC
	bl ResetSpriteData
	bl FreeAllSpritePalettes
	ldr r0, _0817A1C8
	ldr r1, _0817A1CC
	movs r2, #0x80
	lsls r2, r2, #1
	bl m4aMPlayVolumeControl
	ldr r0, _0817A1D0
	ldr r0, [r0, #8]
	bl SetMainCallback2
	adds r0, r4, #0
	bl DestroyTask
	bl FreeAllWindowBuffers
	ldr r0, _0817A1D4
	ldr r0, [r0]
	bl Free
	bl FreeMonSpritesGfx
_0817A1BC:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0817A1C4: .4byte gPaletteFade
_0817A1C8: .4byte 0x030074D0
_0817A1CC: .4byte 0x0000FFFF
_0817A1D0: .4byte 0x03002360
_0817A1D4: .4byte sPokeblockFeed
	thumb_func_end Task_ReturnAfterPaletteFade

	thumb_func_start Task_PaletteFadeToReturn
Task_PaletteFadeToReturn: @ 0x0817A1D8
	push {r4, lr}
	sub sp, #4
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	movs r0, #1
	rsbs r0, r0, #0
	movs r1, #0
	str r1, [sp]
	movs r2, #0
	movs r3, #0x10
	bl BeginNormalPaletteFade
	ldr r1, _0817A208
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r1
	ldr r1, _0817A20C
	str r1, [r0]
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0817A208: .4byte 0x03005B60
_0817A20C: .4byte Task_ReturnAfterPaletteFade
	thumb_func_end Task_PaletteFadeToReturn

	thumb_func_start CreateMonSprite
CreateMonSprite: @ 0x0817A210
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	adds r5, r0, #0
	movs r1, #0x41
	bl GetMonData
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	ldr r0, _0817A2C8
	movs r1, #0x30
	movs r2, #0x50
	movs r3, #2
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	ldr r0, _0817A2CC
	mov sb, r0
	ldr r0, [r0]
	ldr r2, _0817A2D0
	adds r1, r0, r2
	strh r4, [r1]
	ldr r1, _0817A2D4
	adds r0, r0, r1
	mov r2, r8
	strb r2, [r0]
	adds r0, r5, #0
	bl GetNature
	mov r2, sb
	ldr r1, [r2]
	ldr r2, _0817A2D8
	adds r1, r1, r2
	strb r0, [r1]
	ldr r7, _0817A2DC
	mov r1, r8
	lsls r0, r1, #4
	add r0, r8
	lsls r5, r0, #2
	adds r6, r5, r7
	strh r4, [r6, #0x32]
	adds r0, r7, #0
	adds r0, #0x1c
	adds r0, r5, r0
	ldr r1, _0817A2E0
	str r1, [r0]
	mov r2, sb
	ldr r0, [r2]
	ldr r1, _0817A2E4
	adds r0, r0, r1
	movs r1, #1
	strb r1, [r0]
	adds r0, r4, #0
	bl IsMonSpriteNotFlipped
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0817A2BA
	adds r0, r7, #0
	adds r0, #0x10
	adds r0, r5, r0
	ldr r1, _0817A2E8
	str r1, [r0]
	ldrb r3, [r6, #1]
	movs r0, #3
	orrs r3, r0
	strb r3, [r6, #1]
	lsrs r1, r3, #6
	ldrb r2, [r6, #3]
	lsrs r2, r2, #6
	lsls r3, r3, #0x1e
	lsrs r3, r3, #0x1e
	adds r0, r6, #0
	bl CalcCenterToCornerVec
	mov r2, sb
	ldr r0, [r2]
	ldr r1, _0817A2E4
	adds r0, r0, r1
	movs r1, #0
	strb r1, [r0]
_0817A2BA:
	mov r0, r8
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0817A2C8: .4byte gMultiuseSpriteTemplate
_0817A2CC: .4byte sPokeblockFeed
_0817A2D0: .4byte 0x00001054
_0817A2D4: .4byte 0x0000105B
_0817A2D8: .4byte 0x0000105A
_0817A2DC: .4byte 0x020205AC
_0817A2E0: .4byte gPriorityABattleAnimSpriteCallbackDummy
_0817A2E4: .4byte 0x00001053
_0817A2E8: .4byte gPokeblockFeedMonAffineAnimTable
	thumb_func_end CreateMonSprite

	thumb_func_start PrepareMonToMoveToPokeblock
PrepareMonToMoveToPokeblock: @ 0x0817A2EC
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r3, _0817A314
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r2, r1, r3
	movs r0, #0x30
	strh r0, [r2, #0x20]
	movs r0, #0x50
	strh r0, [r2, #0x22]
	ldr r0, _0817A318
	strh r0, [r2, #0x2e]
	movs r0, #1
	strh r0, [r2, #0x30]
	adds r3, #0x1c
	adds r1, r1, r3
	ldr r0, _0817A31C
	str r0, [r1]
	bx lr
	.align 2, 0
_0817A314: .4byte 0x020205AC
_0817A318: .4byte 0x0000FFF8
_0817A31C: .4byte SpriteCB_MonJumpForPokeblock
	thumb_func_end PrepareMonToMoveToPokeblock

	thumb_func_start SpriteCB_MonJumpForPokeblock
SpriteCB_MonJumpForPokeblock: @ 0x0817A320
	push {r4, lr}
	adds r4, r0, #0
	ldrh r0, [r4, #0x20]
	adds r0, #4
	strh r0, [r4, #0x20]
	ldrh r0, [r4, #0x2e]
	ldrh r2, [r4, #0x22]
	adds r1, r0, r2
	strh r1, [r4, #0x22]
	ldrh r1, [r4, #0x30]
	adds r0, r0, r1
	strh r0, [r4, #0x2e]
	lsls r0, r0, #0x10
	cmp r0, #0
	bne _0817A346
	ldrh r0, [r4, #0x32]
	movs r1, #0
	bl PlayCry1
_0817A346:
	movs r1, #0x2e
	ldrsh r0, [r4, r1]
	cmp r0, #9
	bne _0817A352
	ldr r0, _0817A358
	str r0, [r4, #0x1c]
_0817A352:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0817A358: .4byte gPriorityABattleAnimSpriteCallbackDummy
	thumb_func_end SpriteCB_MonJumpForPokeblock

	thumb_func_start CreatePokeblockCaseSpriteForFeeding
CreatePokeblockCaseSpriteForFeeding: @ 0x0817A35C
	push {r4, r5, lr}
	movs r0, #0xbc
	movs r1, #0x64
	movs r2, #2
	bl CreatePokeblockCaseSprite
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r5, _0817A3A4
	lsls r3, r4, #4
	adds r3, r3, r4
	lsls r3, r3, #2
	adds r0, r3, r5
	ldrb r2, [r0, #1]
	movs r1, #4
	rsbs r1, r1, #0
	ands r1, r2
	movs r2, #1
	orrs r1, r2
	strb r1, [r0, #1]
	adds r1, r5, #0
	adds r1, #0x10
	adds r1, r3, r1
	ldr r2, _0817A3A8
	str r2, [r1]
	adds r5, #0x1c
	adds r3, r3, r5
	ldr r1, _0817A3AC
	str r1, [r3]
	bl InitSpriteAffineAnim
	adds r0, r4, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0817A3A4: .4byte 0x020205AC
_0817A3A8: .4byte gPokeblockCaseAffineAnimTable
_0817A3AC: .4byte gPriorityABattleAnimSpriteCallbackDummy
	thumb_func_end CreatePokeblockCaseSpriteForFeeding

	thumb_func_start DoPokeblockCaseThrowEffect
DoPokeblockCaseThrowEffect: @ 0x0817A3B0
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r5, r1, #0
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	ldr r0, _0817A3F0
	mov r8, r0
	lsls r0, r7, #4
	adds r0, r0, r7
	lsls r6, r0, #2
	mov r0, r8
	adds r4, r6, r0
	ldrb r0, [r4, #3]
	lsls r0, r0, #0x1a
	lsrs r0, r0, #0x1b
	bl FreeOamMatrix
	ldrb r0, [r4, #1]
	movs r1, #3
	orrs r0, r1
	strb r0, [r4, #1]
	cmp r5, #0
	bne _0817A3F8
	mov r0, r8
	adds r0, #0x10
	adds r0, r6, r0
	ldr r1, _0817A3F4
	b _0817A400
	.align 2, 0
_0817A3F0: .4byte 0x020205AC
_0817A3F4: .4byte gPokeblockCaseThrowAffineAnimTable_0
_0817A3F8:
	mov r0, r8
	adds r0, #0x10
	adds r0, r6, r0
	ldr r1, _0817A41C
_0817A400:
	str r1, [r0]
	lsls r0, r7, #4
	adds r0, r0, r7
	lsls r0, r0, #2
	ldr r1, _0817A420
	adds r0, r0, r1
	bl InitSpriteAffineAnim
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0817A41C: .4byte gPokeblockCaseThrowAffineAnimTable_1
_0817A420: .4byte 0x020205AC
	thumb_func_end DoPokeblockCaseThrowEffect

	thumb_func_start CreatePokeblockSprite
CreatePokeblockSprite: @ 0x0817A424
	push {lr}
	ldr r0, _0817A44C
	movs r1, #0xae
	movs r2, #0x54
	movs r3, #1
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _0817A450
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r2, _0817A454
	strh r2, [r1, #0x2e]
	movs r2, #1
	strh r2, [r1, #0x30]
	pop {r1}
	bx r1
	.align 2, 0
_0817A44C: .4byte gThrownPokeblockSpriteTemplate
_0817A450: .4byte 0x020205AC
_0817A454: .4byte 0x0000FFF4
	thumb_func_end CreatePokeblockSprite

	thumb_func_start SpriteCB_ThrownPokeblock
SpriteCB_ThrownPokeblock: @ 0x0817A458
	push {lr}
	adds r2, r0, #0
	ldrh r0, [r2, #0x20]
	subs r0, #4
	strh r0, [r2, #0x20]
	ldrh r0, [r2, #0x2e]
	ldrh r3, [r2, #0x22]
	adds r1, r0, r3
	strh r1, [r2, #0x22]
	ldrh r1, [r2, #0x30]
	adds r0, r0, r1
	strh r0, [r2, #0x2e]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0xa
	bne _0817A47E
	adds r0, r2, #0
	bl DestroySprite
_0817A47E:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SpriteCB_ThrownPokeblock

	thumb_func_start CalculateMonAnimLength
CalculateMonAnimLength: @ 0x0817A484
	push {r4, r5, r6, r7, lr}
	ldr r0, _0817A4D8
	ldr r1, [r0]
	ldr r0, _0817A4DC
	adds r3, r1, r0
	movs r0, #1
	strh r0, [r3]
	ldr r2, _0817A4E0
	ldr r7, _0817A4E4
	adds r1, r1, r7
	ldrb r0, [r1]
	lsls r0, r0, #1
	adds r0, r0, r2
	ldrb r2, [r0]
	movs r4, #0
	ldr r5, _0817A4E8
	adds r6, r5, #0
	subs r6, #0xa
_0817A4A8:
	lsls r1, r2, #2
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r0, r1, r6
	ldrh r0, [r0]
	ldrh r7, [r3]
	adds r0, r0, r7
	strh r0, [r3]
	adds r1, r1, r5
	movs r7, #0
	ldrsh r0, [r1, r7]
	cmp r0, #1
	beq _0817A4D2
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r4, #7
	bls _0817A4A8
_0817A4D2:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0817A4D8: .4byte sPokeblockFeed
_0817A4DC: .4byte 0x00001056
_0817A4E0: .4byte gPokeblockFeedNatureAnimationInfo
_0817A4E4: .4byte 0x0000105A
_0817A4E8: .4byte gPokeblockFeedMotionSteps + 0x12
	thumb_func_end CalculateMonAnimLength

	thumb_func_start UpdateMonAnim
UpdateMonAnim: @ 0x0817A4EC
	push {r4, lr}
	ldr r0, _0817A508
	ldr r4, [r0]
	ldr r1, _0817A50C
	adds r0, r4, r1
	ldrb r0, [r0]
	cmp r0, #0x5a
	bls _0817A4FE
	b .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90
_0817A4FE:
	lsls r0, r0, #2
	ldr r1, _0817A510
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0817A508: .4byte sPokeblockFeed
_0817A50C: .4byte 0x00001050
_0817A510: .4byte .LUpdateMonAnim_JumpTable
.LUpdateMonAnim_JumpTable: @ jump table
	.4byte .LUpdateMonAnim_Case0 @ case 0
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 1
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 2
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 3
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 4
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 5
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 6
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 7
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 8
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 9
	.4byte .LUpdateMonAnim_Case10 @ case 10
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 11
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 12
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 13
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 14
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 15
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 16
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 17
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 18
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 19
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 20
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 21
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 22
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 23
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 24
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 25
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 26
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 27
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 28
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 29
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 30
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 31
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 32
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 33
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 34
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 35
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 36
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 37
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 38
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 39
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 40
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 41
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 42
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 43
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 44
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 45
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 46
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 47
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 48
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 49
	.4byte .LUpdateMonAnim_Case50 @ case 50
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 51
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 52
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 53
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 54
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 55
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 56
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 57
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 58
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 59
	.4byte .LUpdateMonAnim_Case60 @ case 60
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 61
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 62
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 63
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 64
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 65
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 66
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 67
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 68
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 69
	.4byte .LUpdateMonAnim_Case70 @ case 70
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 71
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 72
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 73
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 74
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 75
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 76
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 77
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 78
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 79
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 80
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 81
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 82
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 83
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 84
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 85
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 86
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 87
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 88
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 89
	.4byte .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90 @ case 90
.LUpdateMonAnim_Case0:
	ldr r1, _0817A6B8
	ldr r2, _0817A6BC
	adds r0, r4, r2
	ldrb r0, [r0]
	lsls r0, r0, #1
	adds r0, r0, r1
	ldrb r1, [r0]
	ldr r3, _0817A6C0
	adds r0, r4, r3
	strb r1, [r0]
	ldr r1, _0817A6C4
	adds r0, r4, r1
	ldrb r0, [r0]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _0817A6C8
	adds r1, r1, r0
	adds r0, r4, #0
	stm r0!, {r1}
	movs r2, #0x44
	bl memcpy
	ldr r2, _0817A6CC
	adds r1, r4, r2
	movs r0, #0xa
	strb r0, [r1]
	b .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90
	.align 2, 0
_0817A6B8: .4byte gPokeblockFeedNatureAnimationInfo
_0817A6BC: .4byte 0x0000105A
_0817A6C0: .4byte 0x00001051
_0817A6C4: .4byte 0x0000105B
_0817A6C8: .4byte 0x020205AC
_0817A6CC: .4byte 0x00001050
.LUpdateMonAnim_Case10:
	bl InitMonAnimStage
	ldr r1, _0817A73C
	ldr r3, _0817A740
	adds r0, r4, r3
	ldrb r0, [r0]
	lsls r0, r0, #1
	adds r1, #1
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0
	beq _0817A708
	ldr r2, [r4]
	ldrb r0, [r2, #1]
	movs r1, #3
	orrs r0, r1
	strb r0, [r2, #1]
	ldr r2, [r4]
	ldrb r1, [r2, #3]
	movs r0, #0x3f
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2, #3]
	ldr r0, [r4]
	ldr r1, _0817A744
	str r1, [r0, #0x10]
	bl InitSpriteAffineAnim
_0817A708:
	ldr r0, _0817A748
	adds r1, r4, r0
	movs r0, #0x32
	strb r0, [r1]
.LUpdateMonAnim_Case50:
	ldr r1, _0817A73C
	ldr r2, _0817A740
	adds r0, r4, r2
	ldrb r0, [r0]
	lsls r0, r0, #1
	adds r1, #1
	adds r2, r0, r1
	ldrb r1, [r2]
	cmp r1, #0
	beq _0817A780
	ldr r3, _0817A74C
	adds r0, r4, r3
	ldrb r0, [r0]
	cmp r0, #0
	bne _0817A750
	ldr r0, [r4]
	adds r1, #0xa
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	bl StartSpriteAffineAnim
	b _0817A780
	.align 2, 0
_0817A73C: .4byte gPokeblockFeedNatureAnimationInfo
_0817A740: .4byte 0x0000105A
_0817A744: .4byte gPokeblockFeedAffineAnimTable
_0817A748: .4byte 0x00001050
_0817A74C: .4byte 0x00001053
_0817A750:
	ldr r0, [r4]
	ldrb r1, [r2]
	bl StartSpriteAffineAnim
	b _0817A780
.LUpdateMonAnim_Case60:
	bl DoMonAnimStep
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90
	ldr r1, _0817A78C
	adds r0, r4, r1
	movs r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	bne _0817A798
	ldr r3, _0817A790
	adds r1, r4, r3
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	bl InitMonAnimStage
_0817A780:
	ldr r0, _0817A794
	adds r1, r4, r0
	movs r0, #0x3c
	strb r0, [r1]
	b .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90
	.align 2, 0
_0817A78C: .4byte 0x00001072
_0817A790: .4byte 0x00001051
_0817A794: .4byte 0x00001050
_0817A798:
	ldr r0, [r4]
	ldrb r0, [r0, #3]
	lsls r0, r0, #0x1a
	lsrs r0, r0, #0x1b
	bl FreeOamMatrix
	ldr r2, _0817A7B0
	adds r1, r4, r2
	movs r0, #0x46
	strb r0, [r1]
	b .LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90
	.align 2, 0
_0817A7B0: .4byte 0x00001050
.LUpdateMonAnim_Case70:
	bl FreeMonSpriteOamMatrix
	ldr r3, _0817A7CC
	adds r0, r4, r3
	movs r1, #0
	strb r1, [r0]
	ldr r2, _0817A7D0
	adds r0, r4, r2
	strb r1, [r0]
.LUpdateMonAnim_Case1_2_3_4_5_6_7_8_9_11_12_13_14_15_16_17_18_19_20_21_22_23_24_25_26_27_28_29_30_31_32_33_34_35_36_37_38_39_40_41_42_43_44_45_46_47_48_49_51_52_53_54_55_56_57_58_59_61_62_63_64_65_66_67_68_69_71_72_73_74_75_76_77_78_79_80_81_82_83_84_85_86_87_88_89_90:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0817A7CC: .4byte 0x00001051
_0817A7D0: .4byte 0x00001050
	thumb_func_end UpdateMonAnim

	thumb_func_start InitMonAnimStage
InitMonAnimStage: @ 0x0817A7D4
	push {r4, r5, r6, r7, lr}
	ldr r0, _0817A878
	ldr r5, [r0]
	movs r4, #0
	movs r0, #0x83
	lsls r0, r0, #5
	adds r7, r5, r0
	ldr r1, _0817A87C
	mov ip, r1
	ldr r2, _0817A880
	adds r6, r5, r2
_0817A7EA:
	lsls r2, r4, #1
	adds r3, r7, r2
	ldrb r1, [r6]
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r2, r2, r0
	add r2, ip
	ldrh r0, [r2]
	strh r0, [r3]
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #9
	bls _0817A7EA
	ldr r0, _0817A884
	adds r6, r5, r0
	movs r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	beq _0817A894
	movs r2, #0x83
	lsls r2, r2, #5
	adds r4, r5, r2
	movs r1, #0
	ldrsh r0, [r4, r1]
	adds r2, #4
	adds r1, r5, r2
	movs r2, #0
	ldrsh r1, [r1, r2]
	bl Sin
	ldr r2, _0817A888
	adds r1, r5, r2
	strh r0, [r1]
	movs r1, #0
	ldrsh r0, [r4, r1]
	subs r2, #0xe
	adds r1, r5, r2
	movs r2, #0
	ldrsh r1, [r1, r2]
	bl Cos
	ldr r2, _0817A88C
	adds r1, r5, r2
	strh r0, [r1]
	ldrh r0, [r6]
	ldr r1, _0817A890
	adds r4, r5, r1
	strh r0, [r4]
	ldr r0, [r5]
	ldrh r1, [r0, #0x24]
	adds r2, #4
	adds r0, r5, r2
	strh r1, [r0]
	ldr r0, [r5]
	ldrh r1, [r0, #0x26]
	adds r2, #2
	adds r0, r5, r2
	strh r1, [r0]
	bl CalculateMonAnimMovement
	ldrh r0, [r4]
	strh r0, [r6]
	bl CalculateMonAnimMovementEnd
	ldrh r0, [r4]
	strh r0, [r6]
	movs r0, #0
	b _0817A896
	.align 2, 0
_0817A878: .4byte sPokeblockFeed
_0817A87C: .4byte gPokeblockFeedMotionSteps
_0817A880: .4byte 0x00001051
_0817A884: .4byte 0x00001068
_0817A888: .4byte 0x00001074
_0817A88C: .4byte 0x00001076
_0817A890: .4byte 0x00001078
_0817A894:
	movs r0, #1
_0817A896:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end InitMonAnimStage

	thumb_func_start DoMonAnimStep
DoMonAnimStep: @ 0x0817A89C
	push {r4, r5, lr}
	ldr r0, _0817A8E0
	ldr r2, [r0]
	ldr r1, _0817A8E4
	adds r0, r2, r1
	ldr r5, _0817A8E8
	adds r4, r2, r5
	ldrh r1, [r0]
	ldrh r0, [r4]
	subs r1, r1, r0
	lsls r1, r1, #0x10
	ldr r3, [r2]
	lsrs r1, r1, #0xf
	movs r5, #0x85
	lsls r5, r5, #4
	adds r0, r2, r5
	adds r0, r0, r1
	ldrh r0, [r0]
	strh r0, [r3, #0x24]
	ldr r3, [r2]
	movs r0, #0xc5
	lsls r0, r0, #4
	adds r2, r2, r0
	adds r2, r2, r1
	ldrh r0, [r2]
	strh r0, [r3, #0x26]
	ldrh r0, [r4]
	subs r0, #1
	strh r0, [r4]
	lsls r0, r0, #0x10
	cmp r0, #0
	beq _0817A8EC
	movs r0, #0
	b _0817A8EE
	.align 2, 0
_0817A8E0: .4byte sPokeblockFeed
_0817A8E4: .4byte 0x00001078
_0817A8E8: .4byte 0x00001068
_0817A8EC:
	movs r0, #1
_0817A8EE:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end DoMonAnimStep

	thumb_func_start FreeMonSpriteOamMatrix
FreeMonSpriteOamMatrix: @ 0x0817A8F4
	push {lr}
	ldr r0, _0817A908
	ldr r0, [r0]
	ldr r0, [r0]
	bl FreeSpriteOamMatrix
	movs r0, #0
	pop {r1}
	bx r1
	.align 2, 0
_0817A908: .4byte sPokeblockFeed
	thumb_func_end FreeMonSpriteOamMatrix

	thumb_func_start CalculateMonAnimMovementEnd
CalculateMonAnimMovementEnd: @ 0x0817A90C
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x14
	ldr r0, _0817AA0C
	ldr r7, [r0]
	ldr r1, _0817AA10
	adds r0, r7, r1
	ldrh r0, [r0]
	mov sb, r0
	ldr r2, _0817AA14
	adds r0, r7, r2
	ldrh r0, [r0]
	mov r3, sb
	subs r0, r0, r3
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	ldr r4, _0817AA18
	adds r1, r7, r4
	subs r2, #0xc
	adds r0, r7, r2
	ldrh r0, [r0]
	ldrh r1, [r1]
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	str r0, [sp]
	ldr r3, _0817AA1C
	adds r1, r7, r3
	subs r4, #0xc
	adds r0, r7, r4
	ldrh r0, [r0]
	ldrh r1, [r1]
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	str r0, [sp, #4]
	movs r5, #0
	mov r0, r8
	subs r0, #1
	cmp r5, r0
	bge _0817A9D8
	ldr r1, [sp]
	lsls r0, r1, #0x10
	asrs r0, r0, #0x10
	str r0, [sp, #8]
	ldr r2, [sp, #4]
	lsls r0, r2, #0x10
	asrs r0, r0, #0x10
	mov sl, r0
_0817A976:
	mov r3, sb
	adds r0, r3, r5
	lsls r0, r0, #1
	movs r4, #0x85
	lsls r4, r4, #4
	adds r2, r7, r4
	adds r2, r2, r0
	ldrh r6, [r2]
	ldr r3, [sp, #8]
	subs r1, r6, r3
	movs r4, #0xc5
	lsls r4, r4, #4
	adds r3, r7, r4
	adds r3, r3, r0
	ldrh r4, [r3]
	mov r0, sl
	subs r4, r4, r0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	adds r5, #1
	adds r0, r1, #0
	muls r0, r5, r0
	mov r1, r8
	str r2, [sp, #0xc]
	str r3, [sp, #0x10]
	bl __divsi3
	subs r6, r6, r0
	ldr r2, [sp, #0xc]
	strh r6, [r2]
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	adds r0, r4, #0
	muls r0, r5, r0
	mov r1, r8
	bl __divsi3
	ldr r3, [sp, #0x10]
	ldrh r1, [r3]
	subs r1, r1, r0
	strh r1, [r3]
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	mov r0, r8
	subs r0, #1
	cmp r5, r0
	blt _0817A976
_0817A9D8:
	mov r0, sb
	add r0, r8
	subs r0, #1
	lsls r0, r0, #1
	movs r2, #0x85
	lsls r2, r2, #4
	adds r1, r7, r2
	adds r1, r1, r0
	mov r3, sp
	ldrh r3, [r3]
	strh r3, [r1]
	movs r4, #0xc5
	lsls r4, r4, #4
	adds r1, r7, r4
	adds r1, r1, r0
	mov r0, sp
	ldrh r0, [r0, #4]
	strh r0, [r1]
	add sp, #0x14
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0817AA0C: .4byte sPokeblockFeed
_0817AA10: .4byte 0x00001070
_0817AA14: .4byte 0x00001078
_0817AA18: .4byte 0x0000107A
_0817AA1C: .4byte 0x0000107C
	thumb_func_end CalculateMonAnimMovementEnd

	thumb_func_start CalculateMonAnimMovement
CalculateMonAnimMovement: @ 0x0817AA20
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	ldr r0, _0817AAE4
	ldr r6, [r0]
	movs r0, #0
	str r0, [sp]
	ldr r1, _0817AAE8
	adds r0, r6, r1
	ldr r2, _0817AAEC
	adds r1, r6, r2
	ldrh r2, [r0]
	ldrh r0, [r1]
	subs r2, r2, r0
	ldr r3, _0817AAF0
	adds r0, r6, r3
	ldr r1, _0817AAF4
	adds r3, r6, r1
	ldrh r1, [r0]
	ldrh r0, [r3]
	subs r1, r1, r0
	ldr r3, _0817AAF8
	adds r3, r3, r6
	mov sb, r3
	movs r0, #0x83
	lsls r0, r0, #5
	adds r0, r0, r6
	mov r8, r0
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	str r2, [sp, #4]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	mov sl, r1
_0817AA6A:
	ldr r1, _0817AAFC
	adds r0, r6, r1
	movs r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	bge _0817AA78
	rsbs r0, r0, #0
_0817AA78:
	lsls r0, r0, #0x10
	ldr r3, _0817AB00
	adds r7, r6, r3
	lsrs r0, r0, #0x10
	ldrh r1, [r7]
	adds r0, r0, r1
	lsls r4, r0, #0x10
	strh r0, [r7]
	ldr r2, _0817AB04
	adds r0, r6, r2
	ldrh r2, [r0]
	movs r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bge _0817AA9A
	movs r0, #1
	str r0, [sp]
_0817AA9A:
	ldr r1, _0817AB08
	adds r0, r6, r1
	ldrh r0, [r0]
	mov r3, sb
	ldrh r1, [r3]
	subs r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	cmp r1, #0
	beq _0817AB70
	ldr r0, [sp]
	cmp r0, #0
	bne _0817AB0C
	mov r1, r8
	movs r3, #0
	ldrsh r0, [r1, r3]
	lsrs r4, r4, #0x18
	adds r1, r2, r4
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	bl Sin
	lsls r5, r5, #1
	movs r2, #0x85
	lsls r2, r2, #4
	adds r1, r6, r2
	adds r1, r1, r5
	ldr r3, [sp, #4]
	adds r0, r3, r0
	strh r0, [r1]
	mov r1, r8
	movs r2, #0
	ldrsh r0, [r1, r2]
	ldrh r1, [r7]
	adds r1, r1, r4
	b _0817AB38
	.align 2, 0
_0817AAE4: .4byte sPokeblockFeed
_0817AAE8: .4byte 0x0000107A
_0817AAEC: .4byte 0x00001074
_0817AAF0: .4byte 0x0000107C
_0817AAF4: .4byte 0x00001076
_0817AAF8: .4byte 0x00001068
_0817AAFC: .4byte 0x0000106A
_0817AB00: .4byte 0x00001066
_0817AB04: .4byte 0x00001064
_0817AB08: .4byte 0x00001078
_0817AB0C:
	mov r1, r8
	movs r3, #0
	ldrsh r0, [r1, r3]
	lsrs r4, r4, #0x18
	subs r1, r2, r4
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	bl Sin
	lsls r5, r5, #1
	movs r2, #0x85
	lsls r2, r2, #4
	adds r1, r6, r2
	adds r1, r1, r5
	ldr r3, [sp, #4]
	adds r0, r3, r0
	strh r0, [r1]
	mov r1, r8
	movs r2, #0
	ldrsh r0, [r1, r2]
	ldrh r1, [r7]
	subs r1, r1, r4
_0817AB38:
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	bl Cos
	movs r3, #0xc5
	lsls r3, r3, #4
	adds r1, r6, r3
	adds r1, r1, r5
	add r0, sl
	strh r0, [r1]
	ldr r1, _0817AB6C
	adds r0, r6, r1
	ldrh r0, [r0]
	mov r2, r8
	ldrh r2, [r2]
	adds r0, r0, r2
	movs r1, #0xff
	ands r0, r1
	mov r3, r8
	strh r0, [r3]
	mov r1, sb
	ldrh r0, [r1]
	subs r0, #1
	strh r0, [r1]
	b _0817AA6A
	.align 2, 0
_0817AB6C: .4byte 0x00001062
_0817AB70:
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end CalculateMonAnimMovement

