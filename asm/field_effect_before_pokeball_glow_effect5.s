.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start FieldEffectStart
FieldEffectStart: @ 0x080B5270
	push {r4, r5, lr}
	sub sp, #8
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r0, r4, #0
	bl FieldEffectActiveListAdd
	ldr r0, _080B52B0
	lsls r4, r4, #2
	adds r4, r4, r0
	ldr r0, [r4]
	str r0, [sp]
	add r4, sp, #4
	ldr r5, _080B52B4
_080B528E:
	ldr r0, [sp]
	ldrb r0, [r0]
	lsls r0, r0, #2
	adds r0, r0, r5
	ldr r2, [r0]
	mov r0, sp
	adds r1, r4, #0
	bl _call_via_r2
	thumb_func_end FieldEffectStart

	thumb_func_start sub_080B52A0
sub_080B52A0: @ 0x080B52A0
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080B528E
	ldr r0, [sp, #4]
	add sp, #8
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080B52B0: .4byte 0x08289F5C
_080B52B4: .4byte 0x08536E9C
	thumb_func_end sub_080B52A0

	thumb_func_start FieldEffectCmd_loadtiles
FieldEffectCmd_loadtiles: @ 0x080B52B8
	push {lr}
	ldr r1, [r0]
	adds r1, #1
	str r1, [r0]
	bl FieldEffectScript_LoadTiles
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end FieldEffectCmd_loadtiles

	thumb_func_start FieldEffectCmd_loadfadedpal
FieldEffectCmd_loadfadedpal: @ 0x080B52CC
	push {lr}
	ldr r1, [r0]
	adds r1, #1
	str r1, [r0]
	bl FieldEffectScript_LoadFadedPalette
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end FieldEffectCmd_loadfadedpal

	thumb_func_start FieldEffectCmd_loadpal
FieldEffectCmd_loadpal: @ 0x080B52E0
	push {lr}
	ldr r1, [r0]
	adds r1, #1
	str r1, [r0]
	bl FieldEffectScript_LoadPalette
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end FieldEffectCmd_loadpal

	thumb_func_start FieldEffectCmd_callnative
FieldEffectCmd_callnative: @ 0x080B52F4
	push {lr}
	ldr r2, [r0]
	adds r2, #1
	str r2, [r0]
	bl FieldEffectScript_CallNative
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end FieldEffectCmd_callnative

	thumb_func_start FieldEffectCmd_end
FieldEffectCmd_end: @ 0x080B5308
	movs r0, #0
	bx lr
	thumb_func_end FieldEffectCmd_end

	thumb_func_start FieldEffectCmd_loadgfx_callnative
FieldEffectCmd_loadgfx_callnative: @ 0x080B530C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, [r4]
	adds r0, #1
	str r0, [r4]
	adds r0, r4, #0
	bl FieldEffectScript_LoadTiles
	adds r0, r4, #0
	bl FieldEffectScript_LoadFadedPalette
	adds r0, r4, #0
	adds r1, r5, #0
	bl FieldEffectScript_CallNative
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end FieldEffectCmd_loadgfx_callnative

	thumb_func_start FieldEffectCmd_loadtiles_callnative
FieldEffectCmd_loadtiles_callnative: @ 0x080B5334
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, [r4]
	adds r0, #1
	str r0, [r4]
	adds r0, r4, #0
	bl FieldEffectScript_LoadTiles
	adds r0, r4, #0
	adds r1, r5, #0
	bl FieldEffectScript_CallNative
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end FieldEffectCmd_loadtiles_callnative

	thumb_func_start FieldEffectCmd_loadfadedpal_callnative
FieldEffectCmd_loadfadedpal_callnative: @ 0x080B5358
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, [r4]
	adds r0, #1
	str r0, [r4]
	adds r0, r4, #0
	bl FieldEffectScript_LoadFadedPalette
	adds r0, r4, #0
	adds r1, r5, #0
	bl FieldEffectScript_CallNative
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end FieldEffectCmd_loadfadedpal_callnative

	thumb_func_start FieldEffectScript_ReadWord
FieldEffectScript_ReadWord: @ 0x080B537C
	ldr r2, [r0]
	ldrb r0, [r2]
	ldrb r1, [r2, #1]
	lsls r1, r1, #8
	adds r0, r0, r1
	ldrb r1, [r2, #2]
	lsls r1, r1, #0x10
	adds r0, r0, r1
	ldrb r1, [r2, #3]
	lsls r1, r1, #0x18
	adds r0, r0, r1
	bx lr
	thumb_func_end FieldEffectScript_ReadWord

	thumb_func_start FieldEffectScript_LoadTiles
FieldEffectScript_LoadTiles: @ 0x080B5394
	push {r4, r5, lr}
	adds r4, r0, #0
	bl FieldEffectScript_ReadWord
	adds r5, r0, #0
	ldrh r0, [r5, #6]
	bl GetSpriteTileStartByTag
	lsls r0, r0, #0x10
	ldr r1, _080B53C0
	cmp r0, r1
	bne _080B53B2
	adds r0, r5, #0
	bl LoadSpriteSheet
_080B53B2:
	ldr r0, [r4]
	adds r0, #4
	str r0, [r4]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080B53C0: .4byte 0xFFFF0000
	thumb_func_end FieldEffectScript_LoadTiles

	thumb_func_start FieldEffectScript_LoadFadedPalette
FieldEffectScript_LoadFadedPalette: @ 0x080B53C4
	push {r4, r5, lr}
	adds r5, r0, #0
	bl FieldEffectScript_ReadWord
	adds r4, r0, #0
	bl LoadSpritePalette
	ldrh r0, [r4, #4]
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl UpdateSpritePaletteWithWeather
	ldr r0, [r5]
	adds r0, #4
	str r0, [r5]
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end FieldEffectScript_LoadFadedPalette

	thumb_func_start FieldEffectScript_LoadPalette
FieldEffectScript_LoadPalette: @ 0x080B53EC
	push {r4, lr}
	adds r4, r0, #0
	bl FieldEffectScript_ReadWord
	bl LoadSpritePalette
	ldr r0, [r4]
	adds r0, #4
	str r0, [r4]
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end FieldEffectScript_LoadPalette

	thumb_func_start FieldEffectScript_CallNative
FieldEffectScript_CallNative: @ 0x080B5404
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl FieldEffectScript_ReadWord
	bl _call_via_r0
	str r0, [r5]
	thumb_func_end FieldEffectScript_CallNative

	thumb_func_start CreateTeleportFieldEffectTask
CreateTeleportFieldEffectTask: @ 0x080B5414
	ldr r0, [r4]
	adds r0, #4
	str r0, [r4]
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end CreateTeleportFieldEffectTask

	thumb_func_start FieldEffectFreeGraphicsResources
FieldEffectFreeGraphicsResources: @ 0x080B5420
	push {r4, r5, lr}
	adds r1, r0, #0
	adds r1, #0x40
	ldrh r5, [r1]
	ldrb r4, [r0, #5]
	lsrs r4, r4, #4
	bl DestroySprite
	adds r0, r5, #0
	bl FieldEffectFreeTilesIfUnused
	adds r0, r4, #0
	bl FieldEffectFreePaletteIfUnused
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FieldEffectFreeGraphicsResources

	thumb_func_start FieldEffectStop
FieldEffectStop: @ 0x080B5444
	push {r4, lr}
	lsls r4, r1, #0x18
	lsrs r4, r4, #0x18
	bl FieldEffectFreeGraphicsResources
	adds r0, r4, #0
	bl FieldEffectActiveListRemove
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FieldEffectStop

	thumb_func_start FieldEffectFreeTilesIfUnused
FieldEffectFreeTilesIfUnused: @ 0x080B545C
	push {r4, r5, lr}
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	adds r0, r4, #0
	bl GetSpriteTileTagByTileStart
	lsls r0, r0, #0x10
	lsrs r3, r0, #0x10
	ldr r0, _080B54B8
	cmp r3, r0
	beq _080B54B0
	movs r2, #0
	ldr r5, _080B54BC
_080B5476:
	lsls r0, r2, #4
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r1, r0, r5
	adds r0, r1, #0
	adds r0, #0x3e
	ldrb r0, [r0]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _080B54A0
	adds r0, r1, #0
	adds r0, #0x3f
	ldrb r0, [r0]
	lsls r0, r0, #0x19
	cmp r0, #0
	bge _080B54A0
	adds r0, r1, #0
	adds r0, #0x40
	ldrh r0, [r0]
	cmp r4, r0
	beq _080B54B0
_080B54A0:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0x3f
	bls _080B5476
	adds r0, r3, #0
	bl FreeSpriteTilesByTag
_080B54B0:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080B54B8: .4byte 0x0000FFFF
_080B54BC: .4byte 0x020205AC
	thumb_func_end FieldEffectFreeTilesIfUnused

	thumb_func_start FieldEffectFreePaletteIfUnused
FieldEffectFreePaletteIfUnused: @ 0x080B54C0
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r0, r4, #0
	bl GetSpritePaletteTagByPaletteNum
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	ldr r0, _080B5510
	cmp r5, r0
	beq _080B5508
	movs r2, #0
	ldr r6, _080B5514
	adds r3, r4, #0
_080B54DC:
	lsls r0, r2, #4
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r1, r0, r6
	adds r0, r1, #0
	adds r0, #0x3e
	ldrb r0, [r0]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _080B54F8
	ldrb r0, [r1, #5]
	lsrs r0, r0, #4
	cmp r0, r3
	beq _080B5508
_080B54F8:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0x3f
	bls _080B54DC
	adds r0, r5, #0
	bl FreeSpritePaletteByTag
_080B5508:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080B5510: .4byte 0x0000FFFF
_080B5514: .4byte 0x020205AC
	thumb_func_end FieldEffectFreePaletteIfUnused

	thumb_func_start FieldEffectActiveListClear
FieldEffectActiveListClear: @ 0x080B5518
	push {r4, lr}
	movs r2, #0
	ldr r4, _080B5538
	movs r3, #0xff
_080B5520:
	adds r0, r2, r4
	ldrb r1, [r0]
	orrs r1, r3
	strb r1, [r0]
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0x1f
	bls _080B5520
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080B5538: .4byte 0x03000F58
	thumb_func_end FieldEffectActiveListClear

	thumb_func_start FieldEffectActiveListAdd
FieldEffectActiveListAdd: @ 0x080B553C
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	movs r2, #0
	ldr r4, _080B5554
_080B5546:
	adds r1, r2, r4
	ldrb r0, [r1]
	cmp r0, #0xff
	bne _080B5558
	strb r3, [r1]
	b _080B5562
	.align 2, 0
_080B5554: .4byte 0x03000F58
_080B5558:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0x1f
	bls _080B5546
_080B5562:
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end FieldEffectActiveListAdd

	thumb_func_start FieldEffectActiveListRemove
FieldEffectActiveListRemove: @ 0x080B5568
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	movs r2, #0
	ldr r4, _080B5584
	movs r5, #0xff
_080B5574:
	adds r1, r2, r4
	ldrb r0, [r1]
	cmp r0, r3
	bne _080B5588
	orrs r0, r5
	strb r0, [r1]
	b _080B5592
	.align 2, 0
_080B5584: .4byte 0x03000F58
_080B5588:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0x1f
	bls _080B5574
_080B5592:
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end FieldEffectActiveListRemove

	thumb_func_start FieldEffectActiveListContains
FieldEffectActiveListContains: @ 0x080B5598
	push {lr}
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	movs r1, #0
	ldr r3, _080B55B0
_080B55A2:
	adds r0, r1, r3
	ldrb r0, [r0]
	cmp r0, r2
	bne _080B55B4
	movs r0, #1
	b _080B55C0
	.align 2, 0
_080B55B0: .4byte 0x03000F58
_080B55B4:
	adds r0, r1, #1
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0x1f
	bls _080B55A2
	movs r0, #0
_080B55C0:
	pop {r1}
	bx r1
	thumb_func_end FieldEffectActiveListContains

	thumb_func_start CreateTrainerSprite
CreateTrainerSprite: @ 0x080B55C4
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #0x18
	adds r4, r0, #0
	adds r5, r1, #0
	adds r6, r2, #0
	mov sb, r3
	ldr r7, [sp, #0x34]
	lsls r4, r4, #0x18
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	lsls r6, r6, #0x10
	lsrs r6, r6, #0x10
	mov r0, sb
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sb, r0
	lsrs r4, r4, #0x15
	ldr r3, _080B564C
	mov r8, r3
	add r8, r4
	mov r0, r8
	adds r1, r7, #0
	bl LoadCompressedSpritePaletteOverrideBuffer
	ldr r0, _080B5650
	adds r4, r4, r0
	adds r0, r4, #0
	adds r1, r7, #0
	bl LoadCompressedSpriteSheetOverrideBuffer
	mov r1, sp
	ldrh r0, [r4, #6]
	movs r2, #0
	strh r0, [r1]
	mov r3, r8
	ldrh r0, [r3, #4]
	strh r0, [r1, #2]
	ldr r0, _080B5654
	str r0, [sp, #4]
	ldr r0, _080B5658
	str r0, [sp, #8]
	str r2, [sp, #0xc]
	ldr r0, _080B565C
	str r0, [sp, #0x10]
	ldr r0, _080B5660
	str r0, [sp, #0x14]
	lsls r5, r5, #0x10
	asrs r5, r5, #0x10
	lsls r6, r6, #0x10
	asrs r6, r6, #0x10
	mov r0, sp
	adds r1, r5, #0
	adds r2, r6, #0
	mov r3, sb
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #0x18
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080B564C: .4byte 0x082D91CC
_080B5650: .4byte 0x082D8EE4
_080B5654: .4byte gFieldEffectData_08536EBC
_080B5658: .4byte gDummySpriteAnimTable
_080B565C: .4byte gDummySpriteAffineAnimTable
_080B5660: .4byte 0x08007141
	thumb_func_end CreateTrainerSprite

	thumb_func_start LoadTrainerGfx_TrainerCard
LoadTrainerGfx_TrainerCard: @ 0x080B5664
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r1, r2, #0
	lsls r4, r4, #0x18
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	ldr r0, _080B5694
	lsrs r4, r4, #0x15
	adds r0, r4, r0
	ldr r0, [r0]
	bl LZDecompressWram
	ldr r0, _080B5698
	adds r4, r4, r0
	ldr r0, [r4]
	adds r1, r5, #0
	movs r2, #0x20
	bl LoadCompressedPalette
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080B5694: .4byte 0x082D8EE4
_080B5698: .4byte 0x082D91CC
	thumb_func_end LoadTrainerGfx_TrainerCard

	thumb_func_start AddNewGameBirchObject
AddNewGameBirchObject: @ 0x080B569C
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r6, r2, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	lsls r6, r6, #0x18
	lsrs r6, r6, #0x18
	ldr r0, _080B56D4
	bl LoadSpritePalette
	ldr r0, _080B56D8
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	lsls r5, r5, #0x10
	asrs r5, r5, #0x10
	adds r1, r4, #0
	adds r2, r5, #0
	adds r3, r6, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_080B56D4: .4byte gFieldEffectData_08536EDC
_080B56D8: .4byte gFieldEffectData_08536EF0
	thumb_func_end AddNewGameBirchObject

	thumb_func_start CreateMonSprite_PicBox
CreateMonSprite_PicBox: @ 0x080B56DC
	push {r4, r5, lr}
	sub sp, #0x10
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	movs r3, #0x80
	lsls r3, r3, #8
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	str r1, [sp]
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	str r2, [sp, #4]
	movs r1, #0
	str r1, [sp, #8]
	ldr r1, _080B572C
	lsls r4, r0, #3
	adds r4, r4, r1
	ldrh r1, [r4, #4]
	str r1, [sp, #0xc]
	movs r1, #0
	adds r2, r3, #0
	movs r3, #1
	bl CreateMonPicSprite_HandleDeoxys
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	ldrh r0, [r4, #4]
	bl IndexOfSpritePaletteTag
	adds r0, #0x10
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl PreservePaletteInWeather
	ldr r0, _080B5730
	cmp r5, r0
	beq _080B5734
	lsls r0, r5, #0x18
	lsrs r0, r0, #0x18
	b _080B5736
	.align 2, 0
_080B572C: .4byte 0x082D6F08
_080B5730: .4byte 0x0000FFFF
_080B5734:
	movs r0, #0x40
_080B5736:
	add sp, #0x10
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end CreateMonSprite_PicBox

	thumb_func_start CreateMonSprite_FieldMove
CreateMonSprite_FieldMove: @ 0x080B5740
	push {r4, r5, r6, lr}
	mov r6, sl
	mov r5, sb
	mov r4, r8
	push {r4, r5, r6}
	sub sp, #0x10
	adds r6, r0, #0
	mov sb, r1
	mov sl, r2
	adds r4, r3, #0
	ldr r5, [sp, #0x2c]
	lsls r6, r6, #0x10
	lsrs r6, r6, #0x10
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	adds r0, r6, #0
	bl GetMonSpritePalStructFromOtIdPersonality
	mov r8, r0
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	str r4, [sp]
	lsls r5, r5, #0x10
	asrs r5, r5, #0x10
	str r5, [sp, #4]
	movs r0, #0
	str r0, [sp, #8]
	mov r1, r8
	ldrh r0, [r1, #4]
	str r0, [sp, #0xc]
	adds r0, r6, #0
	mov r1, sb
	mov r2, sl
	movs r3, #1
	bl CreateMonPicSprite_HandleDeoxys
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	mov r1, r8
	ldrh r0, [r1, #4]
	bl IndexOfSpritePaletteTag
	adds r0, #0x10
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl PreservePaletteInWeather
	ldr r0, _080B57B0
	cmp r4, r0
	beq _080B57B4
	lsls r0, r4, #0x18
	lsrs r0, r0, #0x18
	b _080B57B6
	.align 2, 0
_080B57B0: .4byte 0x0000FFFF
_080B57B4:
	movs r0, #0x40
_080B57B6:
	add sp, #0x10
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end CreateMonSprite_FieldMove

	thumb_func_start FreeResourcesAndDestroySprite
FreeResourcesAndDestroySprite: @ 0x080B57C8
	push {r4, r5, lr}
	adds r4, r0, #0
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	bl ResetPreservedPalettesInWeather
	ldrb r0, [r4, #1]
	lsls r0, r0, #0x1e
	cmp r0, #0
	beq _080B57E6
	ldrb r0, [r4, #3]
	lsls r0, r0, #0x1a
	lsrs r0, r0, #0x1b
	bl FreeOamMatrix
_080B57E6:
	adds r0, r5, #0
	bl FreeAndDestroyMonPicSprite
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FreeResourcesAndDestroySprite

	thumb_func_start MultiplyInvertedPaletteRGBComponents
MultiplyInvertedPaletteRGBComponents: @ 0x080B57F4
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	lsls r0, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	ldr r4, _080B5878
	lsrs r0, r0, #0xf
	adds r4, r0, r4
	ldrh r4, [r4]
	movs r5, #0x1f
	mov sb, r5
	mov r8, r4
	mov r6, r8
	ands r6, r5
	mov r8, r6
	movs r6, #0xf8
	lsls r6, r6, #2
	ands r6, r4
	lsrs r6, r6, #5
	movs r5, #0xf8
	lsls r5, r5, #7
	ands r4, r5
	lsrs r4, r4, #0xa
	mov r7, sb
	mov r5, r8
	subs r7, r7, r5
	mov ip, r7
	mov r7, ip
	muls r7, r1, r7
	adds r1, r7, #0
	asrs r1, r1, #4
	add r8, r1
	mov r5, sb
	subs r1, r5, r6
	muls r1, r2, r1
	asrs r1, r1, #4
	adds r6, r6, r1
	subs r5, r5, r4
	mov sb, r5
	mov r1, sb
	muls r1, r3, r1
	asrs r1, r1, #4
	adds r4, r4, r1
	mov r7, r8
	lsls r7, r7, #0x10
	lsls r6, r6, #0x15
	orrs r6, r7
	lsls r4, r4, #0x1a
	orrs r4, r6
	lsrs r4, r4, #0x10
	ldr r1, _080B587C
	adds r0, r0, r1
	strh r4, [r0]
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080B5878: .4byte 0x020373B4
_080B587C: .4byte 0x020377B4
	thumb_func_end MultiplyInvertedPaletteRGBComponents

	thumb_func_start MultiplyPaletteRGBComponents
MultiplyPaletteRGBComponents: @ 0x080B5880
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	lsls r0, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	ldr r4, _080B58F0
	lsrs r0, r0, #0xf
	adds r4, r0, r4
	ldrh r4, [r4]
	movs r5, #0x1f
	mov r8, r5
	mov r6, r8
	ands r6, r4
	mov r8, r6
	movs r5, #0xf8
	lsls r5, r5, #2
	ands r5, r4
	lsrs r5, r5, #5
	movs r6, #0xf8
	lsls r6, r6, #7
	ands r4, r6
	lsrs r4, r4, #0xa
	mov r6, r8
	muls r6, r1, r6
	adds r1, r6, #0
	asrs r1, r1, #4
	mov r6, r8
	subs r6, r6, r1
	adds r1, r5, #0
	muls r1, r2, r1
	asrs r1, r1, #4
	subs r5, r5, r1
	adds r1, r4, #0
	muls r1, r3, r1
	asrs r1, r1, #4
	subs r4, r4, r1
	lsls r6, r6, #0x10
	lsls r5, r5, #0x15
	orrs r5, r6
	lsls r4, r4, #0x1a
	orrs r4, r5
	lsrs r4, r4, #0x10
	ldr r1, _080B58F4
	adds r0, r0, r1
	strh r4, [r0]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080B58F0: .4byte 0x020373B4
_080B58F4: .4byte 0x020377B4
	thumb_func_end MultiplyPaletteRGBComponents

	thumb_func_start FldEff_PokecenterHeal
FldEff_PokecenterHeal: @ 0x080B58F8
	push {r4, lr}
	bl CalculatePlayerPartyCount
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r0, _080B5934
	movs r1, #0xff
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _080B5938
	adds r1, r1, r0
	strh r4, [r1, #0xa]
	movs r0, #0x5d
	strh r0, [r1, #0xc]
	movs r0, #0x24
	strh r0, [r1, #0xe]
	movs r0, #0x7c
	strh r0, [r1, #0x10]
	movs r0, #0x18
	strh r0, [r1, #0x12]
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080B5934: .4byte 0x080B593D
_080B5938: .4byte 0x03005B60
	thumb_func_end FldEff_PokecenterHeal

	thumb_func_start Task_HallOfFameRecord
Task_HallOfFameRecord: @ 0x080B593C
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _080B5964
	adds r1, r1, r0
	ldr r2, _080B5968
	movs r3, #8
	ldrsh r0, [r1, r3]
	lsls r0, r0, #2
	adds r0, r0, r2
	ldr r2, [r0]
	adds r0, r1, #0
	bl _call_via_r2
	pop {r0}
	thumb_func_end Task_HallOfFameRecord

	thumb_func_start sub_080B5960
sub_080B5960: @ 0x080B5960
	bx r0
	.align 2, 0
_080B5964: .4byte 0x03005B60
_080B5968: .4byte 0x08537010
	thumb_func_end sub_080B5960

	thumb_func_start PokecenterHealEffect_0
PokecenterHealEffect_0: @ 0x080B596C
	push {r4, lr}
	adds r4, r0, #0
	ldrh r0, [r4, #8]
	adds r0, #1
	strh r0, [r4, #8]
	movs r1, #0xa
	ldrsh r0, [r4, r1]
	movs r2, #0xc
	ldrsh r1, [r4, r2]
	movs r3, #0xe
	ldrsh r2, [r4, r3]
	movs r3, #1
	bl CreatePokeballGlowSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r4, #0x14]
	movs r1, #0x10
	ldrsh r0, [r4, r1]
	movs r2, #0x12
	ldrsh r1, [r4, r2]
	bl PokecenterHealEffectHelper
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r4, #0x16]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end PokecenterHealEffect_0

	thumb_func_start PokecenterHealEffect_1
PokecenterHealEffect_1: @ 0x080B59A8
	push {r4, lr}
	adds r2, r0, #0
	ldr r3, _080B59E0
	movs r1, #0x14
	ldrsh r0, [r2, r1]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r3
	movs r4, #0x2e
	ldrsh r0, [r1, r4]
	cmp r0, #1
	ble _080B59DA
	movs r0, #0x16
	ldrsh r1, [r2, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	ldrh r1, [r0, #0x2e]
	adds r1, #1
	strh r1, [r0, #0x2e]
	ldrh r0, [r2, #8]
	adds r0, #1
	strh r0, [r2, #8]
_080B59DA:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080B59E0: .4byte 0x020205AC
	thumb_func_end PokecenterHealEffect_1

	thumb_func_start PokecenterHealEffect_2
PokecenterHealEffect_2: @ 0x080B59E4
	push {lr}
	adds r3, r0, #0
	ldr r2, _080B5A08
	movs r0, #0x14
	ldrsh r1, [r3, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	movs r1, #0x2e
	ldrsh r0, [r0, r1]
	cmp r0, #4
	ble _080B5A04
	ldrh r0, [r3, #8]
	adds r0, #1
	strh r0, [r3, #8]
_080B5A04:
	pop {r0}
	bx r0
	.align 2, 0
_080B5A08: .4byte 0x020205AC
	thumb_func_end PokecenterHealEffect_2

	thumb_func_start PokecenterHealEffect_3
PokecenterHealEffect_3: @ 0x080B5A0C
	push {lr}
	ldr r2, _080B5A44
	movs r3, #0x14
	ldrsh r1, [r0, r3]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r1, r0, r2
	movs r2, #0x2e
	ldrsh r0, [r1, r2]
	cmp r0, #6
	ble _080B5A3E
	adds r0, r1, #0
	bl DestroySprite
	movs r0, #0x19
	bl FieldEffectActiveListRemove
	ldr r0, _080B5A48
	bl FindTaskIdByFunc
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl DestroyTask
_080B5A3E:
	pop {r0}
	bx r0
	.align 2, 0
_080B5A44: .4byte 0x020205AC
_080B5A48: .4byte 0x080B593D
	thumb_func_end PokecenterHealEffect_3

	thumb_func_start FldEff_HallOfFameRecord
FldEff_HallOfFameRecord: @ 0x080B5A4C
	push {r4, lr}
	bl CalculatePlayerPartyCount
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r0, _080B5A80
	movs r1, #0xff
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _080B5A84
	adds r1, r1, r0
	strh r4, [r1, #0xa]
	movs r0, #0x75
	strh r0, [r1, #0xc]
	movs r0, #0x34
	strh r0, [r1, #0xe]
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080B5A80: .4byte 0x080B5A89
_080B5A84: .4byte 0x03005B60
	thumb_func_end FldEff_HallOfFameRecord

	thumb_func_start Task_PokecenterHeal
Task_PokecenterHeal: @ 0x080B5A88
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	ldr r0, _080B5AB0
	adds r1, r1, r0
	ldr r2, _080B5AB4
	movs r3, #8
	ldrsh r0, [r1, r3]
	lsls r0, r0, #2
	adds r0, r0, r2
	ldr r2, [r0]
	adds r0, r1, #0
	bl _call_via_r2
	pop {r0}
	thumb_func_end Task_PokecenterHeal

	thumb_func_start sub_080B5AAC
sub_080B5AAC: @ 0x080B5AAC
	bx r0
	.align 2, 0
_080B5AB0: .4byte 0x03005B60
_080B5AB4: .4byte 0x08537020
	thumb_func_end sub_080B5AAC

	thumb_func_start HallOfFameRecordEffect_0
HallOfFameRecordEffect_0: @ 0x080B5AB8
	push {r4, lr}
	adds r4, r0, #0
	ldrh r0, [r4, #8]
	adds r0, #1
	strh r0, [r4, #8]
	movs r1, #0xa
	ldrsh r0, [r4, r1]
	movs r2, #0xc
	ldrsh r1, [r4, r2]
	movs r3, #0xe
	ldrsh r2, [r4, r3]
	movs r3, #0
	bl CreatePokeballGlowSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	strh r0, [r4, #0x14]
	ldr r0, _080B5B28
	bl FindTaskIdByFunc
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r0, r4, #0
	movs r1, #0x78
	movs r2, #0x18
	movs r3, #0
	bl HallOfFameRecordEffectHelper
	adds r0, r4, #0
	movs r1, #0x28
	movs r2, #8
	movs r3, #1
	bl HallOfFameRecordEffectHelper
	adds r0, r4, #0
	movs r1, #0x48
	movs r2, #8
	movs r3, #1
	bl HallOfFameRecordEffectHelper
	adds r0, r4, #0
	movs r1, #0xa8
	movs r2, #8
	movs r3, #1
	bl HallOfFameRecordEffectHelper
	adds r0, r4, #0
	movs r1, #0xc8
	movs r2, #8
	movs r3, #1
	bl HallOfFameRecordEffectHelper
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080B5B28: .4byte 0x080B5A89
	thumb_func_end HallOfFameRecordEffect_0

	thumb_func_start HallOfFameRecordEffect_1
HallOfFameRecordEffect_1: @ 0x080B5B2C
	push {lr}
	adds r3, r0, #0
	ldr r2, _080B5B58
	movs r0, #0x14
	ldrsh r1, [r3, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	movs r1, #0x2e
	ldrsh r0, [r0, r1]
	cmp r0, #1
	ble _080B5B52
	ldrh r0, [r3, #0x26]
	adds r0, #1
	strh r0, [r3, #0x26]
	ldrh r0, [r3, #8]
	adds r0, #1
	strh r0, [r3, #8]
_080B5B52:
	pop {r0}
	bx r0
	.align 2, 0
_080B5B58: .4byte 0x020205AC
	thumb_func_end HallOfFameRecordEffect_1

	thumb_func_start HallOfFameRecordEffect_2
HallOfFameRecordEffect_2: @ 0x080B5B5C
	push {lr}
	adds r3, r0, #0
	ldr r2, _080B5B80
	movs r0, #0x14
	ldrsh r1, [r3, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	movs r1, #0x2e
	ldrsh r0, [r0, r1]
	cmp r0, #4
	ble _080B5B7C
	ldrh r0, [r3, #8]
	adds r0, #1
	strh r0, [r3, #8]
_080B5B7C:
	pop {r0}
	bx r0
	.align 2, 0
_080B5B80: .4byte 0x020205AC
	thumb_func_end HallOfFameRecordEffect_2

	thumb_func_start HallOfFameRecordEffect_3
HallOfFameRecordEffect_3: @ 0x080B5B84
	push {lr}
	ldr r2, _080B5BBC
	movs r3, #0x14
	ldrsh r1, [r0, r3]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r1, r0, r2
	movs r2, #0x2e
	ldrsh r0, [r1, r2]
	cmp r0, #6
	ble _080B5BB6
	adds r0, r1, #0
	bl DestroySprite
	movs r0, #0x3e
	bl FieldEffectActiveListRemove
	ldr r0, _080B5BC0
	bl FindTaskIdByFunc
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl DestroyTask
_080B5BB6:
	pop {r0}
	bx r0
	.align 2, 0
_080B5BBC: .4byte 0x020205AC
_080B5BC0: .4byte 0x080B5A89
	thumb_func_end HallOfFameRecordEffect_3

	thumb_func_start CreatePokeballGlowSprite
CreatePokeballGlowSprite: @ 0x080B5BC4
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	mov r8, r0
	adds r4, r1, #0
	adds r5, r2, #0
	adds r6, r3, #0
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	lsls r6, r6, #0x10
	lsrs r6, r6, #0x10
	ldr r0, _080B5C10
	bl CreateInvisibleSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r2, _080B5C14
	adds r1, r1, r2
	strh r4, [r1, #0x24]
	strh r5, [r1, #0x26]
	strh r6, [r1, #0x38]
	mov r2, r8
	strh r2, [r1, #0x3a]
	strh r0, [r1, #0x3c]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_080B5C10: .4byte 0x080B5C19
_080B5C14: .4byte 0x020205AC
	thumb_func_end CreatePokeballGlowSprite

	thumb_func_start SpriteCB_PokeballGlowEffect
SpriteCB_PokeballGlowEffect: @ 0x080B5C18
	push {lr}
	ldr r2, _080B5C30
	movs r3, #0x2e
	ldrsh r1, [r0, r3]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl _call_via_r1
	pop {r0}
	bx r0
	.align 2, 0
_080B5C30: .4byte 0x08537030
	thumb_func_end SpriteCB_PokeballGlowEffect

	thumb_func_start PokeballGlowEffect_0
PokeballGlowEffect_0: @ 0x080B5C34
	push {r4, lr}
	adds r4, r0, #0
	ldrh r1, [r4, #0x30]
	movs r2, #0x30
	ldrsh r0, [r4, r2]
	cmp r0, #0
	beq _080B5C4C
	subs r0, r1, #1
	strh r0, [r4, #0x30]
	lsls r0, r0, #0x10
	cmp r0, #0
	bne _080B5CA8
_080B5C4C:
	movs r0, #0x19
	strh r0, [r4, #0x30]
	ldr r0, _080B5CC0
	ldr r1, _080B5CC4
	movs r2, #0x32
	ldrsh r3, [r4, r2]
	lsls r3, r3, #2
	adds r3, r3, r1
	ldrh r1, [r4, #0x24]
	ldrh r2, [r3]
	adds r1, r1, r2
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	ldrh r2, [r4, #0x26]
	ldrh r3, [r3, #2]
	adds r2, r2, r3
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080B5CC8
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r2
	ldrb r2, [r1, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r2
	movs r2, #8
	orrs r0, r2
	strb r0, [r1, #5]
	ldrh r0, [r4, #0x3c]
	strh r0, [r1, #0x2e]
	ldrh r0, [r4, #0x32]
	adds r0, #1
	strh r0, [r4, #0x32]
	ldrh r0, [r4, #0x3a]
	subs r0, #1
	strh r0, [r4, #0x3a]
	movs r0, #0x17
	bl PlaySE
_080B5CA8:
	movs r1, #0x3a
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bne _080B5CBA
	movs r0, #0x20
	strh r0, [r4, #0x30]
	ldrh r0, [r4, #0x2e]
	adds r0, #1
	strh r0, [r4, #0x2e]
_080B5CBA:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080B5CC0: .4byte gFieldEffectData_08536FB0
_080B5CC4: .4byte gFieldEffectData_08537050
_080B5CC8: .4byte 0x020205AC
	thumb_func_end PokeballGlowEffect_0

	thumb_func_start PokeballGlowEffect_1
PokeballGlowEffect_1: @ 0x080B5CCC
	push {lr}
	adds r1, r0, #0
	ldrh r0, [r1, #0x30]
	subs r0, #1
	strh r0, [r1, #0x30]
	lsls r0, r0, #0x10
	asrs r2, r0, #0x10
	cmp r2, #0
	bne _080B5CFC
	ldrh r0, [r1, #0x2e]
	adds r0, #1
	strh r0, [r1, #0x2e]
	movs r0, #8
	strh r0, [r1, #0x30]
	strh r2, [r1, #0x32]
	strh r2, [r1, #0x34]
	movs r2, #0x38
	ldrsh r0, [r1, r2]
	cmp r0, #0
	beq _080B5CFC
	movs r0, #0xb8
	lsls r0, r0, #1
	bl PlayFanfare
_080B5CFC:
	pop {r0}
	bx r0
	thumb_func_end PokeballGlowEffect_1

	thumb_func_start PokeballGlowEffect_2
PokeballGlowEffect_2: @ 0x080B5D00
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	adds r7, r0, #0
	ldrh r0, [r7, #0x30]
	subs r0, #1
	strh r0, [r7, #0x30]
	lsls r0, r0, #0x10
	cmp r0, #0
	bne _080B5D30
	movs r0, #8
	strh r0, [r7, #0x30]
	ldrh r0, [r7, #0x32]
	adds r0, #1
	movs r1, #3
	ands r0, r1
	strh r0, [r7, #0x32]
	cmp r0, #0
	bne _080B5D30
	ldrh r0, [r7, #0x34]
	adds r0, #1
	strh r0, [r7, #0x34]
_080B5D30:
	ldrh r4, [r7, #0x32]
	adds r4, #3
	movs r0, #3
	mov r8, r0
	mov r1, r8
	ands r4, r1
	ldr r3, _080B5E28
	mov sl, r3
	mov r0, sl
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	movs r1, #0x84
	lsls r1, r1, #0x11
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	ldr r6, _080B5E2C
	adds r1, r4, r6
	ldrb r1, [r1]
	ldr r5, _080B5E30
	adds r2, r4, r5
	ldrb r2, [r2]
	ldr r3, _080B5E34
	mov sb, r3
	add r4, sb
	ldrb r3, [r4]
	bl MultiplyInvertedPaletteRGBComponents
	ldrh r4, [r7, #0x32]
	adds r4, #2
	mov r0, r8
	ands r4, r0
	mov r0, sl
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	movs r1, #0x83
	lsls r1, r1, #0x11
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	adds r1, r4, r6
	ldrb r1, [r1]
	adds r2, r4, r5
	ldrb r2, [r2]
	add r4, sb
	ldrb r3, [r4]
	bl MultiplyInvertedPaletteRGBComponents
	ldrh r4, [r7, #0x32]
	adds r4, #1
	mov r3, r8
	ands r4, r3
	mov r0, sl
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	movs r1, #0x81
	lsls r1, r1, #0x11
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	adds r1, r4, r6
	ldrb r1, [r1]
	adds r2, r4, r5
	ldrb r2, [r2]
	add r4, sb
	ldrb r3, [r4]
	bl MultiplyInvertedPaletteRGBComponents
	ldrh r4, [r7, #0x32]
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	mov r0, sl
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	ldr r3, _080B5E38
	adds r0, r0, r3
	lsrs r0, r0, #0x10
	adds r6, r4, r6
	ldrb r6, [r6]
	adds r5, r4, r5
	ldrb r5, [r5]
	add r4, sb
	ldrb r4, [r4]
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl MultiplyInvertedPaletteRGBComponents
	mov r0, sl
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	ldr r1, _080B5E3C
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl MultiplyInvertedPaletteRGBComponents
	movs r3, #0x34
	ldrsh r0, [r7, r3]
	cmp r0, #2
	ble _080B5E1A
	ldrh r0, [r7, #0x2e]
	adds r0, #1
	movs r1, #0
	strh r0, [r7, #0x2e]
	movs r0, #8
	strh r0, [r7, #0x30]
	strh r1, [r7, #0x32]
_080B5E1A:
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080B5E28: .4byte 0x00001007
_080B5E2C: .4byte gFieldEffectData_08537068
_080B5E30: .4byte gFieldEffectData_0853706C
_080B5E34: .4byte 0x08537070
_080B5E38: .4byte 0x01050000
_080B5E3C: .4byte 0x01030000
	thumb_func_end PokeballGlowEffect_2

	thumb_func_start PokeballGlowEffect_3
PokeballGlowEffect_3: @ 0x080B5E40
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	adds r2, r0, #0
	ldrh r0, [r2, #0x30]
	subs r0, #1
	strh r0, [r2, #0x30]
	lsls r0, r0, #0x10
	cmp r0, #0
	bne _080B5E70
	movs r0, #8
	strh r0, [r2, #0x30]
	ldrh r0, [r2, #0x32]
	adds r0, #1
	movs r1, #3
	ands r0, r1
	strh r0, [r2, #0x32]
	cmp r0, #3
	bne _080B5E70
	ldrh r0, [r2, #0x2e]
	adds r0, #1
	strh r0, [r2, #0x2e]
	movs r0, #0x1e
	strh r0, [r2, #0x30]
_080B5E70:
	ldrh r4, [r2, #0x32]
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r0, _080B5F1C
	mov r8, r0
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	movs r1, #0x84
	lsls r1, r1, #0x11
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	ldr r1, _080B5F20
	adds r1, r4, r1
	ldrb r6, [r1]
	ldr r1, _080B5F24
	adds r1, r4, r1
	ldrb r5, [r1]
	ldr r1, _080B5F28
	adds r4, r4, r1
	ldrb r4, [r4]
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl MultiplyInvertedPaletteRGBComponents
	mov r0, r8
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	movs r1, #0x83
	lsls r1, r1, #0x11
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl MultiplyInvertedPaletteRGBComponents
	mov r0, r8
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	movs r1, #0x81
	lsls r1, r1, #0x11
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl MultiplyInvertedPaletteRGBComponents
	mov r0, r8
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	ldr r1, _080B5F2C
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl MultiplyInvertedPaletteRGBComponents
	mov r0, r8
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #4
	ldr r1, _080B5F30
	adds r0, r0, r1
	lsrs r0, r0, #0x10
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl MultiplyInvertedPaletteRGBComponents
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080B5F1C: .4byte 0x00001007
_080B5F20: .4byte gFieldEffectData_08537068
_080B5F24: .4byte gFieldEffectData_0853706C
_080B5F28: .4byte 0x08537070
_080B5F2C: .4byte 0x01050000
_080B5F30: .4byte 0x01030000
	thumb_func_end PokeballGlowEffect_3

	thumb_func_start PokeballGlowEffect_4
PokeballGlowEffect_4: @ 0x080B5F34
	push {lr}
	adds r1, r0, #0
	ldrh r0, [r1, #0x30]
	subs r0, #1
	strh r0, [r1, #0x30]
	lsls r0, r0, #0x10
	cmp r0, #0
	bne _080B5F4A
	ldrh r0, [r1, #0x2e]
	adds r0, #1
	strh r0, [r1, #0x2e]
_080B5F4A:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end PokeballGlowEffect_4
