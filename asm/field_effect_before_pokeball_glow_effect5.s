.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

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
