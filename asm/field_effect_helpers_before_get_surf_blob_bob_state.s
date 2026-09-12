.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start SetUpReflection
SetUpReflection: @ 0x08153E10
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r6, r0, #0
	adds r4, r1, #0
	lsls r5, r2, #0x18
	lsrs r5, r5, #0x18
	movs r0, #0x20
	ldrsh r1, [r4, r0]
	movs r0, #0x22
	ldrsh r2, [r4, r0]
	adds r0, r4, #0
	movs r3, #0x98
	bl CreateCopySpriteAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _08153EC0
	adds r7, r1, r0
	ldr r0, _08153EC4
	str r0, [r7, #0x1c]
	ldrb r1, [r7, #5]
	movs r0, #0xc
	orrs r1, r0
	strb r1, [r7, #5]
	ldr r2, _08153EC8
	lsrs r0, r1, #4
	adds r0, r0, r2
	ldrb r0, [r0]
	lsls r0, r0, #4
	movs r2, #0xf
	ands r1, r2
	orrs r1, r0
	strb r1, [r7, #5]
	movs r1, #0x3f
	adds r1, r1, r7
	mov r8, r1
	ldrb r0, [r1]
	movs r1, #0x40
	orrs r0, r1
	mov r1, r8
	strb r0, [r1]
	ldr r0, _08153ECC
	str r0, [r7, #8]
	adds r0, r7, #0
	movs r1, #0
	bl StartSpriteAnim
	ldr r0, _08153ED0
	str r0, [r7, #0x10]
	mov r1, r8
	ldrb r0, [r1]
	movs r1, #8
	orrs r0, r1
	mov r1, r8
	strb r0, [r1]
	adds r2, r7, #0
	adds r2, #0x42
	ldrb r1, [r2]
	movs r0, #0x3f
	ands r0, r1
	strb r0, [r2]
	ldrh r0, [r4, #0x2e]
	strh r0, [r7, #0x2e]
	ldrb r0, [r6, #8]
	strh r0, [r7, #0x30]
	strh r5, [r7, #0x3c]
	adds r0, r6, #0
	adds r1, r7, #0
	bl LoadObjectReflectionPalette
	cmp r5, #0
	bne _08153EB6
	ldrb r0, [r7, #1]
	movs r1, #4
	rsbs r1, r1, #0
	ands r1, r0
	movs r0, #1
	orrs r1, r0
	strb r1, [r7, #1]
_08153EB6:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08153EC0: .4byte 0x020205AC
_08153EC4: .4byte UpdateObjectReflectionSprite
_08153EC8: .4byte sObjectReflectionPaletteSlots
_08153ECC: .4byte gDummySpriteAnimTable
_08153ED0: .4byte gDummySpriteAffineAnimTable
	thumb_func_end SetUpReflection

	thumb_func_start GetReflectionVerticalOffset
GetReflectionVerticalOffset: @ 0x08153ED4
	push {lr}
	ldrb r0, [r0, #5]
	bl GetEventObjectGraphicsInfo
	ldrh r0, [r0, #0xa]
	subs r0, #2
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	pop {r1}
	bx r1
	thumb_func_end GetReflectionVerticalOffset

	thumb_func_start LoadObjectReflectionPalette
LoadObjectReflectionPalette: @ 0x08153EE8
	push {r4, r5, lr}
	sub sp, #8
	adds r5, r0, #0
	adds r4, r1, #0
	ldr r1, _08153F40
	mov r0, sp
	movs r2, #6
	bl memcpy
	movs r0, #0
	strh r0, [r4, #0x32]
	ldrb r0, [r5, #5]
	bl GetEventObjectGraphicsInfo
	ldrb r1, [r0, #0xc]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _08153F44
	ldrb r0, [r5, #0x1f]
	bl MetatileBehavior_GetBridgeType
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0
	bne _08153F2A
	ldrb r0, [r5, #0x1e]
	bl MetatileBehavior_GetBridgeType
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0
	beq _08153F44
_08153F2A:
	subs r0, #1
	lsls r0, r0, #1
	add r0, sp
	ldrh r0, [r0]
	strh r0, [r4, #0x32]
	ldrb r1, [r4, #5]
	lsrs r1, r1, #4
	adds r0, r5, #0
	bl LoadObjectHighBridgeReflectionPalette
	b _08153F4E
	.align 2, 0
_08153F40: .4byte gFieldEffectHelpersData_085ACA40
_08153F44:
	ldrb r1, [r4, #5]
	lsrs r1, r1, #4
	adds r0, r5, #0
	bl LoadObjectRegularReflectionPalette
_08153F4E:
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end LoadObjectReflectionPalette

	thumb_func_start LoadObjectRegularReflectionPalette
LoadObjectRegularReflectionPalette: @ 0x08153F58
	push {r4, lr}
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	ldrb r0, [r0, #5]
	bl GetEventObjectGraphicsInfo
	adds r2, r0, #0
	ldrh r1, [r2, #4]
	ldr r0, _08153F84
	cmp r1, r0
	beq _08153FAC
	ldrb r0, [r2, #0xc]
	movs r1, #0xf
	ands r1, r0
	cmp r1, #0
	bne _08153F88
	ldrh r0, [r2, #2]
	adds r1, r4, #0
	bl LoadPlayerObjectReflectionPalette
	b _08153FA6
	.align 2, 0
_08153F84: .4byte 0x000011FF
_08153F88:
	cmp r1, #0xa
	bne _08153F96
	ldrh r0, [r2, #2]
	adds r1, r4, #0
	bl LoadSpecialObjectReflectionPalette
	b _08153FA6
_08153F96:
	adds r0, r4, #0
	bl GetObjectPaletteTag
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	adds r1, r4, #0
	bl PatchObjectPalette
_08153FA6:
	adds r0, r4, #0
	bl UpdateSpritePaletteWithWeather
_08153FAC:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end LoadObjectRegularReflectionPalette

	thumb_func_start LoadObjectHighBridgeReflectionPalette
LoadObjectHighBridgeReflectionPalette: @ 0x08153FB4
	push {r4, lr}
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	ldrb r0, [r0, #5]
	bl GetEventObjectGraphicsInfo
	adds r2, r0, #0
	ldrh r1, [r2, #4]
	ldr r0, _08153FE0
	cmp r1, r0
	beq _08153FD8
	adds r0, r1, #0
	adds r1, r4, #0
	bl PatchObjectPalette
	adds r0, r4, #0
	bl UpdateSpritePaletteWithWeather
_08153FD8:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08153FE0: .4byte 0x000011FF
	thumb_func_end LoadObjectHighBridgeReflectionPalette

	thumb_func_start UpdateObjectReflectionSprite
UpdateObjectReflectionSprite: @ 0x08153FE4
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	adds r4, r0, #0
	movs r0, #0x2e
	ldrsh r1, [r4, r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0815402C
	adds r7, r0, r1
	ldrb r1, [r7, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154030
	adds r5, r0, r1
	ldr r0, [r7]
	ldr r1, _08154034
	ands r0, r1
	cmp r0, r1
	bne _0815401C
	ldrb r1, [r7, #8]
	movs r2, #0x30
	ldrsh r0, [r4, r2]
	cmp r1, r0
	beq _08154038
_0815401C:
	adds r2, r4, #0
	adds r2, #0x3e
	ldrb r1, [r2]
	movs r0, #2
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2]
	b _08154150
	.align 2, 0
_0815402C: .4byte gObjectEvents
_08154030: .4byte 0x020205AC
_08154034: .4byte 0x00020001
_08154038:
	ldr r1, _0815415C
	ldrb r0, [r5, #5]
	lsrs r0, r0, #4
	adds r0, r0, r1
	ldrb r1, [r0]
	lsls r1, r1, #4
	ldrb r2, [r4, #5]
	movs r0, #0xf
	ands r0, r2
	orrs r0, r1
	strb r0, [r4, #5]
	ldrb r1, [r5, #1]
	lsrs r1, r1, #6
	lsls r1, r1, #6
	ldrb r2, [r4, #1]
	movs r3, #0x3f
	adds r0, r3, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r4, #1]
	ldrb r0, [r5, #3]
	lsrs r0, r0, #6
	lsls r0, r0, #6
	ldrb r2, [r4, #3]
	adds r1, r3, #0
	ands r1, r2
	orrs r1, r0
	strb r1, [r4, #3]
	ldrb r0, [r5, #3]
	lsls r0, r0, #0x1a
	lsrs r0, r0, #0x1b
	movs r2, #0x10
	orrs r0, r2
	lsls r0, r0, #1
	subs r2, #0x4f
	mov sb, r2
	ands r1, r2
	orrs r1, r0
	strb r1, [r4, #3]
	ldrh r1, [r5, #4]
	lsls r1, r1, #0x16
	lsrs r1, r1, #0x16
	ldrh r2, [r4, #4]
	ldr r0, _08154160
	ands r0, r2
	orrs r0, r1
	strh r0, [r4, #4]
	ldr r0, [r5, #0x18]
	str r0, [r4, #0x18]
	adds r0, r5, #0
	adds r0, #0x42
	ldrb r0, [r0]
	lsls r0, r0, #0x1a
	lsrs r0, r0, #0x1a
	adds r2, r4, #0
	adds r2, #0x42
	ands r3, r0
	ldrb r1, [r2]
	movs r0, #0x40
	rsbs r0, r0, #0
	ands r0, r1
	orrs r0, r3
	strb r0, [r2]
	movs r0, #0x3e
	adds r0, r0, r5
	mov r8, r0
	ldrb r0, [r0]
	adds r6, r4, #0
	adds r6, #0x3e
	movs r1, #4
	ands r1, r0
	ldrb r2, [r6]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r6]
	ldrh r0, [r5, #0x20]
	strh r0, [r4, #0x20]
	adds r0, r7, #0
	bl GetReflectionVerticalOffset
	ldrh r1, [r5, #0x22]
	adds r0, r0, r1
	ldrh r1, [r4, #0x32]
	adds r1, r1, r0
	strh r1, [r4, #0x22]
	adds r0, r5, #0
	adds r0, #0x28
	ldrb r1, [r0]
	adds r0, r4, #0
	adds r0, #0x28
	strb r1, [r0]
	adds r0, r5, #0
	adds r0, #0x29
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x29
	strb r0, [r1]
	ldrh r0, [r5, #0x24]
	strh r0, [r4, #0x24]
	ldrh r0, [r5, #0x26]
	rsbs r0, r0, #0
	strh r0, [r4, #0x26]
	mov r2, r8
	ldrb r1, [r2]
	movs r0, #2
	ands r0, r1
	ldrb r1, [r6]
	movs r2, #3
	rsbs r2, r2, #0
	ands r2, r1
	orrs r2, r0
	strb r2, [r6]
	ldrb r0, [r7, #3]
	lsls r0, r0, #0x1c
	cmp r0, #0
	bge _0815412A
	movs r0, #4
	orrs r2, r0
	strb r2, [r6]
_0815412A:
	movs r1, #0x3c
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bne _08154150
	ldrb r0, [r4, #3]
	mov r2, sb
	ands r2, r0
	strb r2, [r4, #3]
	ldrb r0, [r5, #3]
	lsls r0, r0, #0x1a
	lsrs r0, r0, #0x1b
	movs r1, #8
	ands r0, r1
	cmp r0, #0
	beq _08154150
	movs r1, #2
	adds r0, r2, #0
	orrs r0, r1
	strb r0, [r4, #3]
_08154150:
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0815415C: .4byte sObjectReflectionPaletteSlots
_08154160: .4byte 0xFFFFFC00
	thumb_func_end UpdateObjectReflectionSprite

	thumb_func_start CreateWarpArrowSprite
CreateWarpArrowSprite: @ 0x08154164
	push {r4, lr}
	ldr r0, _081541AC
	ldr r0, [r0, #0x20]
	movs r1, #0
	movs r2, #0
	movs r3, #0x52
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r4, r0, #0
	cmp r0, #0x40
	beq _081541A2
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _081541B0
	adds r1, r1, r0
	ldrb r2, [r1, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r2
	movs r3, #4
	orrs r0, r3
	strb r0, [r1, #5]
	adds r1, #0x3e
	ldrb r0, [r1]
	movs r2, #2
	orrs r0, r2
	orrs r0, r3
	strb r0, [r1]
_081541A2:
	adds r0, r4, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081541AC: .4byte gFieldEffectObjectTemplatePointers
_081541B0: .4byte 0x020205AC
	thumb_func_end CreateWarpArrowSprite

	thumb_func_start SetSpriteInvisible
SetSpriteInvisible: @ 0x081541B4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _081541D0
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r2
	adds r1, #0x3e
	ldrb r0, [r1]
	movs r2, #4
	orrs r0, r2
	strb r0, [r1]
	bx lr
	.align 2, 0
_081541D0: .4byte 0x020205AC
	thumb_func_end SetSpriteInvisible

	thumb_func_start ShowWarpArrowSprite
ShowWarpArrowSprite: @ 0x081541D4
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	mov r8, r1
	lsls r2, r2, #0x10
	lsrs r7, r2, #0x10
	lsls r3, r3, #0x10
	lsrs r6, r3, #0x10
	lsls r0, r5, #4
	adds r0, r0, r5
	lsls r0, r0, #2
	ldr r1, _08154278
	adds r2, r0, r1
	adds r0, r2, #0
	adds r0, #0x3e
	ldrb r1, [r0]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	bne _0815421E
	movs r0, #0x2e
	ldrsh r1, [r2, r0]
	lsls r0, r7, #0x10
	asrs r0, r0, #0x10
	cmp r1, r0
	bne _0815421E
	movs r0, #0x30
	ldrsh r1, [r2, r0]
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	cmp r1, r0
	beq _0815426A
_0815421E:
	lsls r0, r7, #0x10
	asrs r0, r0, #0x10
	lsls r1, r6, #0x10
	asrs r1, r1, #0x10
	mov r4, sp
	adds r4, #2
	mov r2, sp
	adds r3, r4, #0
	bl SetSpritePosToMapCoords
	lsls r0, r5, #4
	adds r0, r0, r5
	lsls r0, r0, #2
	ldr r1, _08154278
	adds r2, r0, r1
	mov r0, sp
	ldrh r0, [r0]
	adds r0, #8
	strh r0, [r2, #0x20]
	ldrh r0, [r4]
	adds r0, #8
	strh r0, [r2, #0x22]
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r1, [r3]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r3]
	strh r7, [r2, #0x2e]
	strh r6, [r2, #0x30]
	mov r1, r8
	subs r1, #1
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r2, #0
	bl StartSpriteAnim
_0815426A:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08154278: .4byte 0x020205AC
	thumb_func_end ShowWarpArrowSprite

	thumb_func_start FldEff_Shadow
FldEff_Shadow: @ 0x0815427C
	push {r4, r5, lr}
	ldr r5, _08154308
	ldrb r0, [r5]
	ldrb r1, [r5, #4]
	ldrb r2, [r5, #8]
	bl GetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _0815430C
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r2
	ldrb r0, [r1, #5]
	bl GetEventObjectGraphicsInfo
	adds r4, r0, #0
	ldr r2, _08154310
	ldr r1, _08154314
	ldrb r0, [r4, #0xc]
	lsls r0, r0, #0x1a
	lsrs r0, r0, #0x1e
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #2
	adds r0, r0, r2
	ldr r0, [r0]
	movs r1, #0
	movs r2, #0
	movs r3, #0x94
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0x40
	beq _08154300
	ldr r0, _08154318
	lsls r2, r1, #4
	adds r2, r2, r1
	lsls r2, r2, #2
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	ldr r0, [r5]
	strh r0, [r2, #0x2e]
	ldr r0, [r5, #4]
	strh r0, [r2, #0x30]
	ldr r0, [r5, #8]
	strh r0, [r2, #0x32]
	ldrh r1, [r4, #0xa]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x11
	ldr r3, _0815431C
	ldrb r0, [r4, #0xc]
	lsls r0, r0, #0x1a
	lsrs r0, r0, #0x1e
	lsls r0, r0, #1
	adds r0, r0, r3
	ldrh r0, [r0]
	subs r1, r1, r0
	strh r1, [r2, #0x34]
_08154300:
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08154308: .4byte gFieldEffectArguments
_0815430C: .4byte gObjectEvents
_08154310: .4byte gFieldEffectObjectTemplatePointers
_08154314: .4byte gFieldEffectHelpersData_085ACA46
_08154318: .4byte 0x020205AC
_0815431C: .4byte gFieldEffectHelpersData_085ACA4A
	thumb_func_end FldEff_Shadow

	thumb_func_start UpdateShadowFieldEffect
UpdateShadowFieldEffect: @ 0x08154320
	push {r4, r5, lr}
	sub sp, #4
	adds r5, r0, #0
	ldrh r0, [r5, #0x2e]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldrh r1, [r5, #0x30]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrh r2, [r5, #0x32]
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0815434E
	adds r0, r5, #0
	movs r1, #3
	bl FieldEffectStop
	b _081543D4
_0815434E:
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _081543DC
	adds r4, r0, r1
	ldrb r0, [r4, #4]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _081543E0
	adds r1, r1, r0
	ldrb r0, [r1, #5]
	movs r2, #0xc
	ands r2, r0
	ldrb r3, [r5, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r2
	strb r0, [r5, #5]
	ldrh r0, [r1, #0x20]
	strh r0, [r5, #0x20]
	ldrh r0, [r5, #0x34]
	ldrh r1, [r1, #0x22]
	adds r0, r0, r1
	strh r0, [r5, #0x22]
	ldr r0, [r4]
	ldr r1, _081543E4
	ands r0, r1
	cmp r0, r1
	bne _081543CC
	ldrb r0, [r4, #0x1e]
	bl MetatileBehavior_IsPokeGrass
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081543CC
	ldrb r0, [r4, #0x1e]
	bl MetatileBehavior_IsSurfableWaterOrUnderwater
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081543CC
	ldrb r0, [r4, #0x1f]
	bl MetatileBehavior_IsSurfableWaterOrUnderwater
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081543CC
	ldrb r0, [r4, #0x1e]
	bl MetatileBehavior_IsReflective
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081543CC
	ldrb r0, [r4, #0x1f]
	bl MetatileBehavior_IsReflective
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081543D4
_081543CC:
	adds r0, r5, #0
	movs r1, #3
	bl FieldEffectStop
_081543D4:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081543DC: .4byte gObjectEvents
_081543E0: .4byte 0x020205AC
_081543E4: .4byte 0x00400001
	thumb_func_end UpdateShadowFieldEffect

	thumb_func_start FldEff_TallGrass
FldEff_TallGrass: @ 0x081543E8
	push {r4, r5, lr}
	sub sp, #4
	ldr r5, _08154480
	ldrh r1, [r5]
	mov r0, sp
	strh r1, [r0]
	ldrh r0, [r5, #4]
	mov r4, sp
	adds r4, #2
	strh r0, [r4]
	mov r0, sp
	adds r1, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08154484
	ldr r0, [r0, #0x10]
	mov r1, sp
	movs r2, #0
	ldrsh r1, [r1, r2]
	movs r3, #0
	ldrsh r2, [r4, r3]
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0x40
	beq _08154474
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154488
	adds r3, r0, r1
	adds r2, r3, #0
	adds r2, #0x3e
	ldrb r0, [r2]
	movs r1, #2
	orrs r0, r1
	strb r0, [r2]
	movs r0, #3
	ldrb r1, [r5, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r2, [r3, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r3, #5]
	ldr r0, [r5, #8]
	strh r0, [r3, #0x2e]
	ldr r0, [r5]
	strh r0, [r3, #0x30]
	ldr r0, [r5, #4]
	strh r0, [r3, #0x32]
	ldr r0, [r5, #0x10]
	strh r0, [r3, #0x34]
	ldr r0, [r5, #0x14]
	strh r0, [r3, #0x36]
	ldr r0, [r5, #0x18]
	strh r0, [r3, #0x38]
	ldr r0, [r5, #0x1c]
	cmp r0, #0
	beq _08154474
	adds r0, r3, #0
	movs r1, #4
	bl SeekSpriteAnim
_08154474:
	movs r0, #0
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08154480: .4byte gFieldEffectArguments
_08154484: .4byte gFieldEffectObjectTemplatePointers
_08154488: .4byte 0x020205AC
	thumb_func_end FldEff_TallGrass

	thumb_func_start UpdateTallGrassFieldEffect
UpdateTallGrassFieldEffect: @ 0x0815448C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r5, r0, #0
	ldrh r0, [r5, #0x38]
	lsrs r4, r0, #8
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	ldr r3, _08154538
	ldrb r1, [r3]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _081544D8
	ldr r0, _0815453C
	ldr r2, [r0]
	movs r0, #5
	ldrsb r0, [r2, r0]
	cmp r0, r4
	bne _081544BE
	movs r0, #4
	ldrsb r0, [r2, r0]
	cmp r0, r7
	beq _081544D8
_081544BE:
	ldr r1, [r3, #4]
	ldrh r0, [r5, #0x30]
	subs r0, r0, r1
	strh r0, [r5, #0x30]
	ldr r1, [r3, #8]
	ldrh r0, [r5, #0x32]
	subs r0, r0, r1
	strh r0, [r5, #0x32]
	ldrb r1, [r2, #5]
	lsls r1, r1, #8
	ldrb r0, [r2, #4]
	orrs r0, r1
	strh r0, [r5, #0x38]
_081544D8:
	ldrh r0, [r5, #0x34]
	lsrs r1, r0, #8
	mov r8, r1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldrh r0, [r5, #0x36]
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	movs r2, #0x30
	ldrsh r0, [r5, r2]
	movs r2, #0x32
	ldrsh r1, [r5, r2]
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	mov r0, r8
	adds r1, r4, #0
	adds r2, r7, #0
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0815452C
	adds r0, r6, #0
	bl MetatileBehavior_IsTallGrass
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0815452C
	movs r1, #0x3c
	ldrsh r0, [r5, r1]
	cmp r0, #0
	beq _08154540
	adds r0, r5, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _08154540
_0815452C:
	adds r0, r5, #0
	movs r1, #4
	bl FieldEffectStop
	b _08154584
	.align 2, 0
_08154538: .4byte gCamera
_0815453C: .4byte 0x03005AEC
_08154540:
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154590
	adds r2, r0, r1
	ldr r0, [r2, #0x10]
	ldr r1, [r5, #0x30]
	cmp r0, r1
	beq _08154560
	ldr r0, [r2, #0x14]
	cmp r0, r1
	beq _08154560
	movs r0, #1
	strh r0, [r5, #0x3c]
_08154560:
	movs r6, #0
	adds r0, r5, #0
	adds r0, #0x2b
	ldrb r0, [r0]
	cmp r0, #0
	bne _0815456E
	movs r6, #4
_0815456E:
	adds r0, r5, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
	ldrh r1, [r5, #0x2e]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r5, #0
	adds r2, r6, #0
	bl UpdateGrassFieldEffectSubpriority
_08154584:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08154590: .4byte gObjectEvents
	thumb_func_end UpdateTallGrassFieldEffect

	thumb_func_start FldEff_JumpTallGrass
FldEff_JumpTallGrass: @ 0x08154594
	push {r4, lr}
	ldr r4, _081545F8
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #0xc
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _081545FC
	ldr r0, [r0, #0x28]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _081545F0
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08154600
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r4, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	ldr r0, [r4, #8]
	strh r0, [r2, #0x2e]
	movs r0, #0xc
	strh r0, [r2, #0x30]
_081545F0:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081545F8: .4byte gFieldEffectArguments
_081545FC: .4byte gFieldEffectObjectTemplatePointers
_08154600: .4byte 0x020205AC
	thumb_func_end FldEff_JumpTallGrass

	thumb_func_start FindTallGrassFieldEffectSpriteId
FindTallGrassFieldEffectSpriteId: @ 0x08154604
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	ldr r4, [sp, #0x18]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov ip, r0
	lsls r1, r1, #0x18
	lsrs r7, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	movs r5, #0
	ldr r0, _08154674
	mov r8, r0
	lsls r3, r3, #0x10
	asrs r3, r3, #0x10
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
_08154628:
	lsls r0, r5, #4
	adds r0, r0, r5
	lsls r0, r0, #2
	mov r1, r8
	adds r2, r0, r1
	adds r0, r2, #0
	adds r0, #0x3e
	ldrb r0, [r0]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _0815467C
	ldr r1, [r2, #0x1c]
	ldr r0, _08154678
	cmp r1, r0
	bne _0815467C
	movs r1, #0x30
	ldrsh r0, [r2, r1]
	cmp r3, r0
	bne _0815467C
	movs r1, #0x32
	ldrsh r0, [r2, r1]
	cmp r4, r0
	bne _0815467C
	ldrh r1, [r2, #0x34]
	lsrs r0, r1, #8
	cmp ip, r0
	bne _0815467C
	movs r0, #0xff
	ands r0, r1
	cmp r7, r0
	bne _0815467C
	movs r1, #0x36
	ldrsh r0, [r2, r1]
	cmp r6, r0
	bne _0815467C
	adds r0, r5, #0
	b _08154688
	.align 2, 0
_08154674: .4byte 0x020205AC
_08154678: .4byte UpdateTallGrassFieldEffect
_0815467C:
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #0x3f
	bls _08154628
	movs r0, #0x40
_08154688:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end FindTallGrassFieldEffectSpriteId

	thumb_func_start FldEff_LongGrass
FldEff_LongGrass: @ 0x08154694
	push {r4, r5, lr}
	sub sp, #4
	ldr r5, _08154730
	ldrh r1, [r5]
	mov r0, sp
	strh r1, [r0]
	ldrh r0, [r5, #4]
	mov r4, sp
	adds r4, #2
	strh r0, [r4]
	mov r0, sp
	adds r1, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08154734
	ldr r0, [r0, #0x3c]
	mov r1, sp
	movs r2, #0
	ldrsh r1, [r1, r2]
	movs r3, #0
	ldrsh r2, [r4, r3]
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0x40
	beq _08154724
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154738
	adds r4, r0, r1
	adds r2, r4, #0
	adds r2, #0x3e
	ldrb r0, [r2]
	movs r1, #2
	orrs r0, r1
	strb r0, [r2]
	ldrb r0, [r5, #8]
	bl ElevationToPriority
	movs r1, #3
	ands r1, r0
	lsls r1, r1, #2
	ldrb r2, [r4, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r4, #5]
	ldr r0, [r5, #8]
	strh r0, [r4, #0x2e]
	ldr r0, [r5]
	strh r0, [r4, #0x30]
	ldr r0, [r5, #4]
	strh r0, [r4, #0x32]
	ldr r0, [r5, #0x10]
	strh r0, [r4, #0x34]
	ldr r0, [r5, #0x14]
	strh r0, [r4, #0x36]
	ldr r0, [r5, #0x18]
	strh r0, [r4, #0x38]
	ldr r0, [r5, #0x1c]
	cmp r0, #0
	beq _08154724
	adds r0, r4, #0
	movs r1, #6
	bl SeekSpriteAnim
_08154724:
	movs r0, #0
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08154730: .4byte gFieldEffectArguments
_08154734: .4byte gFieldEffectObjectTemplatePointers
_08154738: .4byte 0x020205AC
	thumb_func_end FldEff_LongGrass

	thumb_func_start UpdateLongGrassFieldEffect
UpdateLongGrassFieldEffect: @ 0x0815473C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r5, r0, #0
	ldrh r0, [r5, #0x38]
	lsrs r7, r0, #8
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldr r3, _081547E8
	ldrb r1, [r3]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _08154788
	ldr r0, _081547EC
	ldr r2, [r0]
	movs r0, #5
	ldrsb r0, [r2, r0]
	cmp r0, r7
	bne _0815476E
	movs r0, #4
	ldrsb r0, [r2, r0]
	cmp r0, r6
	beq _08154788
_0815476E:
	ldr r1, [r3, #4]
	ldrh r0, [r5, #0x30]
	subs r0, r0, r1
	strh r0, [r5, #0x30]
	ldr r1, [r3, #8]
	ldrh r0, [r5, #0x32]
	subs r0, r0, r1
	strh r0, [r5, #0x32]
	ldrb r1, [r2, #5]
	lsls r1, r1, #8
	ldrb r0, [r2, #4]
	orrs r0, r1
	strh r0, [r5, #0x38]
_08154788:
	ldrh r0, [r5, #0x34]
	lsrs r1, r0, #8
	mov r8, r1
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	ldrh r0, [r5, #0x36]
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	movs r2, #0x30
	ldrsh r0, [r5, r2]
	movs r2, #0x32
	ldrsh r1, [r5, r2]
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	mov r0, r8
	adds r1, r7, #0
	adds r2, r6, #0
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081547DC
	adds r0, r4, #0
	bl MetatileBehavior_IsLongGrass_Duplicate
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081547DC
	movs r1, #0x3c
	ldrsh r0, [r5, r1]
	cmp r0, #0
	beq _081547F0
	adds r0, r5, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _081547F0
_081547DC:
	adds r0, r5, #0
	movs r1, #0x11
	bl FieldEffectStop
	b _08154826
	.align 2, 0
_081547E8: .4byte gCamera
_081547EC: .4byte 0x03005AEC
_081547F0:
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154834
	adds r2, r0, r1
	ldr r0, [r2, #0x10]
	ldr r1, [r5, #0x30]
	cmp r0, r1
	beq _08154810
	ldr r0, [r2, #0x14]
	cmp r0, r1
	beq _08154810
	movs r0, #1
	strh r0, [r5, #0x3c]
_08154810:
	adds r0, r5, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
	ldrh r1, [r5, #0x2e]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r5, #0
	movs r2, #0
	bl UpdateGrassFieldEffectSubpriority
_08154826:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08154834: .4byte gObjectEvents
	thumb_func_end UpdateLongGrassFieldEffect

	thumb_func_start FldEff_JumpLongGrass
FldEff_JumpLongGrass: @ 0x08154838
	push {r4, lr}
	ldr r4, _0815489C
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _081548A0
	ldr r0, [r0, #0x40]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08154894
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _081548A4
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r4, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	ldr r0, [r4, #8]
	strh r0, [r2, #0x2e]
	movs r0, #0x12
	strh r0, [r2, #0x30]
_08154894:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0815489C: .4byte gFieldEffectArguments
_081548A0: .4byte gFieldEffectObjectTemplatePointers
_081548A4: .4byte 0x020205AC
	thumb_func_end FldEff_JumpLongGrass

	thumb_func_start FldEff_ShortGrass
FldEff_ShortGrass: @ 0x081548A8
	push {r4, r5, r6, lr}
	ldr r6, _0815493C
	ldrb r0, [r6]
	ldrb r1, [r6, #4]
	ldrb r2, [r6, #8]
	bl GetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _08154940
	adds r5, r1, r0
	ldr r0, _08154944
	ldr r0, [r0, #0x78]
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08154934
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r4, _08154948
	adds r2, r2, r4
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrb r0, [r0, #5]
	movs r1, #0xc
	ands r1, r0
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	ldr r0, [r6]
	strh r0, [r2, #0x2e]
	ldr r0, [r6, #4]
	strh r0, [r2, #0x30]
	ldr r0, [r6, #8]
	strh r0, [r2, #0x32]
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrh r0, [r0, #0x20]
	strh r0, [r2, #0x34]
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrh r0, [r0, #0x22]
	strh r0, [r2, #0x36]
_08154934:
	movs r0, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0815493C: .4byte gFieldEffectArguments
_08154940: .4byte gObjectEvents
_08154944: .4byte gFieldEffectObjectTemplatePointers
_08154948: .4byte 0x020205AC
	thumb_func_end FldEff_ShortGrass

	thumb_func_start UpdateShortGrassFieldEffect
UpdateShortGrassFieldEffect: @ 0x0815494C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r4, r0, #0
	ldrh r0, [r4, #0x2e]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldrh r1, [r4, #0x30]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrh r2, [r4, #0x32]
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0815498A
	ldr r5, _08154994
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r1, r0, r5
	ldrb r0, [r1, #2]
	lsls r0, r0, #0x1d
	cmp r0, #0
	blt _08154998
_0815498A:
	adds r0, r4, #0
	movs r1, #0x29
	bl FieldEffectStop
	b _08154A2E
	.align 2, 0
_08154994: .4byte gObjectEvents
_08154998:
	ldrb r0, [r1, #5]
	bl GetEventObjectGraphicsInfo
	mov r8, r0
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r5
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154A3C
	adds r6, r0, r1
	ldrh r5, [r6, #0x22]
	ldrh r7, [r6, #0x20]
	movs r0, #0x20
	ldrsh r1, [r6, r0]
	movs r2, #0x34
	ldrsh r0, [r4, r2]
	cmp r1, r0
	bne _081549D4
	lsls r0, r5, #0x10
	asrs r0, r0, #0x10
	movs r2, #0x36
	ldrsh r1, [r4, r2]
	cmp r0, r1
	beq _081549EE
_081549D4:
	strh r7, [r4, #0x34]
	strh r5, [r4, #0x36]
	adds r0, r4, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _081549EE
	adds r0, r4, #0
	movs r1, #0
	bl StartSpriteAnim
_081549EE:
	strh r7, [r4, #0x20]
	strh r5, [r4, #0x22]
	mov r1, r8
	ldrh r0, [r1, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	subs r0, #8
	strh r0, [r4, #0x26]
	adds r0, r6, #0
	adds r0, #0x43
	ldrb r0, [r0]
	subs r0, #1
	adds r1, r4, #0
	adds r1, #0x43
	strb r0, [r1]
	ldrb r0, [r6, #5]
	movs r1, #0xc
	ands r1, r0
	ldrb r2, [r4, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r4, #5]
	adds r0, r6, #0
	adds r0, #0x3e
	ldrb r1, [r0]
	lsls r1, r1, #0x1d
	lsrs r1, r1, #0x1f
	adds r0, r4, #0
	bl UpdateEventObjectSpriteVisibility
_08154A2E:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08154A3C: .4byte 0x020205AC
	thumb_func_end UpdateShortGrassFieldEffect

	thumb_func_start FldEff_SandFootprints
FldEff_SandFootprints: @ 0x08154A40
	push {r4, lr}
	ldr r4, _08154AA8
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08154AAC
	ldr r0, [r0, #0x2c]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	ldrb r3, [r4, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0x40
	beq _08154A9E
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154AB0
	adds r0, r0, r1
	adds r3, r0, #0
	adds r3, #0x3e
	ldrb r1, [r3]
	movs r2, #2
	orrs r1, r2
	strb r1, [r3]
	movs r1, #3
	ldrb r2, [r4, #0xc]
	ands r2, r1
	lsls r2, r2, #2
	ldrb r3, [r0, #5]
	movs r1, #0xd
	rsbs r1, r1, #0
	ands r1, r3
	orrs r1, r2
	strb r1, [r0, #5]
	movs r1, #0xd
	strh r1, [r0, #0x3c]
	ldrb r1, [r4, #0x10]
	bl StartSpriteAnim
_08154A9E:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08154AA8: .4byte gFieldEffectArguments
_08154AAC: .4byte gFieldEffectObjectTemplatePointers
_08154AB0: .4byte 0x020205AC
	thumb_func_end FldEff_SandFootprints

	thumb_func_start FldEff_DeepSandFootprints
FldEff_DeepSandFootprints: @ 0x08154AB4
	push {r4, r5, lr}
	ldr r4, _08154B1C
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08154B20
	ldr r0, [r0, #0x5c]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	ldrb r3, [r4, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	adds r5, r1, #0
	cmp r1, #0x40
	beq _08154B14
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154B24
	adds r0, r0, r1
	adds r3, r0, #0
	adds r3, #0x3e
	ldrb r1, [r3]
	movs r2, #2
	orrs r1, r2
	strb r1, [r3]
	movs r1, #3
	ldrb r2, [r4, #0xc]
	ands r2, r1
	lsls r2, r2, #2
	ldrb r3, [r0, #5]
	movs r1, #0xd
	rsbs r1, r1, #0
	ands r1, r3
	orrs r1, r2
	strb r1, [r0, #5]
	movs r1, #0x18
	strh r1, [r0, #0x3c]
	ldrb r1, [r4, #0x10]
	bl StartSpriteAnim
_08154B14:
	adds r0, r5, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08154B1C: .4byte gFieldEffectArguments
_08154B20: .4byte gFieldEffectObjectTemplatePointers
_08154B24: .4byte 0x020205AC
	thumb_func_end FldEff_DeepSandFootprints

	thumb_func_start FldEff_BikeTireTracks
FldEff_BikeTireTracks: @ 0x08154B28
	push {r4, r5, lr}
	ldr r4, _08154B90
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08154B94
	ldr r0, [r0, #0x6c]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	ldrb r3, [r4, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	adds r5, r1, #0
	cmp r1, #0x40
	beq _08154B88
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154B98
	adds r0, r0, r1
	adds r3, r0, #0
	adds r3, #0x3e
	ldrb r1, [r3]
	movs r2, #2
	orrs r1, r2
	strb r1, [r3]
	movs r1, #3
	ldrb r2, [r4, #0xc]
	ands r2, r1
	lsls r2, r2, #2
	ldrb r3, [r0, #5]
	movs r1, #0xd
	rsbs r1, r1, #0
	ands r1, r3
	orrs r1, r2
	strb r1, [r0, #5]
	movs r1, #0x23
	strh r1, [r0, #0x3c]
	ldrb r1, [r4, #0x10]
	bl StartSpriteAnim
_08154B88:
	adds r0, r5, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08154B90: .4byte gFieldEffectArguments
_08154B94: .4byte gFieldEffectObjectTemplatePointers
_08154B98: .4byte 0x020205AC
	thumb_func_end FldEff_BikeTireTracks

	thumb_func_start UpdateFootprintsTireTracksFieldEffect
UpdateFootprintsTireTracksFieldEffect: @ 0x08154B9C
	push {lr}
	ldr r2, _08154BB4
	movs r3, #0x2e
	ldrsh r1, [r0, r3]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl _call_via_r1
	pop {r0}
	bx r0
	.align 2, 0
_08154BB4: .4byte gFadeFootprintsTireTracksFuncs
	thumb_func_end UpdateFootprintsTireTracksFieldEffect

	thumb_func_start FadeFootprintsTireTracks_Step0
FadeFootprintsTireTracks_Step0: @ 0x08154BB8
	push {lr}
	adds r1, r0, #0
	ldrh r0, [r1, #0x30]
	adds r0, #1
	strh r0, [r1, #0x30]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x28
	ble _08154BCE
	movs r0, #1
	strh r0, [r1, #0x2e]
_08154BCE:
	adds r0, r1, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FadeFootprintsTireTracks_Step0

	thumb_func_start FadeFootprintsTireTracks_Step1
FadeFootprintsTireTracks_Step1: @ 0x08154BDC
	push {r4, lr}
	adds r4, r0, #0
	adds r3, r4, #0
	adds r3, #0x3e
	ldrb r2, [r3]
	lsls r0, r2, #0x1d
	lsrs r0, r0, #0x1f
	movs r1, #1
	eors r1, r0
	lsls r1, r1, #2
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r3]
	ldrh r0, [r4, #0x30]
	adds r0, #1
	strh r0, [r4, #0x30]
	ldrb r1, [r3]
	lsls r1, r1, #0x1d
	lsrs r1, r1, #0x1f
	adds r0, r4, #0
	bl UpdateEventObjectSpriteVisibility
	movs r1, #0x30
	ldrsh r0, [r4, r1]
	cmp r0, #0x38
	ble _08154C20
	ldrh r1, [r4, #0x3c]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl FieldEffectStop
_08154C20:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FadeFootprintsTireTracks_Step1

	thumb_func_start FldEff_Splash
FldEff_Splash: @ 0x08154C28
	push {r4, r5, r6, lr}
	ldr r6, _08154CBC
	ldrb r0, [r6]
	ldrb r1, [r6, #4]
	ldrb r2, [r6, #8]
	bl GetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _08154CC0
	adds r5, r1, r0
	ldr r0, _08154CC4
	ldr r0, [r0, #0x34]
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0x40
	beq _08154CB2
	ldrb r0, [r5, #5]
	bl GetEventObjectGraphicsInfo
	lsls r3, r4, #4
	adds r3, r3, r4
	lsls r3, r3, #2
	ldr r4, _08154CC8
	adds r3, r3, r4
	movs r1, #0x3e
	adds r1, r1, r3
	mov ip, r1
	ldrb r1, [r1]
	movs r2, #2
	orrs r1, r2
	mov r2, ip
	strb r1, [r2]
	ldrb r2, [r5, #4]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r4
	ldrb r1, [r1, #5]
	movs r2, #0xc
	ands r2, r1
	ldrb r4, [r3, #5]
	movs r1, #0xd
	rsbs r1, r1, #0
	ands r1, r4
	orrs r1, r2
	strb r1, [r3, #5]
	ldr r1, [r6]
	strh r1, [r3, #0x2e]
	ldr r1, [r6, #4]
	strh r1, [r3, #0x30]
	ldr r1, [r6, #8]
	strh r1, [r3, #0x32]
	ldrh r0, [r0, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	subs r0, #4
	strh r0, [r3, #0x26]
	movs r0, #0x46
	bl PlaySE
_08154CB2:
	movs r0, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08154CBC: .4byte gFieldEffectArguments
_08154CC0: .4byte gObjectEvents
_08154CC4: .4byte gFieldEffectObjectTemplatePointers
_08154CC8: .4byte 0x020205AC
	thumb_func_end FldEff_Splash

	thumb_func_start UpdateSplashFieldEffect
UpdateSplashFieldEffect: @ 0x08154CCC
	push {r4, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	bne _08154CFC
	ldrh r0, [r4, #0x2e]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldrh r1, [r4, #0x30]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrh r2, [r4, #0x32]
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08154D06
_08154CFC:
	adds r0, r4, #0
	movs r1, #0xf
	bl FieldEffectStop
	b _08154D46
_08154D06:
	ldr r3, _08154D50
	ldr r2, _08154D54
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	ldrh r0, [r0, #0x20]
	strh r0, [r4, #0x20]
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	ldrh r0, [r0, #0x22]
	strh r0, [r4, #0x22]
	adds r0, r4, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
_08154D46:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08154D50: .4byte 0x020205AC
_08154D54: .4byte gObjectEvents
	thumb_func_end UpdateSplashFieldEffect

	thumb_func_start FldEff_JumpSmallSplash
FldEff_JumpSmallSplash: @ 0x08154D58
	push {r4, lr}
	ldr r4, _08154DBC
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #0xc
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08154DC0
	ldr r0, [r0, #0x38]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08154DB4
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08154DC4
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r4, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	ldr r0, [r4, #8]
	strh r0, [r2, #0x2e]
	movs r0, #0x10
	strh r0, [r2, #0x30]
_08154DB4:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08154DBC: .4byte gFieldEffectArguments
_08154DC0: .4byte gFieldEffectObjectTemplatePointers
_08154DC4: .4byte 0x020205AC
	thumb_func_end FldEff_JumpSmallSplash

	thumb_func_start FldEff_JumpBigSplash
FldEff_JumpBigSplash: @ 0x08154DC8
	push {r4, lr}
	ldr r4, _08154E2C
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08154E30
	ldr r0, [r0, #0x30]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08154E24
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08154E34
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r4, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	ldr r0, [r4, #8]
	strh r0, [r2, #0x2e]
	movs r0, #0xe
	strh r0, [r2, #0x30]
_08154E24:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08154E2C: .4byte gFieldEffectArguments
_08154E30: .4byte gFieldEffectObjectTemplatePointers
_08154E34: .4byte 0x020205AC
	thumb_func_end FldEff_JumpBigSplash

	thumb_func_start FldEff_FeetInFlowingWater
FldEff_FeetInFlowingWater: @ 0x08154E38
	push {r4, r5, r6, r7, lr}
	ldr r7, _08154ED8
	ldrb r0, [r7]
	ldrb r1, [r7, #4]
	ldrb r2, [r7, #8]
	bl GetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _08154EDC
	adds r6, r1, r0
	ldr r0, _08154EE0
	ldr r0, [r0, #0x34]
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #0x40
	beq _08154ECE
	ldrb r0, [r6, #5]
	bl GetEventObjectGraphicsInfo
	adds r4, r0, #0
	lsls r0, r5, #4
	adds r0, r0, r5
	lsls r0, r0, #2
	ldr r3, _08154EE4
	adds r0, r0, r3
	ldr r1, _08154EE8
	str r1, [r0, #0x1c]
	adds r5, r0, #0
	adds r5, #0x3e
	ldrb r1, [r5]
	movs r2, #2
	orrs r1, r2
	strb r1, [r5]
	ldrb r2, [r6, #4]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r3
	ldrb r1, [r1, #5]
	movs r2, #0xc
	ands r2, r1
	ldrb r3, [r0, #5]
	movs r1, #0xd
	rsbs r1, r1, #0
	ands r1, r3
	orrs r1, r2
	strb r1, [r0, #5]
	ldr r1, [r7]
	strh r1, [r0, #0x2e]
	ldr r1, [r7, #4]
	strh r1, [r0, #0x30]
	ldr r1, [r7, #8]
	strh r1, [r0, #0x32]
	ldr r1, _08154EEC
	strh r1, [r0, #0x34]
	movs r1, #1
	rsbs r1, r1, #0
	strh r1, [r0, #0x36]
	ldrh r1, [r4, #0xa]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x11
	subs r1, #4
	strh r1, [r0, #0x26]
	movs r1, #1
	bl StartSpriteAnim
_08154ECE:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08154ED8: .4byte gFieldEffectArguments
_08154EDC: .4byte gObjectEvents
_08154EE0: .4byte gFieldEffectObjectTemplatePointers
_08154EE4: .4byte 0x020205AC
_08154EE8: .4byte UpdateFeetInFlowingWaterFieldEffect
_08154EEC: .4byte 0x0000FFFF
	thumb_func_end FldEff_FeetInFlowingWater

	thumb_func_start UpdateFeetInFlowingWaterFieldEffect
UpdateFeetInFlowingWaterFieldEffect: @ 0x08154EF0
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	ldrh r0, [r4, #0x2e]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldrh r1, [r4, #0x30]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrh r2, [r4, #0x32]
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08154F2A
	ldr r2, _08154F34
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r5, r0, r2
	ldrb r0, [r5, #2]
	lsls r0, r0, #0x1c
	cmp r0, #0
	blt _08154F38
_08154F2A:
	adds r0, r4, #0
	movs r1, #0x22
	bl FieldEffectStop
	b _08154F82
	.align 2, 0
_08154F34: .4byte gObjectEvents
_08154F38:
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08154F8C
	adds r0, r0, r1
	ldrh r1, [r0, #0x20]
	strh r1, [r4, #0x20]
	ldrh r1, [r0, #0x22]
	strh r1, [r4, #0x22]
	adds r0, #0x43
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x43
	strb r0, [r1]
	adds r0, r4, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
	ldr r1, [r5, #0x10]
	ldr r0, [r4, #0x34]
	cmp r1, r0
	beq _08154F82
	ldrh r0, [r5, #0x10]
	strh r0, [r4, #0x34]
	ldrh r0, [r5, #0x12]
	strh r0, [r4, #0x36]
	adds r0, r4, #0
	adds r0, #0x3e
	ldrb r1, [r0]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	bne _08154F82
	movs r0, #0x46
	bl PlaySE
_08154F82:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08154F8C: .4byte 0x020205AC
	thumb_func_end UpdateFeetInFlowingWaterFieldEffect

	thumb_func_start FldEff_Ripple
FldEff_Ripple: @ 0x08154F90
	push {r4, lr}
	ldr r0, _08154FE4
	ldr r0, [r0, #0x14]
	ldr r4, _08154FE8
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	ldrb r3, [r4, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08154FDC
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08154FEC
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r4, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	movs r0, #5
	strh r0, [r2, #0x2e]
_08154FDC:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08154FE4: .4byte gFieldEffectObjectTemplatePointers
_08154FE8: .4byte gFieldEffectArguments
_08154FEC: .4byte 0x020205AC
	thumb_func_end FldEff_Ripple

	thumb_func_start FldEff_HotSpringsWater
FldEff_HotSpringsWater: @ 0x08154FF0
	push {r4, r5, r6, lr}
	ldr r6, _08155084
	ldrb r0, [r6]
	ldrb r1, [r6, #4]
	ldrb r2, [r6, #8]
	bl GetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _08155088
	adds r5, r1, r0
	ldr r0, _0815508C
	ldr r0, [r0, #0x7c]
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _0815507C
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r4, _08155090
	adds r2, r2, r4
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrb r0, [r0, #5]
	movs r1, #0xc
	ands r1, r0
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	ldr r0, [r6]
	strh r0, [r2, #0x2e]
	ldr r0, [r6, #4]
	strh r0, [r2, #0x30]
	ldr r0, [r6, #8]
	strh r0, [r2, #0x32]
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrh r0, [r0, #0x20]
	strh r0, [r2, #0x34]
	ldrb r1, [r5, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrh r0, [r0, #0x22]
	strh r0, [r2, #0x36]
_0815507C:
	movs r0, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08155084: .4byte gFieldEffectArguments
_08155088: .4byte gObjectEvents
_0815508C: .4byte gFieldEffectObjectTemplatePointers
_08155090: .4byte 0x020205AC
	thumb_func_end FldEff_HotSpringsWater

	thumb_func_start UpdateHotSpringsWaterFieldEffect
UpdateHotSpringsWaterFieldEffect: @ 0x08155094
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	ldrh r0, [r4, #0x2e]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldrh r1, [r4, #0x30]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrh r2, [r4, #0x32]
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081550CE
	ldr r5, _081550D8
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r1, r0, r5
	ldrb r0, [r1, #2]
	lsls r0, r0, #0x1a
	cmp r0, #0
	blt _081550DC
_081550CE:
	adds r0, r4, #0
	movs r1, #0x2a
	bl FieldEffectStop
	b _08155120
	.align 2, 0
_081550D8: .4byte gObjectEvents
_081550DC:
	ldrb r0, [r1, #5]
	bl GetEventObjectGraphicsInfo
	mov r1, sp
	ldrb r2, [r1]
	lsls r1, r2, #3
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r5
	ldrb r2, [r1, #4]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	ldr r2, _08155128
	adds r1, r1, r2
	ldrh r2, [r1, #0x20]
	strh r2, [r4, #0x20]
	ldrh r0, [r0, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	ldrh r2, [r1, #0x22]
	adds r0, r0, r2
	subs r0, #8
	strh r0, [r4, #0x22]
	adds r1, #0x43
	ldrb r0, [r1]
	subs r0, #1
	adds r1, r4, #0
	adds r1, #0x43
	strb r0, [r1]
	adds r0, r4, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
_08155120:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08155128: .4byte 0x020205AC
	thumb_func_end UpdateHotSpringsWaterFieldEffect

	thumb_func_start FldEff_Unknown19
FldEff_Unknown19: @ 0x0815512C
	push {r4, lr}
	ldr r4, _0815518C
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08155190
	ldr r0, [r0, #0x44]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	ldrb r3, [r4, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08155184
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08155194
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r4, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	movs r0, #0x13
	strh r0, [r2, #0x2e]
_08155184:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0815518C: .4byte gFieldEffectArguments
_08155190: .4byte gFieldEffectObjectTemplatePointers
_08155194: .4byte 0x020205AC
	thumb_func_end FldEff_Unknown19

	thumb_func_start FldEff_Unknown20
FldEff_Unknown20: @ 0x08155198
	push {r4, lr}
	ldr r4, _081551F8
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _081551FC
	ldr r0, [r0, #0x48]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	ldrb r3, [r4, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _081551F0
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08155200
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r4, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	movs r0, #0x14
	strh r0, [r2, #0x2e]
_081551F0:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081551F8: .4byte gFieldEffectArguments
_081551FC: .4byte gFieldEffectObjectTemplatePointers
_08155200: .4byte 0x020205AC
	thumb_func_end FldEff_Unknown20

	thumb_func_start FldEff_Unknown21
FldEff_Unknown21: @ 0x08155204
	push {r4, lr}
	ldr r4, _08155264
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08155268
	ldr r0, [r0, #0x4c]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	ldrb r3, [r4, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _0815525C
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _0815526C
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r4, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	movs r0, #0x15
	strh r0, [r2, #0x2e]
_0815525C:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08155264: .4byte gFieldEffectArguments
_08155268: .4byte gFieldEffectObjectTemplatePointers
_0815526C: .4byte 0x020205AC
	thumb_func_end FldEff_Unknown21

	thumb_func_start FldEff_Unknown22
FldEff_Unknown22: @ 0x08155270
	push {r4, lr}
	ldr r4, _081552D0
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _081552D4
	ldr r0, [r0, #0x50]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	ldrb r3, [r4, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _081552C8
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _081552D8
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r4, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	movs r0, #0x16
	strh r0, [r2, #0x2e]
_081552C8:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081552D0: .4byte gFieldEffectArguments
_081552D4: .4byte gFieldEffectObjectTemplatePointers
_081552D8: .4byte 0x020205AC
	thumb_func_end FldEff_Unknown22

	thumb_func_start StartAshFieldEffect
StartAshFieldEffect: @ 0x081552DC
	push {r4, lr}
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	ldr r4, _0815530C
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	str r0, [r4]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	str r1, [r4, #4]
	movs r0, #0x52
	str r0, [r4, #8]
	movs r0, #1
	str r0, [r4, #0xc]
	str r2, [r4, #0x10]
	lsls r3, r3, #0x10
	asrs r3, r3, #0x10
	str r3, [r4, #0x14]
	movs r0, #7
	bl FieldEffectStart
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0815530C: .4byte gFieldEffectArguments
	thumb_func_end StartAshFieldEffect

	thumb_func_start FldEff_Ash
FldEff_Ash: @ 0x08155310
	push {r4, r5, lr}
	sub sp, #4
	ldr r5, _08155390
	ldrh r1, [r5]
	mov r0, sp
	strh r1, [r0]
	ldrh r0, [r5, #4]
	mov r4, sp
	adds r4, #2
	strh r0, [r4]
	mov r0, sp
	adds r1, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08155394
	ldr r0, [r0, #0x18]
	mov r1, sp
	movs r2, #0
	ldrsh r1, [r1, r2]
	movs r3, #0
	ldrsh r2, [r4, r3]
	ldrb r3, [r5, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08155386
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08155398
	adds r2, r2, r0
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #2
	orrs r0, r1
	strb r0, [r3]
	movs r0, #3
	ldrb r1, [r5, #0xc]
	ands r1, r0
	lsls r1, r1, #2
	ldrb r3, [r2, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2, #5]
	ldr r0, [r5]
	strh r0, [r2, #0x30]
	ldr r0, [r5, #4]
	strh r0, [r2, #0x32]
	ldr r0, [r5, #0x10]
	strh r0, [r2, #0x34]
	ldr r0, [r5, #0x14]
	strh r0, [r2, #0x36]
_08155386:
	movs r0, #0
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08155390: .4byte gFieldEffectArguments
_08155394: .4byte gFieldEffectObjectTemplatePointers
_08155398: .4byte 0x020205AC
	thumb_func_end FldEff_Ash

	thumb_func_start UpdateAshFieldEffect
UpdateAshFieldEffect: @ 0x0815539C
	push {lr}
	ldr r2, _081553B4
	movs r3, #0x2e
	ldrsh r1, [r0, r3]
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	bl _call_via_r1
	pop {r0}
	bx r0
	.align 2, 0
_081553B4: .4byte gAshFieldEffectFuncs
	thumb_func_end UpdateAshFieldEffect

	thumb_func_start UpdateAshFieldEffect_Step0
UpdateAshFieldEffect_Step0: @ 0x081553B8
	push {lr}
	adds r3, r0, #0
	adds r2, r3, #0
	adds r2, #0x3e
	ldrb r0, [r2]
	movs r1, #4
	orrs r0, r1
	strb r0, [r2]
	subs r2, #0x12
	ldrb r0, [r2]
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r2]
	ldrh r0, [r3, #0x36]
	subs r0, #1
	strh r0, [r3, #0x36]
	lsls r0, r0, #0x10
	cmp r0, #0
	bne _081553E2
	movs r0, #1
	strh r0, [r3, #0x2e]
_081553E2:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateAshFieldEffect_Step0

	thumb_func_start UpdateAshFieldEffect_Step1
UpdateAshFieldEffect_Step1: @ 0x081553E8
	push {r4, lr}
	adds r4, r0, #0
	adds r2, r4, #0
	adds r2, #0x3e
	ldrb r1, [r2]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2]
	subs r2, #0x12
	ldrb r1, [r2]
	movs r0, #0x41
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2]
	movs r1, #0x30
	ldrsh r0, [r4, r1]
	movs r2, #0x32
	ldrsh r1, [r4, r2]
	ldrh r2, [r4, #0x34]
	bl MapGridSetMetatileIdAt
	movs r1, #0x30
	ldrsh r0, [r4, r1]
	movs r2, #0x32
	ldrsh r1, [r4, r2]
	bl CurrentMapDrawMetatileAt
	ldr r2, _08155440
	ldr r0, _08155444
	ldrb r1, [r0, #5]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r1, [r0]
	movs r2, #4
	orrs r1, r2
	strb r1, [r0]
	movs r0, #2
	strh r0, [r4, #0x2e]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08155440: .4byte gObjectEvents
_08155444: .4byte gPlayerAvatar
	thumb_func_end UpdateAshFieldEffect_Step1

	thumb_func_start UpdateAshFieldEffect_Step2
UpdateAshFieldEffect_Step2: @ 0x08155448
	push {r4, lr}
	adds r4, r0, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
	adds r0, r4, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _08155468
	adds r0, r4, #0
	movs r1, #7
	bl FieldEffectStop
_08155468:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateAshFieldEffect_Step2

	thumb_func_start FldEff_SurfBlob
FldEff_SurfBlob: @ 0x08155470
	push {r4, r5, lr}
	ldr r4, _081554D8
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _081554DC
	ldr r0, [r0, #0x1c]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	movs r3, #0x96
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r5, r0, #0
	cmp r0, #0x40
	beq _081554CA
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _081554E0
	adds r1, r1, r0
	adds r3, r1, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r2, #2
	orrs r0, r2
	strb r0, [r3]
	ldrb r2, [r1, #5]
	movs r0, #0xf
	ands r0, r2
	strb r0, [r1, #5]
	ldr r0, [r4, #8]
	strh r0, [r1, #0x32]
	ldr r0, _081554E4
	strh r0, [r1, #0x34]
	movs r0, #1
	rsbs r0, r0, #0
	strh r0, [r1, #0x3a]
	strh r0, [r1, #0x3c]
_081554CA:
	movs r0, #8
	bl FieldEffectActiveListRemove
	adds r0, r5, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_081554D8: .4byte gFieldEffectArguments
_081554DC: .4byte gFieldEffectObjectTemplatePointers
_081554E0: .4byte 0x020205AC
_081554E4: .4byte 0x0000FFFF
	thumb_func_end FldEff_SurfBlob

	thumb_func_start SetSurfBlob_BobState
SetSurfBlob_BobState: @ 0x081554E8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	ldr r3, _08155510
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	adds r2, r2, r3
	ldrh r0, [r2, #0x2e]
	movs r3, #0x10
	rsbs r3, r3, #0
	ands r3, r0
	movs r0, #0xf0
	lsls r0, r0, #0x14
	ands r0, r1
	lsrs r0, r0, #0x18
	orrs r0, r3
	strh r0, [r2, #0x2e]
	bx lr
	.align 2, 0
_08155510: .4byte 0x020205AC
	thumb_func_end SetSurfBlob_BobState

	thumb_func_start SetSurfBlob_DontSyncAnim
SetSurfBlob_DontSyncAnim: @ 0x08155514
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	ldr r3, _0815553C
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	adds r2, r2, r3
	ldrh r0, [r2, #0x2e]
	movs r3, #0xf1
	rsbs r3, r3, #0
	ands r3, r0
	movs r0, #0xf0
	lsls r0, r0, #0x14
	ands r0, r1
	lsrs r0, r0, #0x14
	orrs r3, r0
	strh r3, [r2, #0x2e]
	bx lr
	.align 2, 0
_0815553C: .4byte 0x020205AC
	thumb_func_end SetSurfBlob_DontSyncAnim

	thumb_func_start SetSurfBlob_PlayerOffset
SetSurfBlob_PlayerOffset: @ 0x08155540
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	ldr r4, _0815556C
	lsls r3, r0, #4
	adds r3, r3, r0
	lsls r3, r3, #2
	adds r3, r3, r4
	ldrh r0, [r3, #0x2e]
	ldr r4, _08155570
	ands r4, r0
	movs r0, #0xf0
	lsls r0, r0, #0x14
	ands r0, r1
	lsrs r0, r0, #0x10
	orrs r4, r0
	strh r4, [r3, #0x2e]
	strh r2, [r3, #0x30]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0815556C: .4byte 0x020205AC
_08155570: .4byte 0xFFFFF0FF
	thumb_func_end SetSurfBlob_PlayerOffset
