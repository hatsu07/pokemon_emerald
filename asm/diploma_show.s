.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

thumb_func_start VBlankCB_Diploma
VBlankCB_Diploma:
	push {lr}
	bl LoadOam
	bl ProcessSpriteCopyRequests
	bl TransferPlttBuffer
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end VBlankCB_Diploma

	thumb_func_start CB2_ShowDiploma
CB2_ShowDiploma:
	push {r4, r5, lr}
	sub sp, #0xc
	movs r0, #0
	bl SetVBlankCallback
	movs r0, #0
	movs r1, #0
	bl SetGpuReg
	movs r0, #0xe
	movs r1, #0
	bl SetGpuReg
	movs r0, #0xc
	movs r1, #0
	bl SetGpuReg
	movs r0, #0xa
	movs r1, #0
	bl SetGpuReg
	movs r0, #8
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x1c
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x1e
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x18
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x1a
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x14
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x16
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x10
	movs r1, #0
	bl SetGpuReg
	movs r0, #0x12
	movs r1, #0
	bl SetGpuReg
	add r1, sp, #4
	movs r0, #0
	strh r0, [r1]
	ldr r1, _08177868
	add r0, sp, #4
	str r0, [r1]
	movs r0, #0xc0
	lsls r0, r0, #0x13
	str r0, [r1, #4]
	ldr r0, _0817786C
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	movs r5, #0
	str r5, [sp, #8]
	add r0, sp, #8
	str r0, [r1]
	movs r0, #0xe0
	lsls r0, r0, #0x13
	str r0, [r1, #4]
	ldr r0, _08177870
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	add r0, sp, #4
	strh r5, [r0]
	str r0, [r1]
	movs r0, #0xa0
	lsls r0, r0, #0x13
	str r0, [r1, #4]
	ldr r0, _08177874
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	bl ScanlineEffect_Stop
	bl ResetTasks
	bl ResetSpriteData
	bl ResetPaletteFade
	bl FreeAllSpritePalettes
	ldr r0, _08177878
	movs r1, #0
	movs r2, #0x40
	bl LoadPalette
	ldr r4, _0817787C
	movs r0, #0x80
	lsls r0, r0, #5
	bl Alloc
	str r0, [r4]
	bl InitDiplomaBg
	bl InitDiplomaWindow
	bl reset_temp_tile_data_buffers
	ldr r1, _08177880
	str r5, [sp]
	movs r0, #1
	movs r2, #0
	movs r3, #0
	bl decompress_and_copy_tile_data_to_vram
_08177808:
	bl free_temp_tile_data_buffers_if_possible
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #0
	bne _08177808
	ldr r0, _08177884
	ldr r1, _0817787C
	ldr r1, [r1]
	bl LZDecompressVram
	movs r0, #1
	bl CopyBgTilemapBufferToVram
	bl DisplayDiplomaText
	movs r4, #1
	rsbs r4, r4, #0
	adds r0, r4, #0
	movs r1, #0x10
	movs r2, #0
	bl BlendPalettes
	str r5, [sp]
	adds r0, r4, #0
	movs r1, #0
	movs r2, #0x10
	movs r3, #0
	bl BeginNormalPaletteFade
	movs r0, #1
	bl EnableInterrupts
	ldr r0, _08177888
	bl SetVBlankCallback
	ldr r0, _0817788C
	bl SetMainCallback2
	ldr r0, _08177890
	movs r1, #0
	bl CreateTask
	add sp, #0xc
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08177868: .4byte REG_DMA3
_0817786C: .4byte 0x8100C000
_08177870: .4byte 0x85000100
_08177874: .4byte 0x81000200
_08177878: .4byte sDiplomaPalettes
_0817787C: .4byte sDiplomaTilemapPtr
_08177880: .4byte sDiplomaTiles
_08177884: .4byte sDiplomaTilemap
_08177888: .4byte VBlankCB_Diploma + 1
_0817788C: .4byte MainCB2
_08177890: .4byte Task_DiplomaFadeIn
	thumb_func_end CB2_ShowDiploma
