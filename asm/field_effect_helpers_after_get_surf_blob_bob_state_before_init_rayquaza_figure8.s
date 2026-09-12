.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start GetSurfBlob_DontSyncAnim
GetSurfBlob_DontSyncAnim: @ 0x0815557C
	ldrh r1, [r0, #0x2e]
	movs r0, #0xf0
	ands r0, r1
	lsrs r0, r0, #4
	bx lr
	.align 2, 0
	thumb_func_end GetSurfBlob_DontSyncAnim

	thumb_func_start GetSurfBlob_HasPlayerOffset
GetSurfBlob_HasPlayerOffset: @ 0x08155588
	ldrh r1, [r0, #0x2e]
	movs r0, #0xf0
	lsls r0, r0, #4
	ands r0, r1
	lsrs r0, r0, #8
	bx lr
	thumb_func_end GetSurfBlob_HasPlayerOffset

	thumb_func_start UpdateSurfBlobFieldEffect
UpdateSurfBlobFieldEffect: @ 0x08155594
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	movs r1, #0x32
	ldrsh r0, [r6, r1]
	lsls r4, r0, #3
	adds r4, r4, r0
	lsls r4, r4, #2
	ldr r0, _081555E4
	adds r4, r4, r0
	ldrb r0, [r4, #4]
	lsls r5, r0, #4
	adds r5, r5, r0
	lsls r5, r5, #2
	ldr r0, _081555E8
	adds r5, r5, r0
	adds r0, r4, #0
	adds r1, r6, #0
	bl SynchroniseSurfAnim
	adds r0, r4, #0
	adds r1, r6, #0
	bl SynchronizeSurfPosition
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	bl CreateBobbingEffect
	ldrb r0, [r5, #5]
	movs r1, #0xc
	ands r1, r0
	ldrb r2, [r6, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r6, #5]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081555E4: .4byte gObjectEvents
_081555E8: .4byte 0x020205AC
	thumb_func_end UpdateSurfBlobFieldEffect

	thumb_func_start SynchroniseSurfAnim
SynchroniseSurfAnim: @ 0x081555EC
	push {r4, r5, lr}
	sub sp, #0xc
	adds r5, r0, #0
	adds r4, r1, #0
	ldr r1, _08155620
	mov r0, sp
	movs r2, #9
	bl memcpy
	adds r0, r4, #0
	bl GetSurfBlob_DontSyncAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08155618
	ldrb r0, [r5, #0x18]
	lsrs r0, r0, #4
	add r0, sp
	ldrb r1, [r0]
	adds r0, r4, #0
	bl StartSpriteAnimIfDifferent
_08155618:
	add sp, #0xc
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08155620: .4byte gFieldEffectHelpersData_085ACA68
	thumb_func_end SynchroniseSurfAnim

	thumb_func_start SynchronizeSurfPosition
SynchronizeSurfPosition: @ 0x08155624
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r4, r1, #0
	ldrh r2, [r0, #0x10]
	mov r1, sp
	strh r2, [r1]
	ldrh r1, [r0, #0x12]
	mov r0, sp
	adds r0, #2
	strh r1, [r0]
	movs r2, #0x26
	ldrsh r3, [r4, r2]
	mov r8, r0
	cmp r3, #0
	bne _081556AC
	mov r0, sp
	movs r5, #0
	ldrsh r2, [r0, r5]
	movs r5, #0x3a
	ldrsh r0, [r4, r5]
	cmp r2, r0
	bne _08155660
	lsls r0, r1, #0x10
	asrs r0, r0, #0x10
	movs r5, #0x3c
	ldrsh r1, [r4, r5]
	cmp r0, r1
	beq _081556AC
_08155660:
	strh r3, [r4, #0x38]
	strh r2, [r4, #0x3a]
	mov r1, r8
	movs r2, #0
	ldrsh r0, [r1, r2]
	strh r0, [r4, #0x3c]
	movs r5, #1
	mov r7, r8
	mov r6, sp
_08155672:
	adds r0, r5, #0
	mov r1, sp
	adds r2, r7, #0
	bl MoveCoords
	movs r1, #0
	ldrsh r0, [r6, r1]
	movs r2, #0
	ldrsh r1, [r7, r2]
	bl MapGridGetZCoordAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #3
	bne _08155698
	ldrh r0, [r4, #0x38]
	adds r0, #1
	strh r0, [r4, #0x38]
	b _081556AC
_08155698:
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldrh r0, [r4, #0x3a]
	strh r0, [r6]
	ldrh r0, [r4, #0x3c]
	mov r1, r8
	strh r0, [r1]
	cmp r5, #4
	bls _08155672
_081556AC:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end SynchronizeSurfPosition

	thumb_func_start CreateBobbingEffect
CreateBobbingEffect: @ 0x081556B8
	push {r4, r5, lr}
	sub sp, #4
	adds r5, r1, #0
	adds r4, r2, #0
	ldr r1, _0815571C
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r0, r4, #0
	bl GetSurfBlob_BobState
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	adds r2, r0, #0
	cmp r2, #0
	beq _08155732
	ldrh r1, [r4, #0x36]
	adds r1, #1
	strh r1, [r4, #0x36]
	movs r3, #0x38
	ldrsh r0, [r4, r3]
	lsls r0, r0, #1
	add r0, sp
	ldrh r0, [r0]
	ands r1, r0
	cmp r1, #0
	bne _081556F8
	ldrh r0, [r4, #0x34]
	ldrh r1, [r4, #0x26]
	adds r0, r0, r1
	strh r0, [r4, #0x26]
_081556F8:
	ldrh r1, [r4, #0x36]
	movs r0, #0xf
	ands r0, r1
	cmp r0, #0
	bne _08155708
	ldrh r0, [r4, #0x34]
	rsbs r0, r0, #0
	strh r0, [r4, #0x34]
_08155708:
	cmp r2, #2
	beq _08155732
	adds r0, r4, #0
	bl GetSurfBlob_HasPlayerOffset
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08155720
	ldrh r0, [r4, #0x26]
	b _08155726
	.align 2, 0
_0815571C: .4byte gFieldEffectHelpersData_085ACA72
_08155720:
	ldrh r0, [r4, #0x26]
	ldrh r3, [r4, #0x30]
	adds r0, r0, r3
_08155726:
	strh r0, [r5, #0x26]
	ldrh r0, [r5, #0x20]
	strh r0, [r4, #0x20]
	ldrh r0, [r5, #0x22]
	adds r0, #8
	strh r0, [r4, #0x22]
_08155732:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end CreateBobbingEffect

	thumb_func_start StartUnderwaterSurfBlobBobbing
StartUnderwaterSurfBlobBobbing: @ 0x0815573C
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r0, _08155780
	movs r1, #0
	movs r2, #0
	movs r3, #0xff
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r1, _08155784
	adds r2, r2, r1
	ldr r1, _08155788
	str r1, [r2, #0x1c]
	movs r1, #0x3e
	adds r1, r1, r2
	mov ip, r1
	ldrb r1, [r1]
	movs r3, #4
	orrs r1, r3
	mov r3, ip
	strb r1, [r3]
	strh r4, [r2, #0x2e]
	movs r1, #1
	strh r1, [r2, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08155780: .4byte gDummySpriteTemplate
_08155784: .4byte 0x020205AC
_08155788: .4byte SpriteCB_UnderwaterSurfBlob
	thumb_func_end StartUnderwaterSurfBlobBobbing

	thumb_func_start SpriteCB_UnderwaterSurfBlob
SpriteCB_UnderwaterSurfBlob: @ 0x0815578C
	push {lr}
	adds r2, r0, #0
	movs r0, #0x2e
	ldrsh r1, [r2, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _081557C8
	adds r3, r0, r1
	ldrh r1, [r2, #0x32]
	adds r0, r1, #1
	strh r0, [r2, #0x32]
	movs r0, #3
	ands r0, r1
	cmp r0, #0
	bne _081557B4
	ldrh r0, [r2, #0x30]
	ldrh r1, [r3, #0x26]
	adds r0, r0, r1
	strh r0, [r3, #0x26]
_081557B4:
	ldrh r1, [r2, #0x32]
	movs r0, #0xf
	ands r0, r1
	cmp r0, #0
	bne _081557C4
	ldrh r0, [r2, #0x30]
	rsbs r0, r0, #0
	strh r0, [r2, #0x30]
_081557C4:
	pop {r0}
	bx r0
	.align 2, 0
_081557C8: .4byte 0x020205AC
	thumb_func_end SpriteCB_UnderwaterSurfBlob

	thumb_func_start FldEff_Dust
FldEff_Dust: @ 0x081557CC
	push {r4, lr}
	ldr r4, _08155830
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #0xc
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08155834
	ldr r0, [r0, #0x24]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08155828
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08155838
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
	movs r0, #0xa
	strh r0, [r2, #0x30]
_08155828:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08155830: .4byte gFieldEffectArguments
_08155834: .4byte gFieldEffectObjectTemplatePointers
_08155838: .4byte 0x020205AC
	thumb_func_end FldEff_Dust

	thumb_func_start FldEff_SandPile
FldEff_SandPile: @ 0x0815583C
	push {r4, r5, r6, r7, lr}
	ldr r7, _081558E8
	ldrb r0, [r7]
	ldrb r1, [r7, #4]
	ldrb r2, [r7, #8]
	bl GetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _081558EC
	adds r6, r1, r0
	ldr r0, _081558F0
	ldr r0, [r0, #0x74]
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0x40
	beq _081558E0
	ldrb r0, [r6, #5]
	bl GetEventObjectGraphicsInfo
	adds r5, r0, #0
	lsls r0, r4, #4
	adds r0, r0, r4
	lsls r0, r0, #2
	ldr r4, _081558F4
	adds r0, r0, r4
	adds r3, r0, #0
	adds r3, #0x3e
	ldrb r1, [r3]
	movs r2, #2
	orrs r1, r2
	strb r1, [r3]
	ldrb r2, [r6, #4]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r4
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
	ldrb r2, [r6, #4]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r4
	ldrh r1, [r1, #0x20]
	strh r1, [r0, #0x34]
	ldrb r2, [r6, #4]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r4
	ldrh r1, [r1, #0x22]
	strh r1, [r0, #0x36]
	ldrh r1, [r5, #0xa]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x11
	subs r1, #2
	strh r1, [r0, #0x26]
	movs r1, #2
	bl SeekSpriteAnim
_081558E0:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_081558E8: .4byte gFieldEffectArguments
_081558EC: .4byte gObjectEvents
_081558F0: .4byte gFieldEffectObjectTemplatePointers
_081558F4: .4byte 0x020205AC
	thumb_func_end FldEff_SandPile

	thumb_func_start UpdateSandPileFieldEffect
UpdateSandPileFieldEffect: @ 0x081558F8
	push {r4, r5, r6, lr}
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
	bne _08155932
	ldr r2, _0815593C
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r1, r0, r2
	ldrb r0, [r1, #2]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _08155940
_08155932:
	adds r0, r4, #0
	movs r1, #0x27
	bl FieldEffectStop
	b _081559B2
	.align 2, 0
_0815593C: .4byte gObjectEvents
_08155940:
	ldr r2, _081559BC
	ldrb r1, [r1, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrh r5, [r0, #0x22]
	ldrh r6, [r0, #0x20]
	movs r2, #0x20
	ldrsh r1, [r0, r2]
	movs r2, #0x34
	ldrsh r0, [r4, r2]
	cmp r1, r0
	bne _08155968
	lsls r0, r5, #0x10
	asrs r0, r0, #0x10
	movs r2, #0x36
	ldrsh r1, [r4, r2]
	cmp r0, r1
	beq _08155982
_08155968:
	strh r6, [r4, #0x34]
	strh r5, [r4, #0x36]
	adds r0, r4, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _08155982
	adds r0, r4, #0
	movs r1, #0
	bl StartSpriteAnim
_08155982:
	strh r6, [r4, #0x20]
	strh r5, [r4, #0x22]
	ldr r3, _081559BC
	ldr r2, _081559C0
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
	adds r0, #0x43
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x43
	strb r0, [r1]
	adds r0, r4, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
_081559B2:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081559BC: .4byte 0x020205AC
_081559C0: .4byte gObjectEvents
	thumb_func_end UpdateSandPileFieldEffect

	thumb_func_start FldEff_Bubbles
FldEff_Bubbles: @ 0x081559C4
	push {r4, lr}
	ldr r4, _08155A1C
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #0
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08155A20
	adds r0, #0x88
	ldr r0, [r0]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	movs r3, #0x52
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08155A14
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _08155A24
	adds r1, r1, r0
	adds r3, r1, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r2, #2
	orrs r0, r2
	strb r0, [r3]
	ldrb r2, [r1, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r2
	movs r2, #4
	orrs r0, r2
	strb r0, [r1, #5]
_08155A14:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08155A1C: .4byte gFieldEffectArguments
_08155A20: .4byte gFieldEffectObjectTemplatePointers
_08155A24: .4byte 0x020205AC
	thumb_func_end FldEff_Bubbles

	thumb_func_start UpdateBubblesFieldEffect
UpdateBubblesFieldEffect: @ 0x08155A28
	push {r4, lr}
	adds r4, r0, #0
	ldrh r0, [r4, #0x2e]
	adds r0, #0x80
	movs r1, #0x80
	lsls r1, r1, #1
	ands r0, r1
	strh r0, [r4, #0x2e]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x18
	ldrh r1, [r4, #0x22]
	subs r1, r1, r0
	strh r1, [r4, #0x22]
	adds r0, r4, #0
	movs r1, #0
	bl UpdateEventObjectSpriteVisibility
	ldrh r1, [r4, #0x3e]
	ldr r0, _08155A64
	ands r0, r1
	cmp r0, #0
	beq _08155A5C
	adds r0, r4, #0
	movs r1, #0x35
	bl FieldEffectStop
_08155A5C:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08155A64: .4byte 0x00001004
	thumb_func_end UpdateBubblesFieldEffect

	thumb_func_start FldEff_BerryTreeGrowthSparkle
FldEff_BerryTreeGrowthSparkle: @ 0x08155A68
	push {r4, lr}
	ldr r4, _08155AD0
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #4
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08155AD4
	ldr r0, [r0, #0x58]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	ldrb r3, [r4, #8]
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08155AC8
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08155AD8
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
	movs r1, #0xf
	ands r0, r1
	movs r1, #0x50
	orrs r0, r1
	strb r0, [r2, #5]
	movs r0, #0x17
	strh r0, [r2, #0x2e]
_08155AC8:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08155AD0: .4byte gFieldEffectArguments
_08155AD4: .4byte gFieldEffectObjectTemplatePointers
_08155AD8: .4byte 0x020205AC
	thumb_func_end FldEff_BerryTreeGrowthSparkle

	thumb_func_start ShowTreeDisguiseFieldEffect
ShowTreeDisguiseFieldEffect: @ 0x08155ADC
	push {lr}
	movs r0, #0x1c
	movs r1, #0x18
	movs r2, #4
	bl ShowDisguiseFieldEffect
	pop {r1}
	bx r1
	thumb_func_end ShowTreeDisguiseFieldEffect

	thumb_func_start ShowMountainDisguiseFieldEffect
ShowMountainDisguiseFieldEffect: @ 0x08155AEC
	push {lr}
	movs r0, #0x1d
	movs r1, #0x19
	movs r2, #3
	bl ShowDisguiseFieldEffect
	pop {r1}
	bx r1
	thumb_func_end ShowMountainDisguiseFieldEffect

	thumb_func_start ShowSandDisguiseFieldEffect
ShowSandDisguiseFieldEffect: @ 0x08155AFC
	push {lr}
	movs r0, #0x24
	movs r1, #0x1c
	movs r2, #2
	bl ShowDisguiseFieldEffect
	pop {r1}
	bx r1
	thumb_func_end ShowSandDisguiseFieldEffect

	thumb_func_start ShowDisguiseFieldEffect
ShowDisguiseFieldEffect: @ 0x08155B0C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	mov r8, r4
	lsls r1, r1, #0x18
	lsrs r6, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r7, r2, #0x18
	ldr r5, _08155B40
	ldrb r0, [r5]
	ldrb r1, [r5, #4]
	ldrb r2, [r5, #8]
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08155B44
	adds r0, r4, #0
	bl FieldEffectActiveListRemove
	movs r0, #0x40
	b _08155BB0
	.align 2, 0
_08155B40: .4byte gFieldEffectArguments
_08155B44:
	ldr r1, _08155BBC
	lsls r0, r6, #2
	adds r0, r0, r1
	ldr r0, [r0]
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl CreateSpriteAtEnd
	mov r1, sp
	strb r0, [r1]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	beq _08155BAC
	mov r0, sp
	ldrb r0, [r0]
	lsls r2, r0, #4
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _08155BC0
	adds r2, r2, r0
	movs r0, #0x3e
	adds r0, r0, r2
	mov ip, r0
	ldrb r3, [r0]
	lsls r1, r3, #0x1e
	lsrs r1, r1, #0x1f
	adds r1, #1
	movs r0, #1
	ands r1, r0
	lsls r1, r1, #1
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r1
	mov r1, ip
	strb r0, [r1]
	lsls r3, r7, #4
	ldrb r1, [r2, #5]
	movs r0, #0xf
	ands r0, r1
	orrs r0, r3
	strb r0, [r2, #5]
	mov r0, r8
	strh r0, [r2, #0x30]
	ldr r0, [r5]
	strh r0, [r2, #0x32]
	ldr r0, [r5, #4]
	strh r0, [r2, #0x34]
	ldr r0, [r5, #8]
	strh r0, [r2, #0x36]
_08155BAC:
	mov r0, sp
	ldrb r0, [r0]
_08155BB0:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08155BBC: .4byte gFieldEffectObjectTemplatePointers
_08155BC0: .4byte 0x020205AC
	thumb_func_end ShowDisguiseFieldEffect

	thumb_func_start UpdateDisguiseFieldEffect
UpdateDisguiseFieldEffect: @ 0x08155BC4
	push {r4, r5, lr}
	sub sp, #4
	adds r5, r0, #0
	ldrh r0, [r5, #0x32]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldrh r1, [r5, #0x34]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrh r2, [r5, #0x36]
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08155BF4
	ldrh r1, [r5, #0x30]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r5, #0
	bl FieldEffectStop
_08155BF4:
	ldr r4, _08155CAC
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrb r0, [r0, #5]
	bl GetEventObjectGraphicsInfo
	mov r1, sp
	ldrb r2, [r1]
	lsls r1, r2, #3
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r4
	ldrb r1, [r1, #4]
	lsls r2, r1, #4
	adds r2, r2, r1
	lsls r2, r2, #2
	ldr r1, _08155CB0
	adds r2, r2, r1
	adds r1, r2, #0
	adds r1, #0x3e
	ldrb r1, [r1]
	movs r3, #0x3e
	adds r3, r3, r5
	mov ip, r3
	movs r3, #4
	ands r3, r1
	mov r1, ip
	ldrb r4, [r1]
	movs r1, #5
	rsbs r1, r1, #0
	ands r1, r4
	orrs r1, r3
	mov r3, ip
	strb r1, [r3]
	ldrh r1, [r2, #0x20]
	strh r1, [r5, #0x20]
	ldrh r0, [r0, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	ldrh r1, [r2, #0x22]
	adds r0, r0, r1
	subs r0, #0x10
	strh r0, [r5, #0x22]
	adds r2, #0x43
	ldrb r0, [r2]
	subs r0, #1
	adds r1, r5, #0
	adds r1, #0x43
	strb r0, [r1]
	ldrh r1, [r5, #0x2e]
	movs r2, #0x2e
	ldrsh r0, [r5, r2]
	cmp r0, #1
	bne _08155C74
	adds r0, r1, #1
	strh r0, [r5, #0x2e]
	adds r0, r5, #0
	movs r1, #1
	bl StartSpriteAnim
_08155C74:
	movs r3, #0x2e
	ldrsh r0, [r5, r3]
	ldrh r2, [r5, #0x2e]
	cmp r0, #2
	bne _08155C90
	adds r0, r5, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _08155C90
	movs r0, #1
	strh r0, [r5, #0x3c]
_08155C90:
	lsls r0, r2, #0x10
	asrs r0, r0, #0x10
	cmp r0, #3
	bne _08155CA4
	ldrh r1, [r5, #0x30]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r5, #0
	bl FieldEffectStop
_08155CA4:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08155CAC: .4byte gObjectEvents
_08155CB0: .4byte 0x020205AC
	thumb_func_end UpdateDisguiseFieldEffect

	thumb_func_start StartRevealDisguise
StartRevealDisguise: @ 0x08155CB4
	push {lr}
	adds r1, r0, #0
	adds r0, #0x21
	ldrb r0, [r0]
	cmp r0, #1
	bne _08155CD2
	ldr r2, _08155CD8
	ldrb r1, [r1, #0x1a]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrh r1, [r0, #0x2e]
	adds r1, #1
	strh r1, [r0, #0x2e]
_08155CD2:
	pop {r0}
	bx r0
	.align 2, 0
_08155CD8: .4byte 0x020205AC
	thumb_func_end StartRevealDisguise

	thumb_func_start UpdateRevealDisguise
UpdateRevealDisguise: @ 0x08155CDC
	push {lr}
	adds r2, r0, #0
	adds r2, #0x21
	ldrb r1, [r2]
	cmp r1, #2
	beq _08155D12
	cmp r1, #0
	beq _08155D12
	ldrb r1, [r0, #0x1a]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08155D04
	adds r1, r0, r1
	movs r3, #0x3c
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bne _08155D08
	movs r0, #0
	b _08155D14
	.align 2, 0
_08155D04: .4byte 0x020205AC
_08155D08:
	movs r0, #2
	strb r0, [r2]
	ldrh r0, [r1, #0x2e]
	adds r0, #1
	strh r0, [r1, #0x2e]
_08155D12:
	movs r0, #1
_08155D14:
	pop {r1}
	bx r1
	thumb_func_end UpdateRevealDisguise

	thumb_func_start FldEff_Sparkle
FldEff_Sparkle: @ 0x08155D18
	push {r4, lr}
	ldr r4, _08155D80
	ldr r0, [r4]
	adds r0, #7
	str r0, [r4]
	ldr r0, [r4, #4]
	adds r0, #7
	str r0, [r4, #4]
	adds r1, r4, #4
	adds r0, r4, #0
	movs r2, #8
	movs r3, #8
	bl SetSpritePosToOffsetMapCoords
	ldr r0, _08155D84
	adds r0, #0x8c
	ldr r0, [r0]
	movs r2, #0
	ldrsh r1, [r4, r2]
	movs r3, #4
	ldrsh r2, [r4, r3]
	movs r3, #0x52
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0x40
	beq _08155D78
	ldr r0, _08155D88
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r0
	movs r0, #3
	ldrb r2, [r4, #8]
	ands r2, r0
	lsls r2, r2, #2
	ldrb r3, [r1, #5]
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r2
	strb r0, [r1, #5]
	adds r1, #0x3e
	ldrb r0, [r1]
	movs r2, #2
	orrs r0, r2
	strb r0, [r1]
_08155D78:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08155D80: .4byte gFieldEffectArguments
_08155D84: .4byte gFieldEffectObjectTemplatePointers
_08155D88: .4byte 0x020205AC
	thumb_func_end FldEff_Sparkle

	thumb_func_start UpdateSparkleFieldEffect
UpdateSparkleFieldEffect: @ 0x08155D8C
	push {lr}
	adds r2, r0, #0
	movs r1, #0x2e
	ldrsh r0, [r2, r1]
	cmp r0, #0
	bne _08155DC0
	adds r0, r2, #0
	adds r0, #0x3f
	ldrb r1, [r0]
	movs r0, #0x10
	ands r0, r1
	cmp r0, #0
	beq _08155DB8
	adds r3, r2, #0
	adds r3, #0x3e
	ldrb r0, [r3]
	movs r1, #4
	orrs r0, r1
	strb r0, [r3]
	ldrh r0, [r2, #0x2e]
	adds r0, #1
	strh r0, [r2, #0x2e]
_08155DB8:
	movs r1, #0x2e
	ldrsh r0, [r2, r1]
	cmp r0, #0
	beq _08155DD6
_08155DC0:
	ldrh r0, [r2, #0x30]
	adds r0, #1
	strh r0, [r2, #0x30]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x22
	ble _08155DD6
	adds r0, r2, #0
	movs r1, #0x36
	bl FieldEffectStop
_08155DD6:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateSparkleFieldEffect
