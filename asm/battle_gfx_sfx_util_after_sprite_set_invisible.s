.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start SetBattlerShadowSpriteCallback
SetBattlerShadowSpriteCallback: @ 0x0805EA70
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r6, r4, #0
	lsls r1, r1, #0x10
	lsrs r5, r1, #0x10
	adds r0, r4, #0
	bl GetBattlerSide
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0805EAEC
	ldr r0, _0805EAC0
	ldr r3, [r0]
	ldr r1, [r3]
	lsls r0, r4, #2
	adds r1, r0, r1
	ldrh r0, [r1, #2]
	cmp r0, #0
	beq _0805EA9A
	adds r5, r0, #0
_0805EA9A:
	ldr r0, _0805EAC4
	adds r0, r5, r0
	ldrb r0, [r0]
	cmp r0, #0
	beq _0805EAD0
	ldr r2, _0805EAC8
	ldr r1, [r3, #4]
	lsls r0, r4, #1
	adds r0, r0, r4
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0, #7]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r1, _0805EACC
	b _0805EAEA
	.align 2, 0
_0805EAC0: .4byte gBattleSpritesDataPtr
_0805EAC4: .4byte gEnemyMonElevation
_0805EAC8: .4byte 0x020205AC
_0805EACC: .4byte SpriteCB_EnemyShadow
_0805EAD0:
	ldr r2, _0805EAF4
	ldr r1, [r3, #4]
	lsls r0, r6, #1
	adds r0, r0, r6
	lsls r0, r0, #2
	adds r0, r0, r1
	ldrb r1, [r0, #7]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r1, _0805EAF8
_0805EAEA:
	str r1, [r0]
_0805EAEC:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0805EAF4: .4byte 0x020205AC
_0805EAF8: .4byte SpriteCB_SetInvisible
	thumb_func_end SetBattlerShadowSpriteCallback

	thumb_func_start HideBattlerShadowSprite
HideBattlerShadowSprite: @ 0x0805EAFC
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _0805EB24
	ldr r1, _0805EB28
	ldr r1, [r1]
	ldr r3, [r1, #4]
	lsls r1, r0, #1
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r3
	ldrb r1, [r1, #7]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r1, _0805EB2C
	str r1, [r0]
	bx lr
	.align 2, 0
_0805EB24: .4byte 0x020205AC
_0805EB28: .4byte gBattleSpritesDataPtr
_0805EB2C: .4byte SpriteCB_SetInvisible
	thumb_func_end HideBattlerShadowSprite

	thumb_func_start FillAroundBattleWindows
FillAroundBattleWindows: @ 0x0805EB30
	push {r4, r5, r6, lr}
	ldr r3, _0805EB9C
	movs r0, #0
	movs r6, #0xf0
	lsls r6, r6, #8
_0805EB3A:
	adds r5, r0, #1
	movs r4, #0xf
_0805EB3E:
	ldrh r1, [r3]
	adds r0, r6, #0
	ands r0, r1
	cmp r0, #0
	bne _0805EB4E
	adds r0, r6, #0
	orrs r0, r1
	strh r0, [r3]
_0805EB4E:
	ldrh r1, [r3]
	movs r2, #0xf0
	lsls r2, r2, #4
	adds r0, r2, #0
	ands r0, r1
	cmp r0, #0
	bne _0805EB62
	adds r0, r2, #0
	orrs r0, r1
	strh r0, [r3]
_0805EB62:
	ldrh r1, [r3]
	movs r2, #0xf0
	movs r0, #0xf0
	ands r0, r1
	cmp r0, #0
	bne _0805EB74
	adds r0, r1, #0
	orrs r0, r2
	strh r0, [r3]
_0805EB74:
	ldrh r1, [r3]
	movs r2, #0xf
	movs r0, #0xf
	ands r0, r1
	cmp r0, #0
	bne _0805EB86
	adds r0, r1, #0
	orrs r0, r2
	strh r0, [r3]
_0805EB86:
	adds r3, #2
	subs r4, #1
	cmp r4, #0
	bge _0805EB3E
	adds r0, r5, #0
	cmp r0, #8
	ble _0805EB3A
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0805EB9C: .4byte 0x06000240
	thumb_func_end FillAroundBattleWindows

	thumb_func_start ClearTemporarySpeciesSpriteData
ClearTemporarySpeciesSpriteData: @ 0x0805EBA0
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	ldr r0, _0805EBD0
	ldr r0, [r0]
	ldr r2, [r0]
	lsls r0, r4, #2
	adds r0, r0, r2
	movs r3, #0
	movs r2, #0
	strh r2, [r0, #2]
	ldr r0, _0805EBD4
	adds r0, r4, r0
	strb r3, [r0]
	cmp r1, #0
	bne _0805EBC8
	adds r0, r4, #0
	bl ClearBehindSubstituteBit
_0805EBC8:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0805EBD0: .4byte gBattleSpritesDataPtr
_0805EBD4: .4byte gBattleMonForms
	thumb_func_end ClearTemporarySpeciesSpriteData

	thumb_func_start AllocateMonSpritesGfx
AllocateMonSpritesGfx: @ 0x0805EBD8
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	movs r6, #0
	ldr r4, _0805ECA8
	str r6, [r4]
	movs r0, #0xc0
	lsls r0, r0, #1
	bl AllocZeroed
	str r0, [r4]
	movs r0, #0x80
	lsls r0, r0, #8
	bl AllocZeroed
	ldr r1, [r4]
	str r0, [r1]
_0805EBFE:
	ldr r0, _0805ECA8
	ldr r1, [r0]
	lsls r4, r6, #2
	adds r2, r1, #4
	adds r2, r2, r4
	lsls r3, r6, #0xd
	ldr r0, [r1]
	adds r0, r0, r3
	str r0, [r2]
	lsls r3, r6, #1
	adds r0, r3, r6
	lsls r0, r0, #3
	adds r1, r0, r1
	ldr r2, _0805ECAC
	adds r1, #0x14
	adds r0, r0, r2
	ldm r0!, {r2, r5, r7}
	stm r1!, {r2, r5, r7}
	ldm r0!, {r2, r5, r7}
	stm r1!, {r2, r5, r7}
	movs r5, #0
	mov sb, r3
	lsls r0, r6, #5
	mov r8, r0
	adds r1, r6, #1
	mov sl, r1
	mov ip, r8
	adds r7, r4, #0
_0805EC36:
	ldr r2, _0805ECA8
	ldr r1, [r2]
	lsls r4, r5, #3
	add r4, ip
	adds r3, r1, #0
	adds r3, #0x74
	adds r3, r3, r4
	adds r0, r1, #4
	adds r0, r0, r7
	lsls r2, r5, #0xb
	ldr r0, [r0]
	adds r0, r0, r2
	str r0, [r3]
	adds r1, r1, r4
	adds r1, #0x78
	movs r0, #0x80
	lsls r0, r0, #4
	strh r0, [r1]
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #3
	bls _0805EC36
	ldr r1, _0805ECA8
	ldr r2, [r1]
	mov r5, sb
	adds r0, r5, r6
	lsls r0, r0, #3
	adds r1, r2, #0
	adds r1, #0x20
	adds r1, r1, r0
	mov r0, r8
	adds r0, #0x74
	adds r2, r2, r0
	str r2, [r1]
	mov r7, sl
	lsls r0, r7, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #3
	bls _0805EBFE
	movs r0, #0x80
	lsls r0, r0, #5
	bl AllocZeroed
	ldr r1, _0805ECA8
	ldr r1, [r1]
	movs r2, #0xba
	lsls r2, r2, #1
	adds r1, r1, r2
	str r0, [r1]
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805ECA8: .4byte gMonSpritesGfxPtr
_0805ECAC: .4byte gBattlerSpriteTemplates
	thumb_func_end AllocateMonSpritesGfx

	thumb_func_start FreeMonSpritesGfx
FreeMonSpritesGfx: @ 0x0805ECB0
	push {r4, r5, r6, lr}
	ldr r6, _0805ED28
	ldr r0, [r6]
	cmp r0, #0
	beq _0805ED22
	movs r1, #0xbe
	lsls r1, r1, #1
	adds r0, r0, r1
	ldr r0, [r0]
	cmp r0, #0
	beq _0805ECD6
	bl Free
	ldr r0, [r6]
	movs r1, #0xbe
	lsls r1, r1, #1
	adds r0, r0, r1
	movs r1, #0
	str r1, [r0]
_0805ECD6:
	ldr r0, [r6]
	movs r1, #0xbc
	lsls r1, r1, #1
	adds r0, r0, r1
	ldr r0, [r0]
	cmp r0, #0
	beq _0805ECF4
	bl Free
	ldr r0, [r6]
	movs r1, #0xbc
	lsls r1, r1, #1
	adds r0, r0, r1
	movs r1, #0
	str r1, [r0]
_0805ECF4:
	ldr r0, [r6]
	movs r5, #0xba
	lsls r5, r5, #1
	adds r0, r0, r5
	ldr r0, [r0]
	bl Free
	ldr r0, [r6]
	adds r5, r0, r5
	movs r4, #0
	str r4, [r5]
	ldr r0, [r0]
	bl Free
	ldr r0, [r6]
	str r4, [r0]
	str r4, [r0, #4]
	str r4, [r0, #8]
	str r4, [r0, #0xc]
	str r4, [r0, #0x10]
	bl Free
	str r4, [r6]
_0805ED22:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0805ED28: .4byte gMonSpritesGfxPtr
	thumb_func_end FreeMonSpritesGfx

	thumb_func_start ShouldPlayNormalMonCry
ShouldPlayNormalMonCry: @ 0x0805ED2C
	push {r4, r5, lr}
	adds r5, r0, #0
	movs r1, #0x37
	bl GetMonData
	ldr r1, _0805ED70
	ands r1, r0
	cmp r1, #0
	bne _0805ED74
	adds r0, r5, #0
	movs r1, #0x39
	bl GetMonData
	adds r4, r0, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	adds r0, r5, #0
	movs r1, #0x3a
	bl GetMonData
	adds r1, r0, #0
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	adds r0, r4, #0
	bl GetHPBarLevel
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	ble _0805ED74
	movs r0, #1
	b _0805ED76
	.align 2, 0
_0805ED70: .4byte 0x00000FFF
_0805ED74:
	movs r0, #0
_0805ED76:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end ShouldPlayNormalMonCry

