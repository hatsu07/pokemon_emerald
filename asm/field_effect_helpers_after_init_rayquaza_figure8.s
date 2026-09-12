.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start AnimateRayquazaInFigure8
AnimateRayquazaInFigure8: @ 0x08155DE4
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	movs r6, #0
	movs r1, #0x3c
	ldrsh r0, [r5, r1]
	cmp r0, #1
	beq _08155E1A
	cmp r0, #1
	bgt _08155DFC
	cmp r0, #0
	beq _08155E06
	b _08155E7E
_08155DFC:
	cmp r0, #2
	beq _08155E42
	cmp r0, #3
	beq _08155E56
	b _08155E7E
_08155E06:
	movs r2, #0x3a
	ldrsh r0, [r5, r2]
	bl GetFigure8XOffset
	ldrh r1, [r5, #0x24]
	adds r0, r0, r1
	strh r0, [r5, #0x24]
	movs r2, #0x3a
	ldrsh r0, [r5, r2]
	b _08155E74
_08155E1A:
	ldrh r0, [r5, #0x3a]
	movs r4, #0x47
	subs r0, r4, r0
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	bl GetFigure8XOffset
	ldrh r1, [r5, #0x24]
	subs r1, r1, r0
	strh r1, [r5, #0x24]
	ldrh r0, [r5, #0x3a]
	subs r4, r4, r0
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	adds r0, r4, #0
	bl GetFigure8YOffset
	ldrh r2, [r5, #0x26]
	adds r0, r0, r2
	b _08155E7C
_08155E42:
	movs r1, #0x3a
	ldrsh r0, [r5, r1]
	bl GetFigure8XOffset
	ldrh r1, [r5, #0x24]
	subs r1, r1, r0
	strh r1, [r5, #0x24]
	movs r2, #0x3a
	ldrsh r0, [r5, r2]
	b _08155E74
_08155E56:
	ldrh r0, [r5, #0x3a]
	movs r4, #0x47
	subs r0, r4, r0
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	bl GetFigure8XOffset
	ldrh r2, [r5, #0x24]
	adds r0, r0, r2
	strh r0, [r5, #0x24]
	ldrh r0, [r5, #0x3a]
	subs r4, r4, r0
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	adds r0, r4, #0
_08155E74:
	bl GetFigure8YOffset
	ldrh r1, [r5, #0x26]
	adds r0, r0, r1
_08155E7C:
	strh r0, [r5, #0x26]
_08155E7E:
	ldrh r1, [r5, #0x24]
	rsbs r1, r1, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	movs r0, #0x10
	bl SetGpuReg
	ldrh r0, [r5, #0x3a]
	adds r0, #1
	movs r1, #0
	strh r0, [r5, #0x3a]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x48
	bne _08155EA4
	strh r1, [r5, #0x3a]
	ldrh r0, [r5, #0x3c]
	adds r0, #1
	strh r0, [r5, #0x3c]
_08155EA4:
	movs r2, #0x3c
	ldrsh r0, [r5, r2]
	cmp r0, #4
	bne _08155EB2
	strh r1, [r5, #0x26]
	strh r1, [r5, #0x24]
	movs r6, #1
_08155EB2:
	adds r0, r6, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end AnimateRayquazaInFigure8

	thumb_func_start UpdateRayquazaSpotlightEffect
UpdateRayquazaSpotlightEffect: @ 0x08155EBC
	push {r4, r5, r6, r7, lr}
	adds r5, r0, #0
	movs r1, #0x32
	ldrsh r0, [r5, r1]
	cmp r0, #8
	bls _08155ECA
	b _08156092
_08155ECA:
	lsls r0, r0, #2
	ldr r1, _08155ED4
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08155ED4: .4byte .LUpdateRayquazaSpotlightEffect_JumpTable
.LUpdateRayquazaSpotlightEffect_JumpTable: @ jump table
	.4byte .LUpdateRayquazaSpotlightEffect_Case0 @ case 0
	.4byte .LUpdateRayquazaSpotlightEffect_Case1 @ case 1
	.4byte .LUpdateRayquazaSpotlightEffect_Case2 @ case 2
	.4byte .LUpdateRayquazaSpotlightEffect_Case3 @ case 3
	.4byte .LUpdateRayquazaSpotlightEffect_Case4 @ case 4
	.4byte .LUpdateRayquazaSpotlightEffect_Case5 @ case 5
	.4byte .LUpdateRayquazaSpotlightEffect_Case6 @ case 6
	.4byte .LUpdateRayquazaSpotlightEffect_Case7 @ case 7
	.4byte .LUpdateRayquazaSpotlightEffect_Case8 @ case 8
.LUpdateRayquazaSpotlightEffect_Case0:
	movs r2, #0x2e
	ldrsh r0, [r5, r2]
	movs r1, #3
	bl __divsi3
	movs r1, #0x78
	subs r1, r1, r0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	movs r0, #0x12
	bl SetGpuReg
	movs r3, #0x2e
	ldrsh r0, [r5, r3]
	cmp r0, #0x60
	bne _08155F52
	movs r1, #0
	ldr r4, _08155F64
	mov ip, r4
	ldr r0, _08155F68
	adds r7, r0, #0
_08155F26:
	movs r2, #0xc
	lsls r0, r1, #1
	adds r3, r1, #1
	lsls r6, r1, #5
	adds r0, r0, r1
	lsls r4, r0, #1
_08155F32:
	adds r0, r6, r2
	lsls r0, r0, #1
	add r0, ip
	adds r1, r2, r7
	adds r1, r4, r1
	adds r1, #1
	strh r1, [r0]
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0x11
	bls _08155F32
	lsls r0, r3, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #2
	bls _08155F26
_08155F52:
	movs r2, #0x2e
	ldrsh r1, [r5, r2]
	ldr r0, _08155F6C
	cmp r1, r0
	bgt _08155F5E
	b _08156092
_08155F5E:
	movs r1, #0
	movs r0, #1
	b _08156056
	.align 2, 0
_08155F64: .4byte 0x0600F800
_08155F68: .4byte 0x0000BFF4
_08155F6C: .4byte 0x00000137
.LUpdateRayquazaSpotlightEffect_Case1:
	ldr r4, _08155FA4
	movs r3, #0x2e
	ldrsh r0, [r5, r3]
	movs r1, #3
	bl __divsi3
	lsls r0, r0, #0x10
	asrs r0, r0, #0xf
	adds r0, r0, r4
	ldrh r0, [r0]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x12
	ldrh r4, [r5, #0x36]
	adds r0, r0, r4
	movs r1, #0
	strh r0, [r5, #0x22]
	movs r2, #0x2e
	ldrsh r0, [r5, r2]
	cmp r0, #0xbd
	bne _08156092
	movs r0, #2
	strh r0, [r5, #0x32]
	strh r1, [r5, #0x38]
	strh r1, [r5, #0x2e]
	b _08156092
	.align 2, 0
_08155FA4: .4byte gSineTable
.LUpdateRayquazaSpotlightEffect_Case2:
	movs r3, #0x2e
	ldrsh r0, [r5, r3]
	cmp r0, #0x3c
	bne _08155FBA
	ldrh r0, [r5, #0x38]
	adds r0, #1
	movs r1, #0
	strh r0, [r5, #0x38]
	strh r1, [r5, #0x2e]
_08155FBA:
	movs r4, #0x38
	ldrsh r0, [r5, r4]
	cmp r0, #7
	bne _08156092
	movs r0, #0
	strh r0, [r5, #0x38]
	movs r0, #3
	strh r0, [r5, #0x32]
	b _08156092
.LUpdateRayquazaSpotlightEffect_Case3:
	ldrh r2, [r5, #0x26]
	movs r0, #0x26
	ldrsh r1, [r5, r0]
	adds r3, r2, #0
	cmp r1, #0
	bne _08155FE0
	strh r1, [r5, #0x2e]
	ldrh r0, [r5, #0x32]
	adds r0, #1
	strh r0, [r5, #0x32]
_08155FE0:
	movs r4, #0x2e
	ldrsh r0, [r5, r4]
	cmp r0, #5
	bne _08156092
	movs r0, #0
	strh r0, [r5, #0x2e]
	cmp r1, #0
	ble _08155FF6
	subs r0, r3, #1
	strh r0, [r5, #0x26]
	b _08156092
_08155FF6:
	adds r0, r2, #1
	strh r0, [r5, #0x26]
	b _08156092
.LUpdateRayquazaSpotlightEffect_Case4:
	movs r1, #0x2e
	ldrsh r0, [r5, r1]
	cmp r0, #0x3c
	bne _08156092
	movs r1, #0
	movs r0, #5
	strh r0, [r5, #0x32]
	strh r1, [r5, #0x2e]
	strh r1, [r5, #0x38]
	b _08156092
.LUpdateRayquazaSpotlightEffect_Case5:
	adds r0, r5, #0
	bl InitRayquazaForFigure8Anim
	movs r1, #0
	movs r0, #6
	b _08156056
.LUpdateRayquazaSpotlightEffect_Case6:
	adds r0, r5, #0
	bl AnimateRayquazaInFigure8
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08156092
	movs r1, #0
	strh r1, [r5, #0x2e]
	ldrh r0, [r5, #0x38]
	adds r0, #1
	strh r0, [r5, #0x38]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #2
	bgt _08156042
	adds r0, r5, #0
	bl InitRayquazaForFigure8Anim
	b _08156092
_08156042:
	strh r1, [r5, #0x38]
	movs r0, #7
	strh r0, [r5, #0x32]
	b _08156092
.LUpdateRayquazaSpotlightEffect_Case7:
	movs r2, #0x2e
	ldrsh r0, [r5, r2]
	cmp r0, #0x1e
	bne _08156092
	movs r1, #0
	movs r0, #8
_08156056:
	strh r0, [r5, #0x32]
	strh r1, [r5, #0x2e]
	b _08156092
.LUpdateRayquazaSpotlightEffect_Case8:
	movs r1, #0
	ldr r6, _081560CC
	movs r4, #0
_08156062:
	movs r2, #0xc
	adds r3, r1, #1
	lsls r1, r1, #5
_08156068:
	adds r0, r1, r2
	lsls r0, r0, #1
	adds r0, r0, r6
	strh r4, [r0]
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0x11
	bls _08156068
	lsls r0, r3, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0xe
	bls _08156062
	movs r0, #0x12
	movs r1, #0
	bl SetGpuReg
	adds r0, r5, #0
	movs r1, #0x40
	bl FieldEffectStop
_08156092:
	movs r3, #0x32
	ldrsh r0, [r5, r3]
	cmp r0, #1
	bne _081560C0
	ldrh r1, [r5, #0x30]
	movs r0, #7
	ands r0, r1
	adds r2, r1, #0
	cmp r0, #0
	bne _081560AE
	ldrh r0, [r5, #0x34]
	ldrh r4, [r5, #0x26]
	adds r0, r0, r4
	strh r0, [r5, #0x26]
_081560AE:
	movs r0, #0xf
	ands r0, r2
	cmp r0, #0
	bne _081560BC
	ldrh r0, [r5, #0x34]
	rsbs r0, r0, #0
	strh r0, [r5, #0x34]
_081560BC:
	adds r0, r1, #1
	strh r0, [r5, #0x30]
_081560C0:
	ldrh r0, [r5, #0x2e]
	adds r0, #1
	strh r0, [r5, #0x2e]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081560CC: .4byte 0x0600F800
	thumb_func_end UpdateRayquazaSpotlightEffect

	thumb_func_start UpdateJumpImpactEffect
UpdateJumpImpactEffect: @ 0x081560D0
	push {r4, lr}
	adds r4, r0, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _081560EE
	ldrh r1, [r4, #0x30]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl FieldEffectStop
	b _08156104
_081560EE:
	adds r0, r4, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
	ldrh r0, [r4, #0x2e]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r1, r4, #0
	movs r2, #0
	bl SetObjectSubpriorityByZCoord
_08156104:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateJumpImpactEffect

	thumb_func_start WaitFieldEffectSpriteAnim
WaitFieldEffectSpriteAnim: @ 0x0815610C
	push {lr}
	adds r2, r0, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _0815612A
	ldrh r1, [r2, #0x2e]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r2, #0
	bl FieldEffectStop
	b _08156132
_0815612A:
	adds r0, r2, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
_08156132:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end WaitFieldEffectSpriteAnim

	thumb_func_start UpdateGrassFieldEffectSubpriority
UpdateGrassFieldEffectSubpriority: @ 0x08156138
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r0, r1, #0
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r1, r6, #0
	bl SetObjectSubpriorityByZCoord
	movs r7, #0
_0815614E:
	lsls r0, r7, #3
	adds r0, r0, r7
	lsls r0, r0, #2
	ldr r1, _081561E8
	adds r4, r0, r1
	ldrb r0, [r4]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _081561F0
	ldrb r0, [r4, #5]
	bl GetEventObjectGraphicsInfo
	ldrb r1, [r4, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _081561EC
	adds r5, r0, r1
	adds r0, r6, #0
	adds r0, #0x28
	movs r2, #0
	ldrsb r2, [r0, r2]
	ldrh r0, [r6, #0x20]
	adds r1, r0, r2
	subs r0, r0, r2
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	movs r0, #0x20
	ldrsh r2, [r5, r0]
	cmp r1, r2
	bge _081561F0
	lsls r0, r4, #0x10
	asrs r0, r0, #0x10
	cmp r0, r2
	ble _081561F0
	adds r0, r5, #0
	adds r0, #0x29
	movs r3, #0
	ldrsb r3, [r0, r3]
	ldrh r2, [r5, #0x22]
	adds r2, r2, r3
	ldrh r4, [r5, #0x22]
	adds r0, r6, #0
	adds r0, #0x29
	movs r1, #0
	ldrsb r1, [r0, r1]
	ldrh r0, [r6, #0x22]
	subs r0, r0, r1
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	adds r3, r0, r3
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	lsls r3, r3, #0x10
	asrs r3, r3, #0x10
	cmp r2, r3
	blt _081561C8
	cmp r2, r0
	bge _081561F0
_081561C8:
	lsls r0, r4, #0x10
	asrs r0, r0, #0x10
	cmp r0, r3
	ble _081561F0
	adds r2, r6, #0
	adds r2, #0x43
	adds r0, r5, #0
	adds r0, #0x43
	ldrb r1, [r0]
	ldrb r0, [r2]
	cmp r0, r1
	bhi _081561F0
	adds r0, r1, #2
	strb r0, [r2]
	b _081561FA
	.align 2, 0
_081561E8: .4byte gObjectEvents
_081561EC: .4byte 0x020205AC
_081561F0:
	adds r0, r7, #1
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	cmp r7, #0xf
	bls _0815614E
_081561FA:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end UpdateGrassFieldEffectSubpriority
