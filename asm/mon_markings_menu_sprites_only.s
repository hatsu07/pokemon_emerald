.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start CreateMonMarkingsMenuSprites
CreateMonMarkingsMenuSprites:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x50
	mov r8, r0
	mov sb, r1
	adds r5, r2, #0
	adds r6, r3, #0
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	mov sb, r1
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	lsls r6, r6, #0x10
	lsrs r6, r6, #0x10
	ldr r4, _08120398
	ldr r0, [r4]
	adds r0, #0x34
	str r0, [sp, #0x18]
	add r1, sp, #0x1c
	movs r7, #0
	movs r0, #0x80
	lsls r0, r0, #5
	strh r0, [r1]
	mov r0, sp
	adds r0, #0x1e
	strh r5, [r0]
	add r1, sp, #0x20
	ldr r0, _0812039C
	str r0, [sp, #0x20]
	movs r0, #0xc8
	lsls r0, r0, #2
	strh r0, [r1, #4]
	adds r0, r5, #1
	strh r0, [r1, #6]
	add r0, sp, #0x28
	movs r1, #0
	movs r2, #8
	bl memset
	add r2, sp, #0x18
	mov sl, r2
	mov r0, sp
	mov r1, sl
	movs r2, #0x18
	bl memcpy
	ldr r0, [r4]
	ldr r0, [r0, #0x30]
	str r0, [sp, #0x30]
	add r0, sp, #0x34
	strh r6, [r0]
	add r1, sp, #0x38
	ldr r0, _081203A0
	str r0, [sp, #0x38]
	adds r0, r6, #1
	strh r0, [r1, #4]
	add r0, sp, #0x40
	movs r1, #0
	movs r2, #8
	bl memset
	add r4, sp, #0x30
	mov r0, sl
	adds r1, r4, #0
	movs r2, #0x18
	bl memcpy
	strh r5, [r4]
	strh r6, [r4, #2]
	ldr r0, _081203A4
	str r0, [r4, #4]
	ldr r0, _081203A8
	str r0, [r4, #8]
	str r7, [r4, #0xc]
	ldr r0, _081203AC
	str r0, [r4, #0x10]
	ldr r0, _081203B0
	str r0, [r4, #0x14]
	mov r0, sp
	bl LoadSpriteSheets
	mov r0, sl
	bl LoadSpritePalettes
	movs r5, #0
	mov r3, r8
	lsls r3, r3, #0x10
	mov r8, r3
	movs r0, #0x80
	lsls r0, r0, #0xe
	add r0, r8
	mov sl, r0
	mov r1, r8
	str r1, [sp, #0x48]
	mov r2, sb
	lsls r2, r2, #0x10
	mov sb, r2
	movs r7, #0x80
	lsls r7, r7, #0xe
	add r7, sb
	mov r3, sb
	str r3, [sp, #0x4c]
_08120278:
	adds r0, r4, #0
	mov r2, sl
	asrs r1, r2, #0x10
	asrs r2, r7, #0x10
	movs r3, #1
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0x40
	bne _08120290
	b _0812041C
_08120290:
	ldr r6, _08120398
	ldr r2, [r6]
	lsls r0, r5, #2
	adds r2, #0xc
	adds r2, r2, r0
	lsls r0, r3, #4
	adds r0, r0, r3
	lsls r0, r0, #2
	ldr r1, _081203B4
	adds r0, r0, r1
	str r0, [r2]
	lsls r1, r5, #0x18
	lsrs r1, r1, #0x18
	bl StartSpriteAnim
	adds r0, r5, #1
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	cmp r5, #1
	bls _08120278
	ldr r0, [r6]
	ldr r1, [r0, #0x10]
	ldr r3, [sp, #0x4c]
	asrs r0, r3, #0x10
	adds r0, #0x60
	strh r0, [r1, #0x22]
	ldrh r0, [r4]
	adds r0, #1
	strh r0, [r4]
	ldrh r0, [r4, #2]
	adds r0, #1
	strh r0, [r4, #2]
	ldr r0, _081203B8
	str r0, [r4, #8]
	ldr r0, _081203BC
	str r0, [r4, #0x14]
	ldr r0, _081203C0
	str r0, [r4, #4]
	movs r5, #0
	ldr r0, [sp, #0x48]
	movs r1, #0x80
	lsls r1, r1, #0xe
	adds r0, r0, r1
	mov sb, r0
_081202E8:
	lsls r2, r5, #4
	adds r2, #0x10
	ldr r3, [sp, #0x4c]
	asrs r3, r3, #0x10
	mov r8, r3
	add r2, r8
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	adds r0, r4, #0
	mov r3, sb
	asrs r1, r3, #0x10
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0x40
	bne _0812030E
	b _0812042C
_0812030E:
	ldr r6, _08120398
	ldr r1, [r6]
	lsls r0, r5, #2
	adds r1, #0x14
	adds r1, r1, r0
	lsls r0, r3, #4
	adds r0, r0, r3
	lsls r0, r0, #2
	ldr r7, _081203B4
	adds r0, r0, r7
	str r0, [r1]
	strh r5, [r0, #0x2e]
	adds r0, r5, #1
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	cmp r5, #3
	bls _081202E8
	ldr r0, _081203C4
	str r0, [r4, #0x14]
	adds r0, r4, #0
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0x40
	beq _081203C8
	ldr r0, [r6]
	lsls r1, r3, #4
	adds r1, r1, r3
	lsls r1, r1, #2
	adds r1, r1, r7
	str r1, [r0, #0x28]
	ldrb r3, [r1, #1]
	movs r2, #0x3f
	adds r0, r2, #0
	ands r0, r3
	strb r0, [r1, #1]
	ldr r0, [r6]
	ldr r1, [r0, #0x28]
	ldrb r0, [r1, #3]
	ands r2, r0
	movs r0, #0x80
	orrs r2, r0
	strb r2, [r1, #3]
	ldr r0, [r6]
	ldr r0, [r0, #0x28]
	movs r1, #9
	bl StartSpriteAnim
	ldr r1, [r6]
	ldr r2, [r1, #0x28]
	ldr r3, [sp, #0x48]
	asrs r0, r3, #0x10
	adds r0, #0x20
	strh r0, [r2, #0x20]
	ldr r2, [r1, #0x28]
	mov r0, r8
	adds r0, #0x50
	strh r0, [r2, #0x22]
	ldr r0, [r1, #0x28]
	movs r1, #1
	movs r2, #2
	movs r3, #0
	bl CalcCenterToCornerVec
	b _081203CE
	.align 2, 0
_08120398: .4byte sMonMarkingsMenu
_0812039C: .4byte gMonMarkingsMenu_Gfx
_081203A0: .4byte gMonMarkingsMenu_Pal
_081203A4: .4byte sOamData_MenuWindow
_081203A8: .4byte sAnims_MenuWindow
_081203AC: .4byte gDummySpriteAffineAnimTable
_081203B0: .4byte TaskDummy7
_081203B4: .4byte gSprites
_081203B8: .4byte sAnims_MenuSprite
_081203BC: .4byte SpriteCB_Marking
_081203C0: .4byte sOamData_8x8
_081203C4: .4byte gPriorityABattleAnimSpriteCallbackDummy
_081203C8:
	ldr r1, [r6]
	movs r0, #0
	str r0, [r1, #0x28]
_081203CE:
	ldr r0, _08120410
	str r0, [r4, #0x14]
	ldr r0, [sp, #0x48]
	movs r2, #0xc0
	lsls r2, r2, #0xc
	adds r1, r0, r2
	asrs r1, r1, #0x10
	adds r0, r4, #0
	movs r2, #0
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0x40
	beq _08120440
	ldr r0, _08120414
	ldr r2, [r0]
	lsls r1, r3, #4
	adds r1, r1, r3
	lsls r1, r1, #2
	ldr r0, _08120418
	adds r1, r1, r0
	str r1, [r2, #0x24]
	ldr r3, [sp, #0x4c]
	asrs r0, r3, #0x10
	adds r0, #0x10
	strh r0, [r1, #0x2e]
	ldr r0, [r2, #0x24]
	movs r1, #8
	bl StartSpriteAnim
	b _08120448
	.align 2, 0
_08120410: .4byte SpriteCB_MonMarkingAllCombos + 1
_08120414: .4byte sMonMarkingsMenu
_08120418: .4byte gSprites
_0812041C:
	ldr r0, _08120428
	ldr r0, [r0]
	lsls r1, r5, #2
	adds r0, #0xc
	b _08120434
	.align 2, 0
_08120428: .4byte sMonMarkingsMenu
_0812042C:
	ldr r0, _0812043C
	ldr r0, [r0]
	lsls r1, r5, #2
	adds r0, #0x14
_08120434:
	adds r0, r0, r1
	movs r1, #0
	str r1, [r0]
	b _08120448
	.align 2, 0
_0812043C: .4byte sMonMarkingsMenu
_08120440:
	ldr r0, _08120458
	ldr r1, [r0]
	movs r0, #0
	str r0, [r1, #0x24]
_08120448:
	add sp, #0x50
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08120458: .4byte sMonMarkingsMenu
	thumb_func_end CreateMonMarkingsMenuSprites

