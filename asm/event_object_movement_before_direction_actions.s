.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start ClearEventObject
ClearEventObject:
	push {r4, lr}
	adds r4, r0, #0
	movs r1, #0
	movs r2, #0x24
	bl memset
	movs r0, #0xff
	strb r0, [r4, #8]
	movs r0, #1
	rsbs r0, r0, #0
	strb r0, [r4, #9]
	strb r0, [r4, #0xa]
	strb r0, [r4, #0x1c]
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end ClearEventObject

	thumb_func_start ClearAllEventObjects
ClearAllEventObjects:
	push {r4, r5, lr}
	movs r4, #0
	ldr r5, _0808CDA4
_0808CD86:
	lsls r0, r4, #3
	adds r0, r0, r4
	lsls r0, r0, #2
	adds r0, r0, r5
	bl ClearEventObject
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0xf
	bls _0808CD86
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0808CDA4: .4byte gObjectEvents
	thumb_func_end ClearAllEventObjects

	thumb_func_start ResetEventObjects
ResetEventObjects:
	push {lr}
	bl ClearLinkPlayerEventObjects
	bl ClearAllEventObjects
	bl ClearPlayerAvatarInfo
	bl CreateReflectionEffectSprites
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end ResetEventObjects

	thumb_func_start CreateReflectionEffectSprites
CreateReflectionEffectSprites:
	push {r4, r5, r6, lr}
	mov r6, sl
	mov r5, sb
	mov r4, r8
	push {r4, r5, r6}
	ldr r0, _0808CE5C
	ldr r0, [r0, #0x54]
	mov sb, r0
	movs r1, #0
	movs r2, #0
	movs r3, #0x1f
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _0808CE60
	mov sl, r1
	lsls r4, r0, #4
	adds r4, r4, r0
	lsls r4, r4, #2
	add r4, sl
	ldrb r1, [r4, #1]
	movs r5, #4
	rsbs r5, r5, #0
	adds r0, r5, #0
	ands r0, r1
	movs r1, #1
	mov r8, r1
	mov r1, r8
	orrs r0, r1
	strb r0, [r4, #1]
	adds r0, r4, #0
	bl InitSpriteAffineAnim
	adds r0, r4, #0
	movs r1, #0
	bl StartSpriteAffineAnim
	adds r4, #0x3e
	ldrb r0, [r4]
	movs r6, #4
	orrs r0, r6
	strb r0, [r4]
	mov r0, sb
	movs r1, #0
	movs r2, #0
	movs r3, #0x1f
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r4, r0, #4
	adds r4, r4, r0
	lsls r4, r4, #2
	add r4, sl
	ldrb r0, [r4, #1]
	ands r5, r0
	mov r0, r8
	orrs r5, r0
	strb r5, [r4, #1]
	adds r0, r4, #0
	bl InitSpriteAffineAnim
	adds r0, r4, #0
	movs r1, #1
	bl StartSpriteAffineAnim
	adds r4, #0x3e
	ldrb r0, [r4]
	orrs r0, r6
	strb r0, [r4]
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0808CE5C: .4byte gFieldEffectObjectTemplatePointers
_0808CE60: .4byte gSprites
	thumb_func_end CreateReflectionEffectSprites

	thumb_func_start GetFirstInactiveEventObjectId
GetFirstInactiveEventObjectId:
	push {lr}
	movs r1, #0
	ldr r2, _0808CE70
	ldrb r0, [r2]
	b _0808CE88
	.align 2, 0
_0808CE70: .4byte gObjectEvents
_0808CE74:
	adds r0, r1, #1
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0xf
	bhi _0808CE8E
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r0, [r0]
_0808CE88:
	lsls r0, r0, #0x1f
	cmp r0, #0
	bne _0808CE74
_0808CE8E:
	adds r0, r1, #0
	pop {r1}
	bx r1
	thumb_func_end GetFirstInactiveEventObjectId

	thumb_func_start GetEventObjectIdByLocalIdAndMap
GetEventObjectIdByLocalIdAndMap:
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	cmp r0, #0xfe
	bls _0808CEAC
	bl GetEventObjectIdByLocalId
	b _0808CEB0
_0808CEAC:
	bl GetEventObjectIdByLocalIdAndMapInternal
_0808CEB0:
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	thumb_func_end GetEventObjectIdByLocalIdAndMap

	thumb_func_start TryGetEventObjectIdByLocalIdAndMap
TryGetEventObjectIdByLocalIdAndMap:
	push {r4, lr}
	adds r4, r3, #0
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	bl GetEventObjectIdByLocalIdAndMap
	strb r0, [r4]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x10
	beq _0808CEDA
	movs r0, #0
	b _0808CEDC
_0808CEDA:
	movs r0, #1
_0808CEDC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end TryGetEventObjectIdByLocalIdAndMap

	thumb_func_start GetEventObjectIdByXY
GetEventObjectIdByXY:
	push {r4, r5, r6, lr}
	movs r3, #0
	ldr r5, _0808CF24
	lsls r0, r0, #0x10
	asrs r4, r0, #0x10
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
_0808CEF2:
	lsls r0, r3, #3
	adds r0, r0, r3
	lsls r0, r0, #2
	adds r2, r0, r5
	ldrb r0, [r2]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _0808CF12
	movs r6, #0x10
	ldrsh r0, [r2, r6]
	cmp r0, r4
	bne _0808CF12
	movs r6, #0x12
	ldrsh r0, [r2, r6]
	cmp r0, r1
	beq _0808CF1C
_0808CF12:
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0xf
	bls _0808CEF2
_0808CF1C:
	adds r0, r3, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0808CF24: .4byte gObjectEvents
	thumb_func_end GetEventObjectIdByXY

	thumb_func_start GetEventObjectIdByLocalIdAndMapInternal
GetEventObjectIdByLocalIdAndMapInternal:
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	movs r1, #0
	ldr r6, _0808CF60
_0808CF3A:
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r3, r0, r6
	ldrb r0, [r3]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _0808CF64
	ldrb r0, [r3, #8]
	cmp r0, r5
	bne _0808CF64
	ldrb r0, [r3, #9]
	cmp r0, r4
	bne _0808CF64
	ldrb r0, [r3, #0xa]
	cmp r0, r2
	bne _0808CF64
	adds r0, r1, #0
	b _0808CF70
	.align 2, 0
_0808CF60: .4byte gObjectEvents
_0808CF64:
	adds r0, r1, #1
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0xf
	bls _0808CF3A
	movs r0, #0x10
_0808CF70:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetEventObjectIdByLocalIdAndMapInternal

	thumb_func_start GetEventObjectIdByLocalId
GetEventObjectIdByLocalId:
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	movs r2, #0
	ldr r4, _0808CF9C
_0808CF82:
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r1, r0, r4
	ldrb r0, [r1]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _0808CFA0
	ldrb r0, [r1, #8]
	cmp r0, r3
	bne _0808CFA0
	adds r0, r2, #0
	b _0808CFAC
	.align 2, 0
_0808CF9C: .4byte gObjectEvents
_0808CFA0:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0xf
	bls _0808CF82
	movs r0, #0x10
_0808CFAC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetEventObjectIdByLocalId

	thumb_func_start InitEventObjectStateFromTemplate
InitEventObjectStateFromTemplate:
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	adds r5, r0, #0
	lsls r1, r1, #0x18
	lsrs r6, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r7, r2, #0x18
	ldrb r0, [r5]
	adds r1, r6, #0
	adds r2, r7, #0
	mov r3, sp
	bl GetAvailableEventObjectId
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808CFDE
	movs r0, #0x10
	b _0808D0D2
_0808CFDE:
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808D0E0
	adds r4, r0, r1
	adds r0, r4, #0
	bl ClearEventObject
	ldrh r3, [r5, #4]
	adds r3, #7
	lsls r3, r3, #0x10
	lsrs r3, r3, #0x10
	ldrh r2, [r5, #6]
	adds r2, #7
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	ldrb r0, [r4]
	movs r1, #1
	orrs r0, r1
	movs r1, #4
	orrs r0, r1
	strb r0, [r4]
	ldrb r0, [r5, #1]
	strb r0, [r4, #5]
	ldrb r0, [r5, #9]
	strb r0, [r4, #6]
	ldrb r0, [r5]
	strb r0, [r4, #8]
	strb r6, [r4, #9]
	strb r7, [r4, #0xa]
	strh r3, [r4, #0xc]
	strh r2, [r4, #0xe]
	strh r3, [r4, #0x10]
	strh r2, [r4, #0x12]
	strh r3, [r4, #0x14]
	strh r2, [r4, #0x16]
	ldrb r0, [r5, #8]
	movs r7, #0xf
	adds r1, r7, #0
	ands r1, r0
	ldrb r2, [r4, #0xb]
	movs r0, #0x10
	rsbs r0, r0, #0
	mov r8, r0
	ands r0, r2
	orrs r0, r1
	strb r0, [r4, #0xb]
	ldrb r1, [r5, #8]
	lsls r1, r1, #4
	ands r0, r7
	orrs r0, r1
	strb r0, [r4, #0xb]
	ldrb r1, [r5, #0xa]
	lsls r1, r1, #0x1c
	movs r0, #0xf
	mov sb, r0
	lsrs r1, r1, #0x1c
	ldrb r2, [r4, #0x19]
	mov r0, r8
	ands r0, r2
	orrs r0, r1
	strb r0, [r4, #0x19]
	ldrb r1, [r5, #0xa]
	lsrs r1, r1, #4
	lsls r1, r1, #4
	ands r0, r7
	orrs r0, r1
	strb r0, [r4, #0x19]
	ldrh r0, [r5, #0xc]
	strb r0, [r4, #7]
	ldrh r0, [r5, #0xe]
	strb r0, [r4, #0x1d]
	ldr r1, _0808D0E4
	ldrb r0, [r5, #9]
	adds r0, r0, r1
	ldrb r1, [r0]
	adds r0, r4, #0
	adds r0, #0x20
	strb r1, [r0]
	ldrb r1, [r0]
	adds r0, r4, #0
	bl SetEventObjectDirection
	adds r0, r4, #0
	bl SetEventObjectDynamicGraphicsId
	ldr r1, _0808D0E8
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0
	beq _0808D0CE
	ldrb r2, [r4, #0x19]
	adds r0, r7, #0
	ands r0, r2
	cmp r0, #0
	bne _0808D0B6
	lsls r0, r2, #0x1c
	lsrs r0, r0, #0x1c
	adds r0, #1
	mov r1, sb
	ands r0, r1
	mov r1, r8
	ands r1, r2
	orrs r1, r0
	strb r1, [r4, #0x19]
_0808D0B6:
	ldrb r2, [r4, #0x19]
	movs r0, #0xf0
	ands r0, r2
	cmp r0, #0
	bne _0808D0CE
	lsrs r1, r2, #4
	adds r1, #1
	lsls r1, r1, #4
	adds r0, r7, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r4, #0x19]
_0808D0CE:
	mov r0, sp
	ldrb r0, [r0]
_0808D0D2:
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808D0E0: .4byte gObjectEvents
_0808D0E4: .4byte sMovementTypeInitialDirections
_0808D0E8: .4byte sMovementTypeInitialFacingCycleFlags
	thumb_func_end InitEventObjectStateFromTemplate

	thumb_func_start Unref_TryInitLocalEventObject
Unref_TryInitLocalEventObject:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	ldr r4, _0808D114
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0808D16E
	bl InBattlePyramid
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808D118
	bl GetNumBattlePyramidEventObjects
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	b _0808D13A
	.align 2, 0
_0808D114: .4byte gMapHeader
_0808D118:
	bl InTrainerHill
	cmp r0, #0
	beq _0808D136
	movs r6, #2
	b _0808D13A
_0808D124:
	ldr r0, [r7]
	ldrb r1, [r0, #5]
	ldrb r2, [r0, #4]
	adds r0, r4, #0
	bl InitEventObjectStateFromTemplate
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0808D170
_0808D136:
	ldr r0, [r4, #4]
	ldrb r6, [r0]
_0808D13A:
	movs r5, #0
	cmp r5, r6
	bhs _0808D16E
	ldr r7, _0808D17C
_0808D142:
	lsls r0, r5, #1
	adds r0, r0, r5
	lsls r0, r0, #3
	movs r1, #0xc7
	lsls r1, r1, #4
	adds r0, r0, r1
	ldr r1, [r7]
	adds r4, r1, r0
	ldrb r0, [r4]
	cmp r0, r8
	bne _0808D164
	ldrh r0, [r4, #0x14]
	bl FlagGet
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808D124
_0808D164:
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, r6
	blo _0808D142
_0808D16E:
	movs r0, #0x10
_0808D170:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808D17C: .4byte gSaveBlock1Ptr
	thumb_func_end Unref_TryInitLocalEventObject

	thumb_func_start GetAvailableEventObjectId
GetAvailableEventObjectId:
	push {r4, r5, r6, r7, lr}
	mov ip, r3
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r4, r2, #0x18
	movs r2, #0
	ldr r1, _0808D1DC
	ldrb r0, [r1]
	lsls r0, r0, #0x1f
	adds r7, r1, #0
	cmp r0, #0
	beq _0808D1D4
	adds r3, r1, #0
_0808D1A0:
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r1, r0, r3
	ldrb r0, [r1, #8]
	cmp r0, r6
	bne _0808D1BA
	ldrb r0, [r1, #9]
	cmp r0, r5
	bne _0808D1BA
	ldrb r0, [r1, #0xa]
	cmp r0, r4
	beq _0808D1D8
_0808D1BA:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0xf
	bhi _0808D1D8
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r0, r0, r7
	ldrb r0, [r0]
	lsls r0, r0, #0x1f
	cmp r0, #0
	bne _0808D1A0
_0808D1D4:
	cmp r2, #0xf
	bls _0808D1E0
_0808D1D8:
	movs r0, #1
	b _0808D214
	.align 2, 0
_0808D1DC: .4byte gObjectEvents
_0808D1E0:
	mov r0, ip
	strb r2, [r0]
	ldr r1, _0808D21C
_0808D1E6:
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r3, r0, r1
	ldrb r0, [r3]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _0808D208
	ldrb r0, [r3, #8]
	cmp r0, r6
	bne _0808D208
	ldrb r0, [r3, #9]
	cmp r0, r5
	bne _0808D208
	ldrb r0, [r3, #0xa]
	cmp r0, r4
	beq _0808D1D8
_0808D208:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0xf
	bls _0808D1E6
	movs r0, #0
_0808D214:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808D21C: .4byte gObjectEvents
	thumb_func_end GetAvailableEventObjectId

	thumb_func_start RemoveEventObject
RemoveEventObject:
	push {lr}
	ldrb r2, [r0]
	movs r1, #2
	rsbs r1, r1, #0
	ands r1, r2
	strb r1, [r0]
	bl RemoveEventObjectInternal
	pop {r0}
	bx r0
	thumb_func_end RemoveEventObject

	thumb_func_start RemoveEventObjectByLocalIdAndMap
RemoveEventObjectByLocalIdAndMap:
	push {lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808D272
	mov r0, sp
	ldrb r0, [r0]
	bl GetEventObjectFlagIdByEventObjectId
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	bl FlagSet
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808D278
	adds r0, r0, r1
	bl RemoveEventObject
_0808D272:
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_0808D278: .4byte gObjectEvents
	thumb_func_end RemoveEventObjectByLocalIdAndMap
