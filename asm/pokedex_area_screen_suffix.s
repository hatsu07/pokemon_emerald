.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified






	thumb_func_start DestroyAreaMarkerSprites
DestroyAreaMarkerSprites:
	push {r4, r5, lr}
	movs r0, #2
	bl FreeSpriteTilesByTag
	movs r0, #2
	bl FreeSpritePaletteByTag
	movs r4, #0
	ldr r1, _0813D9A8
	ldr r0, [r1]
	movs r2, #0xdc
	lsls r2, r2, #3
	adds r0, r0, r2
	ldrh r0, [r0]
	cmp r4, r0
	bhs _0813D970
	adds r5, r1, #0
_0813D94A:
	ldr r0, [r5]
	lsls r1, r4, #2
	movs r2, #0xcc
	lsls r2, r2, #3
	adds r0, r0, r2
	adds r0, r0, r1
	ldr r0, [r0]
	bl DestroySprite
	adds r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	ldr r0, [r5]
	movs r1, #0xdc
	lsls r1, r1, #3
	adds r0, r0, r1
	ldrh r0, [r0]
	cmp r4, r0
	blo _0813D94A
_0813D970:
	movs r0, #3
	bl FreeSpriteTilesByTag
	movs r0, #3
	bl FreeSpritePaletteByTag
	movs r4, #0
_0813D97E:
	ldr r0, _0813D9A8
	ldr r0, [r0]
	lsls r1, r4, #2
	movs r2, #0xfb
	lsls r2, r2, #4
	adds r0, r0, r2
	adds r0, r0, r1
	ldr r0, [r0]
	cmp r0, #0
	beq _0813D996
	bl DestroySprite
_0813D996:
	adds r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r4, #2
	bls _0813D97E
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0813D9A8: .4byte sPokedexAreaScreen
	thumb_func_end DestroyAreaMarkerSprites

	thumb_func_start LoadAreaUnknownGraphics
LoadAreaUnknownGraphics:
	push {lr}
	sub sp, #8
	ldr r0, _0813D9D8
	ldr r1, [r0]
	ldr r0, _0813D9DC
	adds r1, r1, r0
	str r1, [sp]
	ldr r0, _0813D9E0
	str r0, [sp, #4]
	ldr r0, _0813D9E4
	bl LZ77UnCompWram
	mov r0, sp
	bl LoadSpriteSheet
	ldr r0, _0813D9E8
	bl LoadSpritePalette
	add sp, #8
	pop {r0}
	bx r0
	.align 2, 0
_0813D9D8: .4byte sPokedexAreaScreen
_0813D9DC: .4byte 0x00000FBC
_0813D9E0: .4byte 0x30600
_0813D9E4: .4byte gPokedexAreaScreenAreaUnknown_Gfx
_0813D9E8: .4byte sAreaUnknownSpritePalette
	thumb_func_end LoadAreaUnknownGraphics

	thumb_func_start CreateAreaUnknownSprites
CreateAreaUnknownSprites:
	push {r4, r5, r6, lr}
	ldr r1, _0813DA20
	ldr r0, [r1]
	movs r2, #0x88
	lsls r2, r2, #1
	adds r0, r0, r2
	ldr r0, [r0]
	cmp r0, #0
	beq _0813DA24
	movs r4, #0
	adds r5, r1, #0
	movs r3, #0xfb
	lsls r3, r3, #4
	movs r2, #0
_0813DA08:
	ldr r0, [r5]
	lsls r1, r4, #2
	adds r0, r0, r3
	adds r0, r0, r1
	str r2, [r0]
	adds r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r4, #2
	bls _0813DA08
	b _0813DAA8
	.align 2, 0
_0813DA20: .4byte sPokedexAreaScreen
_0813DA24:
	movs r4, #0
	ldr r5, _0813DA78
_0813DA28:
	lsls r1, r4, #0x15
	movs r6, #0xa0
	lsls r6, r6, #0x10
	adds r1, r1, r6
	asrs r1, r1, #0x10
	ldr r0, _0813DA7C
	movs r2, #0x8c
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _0813DA8C
	lsls r3, r0, #4
	adds r3, r3, r0
	lsls r3, r3, #2
	adds r3, r3, r5
	ldrh r2, [r3, #4]
	lsls r0, r2, #0x16
	lsrs r0, r0, #0x16
	lsls r1, r4, #4
	adds r0, r0, r1
	ldr r6, _0813DA80
	adds r1, r6, #0
	ands r0, r1
	ldr r6, _0813DA84
	adds r1, r6, #0
	ands r2, r1
	orrs r2, r0
	strh r2, [r3, #4]
	ldr r0, _0813DA88
	ldr r0, [r0]
	lsls r1, r4, #2
	movs r2, #0xfb
	lsls r2, r2, #4
	adds r0, r0, r2
	adds r0, r0, r1
	str r3, [r0]
	b _0813DA9E
	.align 2, 0
_0813DA78: .4byte gSprites
_0813DA7C: .4byte sAreaUnknownSpriteTemplate
_0813DA80: .4byte 0x000003FF
_0813DA84: .4byte 0xFFFFFC00
_0813DA88: .4byte sPokedexAreaScreen
_0813DA8C:
	ldr r0, _0813DAB0
	ldr r1, [r0]
	lsls r0, r4, #2
	movs r6, #0xfb
	lsls r6, r6, #4
	adds r1, r1, r6
	adds r1, r1, r0
	movs r0, #0
	str r0, [r1]
_0813DA9E:
	adds r0, r4, #1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r4, #2
	bls _0813DA28
_0813DAA8:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0813DAB0: .4byte sPokedexAreaScreen
	thumb_func_end CreateAreaUnknownSprites

