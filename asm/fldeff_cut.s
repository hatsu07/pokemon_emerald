.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start SetUpFieldMove_Cut
SetUpFieldMove_Cut:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x1c
	movs r0, #0x52
	bl CheckObjectGraphicsInFrontOfPlayer
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _080D2FF4
	ldr r1, _080D2FE4
	ldr r0, _080D2FE8
	str r0, [r1]
	ldr r1, _080D2FEC
	ldr r0, _080D2FF0
	str r0, [r1]
	movs r0, #1
	b _080D32CC
	.align 2, 0
_080D2FE4: .4byte gFieldCallback2
_080D2FE8: .4byte FieldCallback_PrepareFadeInFromMenu
_080D2FEC: .4byte gPostMenuFieldCallback
_080D2FF0: .4byte FieldCallback_CutTree
_080D2FF4:
	ldr r0, _080D3028
	adds r1, r0, #2
	bl PlayerGetDestCoords
	bl GetCursorSelectionMonId
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0x64
	muls r0, r1, r0
	ldr r1, _080D302C
	adds r0, r0, r1
	bl GetMonAbility
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [sp, #0xc]
	cmp r0, #0x34
	bne _080D3038
	ldr r1, _080D3030
	movs r0, #5
	strb r0, [r1]
	ldr r0, _080D3034
	movs r1, #2
	b _080D3042
	.align 2, 0
_080D3028: .4byte sFieldMovePosition
_080D302C: .4byte gPlayerParty
_080D3030: .4byte sFldeffCutWork1
_080D3034: .4byte sFldeffCutWork2
_080D3038:
	ldr r1, _080D3118
	movs r0, #3
	strb r0, [r1]
	ldr r0, _080D311C
	movs r1, #1
_080D3042:
	strb r1, [r0]
	ldr r0, _080D3120
	strb r1, [r0]
	movs r6, #0
	movs r1, #0
_080D304C:
	mov r2, sp
	adds r0, r2, r6
	strb r1, [r0]
	adds r0, r6, #1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #8
	bls _080D304C
	movs r6, #0
	ldr r2, _080D3124
	movs r1, #0
_080D3062:
	adds r0, r6, r2
	strb r1, [r0]
	adds r0, r6, #1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #0x18
	bls _080D3062
	movs r3, #0
	str r3, [sp, #0x10]
	movs r6, #0
_080D3076:
	ldr r4, _080D3128
	adds r0, r6, r4
	ldr r1, _080D312C
	ldrh r1, [r1, #2]
	adds r0, r0, r1
	movs r5, #0
	adds r2, r6, #1
	str r2, [sp, #0x18]
	lsls r7, r6, #1
	lsls r0, r0, #0x10
	str r0, [sp, #0x14]
	asrs r0, r0, #0x10
	mov sl, r0
	lsls r0, r6, #2
	adds r0, r0, r6
	mov sb, r0
_080D3096:
	ldr r3, _080D3128
	adds r0, r5, r3
	ldr r4, _080D312C
	ldrh r4, [r4]
	adds r0, r0, r4
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	mov r8, r1
	asrs r4, r0, #0x10
	adds r0, r4, #0
	mov r1, sl
	bl MapGridGetZCoordAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D312C
	movs r1, #4
	ldrsb r1, [r2, r1]
	cmp r0, r1
	bne _080D315C
	adds r0, r4, #0
	mov r1, sl
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r0, r4, #0
	bl MetatileBehavior_IsPokeGrass
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _080D30E6
	adds r0, r4, #0
	bl MetatileBehavior_IsAshGrass
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _080D30F6
_080D30E6:
	adds r0, r5, #6
	add r0, sb
	ldr r3, _080D3124
	adds r0, r0, r3
	movs r1, #1
	strb r1, [r0]
	movs r0, #1
	str r0, [sp, #0x10]
_080D30F6:
	mov r1, r8
	lsls r0, r1, #0x10
	asrs r0, r0, #0x10
	ldr r2, [sp, #0x14]
	asrs r1, r2, #0x10
	bl MapGridIsImpassableAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _080D3130
	adds r0, r7, r6
	adds r0, r0, r5
	mov r3, sp
	adds r1, r3, r0
	b _080D3164
	.align 2, 0
_080D3118: .4byte sFldeffCutWork1
_080D311C: .4byte sFldeffCutWork2
_080D3120: .4byte sFldeffCutWork3
_080D3124: .4byte sFldeffCutWork4
_080D3128: .4byte 0x0000FFFF
_080D312C: .4byte sFieldMovePosition
_080D3130:
	adds r0, r7, r6
	adds r0, r0, r5
	mov r2, sp
	adds r1, r2, r0
	movs r0, #1
	strb r0, [r1]
	adds r0, r4, #0
	bl MetatileBehavior_IsCuttableGrass
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #1
	bne _080D3168
	adds r0, r5, #6
	add r0, sb
	ldr r3, _080D3158
	adds r0, r0, r3
	strb r1, [r0]
	b _080D3168
	.align 2, 0
_080D3158: .4byte sFldeffCutWork4
_080D315C:
	adds r0, r7, r6
	adds r0, r0, r5
	mov r4, sp
	adds r1, r4, r0
_080D3164:
	movs r0, #0
	strb r0, [r1]
_080D3168:
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #2
	bls _080D3096
	ldr r1, [sp, #0x18]
	lsls r0, r1, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #2
	bhi _080D317E
	b _080D3076
_080D317E:
	ldr r2, [sp, #0xc]
	cmp r2, #0x34
	beq _080D318E
	ldr r3, [sp, #0x10]
	cmp r3, #1
	beq _080D318C
	b _080D32CA
_080D318C:
	b _080D32BE
_080D318E:
	movs r6, #0
	ldr r4, _080D3274
	mov sb, r4
	ldr r0, _080D3278
	mov sl, r0
_080D3198:
	lsls r2, r6, #2
	mov r3, sl
	adds r1, r2, r3
	movs r0, #0
	ldrsb r0, [r1, r0]
	mov r4, sb
	ldrh r4, [r4]
	adds r0, r0, r4
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	movs r0, #1
	ldrsb r0, [r1, r0]
	mov r1, sb
	ldrh r1, [r1, #2]
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	movs r7, #1
	movs r5, #0
	ldr r3, _080D327C
	adds r0, r2, r3
	ldrb r0, [r0]
	adds r6, #1
	str r6, [sp, #0x18]
	adds r6, r2, #0
	cmp r0, #0
	beq _080D31FA
_080D31D0:
	adds r1, r2, #0
	adds r0, r5, r2
	adds r0, r0, r3
	ldrb r0, [r0]
	subs r0, #1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add r0, sp
	ldrb r0, [r0]
	cmp r0, #0
	beq _080D3294
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #1
	bhi _080D31FA
	adds r0, r5, r1
	adds r0, r0, r3
	ldrb r0, [r0]
	cmp r0, #0
	bne _080D31D0
_080D31FA:
	cmp r7, #1
	bne _080D32AC
	mov r1, r8
	lsls r0, r1, #0x10
	asrs r5, r0, #0x10
	lsls r0, r4, #0x10
	asrs r4, r0, #0x10
	adds r0, r5, #0
	adds r1, r4, #0
	bl MapGridGetZCoordAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r2, sb
	movs r1, #4
	ldrsb r1, [r2, r1]
	cmp r0, r1
	bne _080D32AC
	mov r3, sl
	adds r2, r6, r3
	movs r1, #1
	ldrsb r1, [r2, r1]
	lsls r0, r1, #2
	adds r0, r0, r1
	adds r0, #0xc
	ldrb r2, [r2]
	adds r0, r0, r2
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	adds r0, r5, #0
	adds r1, r4, #0
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	adds r0, r4, #0
	bl MetatileBehavior_IsPokeGrass
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _080D325C
	adds r0, r4, #0
	bl MetatileBehavior_IsAshGrass
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _080D3298
_080D325C:
	ldr r1, _080D3280
	ldr r0, _080D3284
	str r0, [r1]
	ldr r1, _080D3288
	ldr r0, _080D328C
	str r0, [r1]
	ldr r0, _080D3290
	adds r0, r6, r0
	strb r7, [r0]
	movs r4, #1
	str r4, [sp, #0x10]
	b _080D32AC
	.align 2, 0
_080D3274: .4byte sFieldMovePosition
_080D3278: .4byte sSpriteImageSizes + 0x18
_080D327C: .4byte sHyperCutStruct
_080D3280: .4byte gFieldCallback2
_080D3284: .4byte FieldCallback_PrepareFadeInFromMenu
_080D3288: .4byte gPostMenuFieldCallback
_080D328C: .4byte FieldCallback_CutGrass
_080D3290: .4byte sFldeffCutWork4
_080D3294:
	movs r7, #0
	b _080D31FA
_080D3298:
	adds r0, r4, #0
	bl MetatileBehavior_IsCuttableGrass
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #1
	bne _080D32AC
	ldr r0, _080D32DC
	adds r0, r6, r0
	strb r1, [r0]
_080D32AC:
	ldr r1, [sp, #0x18]
	lsls r0, r1, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #0xf
	bhi _080D32B8
	b _080D3198
_080D32B8:
	ldr r2, [sp, #0x10]
	cmp r2, #1
	bne _080D32CA
_080D32BE:
	ldr r1, _080D32E0
	ldr r0, _080D32E4
	str r0, [r1]
	ldr r1, _080D32E8
	ldr r0, _080D32EC
	str r0, [r1]
_080D32CA:
	ldr r0, [sp, #0x10]
_080D32CC:
	add sp, #0x1c
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080D32DC: .4byte sFldeffCutWork4
_080D32E0: .4byte gFieldCallback2
_080D32E4: .4byte FieldCallback_PrepareFadeInFromMenu
_080D32E8: .4byte gPostMenuFieldCallback
_080D32EC: .4byte FieldCallback_CutGrass
	thumb_func_end SetUpFieldMove_Cut

	thumb_func_start FieldCallback_CutGrass
FieldCallback_CutGrass:
	push {lr}
	movs r0, #1
	bl FieldEffectStart
	bl GetCursorSelectionMonId
	ldr r1, _080D3308
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [r1]
	pop {r0}
	bx r0
	.align 2, 0
_080D3308: .4byte gFieldEffectArguments
	thumb_func_end FieldCallback_CutGrass

	thumb_func_start FldEff_UseCutOnGrass
FldEff_UseCutOnGrass:
	push {lr}
	bl oei_task_add
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D3334
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	ldr r2, _080D3338
	lsrs r0, r2, #0x10
	strh r0, [r1, #0x18]
	strh r2, [r1, #0x1a]
	movs r0, #0x12
	bl IncrementGameStat
	movs r0, #0
	pop {r1}
	bx r1
	.align 2, 0
_080D3334: .4byte gTasks
_080D3338: .4byte StartCutGrassFieldEffect
	thumb_func_end FldEff_UseCutOnGrass

	thumb_func_start FieldCallback_CutTree
FieldCallback_CutTree:
	push {lr}
	bl GetCursorSelectionMonId
	ldr r1, _080D3354
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [r1]
	ldr r0, _080D3358
	bl ScriptContext1_SetupScript
	pop {r0}
	bx r0
	.align 2, 0
_080D3354: .4byte gFieldEffectArguments
_080D3358: .4byte EventScript_UseCut
	thumb_func_end FieldCallback_CutTree

	thumb_func_start FldEff_UseCutOnTree
FldEff_UseCutOnTree:
	push {lr}
	bl oei_task_add
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080D3384
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	ldr r2, _080D3388
	lsrs r0, r2, #0x10
	strh r0, [r1, #0x18]
	strh r2, [r1, #0x1a]
	movs r0, #0x12
	bl IncrementGameStat
	movs r0, #0
	pop {r1}
	bx r1
	.align 2, 0
_080D3384: .4byte gTasks
_080D3388: .4byte StartCutTreeFieldEffect
	thumb_func_end FldEff_UseCutOnTree

	thumb_func_start StartCutGrassFieldEffect
StartCutGrassFieldEffect:
	push {lr}
	movs r0, #1
	bl FieldEffectActiveListRemove
	movs r0, #0x3a
	bl FieldEffectStart
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end StartCutGrassFieldEffect

	thumb_func_start FldEff_CutGrass
FldEff_CutGrass:
	push {r4, r5, r6, r7, lr}
	movs r6, #0
	movs r0, #0x80
	bl PlaySE
	ldr r4, _080D3490
	adds r1, r4, #2
	adds r0, r4, #0
	bl PlayerGetDestCoords
	adds r7, r4, #0
_080D33B6:
	ldr r0, _080D3494
	adds r0, r6, r0
	ldrb r0, [r0]
	cmp r0, #1
	bne _080D3404
	adds r0, r6, #0
	movs r1, #5
	bl __umodsi3
	adds r4, r0, #0
	subs r4, #2
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r0, r6, #0
	movs r1, #5
	bl __udivsi3
	adds r5, r0, #0
	subs r5, #2
	lsls r4, r4, #0x18
	asrs r4, r4, #0x18
	ldrh r0, [r7]
	adds r4, r4, r0
	lsls r5, r5, #0x18
	asrs r5, r5, #0x18
	ldrh r2, [r7, #2]
	adds r5, r5, r2
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	lsls r5, r5, #0x10
	asrs r5, r5, #0x10
	adds r0, r4, #0
	adds r1, r5, #0
	bl SetCutGrassMetatile
	adds r0, r4, #0
	adds r1, r5, #0
	bl AllowObjectAtPosTriggerGroundEffects
_080D3404:
	adds r0, r6, #1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #0x18
	bls _080D33B6
	ldr r2, _080D3490
	ldr r0, _080D3498
	ldrb r1, [r0]
	ldrh r0, [r2]
	subs r0, r0, r1
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	ldr r1, _080D349C
	ldrb r1, [r1]
	mvns r1, r1
	ldrh r2, [r2, #2]
	adds r1, r1, r2
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	bl SetCutGrassMetatiles
	bl DrawWholeMapView
	ldr r4, _080D34A0
	movs r0, #8
	bl AllocZeroed
	str r0, [r4]
	movs r6, #0
	ldr r5, _080D34A4
_080D3440:
	ldr r0, _080D34A8
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r5
	ldrh r1, [r0, #2]
	lsls r1, r1, #0x17
	lsrs r1, r1, #7
	movs r2, #0x80
	lsls r2, r2, #0xc
	adds r1, r1, r2
	asrs r1, r1, #0x10
	ldrb r2, [r0]
	adds r2, #0x14
	ldr r0, _080D34AC
	movs r3, #0
	bl CreateSprite
	ldr r1, [r4]
	adds r1, r1, r6
	strb r0, [r1]
	ldr r0, [r4]
	adds r0, r0, r6
	ldrb r1, [r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r5
	lsls r1, r6, #5
	strh r1, [r0, #0x32]
	adds r0, r6, #1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #7
	bls _080D3440
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080D3490: .4byte sFieldMovePosition
_080D3494: .4byte sFldeffCutWork4
_080D3498: .4byte sFldeffCutWork2
_080D349C: .4byte sFldeffCutWork3
_080D34A0: .4byte sCutGrassSpriteArrayPtr
_080D34A4: .4byte gSprites
_080D34A8: .4byte gPlayerAvatar
_080D34AC: .4byte sSpriteTemplate_CutGrass
	thumb_func_end FldEff_CutGrass


	.section .text.fldeff_cut_suffix, "ax", %progbits

	thumb_func_start StartCutTreeFieldEffect
StartCutTreeFieldEffect:
	push {lr}
	movs r0, #0x80
	bl PlaySE
	movs r0, #2
	bl FieldEffectActiveListRemove
	bl EnableBothScriptContexts
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end StartCutTreeFieldEffect

