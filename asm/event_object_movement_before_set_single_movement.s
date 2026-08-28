.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start ClearEventObject
ClearEventObject: @ 0x0808CD60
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
ClearAllEventObjects: @ 0x0808CD80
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
_0808CDA4: .4byte 0x02036FF0
	thumb_func_end ClearAllEventObjects

	thumb_func_start ResetEventObjects
ResetEventObjects: @ 0x0808CDA8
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
CreateReflectionEffectSprites: @ 0x0808CDC0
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
_0808CE60: .4byte 0x020205AC
	thumb_func_end CreateReflectionEffectSprites

	thumb_func_start GetFirstInactiveEventObjectId
GetFirstInactiveEventObjectId: @ 0x0808CE64
	push {lr}
	movs r1, #0
	ldr r2, _0808CE70
	ldrb r0, [r2]
	b _0808CE88
	.align 2, 0
_0808CE70: .4byte 0x02036FF0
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
GetEventObjectIdByLocalIdAndMap: @ 0x0808CE94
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
TryGetEventObjectIdByLocalIdAndMap: @ 0x0808CEB8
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
GetEventObjectIdByXY: @ 0x0808CEE4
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
_0808CF24: .4byte 0x02036FF0
	thumb_func_end GetEventObjectIdByXY

	thumb_func_start GetEventObjectIdByLocalIdAndMapInternal
GetEventObjectIdByLocalIdAndMapInternal: @ 0x0808CF28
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
_0808CF60: .4byte 0x02036FF0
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
GetEventObjectIdByLocalId: @ 0x0808CF78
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
_0808CF9C: .4byte 0x02036FF0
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
InitEventObjectStateFromTemplate: @ 0x0808CFB4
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
_0808D0E0: .4byte 0x02036FF0
_0808D0E4: .4byte gEventObjectMovementData_084DDA21
_0808D0E8: .4byte gEventObjectMovementData_084DD9D0
	thumb_func_end InitEventObjectStateFromTemplate

	thumb_func_start Unref_TryInitLocalEventObject
Unref_TryInitLocalEventObject: @ 0x0808D0EC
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
_0808D114: .4byte 0x02036FB8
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
_0808D17C: .4byte 0x03005AEC
	thumb_func_end Unref_TryInitLocalEventObject

	thumb_func_start GetAvailableEventObjectId
GetAvailableEventObjectId: @ 0x0808D180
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
_0808D1DC: .4byte 0x02036FF0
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
_0808D21C: .4byte 0x02036FF0
	thumb_func_end GetAvailableEventObjectId

	thumb_func_start RemoveEventObject
RemoveEventObject: @ 0x0808D220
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
RemoveEventObjectByLocalIdAndMap: @ 0x0808D234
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
_0808D278: .4byte 0x02036FF0
	thumb_func_end RemoveEventObjectByLocalIdAndMap

	thumb_func_start RemoveEventObjectInternal
RemoveEventObjectInternal: @ 0x0808D27C
	push {r4, lr}
	sub sp, #8
	adds r4, r0, #0
	ldrb r0, [r4, #5]
	bl GetEventObjectGraphicsInfo
	ldrh r2, [r0, #6]
	ldr r1, _0808D2C0
	ldr r0, [sp, #4]
	ands r0, r1
	orrs r0, r2
	str r0, [sp, #4]
	ldr r2, _0808D2C4
	ldrb r1, [r4, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r1, r2, #0
	adds r1, #0xc
	adds r0, r0, r1
	mov r1, sp
	str r1, [r0]
	ldrb r1, [r4, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	bl DestroySprite
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808D2C0: .4byte 0xFFFF0000
_0808D2C4: .4byte 0x020205AC
	thumb_func_end RemoveEventObjectInternal

	thumb_func_start RemoveAllEventObjectsExceptPlayer
RemoveAllEventObjectsExceptPlayer: @ 0x0808D2C8
	push {r4, lr}
	movs r4, #0
_0808D2CC:
	ldr r0, _0808D2F4
	ldrb r0, [r0, #5]
	cmp r4, r0
	beq _0808D2E2
	lsls r0, r4, #3
	adds r0, r0, r4
	lsls r0, r0, #2
	ldr r1, _0808D2F8
	adds r0, r0, r1
	bl RemoveEventObject
_0808D2E2:
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0xf
	bls _0808D2CC
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808D2F4: .4byte 0x02037230
_0808D2F8: .4byte 0x02036FF0
	thumb_func_end RemoveAllEventObjectsExceptPlayer

	thumb_func_start TrySetupEventObjectSprite
TrySetupEventObjectSprite: @ 0x0808D2FC
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	mov r8, r1
	adds r1, r2, #0
	adds r2, r3, #0
	ldr r3, [sp, #0x24]
	ldr r4, [sp, #0x28]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x10
	lsrs r3, r3, #0x10
	mov sl, r3
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	str r4, [sp]
	bl InitEventObjectStateFromTemplate
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sb, r0
	cmp r0, #0x10
	bne _0808D338
	movs r0, #0x10
	b _0808D49C
_0808D338:
	mov r0, sb
	lsls r4, r0, #3
	adds r0, r4, r0
	lsls r0, r0, #2
	ldr r1, _0808D360
	adds r6, r0, r1
	ldrb r0, [r6, #5]
	bl GetEventObjectGraphicsInfo
	adds r7, r0, #0
	ldrb r0, [r7, #0xc]
	lsls r0, r0, #0x1c
	lsrs r5, r0, #0x1c
	cmp r5, #0
	bne _0808D364
	ldrh r0, [r7, #2]
	movs r1, #0
	bl LoadPlayerObjectReflectionPalette
	b _0808D386
	.align 2, 0
_0808D360: .4byte 0x02036FF0
_0808D364:
	cmp r5, #0xa
	bne _0808D372
	ldrh r0, [r7, #2]
	movs r1, #0xa
	bl LoadSpecialObjectReflectionPalette
	b _0808D386
_0808D372:
	cmp r5, #0xf
	bls _0808D386
	adds r0, r5, #0
	subs r0, #0x10
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldrh r0, [r7, #2]
	adds r1, r5, #0
	bl _PatchObjectPalette
_0808D386:
	ldrb r0, [r6, #6]
	cmp r0, #0x4c
	bne _0808D394
	ldrb r0, [r6, #1]
	movs r1, #0x20
	orrs r0, r1
	strb r0, [r6, #1]
_0808D394:
	ldr r1, _0808D3CC
	adds r0, r1, #0
	mov r2, r8
	strh r0, [r2, #2]
	mov r0, r8
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	cmp r0, #0x40
	bne _0808D3D4
	ldr r0, _0808D3D0
	mov r2, sb
	adds r1, r4, r2
	lsls r1, r1, #2
	adds r1, r1, r0
	ldrb r2, [r1]
	movs r0, #2
	rsbs r0, r0, #0
	ands r0, r2
	strb r0, [r1]
	movs r0, #0x10
	b _0808D49C
	.align 2, 0
_0808D3CC: .4byte 0x0000FFFF
_0808D3D0: .4byte 0x02036FF0
_0808D3D4:
	mov r1, r8
	lsls r0, r1, #4
	add r0, r8
	lsls r0, r0, #2
	ldr r1, _0808D4AC
	adds r4, r0, r1
	mov r2, sl
	lsls r0, r2, #0x10
	asrs r0, r0, #0x10
	ldrh r1, [r6, #0x10]
	adds r0, r0, r1
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	ldr r2, [sp]
	lsls r1, r2, #0x10
	asrs r1, r1, #0x10
	ldrh r2, [r6, #0x12]
	adds r1, r1, r2
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	adds r2, r4, #0
	adds r2, #0x20
	adds r3, r4, #0
	adds r3, #0x22
	bl GetMapCoordsFromSpritePos
	ldrh r0, [r7, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r1, r4, #0
	adds r1, #0x28
	strb r0, [r1]
	ldrh r0, [r7, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r2, r4, #0
	adds r2, #0x29
	strb r0, [r2]
	ldrh r0, [r4, #0x20]
	adds r0, #8
	strh r0, [r4, #0x20]
	ldrh r1, [r4, #0x22]
	adds r1, #0x10
	movs r0, #0
	ldrsb r0, [r2, r0]
	adds r0, r0, r1
	strh r0, [r4, #0x22]
	lsls r2, r5, #4
	ldrb r1, [r4, #5]
	movs r0, #0xf
	ands r0, r1
	orrs r0, r2
	strb r0, [r4, #5]
	adds r2, r4, #0
	adds r2, #0x3e
	ldrb r0, [r2]
	movs r1, #2
	orrs r0, r1
	strb r0, [r2]
	mov r0, sb
	strh r0, [r4, #0x2e]
	mov r1, r8
	strb r1, [r6, #4]
	ldrb r1, [r7, #0xc]
	lsls r1, r1, #0x19
	lsrs r1, r1, #0x1f
	lsls r1, r1, #4
	ldrb r2, [r6, #1]
	movs r0, #0x11
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r6, #1]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _0808D486
	ldrb r0, [r6, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl GetJumpInPlaceMovementAction
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl StartSpriteAnim
_0808D486:
	ldrb r0, [r6, #0xb]
	lsrs r0, r0, #4
	adds r1, r4, #0
	movs r2, #1
	bl SetObjectSubpriorityByZCoord
	adds r0, r6, #0
	adds r1, r4, #0
	bl UpdateEventObjectVisibility
	mov r0, sb
_0808D49C:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808D4AC: .4byte 0x020205AC
	thumb_func_end TrySetupEventObjectSprite

	thumb_func_start TrySpawnEventObjectTemplate
TrySpawnEventObjectTemplate: @ 0x0808D4B0
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #0x2c
	mov sb, r0
	adds r6, r1, #0
	mov r8, r2
	adds r4, r3, #0
	ldr r5, [sp, #0x48]
	lsls r6, r6, #0x18
	lsrs r6, r6, #0x18
	mov r0, r8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	movs r0, #0
	str r0, [sp, #0x20]
	mov r1, sb
	ldrb r0, [r1, #1]
	bl GetEventObjectGraphicsInfo
	adds r7, r0, #0
	add r2, sp, #0x20
	mov r0, sb
	add r1, sp, #8
	bl MakeSpriteTemplateFromObjectEventTemplate
	ldrh r3, [r7, #6]
	ldr r2, _0808D528
	add r1, sp, #0x24
	ldr r0, [r1, #4]
	ands r0, r2
	orrs r0, r3
	str r0, [r1, #4]
	str r1, [sp, #0x14]
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	str r4, [sp]
	lsls r5, r5, #0x10
	asrs r5, r5, #0x10
	str r5, [sp, #4]
	mov r0, sb
	add r1, sp, #8
	adds r2, r6, #0
	mov r3, r8
	bl TrySetupEventObjectSprite
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	adds r5, r2, #0
	cmp r2, #0x10
	bne _0808D52C
	movs r0, #0x10
	b _0808D562
	.align 2, 0
_0808D528: .4byte 0xFFFF0000
_0808D52C:
	ldr r4, _0808D570
	ldr r1, _0808D574
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r3, r0, r1
	ldrb r1, [r3, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r1, r4, #0
	adds r1, #0xc
	adds r0, r0, r1
	ldr r1, [r7, #0x1c]
	str r1, [r0]
	ldr r2, [sp, #0x20]
	cmp r2, #0
	beq _0808D560
	ldrb r1, [r3, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	adds r1, r2, #0
	bl SetSubspriteTables
_0808D560:
	adds r0, r5, #0
_0808D562:
	add sp, #0x2c
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808D570: .4byte 0x020205AC
_0808D574: .4byte 0x02036FF0
	thumb_func_end TrySpawnEventObjectTemplate

	thumb_func_start SpawnSpecialEventObject
SpawnSpecialEventObject: @ 0x0808D578
	push {r4, r5, r6, lr}
	sub sp, #8
	adds r5, r0, #0
	mov r4, sp
	adds r4, #6
	add r0, sp, #4
	adds r1, r4, #0
	bl GetEventObjectMovingCameraOffset
	ldr r0, _0808D5B0
	ldr r0, [r0]
	ldrb r1, [r0, #5]
	ldrb r2, [r0, #4]
	add r0, sp, #4
	movs r6, #0
	ldrsh r3, [r0, r6]
	movs r6, #0
	ldrsh r0, [r4, r6]
	str r0, [sp]
	adds r0, r5, #0
	bl TrySpawnEventObjectTemplate
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #8
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0808D5B0: .4byte 0x03005AEC
	thumb_func_end SpawnSpecialEventObject

	thumb_func_start SpawnSpecialEventObjectParameterized
SpawnSpecialEventObjectParameterized: @ 0x0808D5B4
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #0x18
	ldr r4, [sp, #0x2c]
	ldr r5, [sp, #0x30]
	mov r8, r5
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r3, r3, #0x10
	ldr r5, _0808D618
	adds r3, r3, r5
	lsrs r3, r3, #0x10
	lsls r4, r4, #0x10
	adds r4, r4, r5
	lsrs r4, r4, #0x10
	mov r5, sp
	movs r6, #0
	strb r2, [r5]
	mov r2, sp
	strb r0, [r2, #1]
	mov r0, sp
	strb r6, [r0, #2]
	movs r5, #0
	strh r3, [r0, #4]
	strh r4, [r0, #6]
	mov r2, r8
	strb r2, [r0, #8]
	strb r1, [r0, #9]
	mov r2, sp
	ldrb r1, [r2, #0xa]
	movs r0, #0x10
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2, #0xa]
	mov r0, sp
	strb r5, [r0, #0xa]
	strh r6, [r0, #0xc]
	strh r6, [r0, #0xe]
	bl SpawnSpecialEventObject
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #0x18
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0808D618: .4byte 0xFFF90000
	thumb_func_end SpawnSpecialEventObjectParameterized

	thumb_func_start TrySpawnEventObject
TrySpawnEventObject: @ 0x0808D61C
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r7, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	adds r1, r7, #0
	adds r2, r6, #0
	bl GetEventObjectTemplateByLocalIdAndMap
	adds r5, r0, #0
	cmp r5, #0
	beq _0808D662
	mov r4, sp
	adds r4, #6
	add r0, sp, #4
	adds r1, r4, #0
	bl GetEventObjectMovingCameraOffset
	add r0, sp, #4
	movs r1, #0
	ldrsh r3, [r0, r1]
	movs r1, #0
	ldrsh r0, [r4, r1]
	str r0, [sp]
	adds r0, r5, #0
	adds r1, r7, #0
	adds r2, r6, #0
	bl TrySpawnEventObjectTemplate
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0808D664
_0808D662:
	movs r0, #0x10
_0808D664:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end TrySpawnEventObject

	thumb_func_start MakeObjectTemplateFromEventObjectGraphicsInfo
MakeObjectTemplateFromEventObjectGraphicsInfo: @ 0x0808D66C
	push {r4, r5, r6, lr}
	adds r5, r1, #0
	adds r4, r2, #0
	adds r6, r3, #0
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl GetEventObjectGraphicsInfo
	ldrh r1, [r0]
	strh r1, [r4]
	ldrh r1, [r0, #2]
	strh r1, [r4, #2]
	ldr r1, [r0, #0x10]
	str r1, [r4, #4]
	ldr r1, [r0, #0x18]
	str r1, [r4, #8]
	ldr r1, [r0, #0x1c]
	str r1, [r4, #0xc]
	ldr r1, [r0, #0x20]
	str r1, [r4, #0x10]
	str r5, [r4, #0x14]
	ldr r0, [r0, #0x14]
	str r0, [r6]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end MakeObjectTemplateFromEventObjectGraphicsInfo

	thumb_func_start MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex
MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex: @ 0x0808D6A0
	push {r4, lr}
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	lsls r1, r1, #0x10
	ldr r4, _0808D6BC
	lsrs r1, r1, #0xe
	adds r1, r1, r4
	ldr r1, [r1]
	bl MakeObjectTemplateFromEventObjectGraphicsInfo
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808D6BC: .4byte 0x084DD88C
	thumb_func_end MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex

	thumb_func_start MakeSpriteTemplateFromObjectEventTemplate
MakeSpriteTemplateFromObjectEventTemplate: @ 0x0808D6C0
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r3, r2, #0
	ldrb r0, [r4, #1]
	ldrb r1, [r4, #9]
	adds r2, r5, #0
	bl MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end MakeSpriteTemplateFromObjectEventTemplate

	thumb_func_start AddPseudoEventObject
AddPseudoEventObject: @ 0x0808D6D8
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, [sp, #0x20]
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	mov r8, r2
	lsls r3, r3, #0x10
	lsrs r7, r3, #0x10
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sb, r0
	movs r0, #0x18
	bl Alloc
	adds r6, r0, #0
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	mov r3, sp
	bl MakeObjectTemplateFromEventObjectGraphicsInfo
	ldrh r1, [r6, #2]
	ldr r0, _0808D774
	cmp r1, r0
	beq _0808D71E
	adds r0, r1, #0
	bl LoadEventObjectPalette
_0808D71E:
	mov r0, r8
	lsls r1, r0, #0x10
	asrs r1, r1, #0x10
	lsls r2, r7, #0x10
	asrs r2, r2, #0x10
	adds r0, r6, #0
	mov r3, sb
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	adds r0, r6, #0
	bl Free
	cmp r5, #0x40
	beq _0808D762
	ldr r1, [sp]
	cmp r1, #0
	beq _0808D762
	lsls r4, r5, #4
	adds r4, r4, r5
	lsls r4, r4, #2
	ldr r0, _0808D778
	adds r4, r4, r0
	adds r0, r4, #0
	bl SetSubspriteTables
	adds r4, #0x42
	ldrb r1, [r4]
	movs r0, #0x3f
	ands r0, r1
	movs r1, #0x80
	orrs r0, r1
	strb r0, [r4]
_0808D762:
	adds r0, r5, #0
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808D774: .4byte 0x0000FFFF
_0808D778: .4byte 0x020205AC
	thumb_func_end AddPseudoEventObject

	thumb_func_start sprite_new
sprite_new: @ 0x0808D77C
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x20
	adds r5, r0, #0
	ldr r0, [sp, #0x40]
	ldr r4, [sp, #0x44]
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	mov sb, r1
	add r1, sp, #0x18
	mov r8, r1
	strh r2, [r1]
	mov r6, sp
	adds r6, #0x1a
	strh r3, [r6]
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	mov sl, r4
	adds r0, r5, #0
	bl GetEventObjectGraphicsInfo
	adds r4, r0, #0
	ldr r1, _0808D87C
	add r3, sp, #0x1c
	adds r0, r5, #0
	mov r2, sp
	bl MakeObjectTemplateFromEventObjectGraphicsInfo
	mov r1, sp
	ldr r2, _0808D880
	adds r0, r2, #0
	strh r0, [r1, #2]
	mov r1, r8
	movs r2, #0
	ldrsh r0, [r1, r2]
	adds r0, #7
	strh r0, [r1]
	movs r1, #0
	ldrsh r0, [r6, r1]
	adds r0, #7
	strh r0, [r6]
	mov r0, r8
	adds r1, r6, #0
	movs r2, #8
	movs r3, #0x10
	bl SetSpritePosToOffsetMapCoords
	mov r2, r8
	movs r0, #0
	ldrsh r1, [r2, r0]
	movs r0, #0
	ldrsh r2, [r6, r0]
	mov r0, sp
	movs r3, #0
	bl CreateSpriteAtEnd
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #0x40
	beq _0808D8DC
	lsls r0, r6, #4
	adds r0, r0, r6
	lsls r0, r0, #2
	ldr r1, _0808D884
	adds r5, r0, r1
	ldrh r0, [r4, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r1, r5, #0
	adds r1, #0x28
	strb r0, [r1]
	ldrh r0, [r4, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r1, #1
	strb r0, [r1]
	movs r0, #0
	ldrsb r0, [r1, r0]
	ldrh r1, [r5, #0x22]
	adds r0, r0, r1
	strh r0, [r5, #0x22]
	ldrb r0, [r4, #0xc]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x18
	ldrb r1, [r5, #5]
	movs r3, #0xf
	adds r2, r3, #0
	ands r2, r1
	orrs r2, r0
	strb r2, [r5, #5]
	lsls r1, r2, #0x18
	lsrs r0, r1, #0x1c
	cmp r0, #0xf
	bls _0808D854
	subs r0, #0x10
	lsls r0, r0, #4
	ands r2, r3
	orrs r2, r0
	strb r2, [r5, #5]
_0808D854:
	adds r2, r5, #0
	adds r2, #0x3e
	ldrb r0, [r2]
	movs r1, #2
	orrs r0, r1
	strb r0, [r2]
	mov r2, sb
	strh r2, [r5, #0x2e]
	strh r7, [r5, #0x30]
	ldrb r1, [r4, #0xc]
	adds r0, r3, #0
	ands r0, r1
	cmp r0, #0xa
	bne _0808D888
	ldrh r0, [r4, #2]
	lsls r1, r1, #0x1c
	lsrs r1, r1, #0x1c
	bl LoadSpecialObjectReflectionPalette
	b _0808D89C
	.align 2, 0
_0808D87C: .4byte 0x08097439
_0808D880: .4byte 0x0000FFFF
_0808D884: .4byte 0x020205AC
_0808D888:
	lsls r1, r1, #0x1c
	lsrs r0, r1, #0x1c
	cmp r0, #0xf
	bls _0808D89C
	ldrh r0, [r4, #2]
	lsrs r2, r1, #0x1c
	movs r1, #0xf0
	orrs r1, r2
	bl _PatchObjectPalette
_0808D89C:
	ldr r1, [sp, #0x1c]
	cmp r1, #0
	beq _0808D8B8
	adds r0, r5, #0
	bl SetSubspriteTables
	adds r2, r5, #0
	adds r2, #0x42
	ldrb r0, [r2]
	movs r1, #0x3f
	ands r1, r0
	movs r0, #0x80
	orrs r1, r0
	strb r1, [r2]
_0808D8B8:
	adds r0, r5, #0
	adds r1, r7, #0
	bl InitObjectPriorityByZCoord
	adds r0, r7, #0
	adds r1, r5, #0
	movs r2, #1
	bl SetObjectSubpriorityByZCoord
	mov r0, sl
	bl GetJumpInPlaceMovementAction
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r5, #0
	bl StartSpriteAnim
_0808D8DC:
	adds r0, r6, #0
	add sp, #0x20
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end sprite_new

	thumb_func_start TrySpawnEventObjects
TrySpawnEventObjects: @ 0x0808D8F0
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x10
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	str r0, [sp, #4]
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	str r1, [sp, #8]
	ldr r5, _0808D948
	ldr r0, [r5, #4]
	cmp r0, #0
	beq _0808D9E8
	ldr r0, _0808D94C
	ldr r2, [r0]
	ldrh r1, [r2]
	subs r0, r1, #2
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	adds r1, #0x11
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	str r1, [sp, #0xc]
	ldrh r4, [r2, #2]
	adds r0, r4, #0
	adds r0, #0x10
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov sl, r0
	bl InBattlePyramid
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808D950
	bl GetNumBattlePyramidEventObjects
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	b _0808D960
	.align 2, 0
_0808D948: .4byte 0x02036FB8
_0808D94C: .4byte 0x03005AEC
_0808D950:
	bl InTrainerHill
	cmp r0, #0
	beq _0808D95C
	movs r6, #2
	b _0808D960
_0808D95C:
	ldr r0, [r5, #4]
	ldrb r6, [r0]
_0808D960:
	movs r5, #0
	cmp r5, r6
	bhs _0808D9E8
	lsls r0, r4, #0x10
	asrs r0, r0, #0x10
	mov sb, r0
	mov r1, r8
	lsls r0, r1, #0x10
	asrs r0, r0, #0x10
	mov r8, r0
_0808D974:
	lsls r0, r5, #1
	adds r0, r0, r5
	lsls r0, r0, #3
	movs r2, #0xc7
	lsls r2, r2, #4
	adds r0, r0, r2
	ldr r3, _0808D9F8
	ldr r1, [r3]
	adds r4, r1, r0
	ldrh r0, [r4, #4]
	adds r0, #7
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	ldrh r0, [r4, #6]
	adds r0, #7
	lsls r0, r0, #0x10
	asrs r1, r0, #0x10
	cmp sb, r1
	bgt _0808D9DE
	mov r7, sl
	lsls r0, r7, #0x10
	asrs r0, r0, #0x10
	cmp r0, r1
	blt _0808D9DE
	lsls r0, r2, #0x10
	asrs r1, r0, #0x10
	cmp r8, r1
	bgt _0808D9DE
	ldr r2, [sp, #0xc]
	lsls r0, r2, #0x10
	asrs r0, r0, #0x10
	cmp r0, r1
	blt _0808D9DE
	ldrh r0, [r4, #0x14]
	bl FlagGet
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808D9DE
	ldr r3, _0808D9F8
	ldr r0, [r3]
	ldrb r1, [r0, #5]
	ldrb r2, [r0, #4]
	ldr r7, [sp, #4]
	lsls r3, r7, #0x10
	ldr r7, [sp, #8]
	lsls r0, r7, #0x10
	asrs r0, r0, #0x10
	str r0, [sp]
	adds r0, r4, #0
	asrs r3, r3, #0x10
	bl TrySpawnEventObjectTemplate
_0808D9DE:
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, r6
	blo _0808D974
_0808D9E8:
	add sp, #0x10
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0808D9F8: .4byte 0x03005AEC
	thumb_func_end TrySpawnEventObjects

	thumb_func_start RemoveEventObjectsOutsideView
RemoveEventObjectsOutsideView: @ 0x0808D9FC
	push {r4, r5, r6, lr}
	movs r3, #0
	ldr r6, _0808DA50
_0808DA02:
	movs r2, #0
	movs r4, #0
	adds r5, r3, #1
_0808DA08:
	lsls r0, r2, #2
	adds r1, r0, r6
	ldrb r0, [r1]
	cmp r0, #0
	beq _0808DA1A
	ldrb r1, [r1, #2]
	cmp r3, r1
	bne _0808DA1A
	movs r4, #1
_0808DA1A:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #3
	bls _0808DA08
	cmp r4, #0
	bne _0808DA42
	lsls r0, r3, #3
	adds r0, r0, r3
	lsls r0, r0, #2
	ldr r1, _0808DA54
	adds r2, r0, r1
	ldr r0, [r2]
	ldr r1, _0808DA58
	ands r0, r1
	cmp r0, #1
	bne _0808DA42
	adds r0, r2, #0
	bl RemoveEventObjectIfOutsideView
_0808DA42:
	lsls r0, r5, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0xf
	bls _0808DA02
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0808DA50: .4byte 0x02031FA8
_0808DA54: .4byte 0x02036FF0
_0808DA58: .4byte 0x00010001
	thumb_func_end RemoveEventObjectsOutsideView

	thumb_func_start RemoveEventObjectIfOutsideView
RemoveEventObjectIfOutsideView: @ 0x0808DA5C
	push {r4, r5, r6, r7, lr}
	adds r3, r0, #0
	ldr r0, _0808DAD8
	ldr r2, [r0]
	ldrh r0, [r2]
	subs r1, r0, #2
	lsls r1, r1, #0x10
	adds r0, #0x11
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	ldrh r4, [r2, #2]
	adds r0, r4, #0
	adds r0, #0x10
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	movs r0, #0x10
	ldrsh r2, [r3, r0]
	lsrs r7, r1, #0x10
	asrs r1, r1, #0x10
	cmp r2, r1
	blt _0808DAA2
	lsls r0, r5, #0x10
	asrs r0, r0, #0x10
	cmp r2, r0
	bgt _0808DAA2
	movs r0, #0x12
	ldrsh r1, [r3, r0]
	lsls r0, r4, #0x10
	asrs r0, r0, #0x10
	cmp r1, r0
	blt _0808DAA2
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	cmp r1, r0
	ble _0808DAD0
_0808DAA2:
	movs r0, #0xc
	ldrsh r1, [r3, r0]
	lsls r0, r7, #0x10
	asrs r0, r0, #0x10
	cmp r1, r0
	blt _0808DACA
	lsls r0, r5, #0x10
	asrs r0, r0, #0x10
	cmp r1, r0
	bgt _0808DACA
	movs r0, #0xe
	ldrsh r1, [r3, r0]
	lsls r0, r4, #0x10
	asrs r0, r0, #0x10
	cmp r1, r0
	blt _0808DACA
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	cmp r1, r0
	ble _0808DAD0
_0808DACA:
	adds r0, r3, #0
	bl RemoveEventObject
_0808DAD0:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0808DAD8: .4byte 0x03005AEC
	thumb_func_end RemoveEventObjectIfOutsideView

	thumb_func_start SpawnObjectEventsOnReturnToField
SpawnObjectEventsOnReturnToField: @ 0x0808DADC
	push {r4, r5, r6, r7, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	bl ClearPlayerAvatarInfo
	movs r6, #0
	ldr r7, _0808DB24
	lsls r4, r4, #0x10
	lsls r5, r5, #0x10
_0808DAF6:
	lsls r0, r6, #3
	adds r0, r0, r6
	lsls r0, r0, #2
	adds r0, r0, r7
	ldrb r0, [r0]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _0808DB10
	adds r0, r6, #0
	asrs r1, r4, #0x10
	asrs r2, r5, #0x10
	bl SpawnObjectEventOnReturnToField
_0808DB10:
	adds r0, r6, #1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #0xf
	bls _0808DAF6
	bl CreateReflectionEffectSprites
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0808DB24: .4byte 0x02036FF0
	thumb_func_end SpawnObjectEventsOnReturnToField

	thumb_func_start SpawnObjectEventOnReturnToField
SpawnObjectEventOnReturnToField: @ 0x0808DB28
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x28
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sb, r0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	mov sl, r1
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	str r2, [sp, #0x24]
	movs r7, #0
	ldr r2, _0808DBB8
_0808DB4A:
	lsls r0, r7, #2
	adds r1, r0, r2
	ldrb r0, [r1]
	cmp r0, #0
	beq _0808DB5C
	ldrb r1, [r1, #2]
	cmp sb, r1
	bne _0808DB5C
	b _0808DCE4
_0808DB5C:
	adds r0, r7, #1
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	cmp r7, #3
	bls _0808DB4A
	mov r1, sb
	lsls r0, r1, #3
	add r0, sb
	lsls r0, r0, #2
	ldr r1, _0808DBBC
	adds r6, r0, r1
	movs r0, #0
	str r0, [sp, #0x20]
	ldrb r0, [r6, #5]
	bl GetEventObjectGraphicsInfo
	adds r5, r0, #0
	ldrh r2, [r5, #6]
	ldr r1, _0808DBC0
	add r4, sp, #0x18
	ldr r0, [r4, #4]
	ands r0, r1
	orrs r0, r2
	str r0, [r4, #4]
	ldrb r0, [r6, #5]
	ldrb r1, [r6, #6]
	add r3, sp, #0x20
	mov r2, sp
	bl MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex
	str r4, [sp, #0xc]
	mov r1, sp
	ldr r2, _0808DBC4
	adds r0, r2, #0
	strh r0, [r1, #2]
	ldrb r0, [r5, #0xc]
	lsls r1, r0, #0x1c
	lsrs r0, r1, #0x1c
	mov r8, r0
	cmp r0, #0
	bne _0808DBC8
	ldrh r0, [r5, #2]
	lsrs r1, r1, #0x1c
	bl LoadPlayerObjectReflectionPalette
	b _0808DBEE
	.align 2, 0
_0808DBB8: .4byte 0x02031FA8
_0808DBBC: .4byte 0x02036FF0
_0808DBC0: .4byte 0xFFFF0000
_0808DBC4: .4byte 0x0000FFFF
_0808DBC8:
	mov r2, r8
	cmp r2, #0xa
	bne _0808DBD8
	ldrh r0, [r5, #2]
	lsrs r1, r1, #0x1c
	bl LoadSpecialObjectReflectionPalette
	b _0808DBEE
_0808DBD8:
	mov r0, r8
	cmp r0, #0xf
	bls _0808DBEE
	subs r0, #0x10
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	ldrh r0, [r5, #2]
	mov r1, r8
	bl _PatchObjectPalette
_0808DBEE:
	mov r1, sp
	ldr r2, _0808DCF4
	adds r0, r2, #0
	strh r0, [r1, #2]
	mov r0, sp
	movs r1, #0
	movs r2, #0
	movs r3, #0
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	cmp r7, #0x40
	beq _0808DCE4
	lsls r0, r7, #4
	adds r0, r0, r7
	lsls r0, r0, #2
	ldr r1, _0808DCF8
	adds r4, r0, r1
	mov r1, sl
	lsls r0, r1, #0x10
	asrs r0, r0, #0x10
	ldrh r2, [r6, #0x10]
	adds r0, r0, r2
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	ldr r2, [sp, #0x24]
	lsls r1, r2, #0x10
	asrs r1, r1, #0x10
	ldrh r2, [r6, #0x12]
	adds r1, r1, r2
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	adds r2, r4, #0
	adds r2, #0x20
	adds r3, r4, #0
	adds r3, #0x22
	bl GetMapCoordsFromSpritePos
	ldrh r0, [r5, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r1, r4, #0
	adds r1, #0x28
	strb r0, [r1]
	ldrh r0, [r5, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r2, r4, #0
	adds r2, #0x29
	strb r0, [r2]
	ldrh r0, [r4, #0x20]
	adds r0, #8
	strh r0, [r4, #0x20]
	ldrh r1, [r4, #0x22]
	adds r1, #0x10
	movs r0, #0
	ldrsb r0, [r2, r0]
	adds r0, r0, r1
	strh r0, [r4, #0x22]
	ldr r0, [r5, #0x1c]
	str r0, [r4, #0xc]
	ldrb r0, [r6, #6]
	cmp r0, #0xb
	bne _0808DC82
	mov r0, sb
	adds r1, r7, #0
	bl SetPlayerAvatarEventObjectIdAndObjectId
	bl CreateWarpArrowSprite
	strb r0, [r6, #0x1b]
_0808DC82:
	ldr r1, [sp, #0x20]
	cmp r1, #0
	beq _0808DC8E
	adds r0, r4, #0
	bl SetSubspriteTables
_0808DC8E:
	mov r0, r8
	lsls r2, r0, #4
	ldrb r1, [r4, #5]
	movs r0, #0xf
	ands r0, r1
	orrs r0, r2
	strb r0, [r4, #5]
	adds r2, r4, #0
	adds r2, #0x3e
	ldrb r0, [r2]
	movs r1, #2
	orrs r0, r1
	strb r0, [r2]
	mov r1, sb
	strh r1, [r4, #0x2e]
	strb r7, [r6, #4]
	ldrb r0, [r6, #1]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _0808DCD2
	ldrb r0, [r6, #6]
	cmp r0, #0xb
	beq _0808DCD2
	ldrb r0, [r6, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl GetJumpInPlaceMovementAction
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl StartSpriteAnim
_0808DCD2:
	adds r0, r6, #0
	bl ResetObjectEventFldEffData
	ldrb r0, [r6, #0xb]
	lsrs r0, r0, #4
	adds r1, r4, #0
	movs r2, #1
	bl SetObjectSubpriorityByZCoord
_0808DCE4:
	add sp, #0x28
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0808DCF4: .4byte 0x0000FFFF
_0808DCF8: .4byte 0x020205AC
	thumb_func_end SpawnObjectEventOnReturnToField

	thumb_func_start ResetObjectEventFldEffData
ResetObjectEventFldEffData: @ 0x0808DCFC
	push {lr}
	ldrb r2, [r0]
	movs r3, #3
	rsbs r3, r3, #0
	adds r1, r3, #0
	ands r1, r2
	movs r2, #4
	orrs r1, r2
	strb r1, [r0]
	ldrb r2, [r0, #2]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r2
	ands r1, r3
	movs r2, #5
	rsbs r2, r2, #0
	ands r1, r2
	subs r2, #4
	ands r1, r2
	subs r2, #8
	ands r1, r2
	subs r2, #0x10
	ands r1, r2
	strb r1, [r0, #2]
	bl EventObjectClearHeldMovement
	pop {r0}
	bx r0
	thumb_func_end ResetObjectEventFldEffData

	thumb_func_start SetPlayerAvatarEventObjectIdAndObjectId
SetPlayerAvatarEventObjectIdAndObjectId: @ 0x0808DD34
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r5, _0808DD60
	strb r0, [r5, #5]
	strb r1, [r5, #4]
	ldr r1, _0808DD64
	lsls r4, r0, #3
	adds r4, r4, r0
	lsls r4, r4, #2
	adds r4, r4, r1
	ldrb r0, [r4, #5]
	bl GetPlayerAvatarGenderByGraphicsId
	strb r0, [r5, #7]
	ldrb r0, [r4, #5]
	movs r1, #0x20
	bl SetPlayerAvatarExtraStateTransition
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0808DD60: .4byte 0x02037230
_0808DD64: .4byte 0x02036FF0
	thumb_func_end SetPlayerAvatarEventObjectIdAndObjectId

	thumb_func_start EventObjectSetGraphicsId
EventObjectSetGraphicsId: @ 0x0808DD68
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r7, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	mov r8, r1
	mov r0, r8
	bl GetEventObjectGraphicsInfo
	adds r6, r0, #0
	ldrb r1, [r7, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808DDA0
	adds r4, r0, r1
	ldrb r0, [r6, #0xc]
	lsls r1, r0, #0x1c
	lsrs r5, r1, #0x1c
	cmp r5, #0
	bne _0808DDA4
	ldrh r0, [r6, #2]
	adds r1, r5, #0
	bl PatchObjectPalette
	b _0808DDC6
	.align 2, 0
_0808DDA0: .4byte 0x020205AC
_0808DDA4:
	cmp r5, #0xa
	bne _0808DDB2
	ldrh r0, [r6, #2]
	lsrs r1, r1, #0x1c
	bl LoadSpecialObjectReflectionPalette
	b _0808DDC6
_0808DDB2:
	cmp r5, #0xf
	bls _0808DDC6
	adds r0, r5, #0
	subs r0, #0x10
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldrh r0, [r6, #2]
	adds r1, r5, #0
	bl _PatchObjectPalette
_0808DDC6:
	ldr r0, [r6, #0x10]
	ldrb r2, [r0, #1]
	lsrs r2, r2, #6
	lsls r2, r2, #6
	ldrb r3, [r4, #1]
	movs r1, #0x3f
	adds r0, r1, #0
	ands r0, r3
	orrs r0, r2
	strb r0, [r4, #1]
	ldr r0, [r6, #0x10]
	ldrb r0, [r0, #3]
	lsrs r0, r0, #6
	lsls r0, r0, #6
	ldrb r2, [r4, #3]
	ands r1, r2
	orrs r1, r0
	strb r1, [r4, #3]
	ldr r0, [r6, #0x1c]
	str r0, [r4, #0xc]
	ldr r0, [r6, #0x18]
	str r0, [r4, #8]
	ldr r0, [r6, #0x14]
	str r0, [r4, #0x18]
	lsls r2, r5, #4
	ldrb r1, [r4, #5]
	movs r0, #0xf
	ands r0, r1
	orrs r0, r2
	strb r0, [r4, #5]
	ldrb r1, [r6, #0xc]
	lsls r1, r1, #0x19
	lsrs r1, r1, #0x1f
	lsls r1, r1, #4
	ldrb r2, [r7, #1]
	movs r0, #0x11
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r7, #1]
	mov r0, r8
	strb r0, [r7, #5]
	movs r1, #0x10
	ldrsh r0, [r7, r1]
	movs r2, #0x12
	ldrsh r1, [r7, r2]
	adds r2, r4, #0
	adds r2, #0x20
	adds r3, r4, #0
	adds r3, #0x22
	bl SetSpritePosToMapCoords
	ldrh r0, [r6, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r1, r4, #0
	adds r1, #0x28
	strb r0, [r1]
	ldrh r0, [r6, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r2, r4, #0
	adds r2, #0x29
	strb r0, [r2]
	ldrh r0, [r4, #0x20]
	adds r0, #8
	strh r0, [r4, #0x20]
	ldrh r1, [r4, #0x22]
	adds r1, #0x10
	movs r0, #0
	ldrsb r0, [r2, r0]
	adds r0, r0, r1
	strh r0, [r4, #0x22]
	ldrb r0, [r7, #1]
	lsrs r0, r0, #7
	cmp r0, #0
	beq _0808DE68
	bl CameraObjectReset1
_0808DE68:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end EventObjectSetGraphicsId

	thumb_func_start EventObjectSetGraphicsIdByLocalIdAndMap
EventObjectSetGraphicsIdByLocalIdAndMap: @ 0x0808DE74
	push {r4, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r4, r3, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808DEA8
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808DEB0
	adds r0, r0, r1
	adds r1, r4, #0
	bl EventObjectSetGraphicsId
_0808DEA8:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808DEB0: .4byte 0x02036FF0
	thumb_func_end EventObjectSetGraphicsIdByLocalIdAndMap

	thumb_func_start EventObjectTurn
EventObjectTurn: @ 0x0808DEB4
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	bl SetEventObjectDirection
	ldrb r0, [r6, #1]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _0808DEFA
	ldrb r0, [r6, #4]
	lsls r4, r0, #4
	adds r4, r4, r0
	lsls r4, r4, #2
	ldr r5, _0808DF00
	adds r4, r4, r5
	ldrb r0, [r6, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl GetJumpInPlaceMovementAction
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl StartSpriteAnim
	ldrb r1, [r6, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r5
	movs r1, #0
	bl SeekSpriteAnim
_0808DEFA:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0808DF00: .4byte 0x020205AC
	thumb_func_end EventObjectTurn

	thumb_func_start EventObjectTurnByLocalIdAndMap
EventObjectTurnByLocalIdAndMap: @ 0x0808DF04
	push {r4, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r4, r3, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808DF38
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808DF40
	adds r0, r0, r1
	adds r1, r4, #0
	bl EventObjectTurn
_0808DF38:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808DF40: .4byte 0x02036FF0
	thumb_func_end EventObjectTurnByLocalIdAndMap

	thumb_func_start PlayerObjectTurn
PlayerObjectTurn: @ 0x0808DF44
	push {lr}
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrb r2, [r0, #5]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808DF60
	adds r0, r0, r2
	bl EventObjectTurn
	pop {r0}
	bx r0
	.align 2, 0
_0808DF60: .4byte 0x02036FF0
	thumb_func_end PlayerObjectTurn

	thumb_func_start get_berry_tree_graphics
get_berry_tree_graphics: @ 0x0808DF64
	push {r4, r5, r6, r7, lr}
	adds r5, r0, #0
	adds r7, r1, #0
	ldrb r0, [r5, #1]
	movs r1, #0x20
	orrs r0, r1
	strb r0, [r5, #1]
	adds r4, r7, #0
	adds r4, #0x3e
	ldrb r0, [r4]
	movs r1, #4
	orrs r0, r1
	strb r0, [r4]
	ldrb r0, [r5, #0x1d]
	bl GetStageByBerryTreeId
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #0
	beq _0808DFF0
	ldrb r1, [r5, #1]
	movs r0, #0x21
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r5, #1]
	ldrb r1, [r4]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r4]
	ldrb r0, [r5, #0x1d]
	bl GetBerryTypeByBerryTreeId
	subs r0, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	subs r0, r6, #1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r4, #0x2b
	bls _0808DFB8
	movs r4, #0
_0808DFB8:
	ldr r0, _0808DFF8
	lsls r4, r4, #2
	adds r0, r4, r0
	ldr r0, [r0]
	adds r0, r0, r6
	ldrb r1, [r0]
	adds r0, r5, #0
	bl EventObjectSetGraphicsId
	ldr r0, _0808DFFC
	adds r0, r4, r0
	ldr r0, [r0]
	str r0, [r7, #0xc]
	ldr r0, _0808E000
	adds r4, r4, r0
	ldr r0, [r4]
	adds r0, r0, r6
	ldrb r1, [r0]
	lsls r1, r1, #4
	ldrb r2, [r7, #5]
	movs r0, #0xf
	ands r0, r2
	orrs r0, r1
	strb r0, [r7, #5]
	adds r0, r7, #0
	adds r1, r6, #0
	bl StartSpriteAnim
_0808DFF0:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0808DFF8: .4byte gBerryTreeObjectEventGraphicsIdTablePointers
_0808DFFC: .4byte gBerryTreePicTablePointers
_0808E000: .4byte gBerryTreePaletteSlotTablePointers
	thumb_func_end get_berry_tree_graphics

	thumb_func_start GetEventObjectGraphicsInfo
GetEventObjectGraphicsInfo: @ 0x0808E004
	push {lr}
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0xef
	bls _0808E01C
	adds r0, r1, #0
	adds r0, #0x10
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl VarGetEventObjectGraphicsId
	adds r1, r0, #0
_0808E01C:
	cmp r1, #0x45
	bne _0808E034
	bl GetCurrentMauvilleOldMan
	lsls r0, r0, #0x18
	ldr r1, _0808E030
	lsrs r0, r0, #0x16
	adds r0, r0, r1
	ldr r0, [r0]
	b _0808E042
	.align 2, 0
_0808E030: .4byte gEventObjectMovementData_084DDE30
_0808E034:
	cmp r1, #0xee
	bls _0808E03A
	movs r1, #5
_0808E03A:
	ldr r0, _0808E048
	lsls r1, r1, #2
	adds r1, r1, r0
	ldr r0, [r1]
_0808E042:
	pop {r1}
	bx r1
	.align 2, 0
_0808E048: .4byte gObjectEventGraphicsInfoPointers
	thumb_func_end GetEventObjectGraphicsInfo

	thumb_func_start SetEventObjectDynamicGraphicsId
SetEventObjectDynamicGraphicsId: @ 0x0808E04C
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4, #5]
	cmp r0, #0xef
	bls _0808E062
	adds r0, #0x10
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl VarGetEventObjectGraphicsId
	strb r0, [r4, #5]
_0808E062:
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end SetEventObjectDynamicGraphicsId

	thumb_func_start npc_by_local_id_and_map_set_field_1_bit_x20
npc_by_local_id_and_map_set_field_1_bit_x20: @ 0x0808E068
	push {r4, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r4, r3, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808E0AA
	ldr r2, _0808E0B4
	mov r0, sp
	ldrb r0, [r0]
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r2
	movs r0, #1
	adds r2, r4, #0
	ands r2, r0
	lsls r2, r2, #5
	ldrb r3, [r1, #1]
	movs r0, #0x21
	rsbs r0, r0, #0
	ands r0, r3
	orrs r0, r2
	strb r0, [r1, #1]
_0808E0AA:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808E0B4: .4byte 0x02036FF0
	thumb_func_end npc_by_local_id_and_map_set_field_1_bit_x20

	thumb_func_start EventObjectGetLocalIdAndMap
EventObjectGetLocalIdAndMap: @ 0x0808E0B8
	push {r4, lr}
	ldrb r4, [r0, #8]
	strb r4, [r1]
	ldrb r1, [r0, #9]
	strb r1, [r2]
	ldrb r0, [r0, #0xa]
	strb r0, [r3]
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end EventObjectGetLocalIdAndMap

	thumb_func_start AllowObjectAtPosTriggerGroundEffects
AllowObjectAtPosTriggerGroundEffects: @ 0x0808E0CC
	push {lr}
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	bl GetEventObjectIdByXY
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0x10
	beq _0808E0F4
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808E0F8
	adds r0, r0, r1
	ldrb r1, [r0]
	movs r2, #4
	orrs r1, r2
	strb r1, [r0]
_0808E0F4:
	pop {r0}
	bx r0
	.align 2, 0
_0808E0F8: .4byte 0x02036FF0
	thumb_func_end AllowObjectAtPosTriggerGroundEffects

	thumb_func_start SetObjectSubpriority
SetObjectSubpriority: @ 0x0808E0FC
	push {r4, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r4, r3, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808E142
	mov r0, sp
	ldrb r0, [r0]
	lsls r2, r0, #3
	adds r2, r2, r0
	lsls r2, r2, #2
	ldr r0, _0808E14C
	adds r2, r2, r0
	ldrb r1, [r2, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808E150
	adds r0, r0, r1
	ldrb r1, [r2, #3]
	movs r3, #4
	orrs r1, r3
	strb r1, [r2, #3]
	adds r0, #0x43
	strb r4, [r0]
_0808E142:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808E14C: .4byte 0x02036FF0
_0808E150: .4byte 0x020205AC
	thumb_func_end SetObjectSubpriority

	thumb_func_start ResetObjectSubpriority
ResetObjectSubpriority: @ 0x0808E154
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
	bne _0808E190
	mov r0, sp
	ldrb r0, [r0]
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _0808E198
	adds r1, r1, r0
	ldrb r2, [r1, #3]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r2
	strb r0, [r1, #3]
	ldrb r0, [r1]
	movs r2, #4
	orrs r0, r2
	strb r0, [r1]
_0808E190:
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_0808E198: .4byte 0x02036FF0
	thumb_func_end ResetObjectSubpriority

	thumb_func_start SetObjectEventSpritePosByLocalIdAndMap
SetObjectEventSpritePosByLocalIdAndMap: @ 0x0808E19C
	push {r4, r5, lr}
	sub sp, #4
	ldr r4, [sp, #0x10]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x10
	lsrs r5, r3, #0x10
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808E1E0
	ldr r2, _0808E1E8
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
	ldr r1, _0808E1EC
	adds r0, r0, r1
	strh r5, [r0, #0x24]
	strh r4, [r0, #0x26]
_0808E1E0:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0808E1E8: .4byte 0x02036FF0
_0808E1EC: .4byte 0x020205AC
	thumb_func_end SetObjectEventSpritePosByLocalIdAndMap

	thumb_func_start FreeAndReserveObjectSpritePalettes
FreeAndReserveObjectSpritePalettes: @ 0x0808E1F0
	push {lr}
	bl FreeAllSpritePalettes
	ldr r1, _0808E200
	movs r0, #0xc
	strb r0, [r1]
	pop {r0}
	bx r0
	.align 2, 0
_0808E200: .4byte 0x030030BC
	thumb_func_end FreeAndReserveObjectSpritePalettes

	thumb_func_start LoadEventObjectPalette
LoadEventObjectPalette: @ 0x0808E204
	push {lr}
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	bl FindEventObjectPaletteIndexByTag
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	ldr r0, _0808E228
	cmp r1, r0
	beq _0808E222
	lsls r0, r1, #3
	ldr r1, _0808E22C
	adds r0, r0, r1
	bl LoadSpritePaletteIfTagExists
_0808E222:
	pop {r0}
	bx r0
	.align 2, 0
_0808E228: .4byte 0x000011FF
_0808E22C: .4byte gEventObjectMovementData_084E401C
	thumb_func_end LoadEventObjectPalette

	thumb_func_start Unused_LoadEventObjectPaletteSet
Unused_LoadEventObjectPaletteSet: @ 0x0808E230
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	movs r4, #0
	ldrh r0, [r5]
	ldr r1, _0808E260
	cmp r0, r1
	beq _0808E25A
	adds r6, r1, #0
_0808E240:
	lsls r0, r4, #1
	adds r0, r0, r5
	ldrh r0, [r0]
	bl LoadEventObjectPalette
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r0, r4, #1
	adds r0, r0, r5
	ldrh r0, [r0]
	cmp r0, r6
	bne _0808E240
_0808E25A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0808E260: .4byte 0x000011FF
	thumb_func_end Unused_LoadEventObjectPaletteSet

	thumb_func_start LoadSpritePaletteIfTagExists
LoadSpritePaletteIfTagExists: @ 0x0808E264
	push {r4, lr}
	adds r4, r0, #0
	ldrh r0, [r4, #4]
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0xff
	bne _0808E282
	adds r0, r4, #0
	bl LoadSpritePalette
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0808E284
_0808E282:
	movs r0, #0xff
_0808E284:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end LoadSpritePaletteIfTagExists

	thumb_func_start PatchObjectPalette
PatchObjectPalette: @ 0x0808E28C
	push {r4, lr}
	adds r4, r1, #0
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	bl FindEventObjectPaletteIndexByTag
	lsls r0, r0, #0x18
	ldr r1, _0808E2C0
	lsrs r0, r0, #0x15
	adds r0, r0, r1
	ldr r0, [r0]
	lsls r4, r4, #0x14
	movs r1, #0x80
	lsls r1, r1, #0x11
	adds r4, r4, r1
	lsrs r4, r4, #0x10
	adds r1, r4, #0
	movs r2, #0x20
	bl LoadPalette
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808E2C0: .4byte gEventObjectMovementData_084E401C
	thumb_func_end PatchObjectPalette

	thumb_func_start PatchObjectPaletteRange
PatchObjectPaletteRange: @ 0x0808E2C4
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	cmp r4, r6
	bhs _0808E2E8
_0808E2D4:
	ldrh r0, [r5]
	adds r1, r4, #0
	bl PatchObjectPalette
	adds r5, #2
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, r6
	blo _0808E2D4
_0808E2E8:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end PatchObjectPaletteRange

	thumb_func_start FindEventObjectPaletteIndexByTag
FindEventObjectPaletteIndexByTag: @ 0x0808E2F0
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	movs r2, #0
	ldr r0, _0808E318
	ldrh r1, [r0, #4]
	ldr r3, _0808E31C
	adds r4, r0, #0
	cmp r1, r3
	beq _0808E330
	adds r6, r4, #0
	adds r1, r3, #0
_0808E308:
	lsls r0, r2, #3
	adds r0, r0, r6
	ldrh r0, [r0, #4]
	cmp r0, r5
	bne _0808E320
	adds r0, r2, #0
	b _0808E332
	.align 2, 0
_0808E318: .4byte gEventObjectMovementData_084E401C
_0808E31C: .4byte 0x000011FF
_0808E320:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	lsls r0, r2, #3
	adds r0, r0, r4
	ldrh r0, [r0, #4]
	cmp r0, r1
	bne _0808E308
_0808E330:
	movs r0, #0xff
_0808E332:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end FindEventObjectPaletteIndexByTag

	thumb_func_start LoadPlayerObjectReflectionPalette
LoadPlayerObjectReflectionPalette: @ 0x0808E338
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl PatchObjectPalette
	movs r3, #0
	ldr r1, _0808E380
	ldrh r0, [r1]
	ldr r2, _0808E384
	cmp r0, r2
	beq _0808E3A0
	ldr r0, _0808E388
	adds r5, r5, r0
	adds r6, r2, #0
_0808E35C:
	lsls r2, r3, #3
	adds r0, r2, r1
	ldrh r0, [r0]
	cmp r0, r4
	bne _0808E390
	adds r1, #4
	adds r1, r2, r1
	ldr r0, _0808E38C
	ldrb r0, [r0]
	ldr r1, [r1]
	lsls r0, r0, #1
	adds r0, r0, r1
	ldrh r0, [r0]
	ldrb r1, [r5]
	bl PatchObjectPalette
	b _0808E3A0
	.align 2, 0
_0808E380: .4byte gEventObjectMovementData_084E4154
_0808E384: .4byte 0x000011FF
_0808E388: .4byte sObjectReflectionPaletteSlots
_0808E38C: .4byte 0x02037254
_0808E390:
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	lsls r0, r3, #3
	adds r0, r0, r1
	ldrh r0, [r0]
	cmp r0, r6
	bne _0808E35C
_0808E3A0:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end LoadPlayerObjectReflectionPalette

	thumb_func_start LoadSpecialObjectReflectionPalette
LoadSpecialObjectReflectionPalette: @ 0x0808E3A8
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	ldr r0, _0808E3F4
	strh r4, [r0]
	adds r0, r4, #0
	adds r1, r5, #0
	bl PatchObjectPalette
	movs r3, #0
	ldr r1, _0808E3F8
	ldrh r0, [r1]
	ldr r2, _0808E3FC
	cmp r0, r2
	beq _0808E418
	ldr r0, _0808E400
	adds r5, r5, r0
	adds r6, r2, #0
_0808E3D0:
	lsls r2, r3, #3
	adds r0, r2, r1
	ldrh r0, [r0]
	cmp r0, r4
	bne _0808E408
	adds r1, #4
	adds r1, r2, r1
	ldr r0, _0808E404
	ldrb r0, [r0]
	ldr r1, [r1]
	lsls r0, r0, #1
	adds r0, r0, r1
	ldrh r0, [r0]
	ldrb r1, [r5]
	bl PatchObjectPalette
	b _0808E418
	.align 2, 0
_0808E3F4: .4byte 0x02037256
_0808E3F8: .4byte gEventObjectMovementData_084E41CC
_0808E3FC: .4byte 0x000011FF
_0808E400: .4byte sObjectReflectionPaletteSlots
_0808E404: .4byte 0x02037254
_0808E408:
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	lsls r0, r3, #3
	adds r0, r0, r1
	ldrh r0, [r0]
	cmp r0, r6
	bne _0808E3D0
_0808E418:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end LoadSpecialObjectReflectionPalette

	thumb_func_start _PatchObjectPalette
_PatchObjectPalette: @ 0x0808E420
	push {lr}
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	bl PatchObjectPalette
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end _PatchObjectPalette

	thumb_func_start IncrementObjectEventCoords
IncrementObjectEventCoords: @ 0x0808E434
	push {r4, lr}
	ldrh r3, [r0, #0x10]
	strh r3, [r0, #0x14]
	ldrh r4, [r0, #0x12]
	strh r4, [r0, #0x16]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	adds r1, r1, r3
	strh r1, [r0, #0x10]
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	adds r2, r2, r4
	strh r2, [r0, #0x12]
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end IncrementObjectEventCoords

	thumb_func_start ShiftEventObjectCoords
ShiftEventObjectCoords: @ 0x0808E454
	ldrh r3, [r0, #0x10]
	strh r3, [r0, #0x14]
	ldrh r3, [r0, #0x12]
	strh r3, [r0, #0x16]
	strh r1, [r0, #0x10]
	strh r2, [r0, #0x12]
	bx lr
	.align 2, 0
	thumb_func_end ShiftEventObjectCoords

	thumb_func_start SetEventObjectCoords
SetEventObjectCoords: @ 0x0808E464
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	strh r1, [r0, #0x14]
	strh r2, [r0, #0x16]
	strh r1, [r0, #0x10]
	strh r2, [r0, #0x12]
	bx lr
	.align 2, 0
	thumb_func_end SetEventObjectCoords

	thumb_func_start MoveEventObjectToMapCoords
MoveEventObjectToMapCoords: @ 0x0808E478
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r6, r0, #0
	adds r4, r1, #0
	adds r5, r2, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	ldrb r1, [r6, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808E514
	adds r7, r0, r1
	ldrb r0, [r6, #5]
	bl GetEventObjectGraphicsInfo
	mov r8, r0
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	lsls r5, r5, #0x10
	asrs r5, r5, #0x10
	adds r0, r6, #0
	adds r1, r4, #0
	adds r2, r5, #0
	bl SetEventObjectCoords
	movs r1, #0x10
	ldrsh r0, [r6, r1]
	movs r2, #0x12
	ldrsh r1, [r6, r2]
	adds r2, r7, #0
	adds r2, #0x20
	adds r3, r7, #0
	adds r3, #0x22
	bl SetSpritePosToMapCoords
	mov r1, r8
	ldrh r0, [r1, #8]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r1, r7, #0
	adds r1, #0x28
	strb r0, [r1]
	mov r2, r8
	ldrh r0, [r2, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x11
	rsbs r0, r0, #0
	adds r2, r7, #0
	adds r2, #0x29
	strb r0, [r2]
	ldrh r0, [r7, #0x20]
	adds r0, #8
	strh r0, [r7, #0x20]
	ldrh r1, [r7, #0x22]
	adds r1, #0x10
	movs r0, #0
	ldrsb r0, [r2, r0]
	adds r0, r0, r1
	strh r0, [r7, #0x22]
	adds r0, r6, #0
	bl ResetObjectEventFldEffData
	ldrb r0, [r6, #1]
	lsrs r0, r0, #7
	cmp r0, #0
	beq _0808E50A
	bl CameraObjectReset1
_0808E50A:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0808E514: .4byte 0x020205AC
	thumb_func_end MoveEventObjectToMapCoords

	thumb_func_start TryMoveEventObjectToMapCoords
TryMoveEventObjectToMapCoords: @ 0x0808E518
	push {r4, r5, lr}
	sub sp, #4
	ldr r4, [sp, #0x10]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x10
	lsrs r5, r3, #0x10
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808E560
	lsls r1, r5, #0x10
	lsls r2, r4, #0x10
	mov r0, sp
	ldrb r3, [r0]
	lsls r0, r3, #3
	adds r0, r0, r3
	lsls r0, r0, #2
	ldr r3, _0808E568
	adds r0, r0, r3
	movs r3, #0xe0
	lsls r3, r3, #0xb
	adds r1, r1, r3
	asrs r1, r1, #0x10
	adds r2, r2, r3
	asrs r2, r2, #0x10
	bl MoveEventObjectToMapCoords
_0808E560:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0808E568: .4byte 0x02036FF0
	thumb_func_end TryMoveEventObjectToMapCoords

	thumb_func_start ShiftStillEventObjectCoords
ShiftStillEventObjectCoords: @ 0x0808E56C
	push {lr}
	movs r2, #0x10
	ldrsh r1, [r0, r2]
	movs r3, #0x12
	ldrsh r2, [r0, r3]
	bl ShiftEventObjectCoords
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end ShiftStillEventObjectCoords

	thumb_func_start UpdateEventObjectCoordsForCameraUpdate
UpdateEventObjectCoordsForCameraUpdate: @ 0x0808E580
	push {r4, r5, lr}
	ldr r2, _0808E5E0
	ldrb r1, [r2]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _0808E5D8
	movs r3, #0
	ldr r5, _0808E5E4
	movs r0, #4
	ldrsh r4, [r2, r0]
	movs r0, #8
	ldrsh r1, [r2, r0]
_0808E59A:
	lsls r0, r3, #3
	adds r0, r0, r3
	lsls r0, r0, #2
	adds r2, r0, r5
	ldrb r0, [r2]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _0808E5CE
	ldrh r0, [r2, #0xc]
	subs r0, r0, r4
	strh r0, [r2, #0xc]
	ldrh r0, [r2, #0xe]
	subs r0, r0, r1
	strh r0, [r2, #0xe]
	ldrh r0, [r2, #0x10]
	subs r0, r0, r4
	strh r0, [r2, #0x10]
	ldrh r0, [r2, #0x12]
	subs r0, r0, r1
	strh r0, [r2, #0x12]
	ldrh r0, [r2, #0x14]
	subs r0, r0, r4
	strh r0, [r2, #0x14]
	ldrh r0, [r2, #0x16]
	subs r0, r0, r1
	strh r0, [r2, #0x16]
_0808E5CE:
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0xf
	bls _0808E59A
_0808E5D8:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0808E5E0: .4byte 0x02036FD4
_0808E5E4: .4byte 0x02036FF0
	thumb_func_end UpdateEventObjectCoordsForCameraUpdate

	thumb_func_start GetEventObjectIdByXYZ
GetEventObjectIdByXYZ: @ 0x0808E5E8
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	lsls r0, r0, #0x10
	lsrs r7, r0, #0x10
	lsls r1, r1, #0x10
	lsrs r6, r1, #0x10
	lsls r2, r2, #0x18
	lsrs r5, r2, #0x18
	movs r4, #0
	ldr r0, _0808E634
	mov r8, r0
_0808E600:
	lsls r0, r4, #3
	adds r0, r0, r4
	lsls r0, r0, #2
	mov r2, r8
	adds r1, r0, r2
	ldrb r0, [r1]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _0808E638
	movs r2, #0x10
	ldrsh r0, [r1, r2]
	cmp r0, r7
	bne _0808E638
	movs r2, #0x12
	ldrsh r0, [r1, r2]
	cmp r0, r6
	bne _0808E638
	adds r0, r1, #0
	adds r1, r5, #0
	bl EventObjectDoesZCoordMatch
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808E638
	adds r0, r4, #0
	b _0808E644
	.align 2, 0
_0808E634: .4byte 0x02036FF0
_0808E638:
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0xf
	bls _0808E600
	movs r0, #0x10
_0808E644:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetEventObjectIdByXYZ

	thumb_func_start EventObjectDoesZCoordMatch
EventObjectDoesZCoordMatch: @ 0x0808E650
	push {lr}
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrb r2, [r0, #0xb]
	movs r0, #0xf
	ands r0, r2
	cmp r0, #0
	beq _0808E670
	cmp r1, #0
	beq _0808E670
	lsls r0, r2, #0x1c
	lsrs r0, r0, #0x1c
	cmp r0, r1
	beq _0808E670
	movs r0, #0
	b _0808E672
_0808E670:
	movs r0, #1
_0808E672:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EventObjectDoesZCoordMatch

	thumb_func_start UpdateEventObjectsForCameraUpdate
UpdateEventObjectsForCameraUpdate: @ 0x0808E678
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	bl UpdateEventObjectCoordsForCameraUpdate
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	lsls r5, r5, #0x10
	asrs r5, r5, #0x10
	adds r0, r4, #0
	adds r1, r5, #0
	bl TrySpawnEventObjects
	bl RemoveEventObjectsOutsideView
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end UpdateEventObjectsForCameraUpdate

	thumb_func_start AddCameraObject
AddCameraObject: @ 0x0808E6A4
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r0, _0808E6E0
	movs r1, #0
	movs r2, #0
	movs r3, #4
	bl CreateSprite
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _0808E6E4
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r2
	movs r2, #0x3e
	adds r2, r2, r1
	mov ip, r2
	ldrb r2, [r2]
	movs r3, #4
	orrs r2, r3
	mov r3, ip
	strb r2, [r3]
	strh r4, [r1, #0x2e]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808E6E0: .4byte 0x0846FA28
_0808E6E4: .4byte 0x020205AC
	thumb_func_end AddCameraObject

	thumb_func_start ObjectCB_CameraObject
ObjectCB_CameraObject: @ 0x0808E6E8
	push {r4, r5, lr}
	sub sp, #0xc
	mov r2, sp
	ldr r1, _0808E70C
	ldm r1!, {r3, r4, r5}
	stm r2!, {r3, r4, r5}
	movs r2, #0x30
	ldrsh r1, [r0, r2]
	lsls r1, r1, #2
	add r1, sp
	ldr r1, [r1]
	bl _call_via_r1
	add sp, #0xc
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0808E70C: .4byte 0x0846FA40
	thumb_func_end ObjectCB_CameraObject

	thumb_func_start CameraObject_0
CameraObject_0: @ 0x0808E710
	push {lr}
	ldr r3, _0808E748
	movs r1, #0x2e
	ldrsh r2, [r0, r1]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r3
	ldrh r1, [r1, #0x20]
	strh r1, [r0, #0x20]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r3
	ldrh r1, [r1, #0x22]
	strh r1, [r0, #0x22]
	adds r3, r0, #0
	adds r3, #0x3e
	ldrb r1, [r3]
	movs r2, #4
	orrs r1, r2
	strb r1, [r3]
	movs r1, #1
	strh r1, [r0, #0x30]
	bl CameraObject_1
	pop {r0}
	bx r0
	.align 2, 0
_0808E748: .4byte 0x020205AC
	thumb_func_end CameraObject_0

	thumb_func_start CameraObject_1
CameraObject_1: @ 0x0808E74C
	push {r4, r5, lr}
	ldr r3, _0808E780
	movs r1, #0x2e
	ldrsh r2, [r0, r1]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r3
	ldrh r3, [r1, #0x22]
	ldrh r2, [r0, #0x20]
	ldrh r4, [r1, #0x20]
	movs r5, #0x20
	ldrsh r1, [r1, r5]
	subs r1, r1, r2
	strh r1, [r0, #0x32]
	ldrh r2, [r0, #0x22]
	lsls r1, r3, #0x10
	asrs r1, r1, #0x10
	subs r1, r1, r2
	strh r1, [r0, #0x34]
	strh r4, [r0, #0x20]
	strh r3, [r0, #0x22]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0808E780: .4byte 0x020205AC
	thumb_func_end CameraObject_1

	thumb_func_start CameraObject_2
CameraObject_2: @ 0x0808E784
	push {r4, lr}
	ldr r4, _0808E7B0
	movs r1, #0x2e
	ldrsh r2, [r0, r1]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r4
	ldrh r1, [r1, #0x20]
	movs r3, #0
	strh r1, [r0, #0x20]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r4
	ldrh r1, [r1, #0x22]
	strh r1, [r0, #0x22]
	strh r3, [r0, #0x32]
	strh r3, [r0, #0x34]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808E7B0: .4byte 0x020205AC
	thumb_func_end CameraObject_2

	thumb_func_start FindCameraObject
FindCameraObject: @ 0x0808E7B4
	push {r4, r5, lr}
	movs r3, #0
	ldr r4, _0808E7E0
	adds r5, r4, #0
	adds r5, #0x1c
_0808E7BE:
	lsls r0, r3, #4
	adds r0, r0, r3
	lsls r1, r0, #2
	adds r2, r1, r4
	adds r0, r2, #0
	adds r0, #0x3e
	ldrb r0, [r0]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _0808E7E8
	adds r0, r1, r5
	ldr r1, [r0]
	ldr r0, _0808E7E4
	cmp r1, r0
	bne _0808E7E8
	adds r0, r2, #0
	b _0808E7F4
	.align 2, 0
_0808E7E0: .4byte 0x020205AC
_0808E7E4: .4byte 0x0808E6E9
_0808E7E8:
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, #0x3f
	bls _0808E7BE
	movs r0, #0
_0808E7F4:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end FindCameraObject

	thumb_func_start CameraObjectReset1
CameraObjectReset1: @ 0x0808E7FC
	push {lr}
	bl FindCameraObject
	adds r2, r0, #0
	cmp r2, #0
	beq _0808E814
	movs r0, #0
	strh r0, [r2, #0x30]
	ldr r1, [r2, #0x1c]
	adds r0, r2, #0
	bl _call_via_r1
_0808E814:
	pop {r0}
	bx r0
	thumb_func_end CameraObjectReset1

	thumb_func_start CameraObjectSetFollowedObjectId
CameraObjectSetFollowedObjectId: @ 0x0808E818
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	bl FindCameraObject
	cmp r0, #0
	beq _0808E82C
	strh r4, [r0, #0x2e]
	bl CameraObjectReset1
_0808E82C:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end CameraObjectSetFollowedObjectId

	thumb_func_start CameraObjectGetFollowedObjectId
CameraObjectGetFollowedObjectId: @ 0x0808E834
	push {lr}
	bl FindCameraObject
	cmp r0, #0
	beq _0808E846
	ldrh r0, [r0, #0x2e]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	b _0808E848
_0808E846:
	movs r0, #0x40
_0808E848:
	pop {r1}
	bx r1
	thumb_func_end CameraObjectGetFollowedObjectId

	thumb_func_start CameraObjectReset2
CameraObjectReset2: @ 0x0808E84C
	push {lr}
	bl FindCameraObject
	movs r1, #2
	strh r1, [r0, #0x30]
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end CameraObjectReset2

	thumb_func_start CopySprite
CopySprite: @ 0x0808E85C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov ip, r0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	mov r8, r1
	lsls r2, r2, #0x10
	lsrs r6, r2, #0x10
	lsls r3, r3, #0x18
	lsrs r7, r3, #0x18
	movs r5, #0
	ldr r1, _0808E8A4
_0808E876:
	lsls r0, r5, #4
	adds r0, r0, r5
	lsls r0, r0, #2
	adds r4, r0, r1
	adds r0, r4, #0
	adds r0, #0x3e
	ldrb r0, [r0]
	lsls r0, r0, #0x1f
	cmp r0, #0
	bne _0808E8A8
	adds r0, r4, #0
	mov r1, ip
	movs r2, #0x44
	bl memcpy
	mov r0, r8
	strh r0, [r4, #0x20]
	strh r6, [r4, #0x22]
	adds r0, r4, #0
	adds r0, #0x43
	strb r7, [r0]
	b _0808E8B2
	.align 2, 0
_0808E8A4: .4byte 0x020205AC
_0808E8A8:
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #0x3f
	bls _0808E876
_0808E8B2:
	adds r0, r5, #0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end CopySprite

	thumb_func_start CreateCopySpriteAt
CreateCopySpriteAt: @ 0x0808E8C0
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov ip, r0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	mov r8, r1
	lsls r2, r2, #0x10
	lsrs r6, r2, #0x10
	lsls r3, r3, #0x18
	lsrs r7, r3, #0x18
	movs r5, #0x3f
	ldr r3, _0808E914
	movs r2, #1
	rsbs r2, r2, #0
_0808E8DE:
	lsls r0, r5, #0x10
	asrs r1, r0, #0x10
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r4, r0, r3
	adds r0, r4, #0
	adds r0, #0x3e
	ldrb r0, [r0]
	lsls r0, r0, #0x1f
	cmp r0, #0
	bne _0808E918
	adds r0, r4, #0
	mov r1, ip
	movs r2, #0x44
	bl memcpy
	mov r0, r8
	strh r0, [r4, #0x20]
	strh r6, [r4, #0x22]
	adds r0, r4, #0
	adds r0, #0x43
	strb r7, [r0]
	lsls r0, r5, #0x18
	lsrs r0, r0, #0x18
	b _0808E926
	.align 2, 0
_0808E914: .4byte 0x020205AC
_0808E918:
	subs r0, r1, #1
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, r2
	bgt _0808E8DE
	movs r0, #0x40
_0808E926:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end CreateCopySpriteAt

	thumb_func_start SetEventObjectDirection
SetEventObjectDirection: @ 0x0808E930
	push {r4, lr}
	adds r3, r0, #0
	lsls r1, r1, #0x18
	lsrs r2, r1, #0x18
	adds r4, r2, #0
	ldrb r0, [r3, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	adds r1, r3, #0
	adds r1, #0x20
	strb r0, [r1]
	ldrb r0, [r3, #1]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _0808E960
	movs r0, #0xf
	adds r1, r2, #0
	ands r1, r0
	ldrb r2, [r3, #0x18]
	movs r0, #0x10
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r3, #0x18]
_0808E960:
	lsls r2, r4, #4
	ldrb r1, [r3, #0x18]
	movs r0, #0xf
	ands r0, r1
	orrs r0, r2
	strb r0, [r3, #0x18]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SetEventObjectDirection

	thumb_func_start GetEventObjectScriptPointerByLocalIdAndMap
GetEventObjectScriptPointerByLocalIdAndMap: @ 0x0808E974
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	bl GetEventObjectTemplateByLocalIdAndMap
	ldr r0, [r0, #0x10]
	pop {r1}
	bx r1
	thumb_func_end GetEventObjectScriptPointerByLocalIdAndMap

	thumb_func_start GetEventObjectScriptPointerByEventObjectId
GetEventObjectScriptPointerByEventObjectId: @ 0x0808E98C
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _0808E9AC
	lsls r2, r0, #3
	adds r2, r2, r0
	lsls r2, r2, #2
	adds r2, r2, r1
	ldrb r0, [r2, #8]
	ldrb r1, [r2, #9]
	ldrb r2, [r2, #0xa]
	bl GetEventObjectScriptPointerByLocalIdAndMap
	pop {r1}
	bx r1
	.align 2, 0
_0808E9AC: .4byte 0x02036FF0
	thumb_func_end GetEventObjectScriptPointerByEventObjectId

	thumb_func_start GetEventObjectFlagIdByLocalIdAndMap
GetEventObjectFlagIdByLocalIdAndMap: @ 0x0808E9B0
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	bl GetEventObjectTemplateByLocalIdAndMap
	ldrh r0, [r0, #0x14]
	pop {r1}
	bx r1
	thumb_func_end GetEventObjectFlagIdByLocalIdAndMap

	thumb_func_start GetEventObjectFlagIdByEventObjectId
GetEventObjectFlagIdByEventObjectId: @ 0x0808E9C8
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _0808E9EC
	lsls r2, r0, #3
	adds r2, r2, r0
	lsls r2, r2, #2
	adds r2, r2, r1
	ldrb r0, [r2, #8]
	ldrb r1, [r2, #9]
	ldrb r2, [r2, #0xa]
	bl GetEventObjectFlagIdByLocalIdAndMap
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	pop {r1}
	bx r1
	.align 2, 0
_0808E9EC: .4byte 0x02036FF0
	thumb_func_end GetEventObjectFlagIdByEventObjectId

	thumb_func_start GetObjectTrainerTypeByLocalIdAndMap
GetObjectTrainerTypeByLocalIdAndMap: @ 0x0808E9F0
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
	bne _0808EA24
	ldr r2, _0808EA20
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r0, [r0, #7]
	b _0808EA26
	.align 2, 0
_0808EA20: .4byte 0x02036FF0
_0808EA24:
	movs r0, #0xff
_0808EA26:
	add sp, #4
	pop {r1}
	bx r1
	thumb_func_end GetObjectTrainerTypeByLocalIdAndMap

	thumb_func_start GetObjectTrainerTypeByObjectEventId
GetObjectTrainerTypeByObjectEventId: @ 0x0808EA2C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _0808EA40
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r2
	ldrb r0, [r1, #7]
	bx lr
	.align 2, 0
_0808EA40: .4byte 0x02036FF0
	thumb_func_end GetObjectTrainerTypeByObjectEventId

	thumb_func_start GetObjectEventBerryTreeIdByLocalIdAndMap
GetObjectEventBerryTreeIdByLocalIdAndMap: @ 0x0808EA44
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
	bne _0808EA78
	ldr r2, _0808EA74
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r0, [r0, #0x1d]
	b _0808EA7A
	.align 2, 0
_0808EA74: .4byte 0x02036FF0
_0808EA78:
	movs r0, #0xff
_0808EA7A:
	add sp, #4
	pop {r1}
	bx r1
	thumb_func_end GetObjectEventBerryTreeIdByLocalIdAndMap

	thumb_func_start EventObjectGetBerryTreeId
EventObjectGetBerryTreeId: @ 0x0808EA80
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _0808EA94
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r2
	ldrb r0, [r1, #0x1d]
	bx lr
	.align 2, 0
_0808EA94: .4byte 0x02036FF0
	thumb_func_end EventObjectGetBerryTreeId

	thumb_func_start GetEventObjectTemplateByLocalIdAndMap
GetEventObjectTemplateByLocalIdAndMap: @ 0x0808EA98
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r3, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	ldr r0, _0808EAC8
	ldr r1, [r0]
	movs r0, #5
	ldrsb r0, [r1, r0]
	cmp r0, r3
	bne _0808EAD0
	movs r0, #4
	ldrsb r0, [r1, r0]
	cmp r0, r2
	bne _0808EAD0
	movs r0, #0xc7
	lsls r0, r0, #4
	adds r1, r1, r0
	ldr r0, _0808EACC
	ldr r0, [r0, #4]
	b _0808EADC
	.align 2, 0
_0808EAC8: .4byte 0x03005AEC
_0808EACC: .4byte 0x02036FB8
_0808EAD0:
	adds r0, r2, #0
	adds r1, r3, #0
	bl Overworld_GetMapHeaderByGroupAndId
	ldr r0, [r0, #4]
	ldr r1, [r0, #4]
_0808EADC:
	ldrb r2, [r0]
	adds r0, r4, #0
	bl FindEventObjectTemplateByLocalId
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetEventObjectTemplateByLocalIdAndMap

	thumb_func_start FindEventObjectTemplateByLocalId
FindEventObjectTemplateByLocalId: @ 0x0808EAEC
	push {r4, r5, lr}
	adds r5, r1, #0
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	movs r1, #0
	cmp r1, r2
	bhs _0808EB1A
_0808EAFE:
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r3, r0, r5
	ldrb r0, [r3]
	cmp r0, r4
	bne _0808EB10
	adds r0, r3, #0
	b _0808EB1C
_0808EB10:
	adds r0, r1, #1
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, r2
	blo _0808EAFE
_0808EB1A:
	movs r0, #0
_0808EB1C:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end FindEventObjectTemplateByLocalId

	thumb_func_start GetBaseTemplateForEventObject
GetBaseTemplateForEventObject: @ 0x0808EB24
	push {r4, r5, lr}
	adds r3, r0, #0
	ldrb r0, [r3, #9]
	ldr r1, _0808EB44
	ldr r2, [r1]
	movs r1, #5
	ldrsb r1, [r2, r1]
	cmp r0, r1
	bne _0808EB70
	ldrb r1, [r3, #0xa]
	movs r0, #4
	ldrsb r0, [r2, r0]
	cmp r1, r0
	beq _0808EB52
	b _0808EB70
	.align 2, 0
_0808EB44: .4byte 0x03005AEC
_0808EB48:
	movs r1, #0xc7
	lsls r1, r1, #4
	adds r0, r0, r1
	adds r0, r4, r0
	b _0808EB72
_0808EB52:
	movs r1, #0
	adds r4, r2, #0
	ldrb r3, [r3, #8]
	movs r5, #0xc7
	lsls r5, r5, #4
	adds r2, r4, r5
	movs r0, #0
_0808EB60:
	ldrb r5, [r2]
	cmp r3, r5
	beq _0808EB48
	adds r2, #0x18
	adds r0, #0x18
	adds r1, #1
	cmp r1, #0x3f
	ble _0808EB60
_0808EB70:
	movs r0, #0
_0808EB72:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end GetBaseTemplateForEventObject

	thumb_func_start OverrideTemplateCoordsForEventObject
OverrideTemplateCoordsForEventObject: @ 0x0808EB78
	push {r4, lr}
	adds r4, r0, #0
	bl GetBaseTemplateForEventObject
	adds r1, r0, #0
	cmp r1, #0
	beq _0808EB92
	ldrh r0, [r4, #0x10]
	subs r0, #7
	strh r0, [r1, #4]
	ldrh r0, [r4, #0x12]
	subs r0, #7
	strh r0, [r1, #6]
_0808EB92:
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end OverrideTemplateCoordsForEventObject

	thumb_func_start OverrideEventObjectTemplateScript
OverrideEventObjectTemplateScript: @ 0x0808EB98
	push {r4, lr}
	adds r4, r1, #0
	bl GetBaseTemplateForEventObject
	cmp r0, #0
	beq _0808EBA6
	str r4, [r0, #0x10]
_0808EBA6:
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end OverrideEventObjectTemplateScript

	thumb_func_start TryOverrideTemplateCoordsForEventObject
TryOverrideTemplateCoordsForEventObject: @ 0x0808EBAC
	push {r4, lr}
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	bl GetBaseTemplateForEventObject
	cmp r0, #0
	beq _0808EBBC
	strb r4, [r0, #9]
_0808EBBC:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end TryOverrideTemplateCoordsForEventObject

	thumb_func_start TryOverrideEventObjectTemplateCoords
TryOverrideEventObjectTemplateCoords: @ 0x0808EBC4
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
	bne _0808EBF2
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808EBF8
	adds r0, r0, r1
	bl OverrideTemplateCoordsForEventObject
_0808EBF2:
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_0808EBF8: .4byte 0x02036FF0
	thumb_func_end TryOverrideEventObjectTemplateCoords

	thumb_func_start OverrideSecretBaseDecorationSpriteScript
OverrideSecretBaseDecorationSpriteScript: @ 0x0808EBFC
	push {r4, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r4, r3, #0x18
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808EC58
	cmp r4, #6
	beq _0808EC26
	cmp r4, #7
	beq _0808EC44
	b _0808EC58
_0808EC26:
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808EC3C
	adds r0, r0, r1
	ldr r1, _0808EC40
	bl OverrideEventObjectTemplateScript
	b _0808EC58
	.align 2, 0
_0808EC3C: .4byte 0x02036FF0
_0808EC40: .4byte 0x082465B5
_0808EC44:
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808EC60
	adds r0, r0, r1
	ldr r1, _0808EC64
	bl OverrideEventObjectTemplateScript
_0808EC58:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808EC60: .4byte 0x02036FF0
_0808EC64: .4byte 0x082465B9
	thumb_func_end OverrideSecretBaseDecorationSpriteScript

	thumb_func_start InitEventObjectPalettes
InitEventObjectPalettes: @ 0x0808EC68
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	bl FreeAndReserveObjectSpritePalettes
	ldr r1, _0808ECA0
	ldr r2, _0808ECA4
	adds r0, r2, #0
	strh r0, [r1]
	ldr r2, _0808ECA8
	strb r4, [r2]
	cmp r4, #1
	bne _0808ECB4
	ldr r1, _0808ECAC
	ldrb r0, [r2]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r0, [r0]
	movs r1, #0
	movs r2, #6
	bl PatchObjectPaletteRange
	ldr r1, _0808ECB0
	movs r0, #8
	strb r0, [r1]
	b _0808ECC6
	.align 2, 0
_0808ECA0: .4byte 0x02037256
_0808ECA4: .4byte 0x000011FF
_0808ECA8: .4byte 0x02037254
_0808ECAC: .4byte gEventObjectMovementData_084E428C
_0808ECB0: .4byte 0x030030BC
_0808ECB4:
	ldr r0, _0808ECCC
	ldrb r1, [r2]
	lsls r1, r1, #2
	adds r1, r1, r0
	ldr r0, [r1]
	movs r1, #0
	movs r2, #0xa
	bl PatchObjectPaletteRange
_0808ECC6:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0808ECCC: .4byte gEventObjectMovementData_084E428C
	thumb_func_end InitEventObjectPalettes

	thumb_func_start GetObjectPaletteTag
GetObjectPaletteTag: @ 0x0808ECD0
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #9
	bhi _0808ED0C
	ldr r1, _0808ECEC
	ldr r0, _0808ECF0
	ldrb r0, [r0]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r1, [r0]
	lsls r0, r2, #1
	b _0808ED00
	.align 2, 0
_0808ECEC: .4byte gEventObjectMovementData_084E428C
_0808ECF0: .4byte 0x02037254
_0808ECF4:
	adds r1, r4, #4
	adds r1, r2, r1
	ldr r0, _0808ED08
	ldrb r0, [r0]
	ldr r1, [r1]
	lsls r0, r0, #1
_0808ED00:
	adds r0, r0, r1
	ldrh r0, [r0]
	b _0808ED3E
	.align 2, 0
_0808ED08: .4byte 0x02037254
_0808ED0C:
	movs r3, #0
	ldr r0, _0808ED44
	ldrh r1, [r0]
	ldr r2, _0808ED48
	adds r4, r0, #0
	cmp r1, r2
	beq _0808ED3C
	adds r6, r4, #0
	ldr r0, _0808ED4C
	ldrh r1, [r0]
	adds r5, r2, #0
_0808ED22:
	lsls r2, r3, #3
	adds r0, r2, r6
	ldrh r0, [r0]
	cmp r0, r1
	beq _0808ECF4
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	lsls r0, r3, #3
	adds r0, r0, r4
	ldrh r0, [r0]
	cmp r0, r5
	bne _0808ED22
_0808ED3C:
	ldr r0, _0808ED48
_0808ED3E:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0808ED44: .4byte gEventObjectMovementData_084E41CC
_0808ED48: .4byte 0x000011FF
_0808ED4C: .4byte 0x02037256
	thumb_func_end GetObjectPaletteTag

	thumb_func_start MovementType_None
MovementType_None: @ 0x0808ED50
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808ED6C
	adds r0, r0, r2
	ldr r2, _0808ED70
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808ED6C: .4byte 0x02036FF0
_0808ED70: .4byte 0x0808ED75
	thumb_func_end MovementType_None

	thumb_func_start MovementType_None_callback
MovementType_None_callback: @ 0x0808ED74
	movs r0, #0
	bx lr
	thumb_func_end MovementType_None_callback

	thumb_func_start MovementType_WanderAround
MovementType_WanderAround: @ 0x0808ED78
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808ED94
	adds r0, r0, r2
	ldr r2, _0808ED98
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808ED94: .4byte 0x02036FF0
_0808ED98: .4byte 0x0808ED9D
	thumb_func_end MovementType_WanderAround

	thumb_func_start MovementType_CopyPlayerInGrass_callback
MovementType_CopyPlayerInGrass_callback: @ 0x0808ED9C
	push {r4, lr}
	ldr r3, _0808EDB8
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_CopyPlayerInGrass_callback

	thumb_func_start MovementAction_Fly_Finish
MovementAction_Fly_Finish: @ 0x0808EDB0
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808EDB8: .4byte 0x084E5B48
	thumb_func_end MovementAction_Fly_Finish

	thumb_func_start MovementType_WanderAround_Step0
MovementType_WanderAround_Step0: @ 0x0808EDBC
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WanderAround_Step0

	thumb_func_start MovementType_WanderAround_Step1
MovementType_WanderAround_Step1: @ 0x0808EDD0
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WanderAround_Step1

	thumb_func_start MovementType_WanderAround_Step2
MovementType_WanderAround_Step2: @ 0x0808EDFC
	push {r4, r5, r6, lr}
	adds r6, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808EE30
	ldr r5, _0808EE2C
	bl Random
	movs r4, #3
	adds r1, r4, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r5
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r6, #0
	bl SetMovementDelay
	strh r4, [r6, #0x30]
	movs r0, #1
	b _0808EE32
	.align 2, 0
_0808EE2C: .4byte gEventObjectMovementData_084E5B30
_0808EE30:
	movs r0, #0
_0808EE32:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WanderAround_Step2

	thumb_func_start MovementType_WanderAround_Step3
MovementType_WanderAround_Step3: @ 0x0808EE38
	push {r4, lr}
	adds r4, r1, #0
	adds r0, r4, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808EE4C
	movs r0, #0
	b _0808EE52
_0808EE4C:
	movs r0, #4
	strh r0, [r4, #0x30]
	movs r0, #1
_0808EE52:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WanderAround_Step3

	thumb_func_start MovementType_WanderAround_Step4
MovementType_WanderAround_Step4: @ 0x0808EE58
	push {r4, r5, r6, lr}
	sub sp, #4
	adds r5, r0, #0
	adds r6, r1, #0
	ldr r1, _0808EEA0
	mov r0, sp
	movs r2, #4
	bl memcpy
	bl Random
	movs r1, #3
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r4, [r0]
	adds r0, r5, #0
	adds r1, r4, #0
	bl SetEventObjectDirection
	movs r0, #5
	strh r0, [r6, #0x30]
	adds r0, r5, #0
	adds r1, r4, #0
	bl GetCollisionInDirection
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808EE96
	movs r0, #1
	strh r0, [r6, #0x30]
_0808EE96:
	movs r0, #1
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0808EEA0: .4byte gEventObjectMovementData_084E5B64
	thumb_func_end MovementType_WanderAround_Step4

	thumb_func_start MovementType_WanderAround_Step5
MovementType_WanderAround_Step5: @ 0x0808EEA4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl sub_08092CF8
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #6
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WanderAround_Step5

	thumb_func_start MovementType_WanderAround_Step6
MovementType_WanderAround_Step6: @ 0x0808EED4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808EEF2
	ldrb r0, [r4]
	movs r1, #3
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4]
	movs r0, #1
	strh r0, [r5, #0x30]
_0808EEF2:
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WanderAround_Step6

	thumb_func_start EventObjectIsTrainerAndCloseToPlayer
EventObjectIsTrainerAndCloseToPlayer: @ 0x0808EEFC
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	adds r5, r0, #0
	movs r0, #0x80
	bl TestPlayerAvatarFlags
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808EF68
	ldrb r0, [r5, #7]
	cmp r0, #1
	beq _0808EF18
	cmp r0, #3
	bne _0808EF68
_0808EF18:
	mov r7, sp
	adds r7, #2
	mov r0, sp
	adds r1, r7, #0
	bl PlayerGetDestCoords
	ldrh r2, [r5, #0x10]
	ldrh r4, [r5, #0x12]
	ldrb r1, [r5, #0x1d]
	subs r3, r2, r1
	subs r0, r4, r1
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	adds r2, r1, r2
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	adds r1, r1, r4
	lsls r1, r1, #0x10
	lsrs r6, r1, #0x10
	mov r0, sp
	lsls r3, r3, #0x10
	asrs r3, r3, #0x10
	movs r1, #0
	ldrsh r4, [r0, r1]
	cmp r3, r4
	bgt _0808EF68
	lsls r0, r2, #0x10
	asrs r0, r0, #0x10
	cmp r0, r4
	blt _0808EF68
	lsls r0, r5, #0x10
	asrs r0, r0, #0x10
	movs r2, #0
	ldrsh r1, [r7, r2]
	cmp r0, r1
	bgt _0808EF68
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	cmp r0, r1
	bge _0808EF6C
_0808EF68:
	movs r0, #0
	b _0808EF6E
_0808EF6C:
	movs r0, #1
_0808EF6E:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EventObjectIsTrainerAndCloseToPlayer

	thumb_func_start GetVectorDirection
GetVectorDirection: @ 0x0808EF78
	push {r4, lr}
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	lsls r1, r1, #0x10
	lsrs r0, r1, #0x10
	lsls r2, r2, #0x10
	lsls r3, r3, #0x10
	cmp r2, r3
	ble _0808EF96
	movs r2, #4
	lsls r0, r4, #0x10
	cmp r0, #0
	bge _0808EFA0
	movs r2, #3
	b _0808EFA0
_0808EF96:
	movs r2, #1
	lsls r0, r0, #0x10
	cmp r0, #0
	bge _0808EFA0
	movs r2, #2
_0808EFA0:
	adds r0, r2, #0
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end GetVectorDirection

	thumb_func_start GetLimitedVectorDirection_SouthNorth
GetLimitedVectorDirection_SouthNorth: @ 0x0808EFA8
	push {lr}
	movs r0, #1
	lsls r1, r1, #0x10
	cmp r1, #0
	bge _0808EFB4
	movs r0, #2
_0808EFB4:
	pop {r1}
	bx r1
	thumb_func_end GetLimitedVectorDirection_SouthNorth

	thumb_func_start GetLimitedVectorDirection_WestEast
GetLimitedVectorDirection_WestEast: @ 0x0808EFB8
	push {lr}
	movs r1, #4
	lsls r0, r0, #0x10
	cmp r0, #0
	bge _0808EFC4
	movs r1, #3
_0808EFC4:
	adds r0, r1, #0
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetLimitedVectorDirection_WestEast

	thumb_func_start GetLimitedVectorDirection_WestNorth
GetLimitedVectorDirection_WestNorth: @ 0x0808EFCC
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x10
	asrs r4, r0, #0x10
	lsls r1, r1, #0x10
	asrs r5, r1, #0x10
	lsls r2, r2, #0x10
	asrs r6, r2, #0x10
	lsls r3, r3, #0x10
	asrs r7, r3, #0x10
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetVectorDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _0808F008
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetLimitedVectorDirection_WestEast
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	bne _0808F022
	b _0808F020
_0808F008:
	cmp r0, #4
	bne _0808F022
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetLimitedVectorDirection_SouthNorth
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _0808F022
_0808F020:
	movs r0, #2
_0808F022:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetLimitedVectorDirection_WestNorth

	thumb_func_start GetLimitedVectorDirection_EastNorth
GetLimitedVectorDirection_EastNorth: @ 0x0808F028
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x10
	asrs r4, r0, #0x10
	lsls r1, r1, #0x10
	asrs r5, r1, #0x10
	lsls r2, r2, #0x10
	asrs r6, r2, #0x10
	lsls r3, r3, #0x10
	asrs r7, r3, #0x10
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetVectorDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _0808F064
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetLimitedVectorDirection_WestEast
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #3
	bne _0808F07E
	b _0808F07C
_0808F064:
	cmp r0, #3
	bne _0808F07E
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetLimitedVectorDirection_SouthNorth
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _0808F07E
_0808F07C:
	movs r0, #2
_0808F07E:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetLimitedVectorDirection_EastNorth

	thumb_func_start GetLimitedVectorDirection_WestSouth
GetLimitedVectorDirection_WestSouth: @ 0x0808F084
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x10
	asrs r4, r0, #0x10
	lsls r1, r1, #0x10
	asrs r5, r1, #0x10
	lsls r2, r2, #0x10
	asrs r6, r2, #0x10
	lsls r3, r3, #0x10
	asrs r7, r3, #0x10
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetVectorDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _0808F0C0
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetLimitedVectorDirection_WestEast
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	bne _0808F0DA
	b _0808F0D8
_0808F0C0:
	cmp r0, #4
	bne _0808F0DA
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetLimitedVectorDirection_SouthNorth
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _0808F0DA
_0808F0D8:
	movs r0, #1
_0808F0DA:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetLimitedVectorDirection_WestSouth

	thumb_func_start GetLimitedVectorDirection_EastSouth
GetLimitedVectorDirection_EastSouth: @ 0x0808F0E0
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x10
	asrs r4, r0, #0x10
	lsls r1, r1, #0x10
	asrs r5, r1, #0x10
	lsls r2, r2, #0x10
	asrs r6, r2, #0x10
	lsls r3, r3, #0x10
	asrs r7, r3, #0x10
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetVectorDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _0808F11C
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetLimitedVectorDirection_WestEast
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #3
	bne _0808F136
	b _0808F134
_0808F11C:
	cmp r0, #3
	bne _0808F136
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	adds r3, r7, #0
	bl GetLimitedVectorDirection_SouthNorth
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _0808F136
_0808F134:
	movs r0, #1
_0808F136:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetLimitedVectorDirection_EastSouth

	thumb_func_start GetLimitedVectorDirection_SouthNorthWest
GetLimitedVectorDirection_SouthNorthWest: @ 0x0808F13C
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x10
	asrs r7, r0, #0x10
	lsls r1, r1, #0x10
	asrs r6, r1, #0x10
	lsls r2, r2, #0x10
	asrs r5, r2, #0x10
	lsls r3, r3, #0x10
	asrs r4, r3, #0x10
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl GetVectorDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	bne _0808F172
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl GetLimitedVectorDirection_SouthNorth
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
_0808F172:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetLimitedVectorDirection_SouthNorthWest

	thumb_func_start GetLimitedVectorDirection_SouthNorthEast
GetLimitedVectorDirection_SouthNorthEast: @ 0x0808F178
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x10
	asrs r7, r0, #0x10
	lsls r1, r1, #0x10
	asrs r6, r1, #0x10
	lsls r2, r2, #0x10
	asrs r5, r2, #0x10
	lsls r3, r3, #0x10
	asrs r4, r3, #0x10
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl GetVectorDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #3
	bne _0808F1AE
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl GetLimitedVectorDirection_SouthNorth
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
_0808F1AE:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetLimitedVectorDirection_SouthNorthEast

	thumb_func_start GetLimitedVectorDirection_NorthWestEast
GetLimitedVectorDirection_NorthWestEast: @ 0x0808F1B4
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x10
	asrs r7, r0, #0x10
	lsls r1, r1, #0x10
	asrs r6, r1, #0x10
	lsls r2, r2, #0x10
	asrs r5, r2, #0x10
	lsls r3, r3, #0x10
	asrs r4, r3, #0x10
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl GetVectorDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _0808F1EA
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl GetLimitedVectorDirection_WestEast
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
_0808F1EA:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetLimitedVectorDirection_NorthWestEast

	thumb_func_start GetLimitedVectorDirection_SouthWestEast
GetLimitedVectorDirection_SouthWestEast: @ 0x0808F1F0
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x10
	asrs r7, r0, #0x10
	lsls r1, r1, #0x10
	asrs r6, r1, #0x10
	lsls r2, r2, #0x10
	asrs r5, r2, #0x10
	lsls r3, r3, #0x10
	asrs r4, r3, #0x10
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl GetVectorDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _0808F226
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	adds r3, r4, #0
	bl GetLimitedVectorDirection_WestEast
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
_0808F226:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetLimitedVectorDirection_SouthWestEast

	thumb_func_start TryGetTrainerEncounterDirection
TryGetTrainerEncounterDirection: @ 0x0808F22C
	push {r4, r5, r6, lr}
	sub sp, #4
	adds r4, r0, #0
	lsls r1, r1, #0x18
	lsrs r6, r1, #0x18
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808F244
	movs r0, #0
	b _0808F2A8
_0808F244:
	mov r5, sp
	adds r5, #2
	mov r0, sp
	adds r1, r5, #0
	bl PlayerGetDestCoords
	mov r2, sp
	mov r0, sp
	ldrh r0, [r0]
	ldrh r1, [r4, #0x10]
	subs r0, r0, r1
	strh r0, [r2]
	ldrh r0, [r5]
	ldrh r1, [r4, #0x12]
	subs r0, r0, r1
	strh r0, [r5]
	mov r0, sp
	ldrh r3, [r5]
	ldrh r2, [r0]
	movs r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bge _0808F278
	rsbs r0, r0, #0
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
_0808F278:
	lsls r0, r3, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0
	bge _0808F286
	rsbs r0, r0, #0
	lsls r0, r0, #0x10
	lsrs r3, r0, #0x10
_0808F286:
	ldr r0, _0808F2B0
	lsls r4, r6, #2
	adds r4, r4, r0
	mov r0, sp
	movs r6, #0
	ldrsh r0, [r0, r6]
	movs r6, #0
	ldrsh r1, [r5, r6]
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	lsls r3, r3, #0x10
	asrs r3, r3, #0x10
	ldr r4, [r4]
	bl _call_via_r4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
_0808F2A8:
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0808F2B0: .4byte 0x084E5B68
	thumb_func_end TryGetTrainerEncounterDirection

	thumb_func_start MovementType_LookAround
MovementType_LookAround: @ 0x0808F2B4
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808F2D0
	adds r0, r0, r2
	ldr r2, _0808F2D4
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808F2D0: .4byte 0x02036FF0
_0808F2D4: .4byte 0x0808F2D9
	thumb_func_end MovementType_LookAround

	thumb_func_start MovementType_CopyPlayer_callback
MovementType_CopyPlayer_callback: @ 0x0808F2D8
	push {r4, lr}
	ldr r3, _0808F2F4
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_CopyPlayer_callback

	thumb_func_start sub_0808F2EC
sub_0808F2EC: @ 0x0808F2EC
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808F2F4: .4byte 0x084E5B94
	thumb_func_end sub_0808F2EC

	thumb_func_start MovementType_LookAround_Step0
MovementType_LookAround_Step0: @ 0x0808F2F8
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_LookAround_Step0

	thumb_func_start MovementType_LookAround_Step1
MovementType_LookAround_Step1: @ 0x0808F30C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_LookAround_Step1

	thumb_func_start MovementType_LookAround_Step2
MovementType_LookAround_Step2: @ 0x0808F338
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808F36E
	ldr r4, _0808F378
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_0808F36E:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808F378: .4byte gEventObjectMovementData_084E5B30
	thumb_func_end MovementType_LookAround_Step2

	thumb_func_start MovementType_LookAround_Step3
MovementType_LookAround_Step3: @ 0x0808F37C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808F39A
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808F3A2
_0808F39A:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _0808F3A4
_0808F3A2:
	movs r0, #0
_0808F3A4:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_LookAround_Step3

	thumb_func_start MovementType_LookAround_Step4
MovementType_LookAround_Step4: @ 0x0808F3AC
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0808F3F0
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r0, r4, #0
	movs r1, #0
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _0808F3DC
	bl Random
	movs r1, #3
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_0808F3DC:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0808F3F0: .4byte gEventObjectMovementData_084E5B64
	thumb_func_end MovementType_LookAround_Step4

	thumb_func_start MovementType_WanderUpAndDown
MovementType_WanderUpAndDown: @ 0x0808F3F4
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808F410
	adds r0, r0, r2
	ldr r2, _0808F414
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808F410: .4byte 0x02036FF0
_0808F414: .4byte 0x0808F419
	thumb_func_end MovementType_WanderUpAndDown

	thumb_func_start MovementType_FaceDirection_callback
MovementType_FaceDirection_callback: @ 0x0808F418
	push {r4, lr}
	ldr r3, _0808F434
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceDirection_callback

	thumb_func_start sub_0808F42C
sub_0808F42C: @ 0x0808F42C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808F434: .4byte 0x084E5BA8
	thumb_func_end sub_0808F42C

	thumb_func_start MovementType_WanderUpAndDown_Step0
MovementType_WanderUpAndDown_Step0: @ 0x0808F438
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WanderUpAndDown_Step0

	thumb_func_start MovementType_WanderUpAndDown_Step1
MovementType_WanderUpAndDown_Step1: @ 0x0808F44C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WanderUpAndDown_Step1

	thumb_func_start MovementType_WanderUpAndDown_Step2
MovementType_WanderUpAndDown_Step2: @ 0x0808F478
	push {r4, r5, r6, lr}
	adds r6, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808F4AC
	ldr r5, _0808F4A8
	bl Random
	movs r4, #3
	adds r1, r4, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r5
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r6, #0
	bl SetMovementDelay
	strh r4, [r6, #0x30]
	movs r0, #1
	b _0808F4AE
	.align 2, 0
_0808F4A8: .4byte gEventObjectMovementData_084E5B30
_0808F4AC:
	movs r0, #0
_0808F4AE:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WanderUpAndDown_Step2

	thumb_func_start MovementType_WanderUpAndDown_Step3
MovementType_WanderUpAndDown_Step3: @ 0x0808F4B4
	push {r4, lr}
	adds r4, r1, #0
	adds r0, r4, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808F4C8
	movs r0, #0
	b _0808F4CE
_0808F4C8:
	movs r0, #4
	strh r0, [r4, #0x30]
	movs r0, #1
_0808F4CE:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WanderUpAndDown_Step3

	thumb_func_start MovementType_WanderUpAndDown_Step4
MovementType_WanderUpAndDown_Step4: @ 0x0808F4D4
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	adds r5, r0, #0
	adds r6, r1, #0
	ldr r1, _0808F51C
	mov r0, sp
	movs r2, #2
	bl memcpy
	bl Random
	movs r7, #1
	adds r1, r7, #0
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r4, [r0]
	adds r0, r5, #0
	adds r1, r4, #0
	bl SetEventObjectDirection
	movs r0, #5
	strh r0, [r6, #0x30]
	adds r0, r5, #0
	adds r1, r4, #0
	bl GetCollisionInDirection
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808F512
	strh r7, [r6, #0x30]
_0808F512:
	movs r0, #1
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808F51C: .4byte gEventObjectMovementData_084E5BC4
	thumb_func_end MovementType_WanderUpAndDown_Step4

	thumb_func_start MovementType_WanderUpAndDown_Step5
MovementType_WanderUpAndDown_Step5: @ 0x0808F520
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl sub_08092CF8
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #6
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WanderUpAndDown_Step5

	thumb_func_start MovementType_WanderUpAndDown_Step6
MovementType_WanderUpAndDown_Step6: @ 0x0808F550
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808F56E
	ldrb r0, [r4]
	movs r1, #3
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4]
	movs r0, #1
	strh r0, [r5, #0x30]
_0808F56E:
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WanderUpAndDown_Step6

	thumb_func_start MovementType_WanderLeftAndRight
MovementType_WanderLeftAndRight: @ 0x0808F578
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808F594
	adds r0, r0, r2
	ldr r2, _0808F598
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808F594: .4byte 0x02036FF0
_0808F598: .4byte 0x0808F59D
	thumb_func_end MovementType_WanderLeftAndRight

	thumb_func_start MovementType_FaceDownAndLeft_callback
MovementType_FaceDownAndLeft_callback: @ 0x0808F59C
	push {r4, lr}
	ldr r3, _0808F5B8
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceDownAndLeft_callback

	thumb_func_start GetAcroUnusedActionDirectionAnimNum
GetAcroUnusedActionDirectionAnimNum: @ 0x0808F5B0
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808F5B8: .4byte 0x084E5BC8
	thumb_func_end GetAcroUnusedActionDirectionAnimNum

	thumb_func_start MovementType_WanderLeftAndRight_Step0
MovementType_WanderLeftAndRight_Step0: @ 0x0808F5BC
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WanderLeftAndRight_Step0

	thumb_func_start MovementType_WanderLeftAndRight_Step1
MovementType_WanderLeftAndRight_Step1: @ 0x0808F5D0
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WanderLeftAndRight_Step1

	thumb_func_start MovementType_WanderLeftAndRight_Step2
MovementType_WanderLeftAndRight_Step2: @ 0x0808F5FC
	push {r4, r5, r6, lr}
	adds r6, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808F630
	ldr r5, _0808F62C
	bl Random
	movs r4, #3
	adds r1, r4, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r5
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r6, #0
	bl SetMovementDelay
	strh r4, [r6, #0x30]
	movs r0, #1
	b _0808F632
	.align 2, 0
_0808F62C: .4byte gEventObjectMovementData_084E5B30
_0808F630:
	movs r0, #0
_0808F632:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WanderLeftAndRight_Step2

	thumb_func_start MovementType_WanderLeftAndRight_Step3
MovementType_WanderLeftAndRight_Step3: @ 0x0808F638
	push {r4, lr}
	adds r4, r1, #0
	adds r0, r4, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808F64C
	movs r0, #0
	b _0808F652
_0808F64C:
	movs r0, #4
	strh r0, [r4, #0x30]
	movs r0, #1
_0808F652:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WanderLeftAndRight_Step3

	thumb_func_start MovementType_WanderLeftAndRight_Step4
MovementType_WanderLeftAndRight_Step4: @ 0x0808F658
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	adds r5, r0, #0
	adds r6, r1, #0
	ldr r1, _0808F6A0
	mov r0, sp
	movs r2, #2
	bl memcpy
	bl Random
	movs r7, #1
	adds r1, r7, #0
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r4, [r0]
	adds r0, r5, #0
	adds r1, r4, #0
	bl SetEventObjectDirection
	movs r0, #5
	strh r0, [r6, #0x30]
	adds r0, r5, #0
	adds r1, r4, #0
	bl GetCollisionInDirection
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808F696
	strh r7, [r6, #0x30]
_0808F696:
	movs r0, #1
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808F6A0: .4byte gEventObjectMovementData_084E5BE4
	thumb_func_end MovementType_WanderLeftAndRight_Step4

	thumb_func_start MovementType_WanderLeftAndRight_Step5
MovementType_WanderLeftAndRight_Step5: @ 0x0808F6A4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl sub_08092CF8
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #6
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WanderLeftAndRight_Step5

	thumb_func_start MovementType_WanderLeftAndRight_Step6
MovementType_WanderLeftAndRight_Step6: @ 0x0808F6D4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808F6F2
	ldrb r0, [r4]
	movs r1, #3
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4]
	movs r0, #1
	strh r0, [r5, #0x30]
_0808F6F2:
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WanderLeftAndRight_Step6

	thumb_func_start MovementType_FaceDirection
MovementType_FaceDirection: @ 0x0808F6FC
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808F718
	adds r0, r0, r2
	ldr r2, _0808F71C
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808F718: .4byte 0x02036FF0
_0808F71C: .4byte 0x0808F721
	thumb_func_end MovementType_FaceDirection

	thumb_func_start MovementType_FaceDownAndRight_callback
MovementType_FaceDownAndRight_callback: @ 0x0808F720
	push {r4, lr}
	ldr r3, _0808F73C
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceDownAndRight_callback

	thumb_func_start GetAcroWheelieDirectionAnimNum
GetAcroWheelieDirectionAnimNum: @ 0x0808F734
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808F73C: .4byte 0x084E5BE8
	thumb_func_end GetAcroWheelieDirectionAnimNum

	thumb_func_start MovementType_FaceDirection_Step0
MovementType_FaceDirection_Step0: @ 0x0808F740
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #1
	strh r0, [r5, #0x30]
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_FaceDirection_Step0

	thumb_func_start MovementType_FaceDirection_Step1
MovementType_FaceDirection_Step1: @ 0x0808F76C
	push {r4, lr}
	adds r4, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808F77E
	movs r0, #0
	b _0808F784
_0808F77E:
	movs r0, #2
	strh r0, [r4, #0x30]
	movs r0, #1
_0808F784:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDirection_Step1

	thumb_func_start MovementType_Invisible_Step2
MovementType_Invisible_Step2: @ 0x0808F78C
	ldrb r2, [r0]
	movs r1, #3
	rsbs r1, r1, #0
	ands r1, r2
	strb r1, [r0]
	movs r0, #0
	bx lr
	.align 2, 0
	thumb_func_end MovementType_Invisible_Step2

	thumb_func_start MovementType_BerryTreeGrowth
MovementType_BerryTreeGrowth: @ 0x0808F79C
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r0, #0x2e
	ldrsh r1, [r4, r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _0808F7D8
	adds r5, r0, r1
	ldrh r1, [r4, #0x3c]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _0808F7C8
	adds r0, r5, #0
	adds r1, r4, #0
	bl get_berry_tree_graphics
	ldrh r1, [r4, #0x3c]
	movs r0, #1
	orrs r0, r1
	strh r0, [r4, #0x3c]
_0808F7C8:
	ldr r2, _0808F7DC
	adds r0, r5, #0
	adds r1, r4, #0
	bl UpdateEventObjectCurrentMovement
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0808F7D8: .4byte 0x02036FF0
_0808F7DC: .4byte 0x0808F7E1
	thumb_func_end MovementType_BerryTreeGrowth

	thumb_func_start MovementType_FaceDownAndUp_callback
MovementType_FaceDownAndUp_callback: @ 0x0808F7E0
	push {r4, lr}
	ldr r3, _0808F7FC
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceDownAndUp_callback

	thumb_func_start GetAcroWheeliePedalDirectionAnimNum
GetAcroWheeliePedalDirectionAnimNum: @ 0x0808F7F4
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808F7FC: .4byte 0x084E5BF4
	thumb_func_end GetAcroWheeliePedalDirectionAnimNum

	thumb_func_start MovementType_BerryTreeGrowth_Step0
MovementType_BerryTreeGrowth_Step0: @ 0x0808F800
	push {r4, r5, r6, r7, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	ldrb r0, [r4, #1]
	movs r1, #0x20
	orrs r0, r1
	strb r0, [r4, #1]
	adds r6, r5, #0
	adds r6, #0x3e
	ldrb r0, [r6]
	movs r1, #4
	orrs r0, r1
	strb r0, [r6]
	ldrb r0, [r4, #0x1d]
	bl GetStageByBerryTreeId
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	cmp r7, #0
	bne _0808F870
	ldrh r1, [r5, #0x3c]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	bne _0808F866
	subs r6, #0x14
	ldrb r0, [r6]
	cmp r0, #4
	bne _0808F866
	ldr r1, _0808F86C
	movs r2, #0x10
	ldrsh r0, [r4, r2]
	str r0, [r1]
	movs r2, #0x12
	ldrsh r0, [r4, r2]
	str r0, [r1, #4]
	adds r0, r5, #0
	adds r0, #0x43
	ldrb r0, [r0]
	subs r0, #1
	str r0, [r1, #8]
	ldrb r0, [r5, #5]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1e
	str r0, [r1, #0xc]
	movs r0, #0x17
	bl FieldEffectStart
	strb r7, [r6]
_0808F866:
	movs r0, #0
	b _0808F8B2
	.align 2, 0
_0808F86C: .4byte 0x020388A8
_0808F870:
	ldrb r1, [r4, #1]
	movs r0, #0x21
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r4, #1]
	ldrb r1, [r6]
	movs r0, #5
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	subs r0, r7, #1
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	adds r0, r5, #0
	adds r0, #0x2a
	ldrb r0, [r0]
	cmp r0, r7
	bne _0808F8AC
	adds r0, r4, #0
	adds r1, r5, #0
	bl get_berry_tree_graphics
	adds r0, r4, #0
	adds r1, r5, #0
	movs r2, #0x39
	bl EventObjectSetSingleMovement
	movs r0, #1
	strh r0, [r5, #0x30]
	b _0808F8B2
_0808F8AC:
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
_0808F8B2:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end MovementType_BerryTreeGrowth_Step0

	thumb_func_start MovementType_BerryTreeGrowth_Step1
MovementType_BerryTreeGrowth_Step1: @ 0x0808F8B8
	push {r4, lr}
	adds r4, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808F8CA
	movs r0, #0
	b _0808F8D0
_0808F8CA:
	movs r0, #0
	strh r0, [r4, #0x30]
	movs r0, #1
_0808F8D0:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_BerryTreeGrowth_Step1

	thumb_func_start MovementType_BerryTreeGrowth_Step2
MovementType_BerryTreeGrowth_Step2: @ 0x0808F8D8
	push {r4, lr}
	ldrb r2, [r0]
	movs r3, #2
	orrs r2, r3
	strb r2, [r0]
	movs r3, #0
	movs r2, #3
	strh r2, [r1, #0x30]
	strh r3, [r1, #0x32]
	ldrh r3, [r1, #0x3c]
	movs r2, #2
	orrs r2, r3
	strh r2, [r1, #0x3c]
	ldr r3, _0808F920
	movs r4, #0x10
	ldrsh r2, [r0, r4]
	str r2, [r3]
	movs r2, #0x12
	ldrsh r0, [r0, r2]
	str r0, [r3, #4]
	adds r0, r1, #0
	adds r0, #0x43
	ldrb r0, [r0]
	subs r0, #1
	str r0, [r3, #8]
	ldrb r0, [r1, #5]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1e
	str r0, [r3, #0xc]
	movs r0, #0x17
	bl FieldEffectStart
	movs r0, #1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808F920: .4byte 0x020388A8
	thumb_func_end MovementType_BerryTreeGrowth_Step2

	thumb_func_start MovementType_BerryTreeGrowth_Step3
MovementType_BerryTreeGrowth_Step3: @ 0x0808F924
	push {r4, lr}
	adds r3, r0, #0
	adds r4, r1, #0
	ldrh r1, [r4, #0x32]
	adds r1, #1
	strh r1, [r4, #0x32]
	movs r0, #2
	ands r1, r0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x11
	lsls r1, r1, #5
	ldrb r2, [r3, #1]
	subs r0, #0x23
	ands r0, r2
	orrs r0, r1
	strb r0, [r3, #1]
	adds r2, r4, #0
	adds r2, #0x2c
	ldrb r0, [r2]
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r2]
	movs r1, #0x32
	ldrsh r0, [r4, r1]
	cmp r0, #0x40
	bgt _0808F95C
	movs r0, #0
	b _0808F96E
_0808F95C:
	adds r0, r3, #0
	adds r1, r4, #0
	bl get_berry_tree_graphics
	movs r0, #4
	strh r0, [r4, #0x30]
	movs r0, #0
	strh r0, [r4, #0x32]
	movs r0, #1
_0808F96E:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end MovementType_BerryTreeGrowth_Step3

	thumb_func_start MovementType_BerryTreeGrowth_Step4
MovementType_BerryTreeGrowth_Step4: @ 0x0808F974
	push {r4, lr}
	adds r4, r1, #0
	ldrh r2, [r4, #0x32]
	adds r2, #1
	strh r2, [r4, #0x32]
	movs r1, #2
	ands r2, r1
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x11
	lsls r2, r2, #5
	ldrb r3, [r0, #1]
	subs r1, #0x23
	ands r1, r3
	orrs r1, r2
	strb r1, [r0, #1]
	adds r2, r4, #0
	adds r2, #0x2c
	ldrb r0, [r2]
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r2]
	movs r1, #0x32
	ldrsh r0, [r4, r1]
	cmp r0, #0x40
	bgt _0808F9AA
	movs r0, #0
	b _0808F9B8
_0808F9AA:
	movs r0, #0
	strh r0, [r4, #0x30]
	ldrh r1, [r4, #0x3c]
	subs r0, #3
	ands r0, r1
	strh r0, [r4, #0x3c]
	movs r0, #1
_0808F9B8:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_BerryTreeGrowth_Step4

	thumb_func_start MovementType_FaceDownAndUp
MovementType_FaceDownAndUp: @ 0x0808F9C0
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808F9DC
	adds r0, r0, r2
	ldr r2, _0808F9E0
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808F9DC: .4byte 0x02036FF0
_0808F9E0: .4byte 0x0808F9E5
	thumb_func_end MovementType_FaceDownAndUp

	thumb_func_start MovementType_FaceDownRightAndLeft_callback
MovementType_FaceDownRightAndLeft_callback: @ 0x0808F9E4
	push {r4, lr}
	ldr r3, _0808FA00
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceDownRightAndLeft_callback

	thumb_func_start GetFaceDirectionAnimNum
GetFaceDirectionAnimNum: @ 0x0808F9F8
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808FA00: .4byte 0x084E5C08
	thumb_func_end GetFaceDirectionAnimNum

	thumb_func_start MovementType_FaceDownAndUp_Step0
MovementType_FaceDownAndUp_Step0: @ 0x0808FA04
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownAndUp_Step0

	thumb_func_start MovementType_FaceDownAndUp_Step1
MovementType_FaceDownAndUp_Step1: @ 0x0808FA18
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownAndUp_Step1

	thumb_func_start MovementType_FaceDownAndUp_Step2
MovementType_FaceDownAndUp_Step2: @ 0x0808FA44
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FA7A
	ldr r4, _0808FA84
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_0808FA7A:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808FA84: .4byte gEventObjectMovementData_084E5B30
	thumb_func_end MovementType_FaceDownAndUp_Step2

	thumb_func_start MovementType_FaceDownAndUp_Step3
MovementType_FaceDownAndUp_Step3: @ 0x0808FA88
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808FAA6
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FAAE
_0808FAA6:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _0808FAB0
_0808FAAE:
	movs r0, #0
_0808FAB0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownAndUp_Step3

	thumb_func_start MovementType_FaceDownAndUp_Step4
MovementType_FaceDownAndUp_Step4: @ 0x0808FAB8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0808FAFC
	mov r0, sp
	movs r2, #2
	bl memcpy
	adds r0, r4, #0
	movs r1, #1
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _0808FAE8
	bl Random
	movs r1, #1
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_0808FAE8:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0808FAFC: .4byte gEventObjectMovementData_084E5BC4
	thumb_func_end MovementType_FaceDownAndUp_Step4

	thumb_func_start MovementType_FaceLeftAndRight
MovementType_FaceLeftAndRight: @ 0x0808FB00
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808FB1C
	adds r0, r0, r2
	ldr r2, _0808FB20
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808FB1C: .4byte 0x02036FF0
_0808FB20: .4byte 0x0808FB25
	thumb_func_end MovementType_FaceLeftAndRight

	thumb_func_start MovementType_FaceDownUpAndLeft_callback
MovementType_FaceDownUpAndLeft_callback: @ 0x0808FB24
	push {r4, lr}
	ldr r3, _0808FB40
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceDownUpAndLeft_callback

	thumb_func_start GetFishingBiteDirectionAnimNum
GetFishingBiteDirectionAnimNum: @ 0x0808FB38
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808FB40: .4byte 0x084E5C1C
	thumb_func_end GetFishingBiteDirectionAnimNum

	thumb_func_start MovementType_FaceLeftAndRight_Step0
MovementType_FaceLeftAndRight_Step0: @ 0x0808FB44
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceLeftAndRight_Step0

	thumb_func_start MovementType_FaceLeftAndRight_Step1
MovementType_FaceLeftAndRight_Step1: @ 0x0808FB58
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceLeftAndRight_Step1

	thumb_func_start MovementType_FaceLeftAndRight_Step2
MovementType_FaceLeftAndRight_Step2: @ 0x0808FB84
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FBBA
	ldr r4, _0808FBC4
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_0808FBBA:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808FBC4: .4byte gEventObjectMovementData_084E5B30
	thumb_func_end MovementType_FaceLeftAndRight_Step2

	thumb_func_start MovementType_FaceLeftAndRight_Step3
MovementType_FaceLeftAndRight_Step3: @ 0x0808FBC8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808FBE6
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FBEE
_0808FBE6:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _0808FBF0
_0808FBEE:
	movs r0, #0
_0808FBF0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceLeftAndRight_Step3

	thumb_func_start MovementType_FaceLeftAndRight_Step4
MovementType_FaceLeftAndRight_Step4: @ 0x0808FBF8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0808FC3C
	mov r0, sp
	movs r2, #2
	bl memcpy
	adds r0, r4, #0
	movs r1, #2
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _0808FC28
	bl Random
	movs r1, #1
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_0808FC28:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0808FC3C: .4byte gEventObjectMovementData_084E5BE4
	thumb_func_end MovementType_FaceLeftAndRight_Step4

	thumb_func_start MovementType_FaceUpAndLeft
MovementType_FaceUpAndLeft: @ 0x0808FC40
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808FC5C
	adds r0, r0, r2
	ldr r2, _0808FC60
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808FC5C: .4byte 0x02036FF0
_0808FC60: .4byte 0x0808FC65
	thumb_func_end MovementType_FaceUpAndLeft

	thumb_func_start MovementType_FaceDownUpAndRight_callback
MovementType_FaceDownUpAndRight_callback: @ 0x0808FC64
	push {r4, lr}
	ldr r3, _0808FC80
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceDownUpAndRight_callback

	thumb_func_start GetFishingDirectionAnimNum
GetFishingDirectionAnimNum: @ 0x0808FC78
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808FC80: .4byte 0x084E5C30
	thumb_func_end GetFishingDirectionAnimNum

	thumb_func_start MovementType_FaceUpAndLeft_Step0
MovementType_FaceUpAndLeft_Step0: @ 0x0808FC84
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceUpAndLeft_Step0

	thumb_func_start MovementType_FaceUpAndLeft_Step1
MovementType_FaceUpAndLeft_Step1: @ 0x0808FC98
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceUpAndLeft_Step1

	thumb_func_start MovementType_FaceUpAndLeft_Step2
MovementType_FaceUpAndLeft_Step2: @ 0x0808FCC4
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FCFA
	ldr r4, _0808FD04
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_0808FCFA:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808FD04: .4byte gEventObjectMovementData_084E5B40
	thumb_func_end MovementType_FaceUpAndLeft_Step2

	thumb_func_start MovementType_FaceUpAndLeft_Step3
MovementType_FaceUpAndLeft_Step3: @ 0x0808FD08
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808FD26
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FD2E
_0808FD26:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _0808FD30
_0808FD2E:
	movs r0, #0
_0808FD30:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceUpAndLeft_Step3

	thumb_func_start MovementType_FaceUpAndLeft_Step4
MovementType_FaceUpAndLeft_Step4: @ 0x0808FD38
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0808FD7C
	mov r0, sp
	movs r2, #2
	bl memcpy
	adds r0, r4, #0
	movs r1, #3
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _0808FD68
	bl Random
	movs r1, #1
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_0808FD68:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0808FD7C: .4byte gEventObjectMovementData_084E5C44
	thumb_func_end MovementType_FaceUpAndLeft_Step4

	thumb_func_start MovementType_FaceUpAndRight
MovementType_FaceUpAndRight: @ 0x0808FD80
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808FD9C
	adds r0, r0, r2
	ldr r2, _0808FDA0
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808FD9C: .4byte 0x02036FF0
_0808FDA0: .4byte 0x0808FDA5
	thumb_func_end MovementType_FaceUpAndRight

	thumb_func_start MovementType_FaceLeftAndRight_callback
MovementType_FaceLeftAndRight_callback: @ 0x0808FDA4
	push {r4, lr}
	ldr r3, _0808FDC0
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceLeftAndRight_callback

	thumb_func_start GetFishingNoCatchDirectionAnimNum
GetFishingNoCatchDirectionAnimNum: @ 0x0808FDB8
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808FDC0: .4byte 0x084E5C48
	thumb_func_end GetFishingNoCatchDirectionAnimNum

	thumb_func_start MovementType_FaceUpAndRight_Step0
MovementType_FaceUpAndRight_Step0: @ 0x0808FDC4
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceUpAndRight_Step0

	thumb_func_start MovementType_FaceUpAndRight_Step1
MovementType_FaceUpAndRight_Step1: @ 0x0808FDD8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceUpAndRight_Step1

	thumb_func_start MovementType_FaceUpAndRight_Step2
MovementType_FaceUpAndRight_Step2: @ 0x0808FE04
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FE3A
	ldr r4, _0808FE44
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_0808FE3A:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808FE44: .4byte gEventObjectMovementData_084E5B40
	thumb_func_end MovementType_FaceUpAndRight_Step2

	thumb_func_start MovementType_FaceUpAndRight_Step3
MovementType_FaceUpAndRight_Step3: @ 0x0808FE48
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808FE66
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FE6E
_0808FE66:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _0808FE70
_0808FE6E:
	movs r0, #0
_0808FE70:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceUpAndRight_Step3

	thumb_func_start MovementType_FaceUpAndRight_Step4
MovementType_FaceUpAndRight_Step4: @ 0x0808FE78
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0808FEBC
	mov r0, sp
	movs r2, #2
	bl memcpy
	adds r0, r4, #0
	movs r1, #4
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _0808FEA8
	bl Random
	movs r1, #1
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_0808FEA8:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0808FEBC: .4byte gEventObjectMovementData_084E5C5C
	thumb_func_end MovementType_FaceUpAndRight_Step4

	thumb_func_start MovementType_FaceDownAndLeft
MovementType_FaceDownAndLeft: @ 0x0808FEC0
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0808FEDC
	adds r0, r0, r2
	ldr r2, _0808FEE0
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0808FEDC: .4byte 0x02036FF0
_0808FEE0: .4byte 0x0808FEE5
	thumb_func_end MovementType_FaceDownAndLeft

	thumb_func_start MovementType_FaceUpAndLeft_callback
MovementType_FaceUpAndLeft_callback: @ 0x0808FEE4
	push {r4, lr}
	ldr r3, _0808FF00
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceUpAndLeft_callback

	thumb_func_start GetJumpSpecialDirectionAnimNum
GetJumpSpecialDirectionAnimNum: @ 0x0808FEF8
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0808FF00: .4byte 0x084E5C60
	thumb_func_end GetJumpSpecialDirectionAnimNum

	thumb_func_start MovementType_FaceDownAndLeft_Step0
MovementType_FaceDownAndLeft_Step0: @ 0x0808FF04
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownAndLeft_Step0

	thumb_func_start MovementType_FaceDownAndLeft_Step1
MovementType_FaceDownAndLeft_Step1: @ 0x0808FF18
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownAndLeft_Step1

	thumb_func_start MovementType_FaceDownAndLeft_Step2
MovementType_FaceDownAndLeft_Step2: @ 0x0808FF44
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FF7A
	ldr r4, _0808FF84
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_0808FF7A:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0808FF84: .4byte gEventObjectMovementData_084E5B40
	thumb_func_end MovementType_FaceDownAndLeft_Step2

	thumb_func_start MovementType_FaceDownAndLeft_Step3
MovementType_FaceDownAndLeft_Step3: @ 0x0808FF88
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0808FFA6
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0808FFAE
_0808FFA6:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _0808FFB0
_0808FFAE:
	movs r0, #0
_0808FFB0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownAndLeft_Step3

	thumb_func_start MovementType_FaceDownAndLeft_Step4
MovementType_FaceDownAndLeft_Step4: @ 0x0808FFB8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0808FFFC
	mov r0, sp
	movs r2, #2
	bl memcpy
	adds r0, r4, #0
	movs r1, #5
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _0808FFE8
	bl Random
	movs r1, #1
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_0808FFE8:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0808FFFC: .4byte gEventObjectMovementData_084E5C74
	thumb_func_end MovementType_FaceDownAndLeft_Step4

	thumb_func_start MovementType_FaceDownAndRight
MovementType_FaceDownAndRight: @ 0x08090000
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0809001C
	adds r0, r0, r2
	ldr r2, _08090020
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0809001C: .4byte 0x02036FF0
_08090020: .4byte 0x08090025
	thumb_func_end MovementType_FaceDownAndRight

	thumb_func_start MovementType_FaceUpAndRight_callback
MovementType_FaceUpAndRight_callback: @ 0x08090024
	push {r4, lr}
	ldr r3, _08090040
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceUpAndRight_callback

	thumb_func_start GetMoveDirectionAnimNum
GetMoveDirectionAnimNum: @ 0x08090038
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090040: .4byte 0x084E5C78
	thumb_func_end GetMoveDirectionAnimNum

	thumb_func_start MovementType_FaceDownAndRight_Step0
MovementType_FaceDownAndRight_Step0: @ 0x08090044
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownAndRight_Step0

	thumb_func_start MovementType_FaceDownAndRight_Step1
MovementType_FaceDownAndRight_Step1: @ 0x08090058
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownAndRight_Step1

	thumb_func_start MovementType_FaceDownAndRight_Step2
MovementType_FaceDownAndRight_Step2: @ 0x08090084
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080900BA
	ldr r4, _080900C4
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_080900BA:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080900C4: .4byte gEventObjectMovementData_084E5B40
	thumb_func_end MovementType_FaceDownAndRight_Step2

	thumb_func_start MovementType_FaceDownAndRight_Step3
MovementType_FaceDownAndRight_Step3: @ 0x080900C8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080900E6
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080900EE
_080900E6:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _080900F0
_080900EE:
	movs r0, #0
_080900F0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownAndRight_Step3

	thumb_func_start MovementType_FaceDownAndRight_Step4
MovementType_FaceDownAndRight_Step4: @ 0x080900F8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0809013C
	mov r0, sp
	movs r2, #2
	bl memcpy
	adds r0, r4, #0
	movs r1, #6
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _08090128
	bl Random
	movs r1, #1
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_08090128:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0809013C: .4byte gEventObjectMovementData_084E5C8C
	thumb_func_end MovementType_FaceDownAndRight_Step4

	thumb_func_start MovementType_FaceDownUpAndLeft
MovementType_FaceDownUpAndLeft: @ 0x08090140
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0809015C
	adds r0, r0, r2
	ldr r2, _08090160
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0809015C: .4byte 0x02036FF0
_08090160: .4byte 0x08090165
	thumb_func_end MovementType_FaceDownUpAndLeft

	thumb_func_start MovementType_FaceUpRightAndLeft_callback
MovementType_FaceUpRightAndLeft_callback: @ 0x08090164
	push {r4, lr}
	ldr r3, _08090180
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_FaceUpRightAndLeft_callback

	thumb_func_start GetMoveDirectionFastAnimNum
GetMoveDirectionFastAnimNum: @ 0x08090178
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090180: .4byte 0x084E5C90
	thumb_func_end GetMoveDirectionFastAnimNum

	thumb_func_start MovementType_FaceDownUpAndLeft_Step0
MovementType_FaceDownUpAndLeft_Step0: @ 0x08090184
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownUpAndLeft_Step0

	thumb_func_start MovementType_FaceDownUpAndLeft_Step1
MovementType_FaceDownUpAndLeft_Step1: @ 0x08090198
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownUpAndLeft_Step1

	thumb_func_start MovementType_FaceDownUpAndLeft_Step2
MovementType_FaceDownUpAndLeft_Step2: @ 0x080901C4
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080901FA
	ldr r4, _08090204
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_080901FA:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08090204: .4byte gEventObjectMovementData_084E5B40
	thumb_func_end MovementType_FaceDownUpAndLeft_Step2

	thumb_func_start MovementType_FaceDownUpAndLeft_Step3
MovementType_FaceDownUpAndLeft_Step3: @ 0x08090208
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08090226
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0809022E
_08090226:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _08090230
_0809022E:
	movs r0, #0
_08090230:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownUpAndLeft_Step3

	thumb_func_start MovementType_FaceDownUpAndLeft_Step4
MovementType_FaceDownUpAndLeft_Step4: @ 0x08090238
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0809027C
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r0, r4, #0
	movs r1, #7
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _08090268
	bl Random
	movs r1, #3
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_08090268:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0809027C: .4byte gEventObjectMovementData_084E5CA4
	thumb_func_end MovementType_FaceDownUpAndLeft_Step4

	thumb_func_start MovementType_FaceDownUpAndRight
MovementType_FaceDownUpAndRight: @ 0x08090280
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0809029C
	adds r0, r0, r2
	ldr r2, _080902A0
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0809029C: .4byte 0x02036FF0
_080902A0: .4byte 0x080902A5
	thumb_func_end MovementType_FaceDownUpAndRight

	thumb_func_start MovementType_Hidden_Callback
MovementType_Hidden_Callback: @ 0x080902A4
	push {r4, lr}
	ldr r3, _080902C0
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_Hidden_Callback

	thumb_func_start GetMoveDirectionFasterAnimNum
GetMoveDirectionFasterAnimNum: @ 0x080902B8
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080902C0: .4byte 0x084E5CA8
	thumb_func_end GetMoveDirectionFasterAnimNum

	thumb_func_start MovementType_FaceDownUpAndRight_Step0
MovementType_FaceDownUpAndRight_Step0: @ 0x080902C4
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownUpAndRight_Step0

	thumb_func_start MovementType_FaceDownUpAndRight_Step1
MovementType_FaceDownUpAndRight_Step1: @ 0x080902D8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownUpAndRight_Step1

	thumb_func_start MovementType_FaceDownUpAndRight_Step2
MovementType_FaceDownUpAndRight_Step2: @ 0x08090304
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0809033A
	ldr r4, _08090344
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_0809033A:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08090344: .4byte gEventObjectMovementData_084E5B40
	thumb_func_end MovementType_FaceDownUpAndRight_Step2

	thumb_func_start MovementType_FaceDownUpAndRight_Step3
MovementType_FaceDownUpAndRight_Step3: @ 0x08090348
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08090366
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0809036E
_08090366:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _08090370
_0809036E:
	movs r0, #0
_08090370:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownUpAndRight_Step3

	thumb_func_start MovementType_FaceDownUpAndRight_Step4
MovementType_FaceDownUpAndRight_Step4: @ 0x08090378
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _080903BC
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r0, r4, #0
	movs r1, #8
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _080903A8
	bl Random
	movs r1, #3
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_080903A8:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080903BC: .4byte gEventObjectMovementData_084E5CBC
	thumb_func_end MovementType_FaceDownUpAndRight_Step4

	thumb_func_start MovementType_FaceUpRightAndLeft
MovementType_FaceUpRightAndLeft: @ 0x080903C0
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _080903DC
	adds r0, r0, r2
	ldr r2, _080903E0
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_080903DC: .4byte 0x02036FF0
_080903E0: .4byte 0x080903E5
	thumb_func_end MovementType_FaceUpRightAndLeft

	thumb_func_start MovementType_Invisible_callback
MovementType_Invisible_callback: @ 0x080903E4
	push {r4, lr}
	ldr r3, _08090400
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_Invisible_callback

	thumb_func_start GetMoveDirectionFastestAnimNum
GetMoveDirectionFastestAnimNum: @ 0x080903F8
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090400: .4byte 0x084E5CC0
	thumb_func_end GetMoveDirectionFastestAnimNum

	thumb_func_start MovementType_FaceUpLeftAndRight_Step0
MovementType_FaceUpLeftAndRight_Step0: @ 0x08090404
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceUpLeftAndRight_Step0

	thumb_func_start MovementType_FaceUpLeftAndRight_Step1
MovementType_FaceUpLeftAndRight_Step1: @ 0x08090418
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceUpLeftAndRight_Step1

	thumb_func_start MovementType_FaceUpLeftAndRight_Step2
MovementType_FaceUpLeftAndRight_Step2: @ 0x08090444
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0809047A
	ldr r4, _08090484
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_0809047A:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08090484: .4byte gEventObjectMovementData_084E5B40
	thumb_func_end MovementType_FaceUpLeftAndRight_Step2

	thumb_func_start MovementType_FaceUpLeftAndRight_Step3
MovementType_FaceUpLeftAndRight_Step3: @ 0x08090488
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080904A6
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080904AE
_080904A6:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _080904B0
_080904AE:
	movs r0, #0
_080904B0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceUpLeftAndRight_Step3

	thumb_func_start MovementType_FaceUpLeftAndRight_Step4
MovementType_FaceUpLeftAndRight_Step4: @ 0x080904B8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _080904FC
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r0, r4, #0
	movs r1, #9
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _080904E8
	bl Random
	movs r1, #3
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_080904E8:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080904FC: .4byte gEventObjectMovementData_084E5CD4
	thumb_func_end MovementType_FaceUpLeftAndRight_Step4

	thumb_func_start MovementType_FaceDownRightAndLeft
MovementType_FaceDownRightAndLeft: @ 0x08090500
.globl MovementType_FaceDownRightAndLeft_CodeAddress
MovementType_FaceDownRightAndLeft_CodeAddress:
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0809051C
	adds r0, r0, r2
	ldr r2, _08090520
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0809051C: .4byte 0x02036FF0
_08090520: .4byte 0x08090525
	thumb_func_end MovementType_FaceDownRightAndLeft

	thumb_func_start MovementType_JogInPlace_callback
MovementType_JogInPlace_callback: @ 0x08090524
	push {r4, lr}
	ldr r3, _08090540
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_JogInPlace_callback

	thumb_func_start GetRunningDirectionAnimNum
GetRunningDirectionAnimNum: @ 0x08090538
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090540: .4byte 0x084E5CD8
	thumb_func_end GetRunningDirectionAnimNum

	thumb_func_start MovementType_FaceDownLeftAndRight_Step0
MovementType_FaceDownLeftAndRight_Step0: @ 0x08090544
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownLeftAndRight_Step0

	thumb_func_start MovementType_FaceDownLeftAndRight_Step1
MovementType_FaceDownLeftAndRight_Step1: @ 0x08090558
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownLeftAndRight_Step1

	thumb_func_start MovementType_FaceDownLeftAndRight_Step2
MovementType_FaceDownLeftAndRight_Step2: @ 0x08090584
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080905BA
	ldr r4, _080905C4
	bl Random
	movs r5, #3
	adds r1, r5, #0
	ands r1, r0
	lsls r1, r1, #1
	adds r1, r1, r4
	movs r0, #0
	ldrsh r1, [r1, r0]
	adds r0, r7, #0
	bl SetMovementDelay
	ldrb r1, [r6]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r6]
	strh r5, [r7, #0x30]
_080905BA:
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080905C4: .4byte gEventObjectMovementData_084E5B40
	thumb_func_end MovementType_FaceDownLeftAndRight_Step2

	thumb_func_start MovementType_FaceDownLeftAndRight_Step3
MovementType_FaceDownLeftAndRight_Step3: @ 0x080905C8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080905E6
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080905EE
_080905E6:
	movs r0, #4
	strh r0, [r5, #0x30]
	movs r0, #1
	b _080905F0
_080905EE:
	movs r0, #0
_080905F0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_FaceDownLeftAndRight_Step3

	thumb_func_start MovementType_FaceDownLeftAndRight_Step4
MovementType_FaceDownLeftAndRight_Step4: @ 0x080905F8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0809063C
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r0, r4, #0
	movs r1, #0xa
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _08090628
	bl Random
	movs r1, #3
	ands r1, r0
	mov r2, sp
	adds r0, r2, r1
	ldrb r1, [r0]
_08090628:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #1
	strh r0, [r5, #0x30]
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0809063C: .4byte gEventObjectMovementData_084E5CEC
	thumb_func_end MovementType_FaceDownLeftAndRight_Step4

	thumb_func_start MovementType_RotateCounterclockwise
MovementType_RotateCounterclockwise: @ 0x08090640
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0809065C
	adds r0, r0, r2
	ldr r2, _08090660
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0809065C: .4byte 0x02036FF0
_08090660: .4byte 0x08090665
	thumb_func_end MovementType_RotateCounterclockwise

	thumb_func_start MovementType_LookAround_callback
MovementType_LookAround_callback: @ 0x08090664
	push {r4, lr}
	ldr r3, _08090680
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_LookAround_callback

	thumb_func_start GetTrainerFacingDirectionMovementType
GetTrainerFacingDirectionMovementType: @ 0x08090678
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090680: .4byte 0x084E5CF0
	thumb_func_end GetTrainerFacingDirectionMovementType

	thumb_func_start MovementType_RotateCounterclockwise_Step0
MovementType_RotateCounterclockwise_Step0: @ 0x08090684
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #1
	strh r0, [r5, #0x30]
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_RotateCounterclockwise_Step0

	thumb_func_start MovementType_RotateCounterclockwise_Step1
MovementType_RotateCounterclockwise_Step1: @ 0x080906B0
	push {r4, lr}
	adds r4, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080906CA
	adds r0, r4, #0
	movs r1, #0x30
	bl SetMovementDelay
	movs r0, #2
	strh r0, [r4, #0x30]
_080906CA:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_RotateCounterclockwise_Step1

	thumb_func_start MovementType_RotateCounterclockwise_Step2
MovementType_RotateCounterclockwise_Step2: @ 0x080906D4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080906F2
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080906F6
_080906F2:
	movs r0, #3
	strh r0, [r5, #0x30]
_080906F6:
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_RotateCounterclockwise_Step2

	thumb_func_start MovementType_RotateCounterclockwise_Step3
MovementType_RotateCounterclockwise_Step3: @ 0x08090700
	push {r4, r5, lr}
	sub sp, #8
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090740
	mov r0, sp
	movs r2, #5
	bl memcpy
	adds r0, r4, #0
	movs r1, #0
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _0809072C
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	add r0, sp
	ldrb r1, [r0]
_0809072C:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #0
	strh r0, [r5, #0x30]
	movs r0, #1
	add sp, #8
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090740: .4byte gEventObjectMovementData_084E5D00
	thumb_func_end MovementType_RotateCounterclockwise_Step3

	thumb_func_start MovementType_RotateClockwise
MovementType_RotateClockwise: @ 0x08090744
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090760
	adds r0, r0, r2
	ldr r2, _08090764
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090760: .4byte 0x02036FF0
_08090764: .4byte 0x08090769
	thumb_func_end MovementType_RotateClockwise

	thumb_func_start MovementType_RotateClockwise_callback
MovementType_RotateClockwise_callback: @ 0x08090768
	push {r4, lr}
	ldr r3, _08090784
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_RotateClockwise_callback

	thumb_func_start GroundEffect_Ripple
GroundEffect_Ripple: @ 0x0809077C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090784: .4byte 0x084E5D08
	thumb_func_end GroundEffect_Ripple

	thumb_func_start MovementType_RotateClockwise_Step0
MovementType_RotateClockwise_Step0: @ 0x08090788
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #1
	strh r0, [r5, #0x30]
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_RotateClockwise_Step0

	thumb_func_start MovementType_RotateClockwise_Step1
MovementType_RotateClockwise_Step1: @ 0x080907B4
	push {r4, lr}
	adds r4, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080907CE
	adds r0, r4, #0
	movs r1, #0x30
	bl SetMovementDelay
	movs r0, #2
	strh r0, [r4, #0x30]
_080907CE:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_RotateClockwise_Step1

	thumb_func_start MovementType_RotateClockwise_Step2
MovementType_RotateClockwise_Step2: @ 0x080907D8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl WaitForMovementDelay
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080907F6
	adds r0, r4, #0
	bl EventObjectIsTrainerAndCloseToPlayer
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080907FA
_080907F6:
	movs r0, #3
	strh r0, [r5, #0x30]
_080907FA:
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_RotateClockwise_Step2

	thumb_func_start MovementType_RotateClockwise_Step3
MovementType_RotateClockwise_Step3: @ 0x08090804
	push {r4, r5, lr}
	sub sp, #8
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090844
	mov r0, sp
	movs r2, #5
	bl memcpy
	adds r0, r4, #0
	movs r1, #0
	bl TryGetTrainerEncounterDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r1, #0
	bne _08090830
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	add r0, sp
	ldrb r1, [r0]
_08090830:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #0
	strh r0, [r5, #0x30]
	movs r0, #1
	add sp, #8
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090844: .4byte gEventObjectMovementData_084E5D18
	thumb_func_end MovementType_RotateClockwise_Step3

	thumb_func_start MovementType_WalkBackAndForth
MovementType_WalkBackAndForth: @ 0x08090848
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090864
	adds r0, r0, r2
	ldr r2, _08090868
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090864: .4byte 0x02036FF0
_08090868: .4byte 0x0809086D
	thumb_func_end MovementType_WalkBackAndForth

	thumb_func_start MovementType_RotateCounterclockwise_callback
MovementType_RotateCounterclockwise_callback: @ 0x0809086C
	push {r4, lr}
	ldr r3, _08090888
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_RotateCounterclockwise_callback

	thumb_func_start Unref_GetAnimNums_08375633
Unref_GetAnimNums_08375633: @ 0x08090880
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090888: .4byte 0x084E5D20
	thumb_func_end Unref_GetAnimNums_08375633

	thumb_func_start MovementType_WalkBackAndForth_Step0
MovementType_WalkBackAndForth_Step0: @ 0x0809088C
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WalkBackAndForth_Step0

	thumb_func_start MovementType_WalkBackAndForth_Step1
MovementType_WalkBackAndForth_Step1: @ 0x080908A0
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, _080908D4
	ldrb r1, [r4, #6]
	adds r1, r1, r0
	ldrb r1, [r1]
	adds r0, r4, #0
	adds r0, #0x21
	ldrb r0, [r0]
	cmp r0, #0
	beq _080908C2
	adds r0, r1, #0
	bl GetOppositeDirection
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
_080908C2:
	adds r0, r4, #0
	bl SetEventObjectDirection
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080908D4: .4byte gEventObjectMovementData_084DDA21
	thumb_func_end MovementType_WalkBackAndForth_Step1

	thumb_func_start MovementType_WalkBackAndForth_Step2
MovementType_WalkBackAndForth_Step2: @ 0x080908D8
	push {r4, r5, r6, r7, lr}
	adds r4, r0, #0
	adds r7, r1, #0
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #0
	beq _08090908
	ldr r1, [r4, #0xc]
	ldr r0, [r4, #0x10]
	cmp r1, r0
	bne _08090908
	movs r0, #0
	strb r0, [r2]
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl GetOppositeDirection
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl SetEventObjectDirection
_08090908:
	ldrb r1, [r4, #0x18]
	lsrs r1, r1, #4
	adds r0, r4, #0
	bl GetCollisionInDirection
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl sub_08092CF8
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r5, #1
	bne _0809095E
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl GetOppositeDirection
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl SetEventObjectDirection
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl sub_08092CF8
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldrb r1, [r4, #0x18]
	lsrs r1, r1, #4
	adds r0, r4, #0
	bl GetCollisionInDirection
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
_0809095E:
	cmp r5, #0
	beq _08090970
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092F08
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
_08090970:
	adds r0, r4, #0
	adds r1, r7, #0
	adds r2, r6, #0
	bl EventObjectSetSingleMovement
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #3
	strh r0, [r7, #0x30]
	movs r0, #1
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WalkBackAndForth_Step2

	thumb_func_start MovementType_WalkBackAndForth_Step3
MovementType_WalkBackAndForth_Step3: @ 0x08090990
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080909AE
	ldrb r0, [r4]
	movs r1, #3
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4]
	movs r0, #1
	strh r0, [r5, #0x30]
_080909AE:
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WalkBackAndForth_Step3

	thumb_func_start MovementType_WalkSequence_Step0
MovementType_WalkSequence_Step0: @ 0x080909B8
	push {r4, lr}
	adds r4, r1, #0
	bl ClearEventObjectMovement
	movs r0, #1
	strh r0, [r4, #0x30]
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WalkSequence_Step0

	thumb_func_start MoveNextDirectionInSequence
MoveNextDirectionInSequence: @ 0x080909CC
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r4, r0, #0
	mov r8, r1
	adds r7, r2, #0
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #3
	bne _080909EE
	ldr r1, [r4, #0xc]
	ldr r0, [r4, #0x10]
	cmp r1, r0
	bne _080909EE
	movs r0, #0
	strb r0, [r2]
_080909EE:
	adds r5, r4, #0
	adds r5, #0x21
	ldrb r0, [r5]
	adds r0, r7, r0
	ldrb r1, [r0]
	adds r0, r4, #0
	bl SetEventObjectDirection
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl sub_08092CF8
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldrb r1, [r4, #0x18]
	lsrs r1, r1, #4
	adds r0, r4, #0
	bl GetCollisionInDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _08090A48
	ldrb r0, [r5]
	adds r0, #1
	strb r0, [r5]
	ldrb r0, [r5]
	adds r0, r7, r0
	ldrb r1, [r0]
	adds r0, r4, #0
	bl SetEventObjectDirection
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl sub_08092CF8
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldrb r1, [r4, #0x18]
	lsrs r1, r1, #4
	adds r0, r4, #0
	bl GetCollisionInDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
_08090A48:
	cmp r0, #0
	beq _08090A5A
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092F08
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
_08090A5A:
	adds r0, r4, #0
	mov r1, r8
	adds r2, r6, #0
	bl EventObjectSetSingleMovement
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #2
	mov r1, r8
	strh r0, [r1, #0x30]
	movs r0, #1
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MoveNextDirectionInSequence

	thumb_func_start MovementType_WalkSequence_Step2
MovementType_WalkSequence_Step2: @ 0x08090A80
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08090A9E
	ldrb r0, [r4]
	movs r1, #3
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4]
	movs r0, #1
	strh r0, [r5, #0x30]
_08090A9E:
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_WalkSequence_Step2

	thumb_func_start MovementType_WalkSequenceUpRightLeftDown
MovementType_WalkSequenceUpRightLeftDown: @ 0x08090AA8
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090AC4
	adds r0, r0, r2
	ldr r2, _08090AC8
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090AC4: .4byte 0x02036FF0
_08090AC8: .4byte 0x08090ACD
	thumb_func_end MovementType_WalkSequenceUpRightLeftDown

	thumb_func_start EventObjectCB2_BerryTree
EventObjectCB2_BerryTree: @ 0x08090ACC
	push {r4, lr}
	ldr r3, _08090AE8
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end EventObjectCB2_BerryTree

	thumb_func_start ZCoordToPriority
ZCoordToPriority: @ 0x08090AE0
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090AE8: .4byte 0x084E5D30
	thumb_func_end ZCoordToPriority

	thumb_func_start MovementType_WalkSequenceUpRightLeftDown_Step1
MovementType_WalkSequenceUpRightLeftDown_Step1: @ 0x08090AEC
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090B30
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _08090B18
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08090B18
	movs r0, #3
	strb r0, [r2]
_08090B18:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090B30: .4byte gEventObjectMovementData_084E5D3C
	thumb_func_end MovementType_WalkSequenceUpRightLeftDown_Step1

	thumb_func_start MovementType_WalkSequenceRightLeftDownUp
MovementType_WalkSequenceRightLeftDownUp: @ 0x08090B34
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090B50
	adds r0, r0, r2
	ldr r2, _08090B54
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090B50: .4byte 0x02036FF0
_08090B54: .4byte 0x08090B59
	thumb_func_end MovementType_WalkSequenceRightLeftDownUp

	thumb_func_start MovementType_RunInPlace_callback
MovementType_RunInPlace_callback: @ 0x08090B58
	push {r4, lr}
	ldr r3, _08090B74
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_RunInPlace_callback

	thumb_func_start sub_08090B6C
sub_08090B6C: @ 0x08090B6C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090B74: .4byte 0x084E5D40
	thumb_func_end sub_08090B6C

	thumb_func_start MovementType_WalkSequenceRightLeftDownUp_Step1
MovementType_WalkSequenceRightLeftDownUp_Step1: @ 0x08090B78
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090BBC
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #1
	bne _08090BA4
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08090BA4
	movs r0, #2
	strb r0, [r2]
_08090BA4:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090BBC: .4byte gEventObjectMovementData_084E5D4C
	thumb_func_end MovementType_WalkSequenceRightLeftDownUp_Step1

	thumb_func_start MovementType_WalkSequenceDownUpRightLeft
MovementType_WalkSequenceDownUpRightLeft: @ 0x08090BC0
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090BDC
	adds r0, r0, r2
	ldr r2, _08090BE0
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090BDC: .4byte 0x02036FF0
_08090BE0: .4byte 0x08090BE5
	thumb_func_end MovementType_WalkSequenceDownUpRightLeft

	thumb_func_start MovementType_WalkBackAndForth_callback
MovementType_WalkBackAndForth_callback: @ 0x08090BE4
	push {r4, lr}
	ldr r3, _08090C00
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkBackAndForth_callback

	thumb_func_start sub_08090BF8
sub_08090BF8: @ 0x08090BF8
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090C00: .4byte 0x084E5D50
	thumb_func_end sub_08090BF8

	thumb_func_start MovementType_WalkSequenceDownUpRightLeft_Step1
MovementType_WalkSequenceDownUpRightLeft_Step1: @ 0x08090C04
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090C48
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #1
	bne _08090C30
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08090C30
	movs r0, #2
	strb r0, [r2]
_08090C30:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090C48: .4byte gEventObjectMovementData_084E5D5C
	thumb_func_end MovementType_WalkSequenceDownUpRightLeft_Step1

	thumb_func_start MovementType_WalkSequenceLeftDownUpRight
MovementType_WalkSequenceLeftDownUpRight: @ 0x08090C4C
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090C68
	adds r0, r0, r2
	ldr r2, _08090C6C
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090C68: .4byte 0x02036FF0
_08090C6C: .4byte 0x08090C71
	thumb_func_end MovementType_WalkSequenceLeftDownUpRight

	thumb_func_start MovementType_WalkInPlace_callback
MovementType_WalkInPlace_callback: @ 0x08090C70
	push {r4, lr}
	ldr r3, _08090C8C
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkInPlace_callback

	thumb_func_start sub_08090C84
sub_08090C84: @ 0x08090C84
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090C8C: .4byte 0x084E5D60
	thumb_func_end sub_08090C84

	thumb_func_start MovementType_WalkSequenceLeftDownUpRight_Step1
MovementType_WalkSequenceLeftDownUpRight_Step1: @ 0x08090C90
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090CD4
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _08090CBC
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08090CBC
	movs r0, #3
	strb r0, [r2]
_08090CBC:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090CD4: .4byte gEventObjectMovementData_084E5D6C
	thumb_func_end MovementType_WalkSequenceLeftDownUpRight_Step1

	thumb_func_start MovementType_WalkSequenceUpLeftRightDown
MovementType_WalkSequenceUpLeftRightDown: @ 0x08090CD8
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090CF4
	adds r0, r0, r2
	ldr r2, _08090CF8
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090CF4: .4byte 0x02036FF0
_08090CF8: .4byte 0x08090CFD
	thumb_func_end MovementType_WalkSequenceUpLeftRightDown

	thumb_func_start MovementType_WalkSequenceDownLeftRightUp_callback
MovementType_WalkSequenceDownLeftRightUp_callback: @ 0x08090CFC
	push {r4, lr}
	ldr r3, _08090D18
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceDownLeftRightUp_callback

	thumb_func_start sub_08090D10
sub_08090D10: @ 0x08090D10
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090D18: .4byte 0x084E5D70
	thumb_func_end sub_08090D10

	thumb_func_start MovementType_WalkSequenceUpLeftRightDown_Step1
MovementType_WalkSequenceUpLeftRightDown_Step1: @ 0x08090D1C
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090D60
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _08090D48
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08090D48
	movs r0, #3
	strb r0, [r2]
_08090D48:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090D60: .4byte gEventObjectMovementData_084E5D7C
	thumb_func_end MovementType_WalkSequenceUpLeftRightDown_Step1

	thumb_func_start MovementType_WalkSequenceLeftRightDownUp
MovementType_WalkSequenceLeftRightDownUp: @ 0x08090D64
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090D80
	adds r0, r0, r2
	ldr r2, _08090D84
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090D80: .4byte 0x02036FF0
_08090D84: .4byte 0x08090D89
	thumb_func_end MovementType_WalkSequenceLeftRightDownUp

	thumb_func_start MovementType_WalkSequenceDownLeftUpRight_callback
MovementType_WalkSequenceDownLeftUpRight_callback: @ 0x08090D88
	push {r4, lr}
	ldr r3, _08090DA4
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceDownLeftUpRight_callback

	thumb_func_start sub_08090D9C
sub_08090D9C: @ 0x08090D9C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090DA4: .4byte 0x084E5D80
	thumb_func_end sub_08090D9C

	thumb_func_start MovementType_WalkSequenceLeftRightDownUp_Step1
MovementType_WalkSequenceLeftRightDownUp_Step1: @ 0x08090DA8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090DEC
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #1
	bne _08090DD4
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08090DD4
	movs r0, #2
	strb r0, [r2]
_08090DD4:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090DEC: .4byte gEventObjectMovementData_084E5D8C
	thumb_func_end MovementType_WalkSequenceLeftRightDownUp_Step1

	thumb_func_start MovementType_WalkSequenceDownUpLeftRight
MovementType_WalkSequenceDownUpLeftRight: @ 0x08090DF0
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090E0C
	adds r0, r0, r2
	ldr r2, _08090E10
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090E0C: .4byte 0x02036FF0
_08090E10: .4byte 0x08090E15
	thumb_func_end MovementType_WalkSequenceDownUpLeftRight

	thumb_func_start MovementType_WalkSequenceDownRightLeftUp_callback
MovementType_WalkSequenceDownRightLeftUp_callback: @ 0x08090E14
	push {r4, lr}
	ldr r3, _08090E30
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceDownRightLeftUp_callback

	thumb_func_start sub_08090E28
sub_08090E28: @ 0x08090E28
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090E30: .4byte 0x084E5D90
	thumb_func_end sub_08090E28

	thumb_func_start MovementType_WalkSequenceDownUpLeftRight_Step1
MovementType_WalkSequenceDownUpLeftRight_Step1: @ 0x08090E34
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090E78
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #1
	bne _08090E60
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08090E60
	movs r0, #2
	strb r0, [r2]
_08090E60:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090E78: .4byte gEventObjectMovementData_084E5B64
	thumb_func_end MovementType_WalkSequenceDownUpLeftRight_Step1

	thumb_func_start MovementType_WalkSequenceRightDownUpLeft
MovementType_WalkSequenceRightDownUpLeft: @ 0x08090E7C
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090E98
	adds r0, r0, r2
	ldr r2, _08090E9C
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090E98: .4byte 0x02036FF0
_08090E9C: .4byte 0x08090EA1
	thumb_func_end MovementType_WalkSequenceRightDownUpLeft

	thumb_func_start MovementType_WalkSequenceDownRightUpLeft_callback
MovementType_WalkSequenceDownRightUpLeft_callback: @ 0x08090EA0
	push {r4, lr}
	ldr r3, _08090EBC
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceDownRightUpLeft_callback

	thumb_func_start sub_08090EB4
sub_08090EB4: @ 0x08090EB4
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090EBC: .4byte 0x084E5D9C
	thumb_func_end sub_08090EB4

	thumb_func_start MovementType_WalkSequenceRightDownUpLeft_Step1
MovementType_WalkSequenceRightDownUpLeft_Step1: @ 0x08090EC0
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090F04
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _08090EEC
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08090EEC
	movs r0, #3
	strb r0, [r2]
_08090EEC:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090F04: .4byte gEventObjectMovementData_084E5DA8
	thumb_func_end MovementType_WalkSequenceRightDownUpLeft_Step1

	thumb_func_start MovementType_WalkSequenceLeftUpDownRight
MovementType_WalkSequenceLeftUpDownRight: @ 0x08090F08
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090F24
	adds r0, r0, r2
	ldr r2, _08090F28
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090F24: .4byte 0x02036FF0
_08090F28: .4byte 0x08090F2D
	thumb_func_end MovementType_WalkSequenceLeftUpDownRight

	thumb_func_start MovementType_WalkSequenceDownUpLeftRight_callback
MovementType_WalkSequenceDownUpLeftRight_callback: @ 0x08090F2C
	push {r4, lr}
	ldr r3, _08090F48
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceDownUpLeftRight_callback

	thumb_func_start MovementType_WalkSequenceDownUpRightLeft_callback
MovementType_WalkSequenceDownUpRightLeft_callback: @ 0x08090F40
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090F48: .4byte 0x084E5DAC
	thumb_func_end MovementType_WalkSequenceDownUpRightLeft_callback

	thumb_func_start MovementType_WalkSequenceLeftUpDownRight_Step1
MovementType_WalkSequenceLeftUpDownRight_Step1: @ 0x08090F4C
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08090F90
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _08090F78
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08090F78
	movs r0, #3
	strb r0, [r2]
_08090F78:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08090F90: .4byte gEventObjectMovementData_084E5DB8
	thumb_func_end MovementType_WalkSequenceLeftUpDownRight_Step1

	thumb_func_start MovementType_WalkSequenceUpDownRightLeft
MovementType_WalkSequenceUpDownRightLeft: @ 0x08090F94
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08090FB0
	adds r0, r0, r2
	ldr r2, _08090FB4
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08090FB0: .4byte 0x02036FF0
_08090FB4: .4byte 0x08090FB9
	thumb_func_end MovementType_WalkSequenceUpDownRightLeft

	thumb_func_start MovementType_WalkSequenceLeftDownRightUp_callback
MovementType_WalkSequenceLeftDownRightUp_callback: @ 0x08090FB8
	push {r4, lr}
	ldr r3, _08090FD4
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceLeftDownRightUp_callback

	thumb_func_start MovementType_WalkSequenceLeftDownUpRight_callback
MovementType_WalkSequenceLeftDownUpRight_callback: @ 0x08090FCC
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08090FD4: .4byte 0x084E5DBC
	thumb_func_end MovementType_WalkSequenceLeftDownUpRight_callback

	thumb_func_start MovementType_WalkSequenceUpDownRightLeft_Step1
MovementType_WalkSequenceUpDownRightLeft_Step1: @ 0x08090FD8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0809101C
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #1
	bne _08091004
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08091004
	movs r0, #2
	strb r0, [r2]
_08091004:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0809101C: .4byte gEventObjectMovementData_084E5DC8
	thumb_func_end MovementType_WalkSequenceUpDownRightLeft_Step1

	thumb_func_start MovementType_WalkSequenceRightLeftUpDown
MovementType_WalkSequenceRightLeftUpDown: @ 0x08091020
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0809103C
	adds r0, r0, r2
	ldr r2, _08091040
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0809103C: .4byte 0x02036FF0
_08091040: .4byte 0x08091045
	thumb_func_end MovementType_WalkSequenceRightLeftUpDown

	thumb_func_start MovementType_WalkSequenceLeftRightDownUp_callback
MovementType_WalkSequenceLeftRightDownUp_callback: @ 0x08091044
	push {r4, lr}
	ldr r3, _08091060
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceLeftRightDownUp_callback

	thumb_func_start MovementType_WalkSequenceLeftRightUpDown_callback
MovementType_WalkSequenceLeftRightUpDown_callback: @ 0x08091058
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08091060: .4byte 0x084E5DCC
	thumb_func_end MovementType_WalkSequenceLeftRightUpDown_callback

	thumb_func_start MovementType_WalkSequenceRightLeftUpDown_Step1
MovementType_WalkSequenceRightLeftUpDown_Step1: @ 0x08091064
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _080910A8
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #1
	bne _08091090
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08091090
	movs r0, #2
	strb r0, [r2]
_08091090:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080910A8: .4byte gEventObjectMovementData_084E5DD8
	thumb_func_end MovementType_WalkSequenceRightLeftUpDown_Step1

	thumb_func_start MovementType_WalkSequenceDownRightLeftUp
MovementType_WalkSequenceDownRightLeftUp: @ 0x080910AC
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _080910C8
	adds r0, r0, r2
	ldr r2, _080910CC
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_080910C8: .4byte 0x02036FF0
_080910CC: .4byte 0x080910D1
	thumb_func_end MovementType_WalkSequenceDownRightLeftUp

	thumb_func_start MovementType_WalkSequenceLeftUpDownRight_callback
MovementType_WalkSequenceLeftUpDownRight_callback: @ 0x080910D0
	push {r4, lr}
	ldr r3, _080910EC
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceLeftUpDownRight_callback

	thumb_func_start MovementType_WalkSequenceLeftUpRightDown_callback
MovementType_WalkSequenceLeftUpRightDown_callback: @ 0x080910E4
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080910EC: .4byte 0x084E5DDC
	thumb_func_end MovementType_WalkSequenceLeftUpRightDown_callback

	thumb_func_start MovementType_WalkSequenceDownRightLeftUp_Step1
MovementType_WalkSequenceDownRightLeftUp_Step1: @ 0x080910F0
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08091134
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _0809111C
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _0809111C
	movs r0, #3
	strb r0, [r2]
_0809111C:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08091134: .4byte gEventObjectMovementData_084E5DE8
	thumb_func_end MovementType_WalkSequenceDownRightLeftUp_Step1

	thumb_func_start MovementType_WalkSequenceRightUpDownLeft
MovementType_WalkSequenceRightUpDownLeft: @ 0x08091138
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08091154
	adds r0, r0, r2
	ldr r2, _08091158
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08091154: .4byte 0x02036FF0
_08091158: .4byte 0x0809115D
	thumb_func_end MovementType_WalkSequenceRightUpDownLeft

	thumb_func_start MovementType_WalkSequenceRightDownLeftUp_callback
MovementType_WalkSequenceRightDownLeftUp_callback: @ 0x0809115C
	push {r4, lr}
	ldr r3, _08091178
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceRightDownLeftUp_callback

	thumb_func_start MovementType_WalkSequenceRightDownUpLeft_callback
MovementType_WalkSequenceRightDownUpLeft_callback: @ 0x08091170
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08091178: .4byte 0x084E5DEC
	thumb_func_end MovementType_WalkSequenceRightDownUpLeft_callback

	thumb_func_start MovementType_WalkSequenceRightUpDownLeft_Step1
MovementType_WalkSequenceRightUpDownLeft_Step1: @ 0x0809117C
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _080911C0
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _080911A8
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _080911A8
	movs r0, #3
	strb r0, [r2]
_080911A8:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080911C0: .4byte gEventObjectMovementData_084E5DF8
	thumb_func_end MovementType_WalkSequenceRightUpDownLeft_Step1

	thumb_func_start MovementType_WalkSequenceUpDownLeftRight
MovementType_WalkSequenceUpDownLeftRight: @ 0x080911C4
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _080911E0
	adds r0, r0, r2
	ldr r2, _080911E4
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_080911E0: .4byte 0x02036FF0
_080911E4: .4byte 0x080911E9
	thumb_func_end MovementType_WalkSequenceUpDownLeftRight

	thumb_func_start MovementType_WalkSequenceRightLeftDownUp_callback
MovementType_WalkSequenceRightLeftDownUp_callback: @ 0x080911E8
	push {r4, lr}
	ldr r3, _08091204
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceRightLeftDownUp_callback

	thumb_func_start MovementType_WalkSequenceRightLeftUpDown_callback
MovementType_WalkSequenceRightLeftUpDown_callback: @ 0x080911FC
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08091204: .4byte 0x084E5DFC
	thumb_func_end MovementType_WalkSequenceRightLeftUpDown_callback

	thumb_func_start MovementType_WalkSequenceUpDownLeftRight_Step1
MovementType_WalkSequenceUpDownLeftRight_Step1: @ 0x08091208
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0809124C
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #1
	bne _08091234
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08091234
	movs r0, #2
	strb r0, [r2]
_08091234:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0809124C: .4byte gEventObjectMovementData_084E5E08
	thumb_func_end MovementType_WalkSequenceUpDownLeftRight_Step1

	thumb_func_start MovementType_WalkSequenceLeftRightUpDown
MovementType_WalkSequenceLeftRightUpDown: @ 0x08091250
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0809126C
	adds r0, r0, r2
	ldr r2, _08091270
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0809126C: .4byte 0x02036FF0
_08091270: .4byte 0x08091275
	thumb_func_end MovementType_WalkSequenceLeftRightUpDown

	thumb_func_start MovementType_WalkSequenceRightUpDownLeft_callback
MovementType_WalkSequenceRightUpDownLeft_callback: @ 0x08091274
	push {r4, lr}
	ldr r3, _08091290
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceRightUpDownLeft_callback

	thumb_func_start MovementType_WalkSequenceRightUpLeftDown_callback
MovementType_WalkSequenceRightUpLeftDown_callback: @ 0x08091288
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08091290: .4byte 0x084E5E0C
	thumb_func_end MovementType_WalkSequenceRightUpLeftDown_callback

	thumb_func_start MovementType_WalkSequenceLeftRightUpDown_Step1
MovementType_WalkSequenceLeftRightUpDown_Step1: @ 0x08091294
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _080912D8
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #1
	bne _080912C0
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _080912C0
	movs r0, #2
	strb r0, [r2]
_080912C0:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080912D8: .4byte gEventObjectMovementData_084E5E18
	thumb_func_end MovementType_WalkSequenceLeftRightUpDown_Step1

	thumb_func_start MovementType_WalkSequenceDownLeftRightUp
MovementType_WalkSequenceDownLeftRightUp: @ 0x080912DC
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _080912F8
	adds r0, r0, r2
	ldr r2, _080912FC
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_080912F8: .4byte 0x02036FF0
_080912FC: .4byte 0x08091301
	thumb_func_end MovementType_WalkSequenceDownLeftRightUp

	thumb_func_start MovementType_WalkSequenceUpDownLeftRight_callback
MovementType_WalkSequenceUpDownLeftRight_callback: @ 0x08091300
	push {r4, lr}
	ldr r3, _0809131C
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceUpDownLeftRight_callback

	thumb_func_start MovementType_WalkSequenceUpDownRightLeft_callback
MovementType_WalkSequenceUpDownRightLeft_callback: @ 0x08091314
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0809131C: .4byte 0x084E5E1C
	thumb_func_end MovementType_WalkSequenceUpDownRightLeft_callback

	thumb_func_start MovementType_WalkSequenceDownLeftRightUp_Step1
MovementType_WalkSequenceDownLeftRightUp_Step1: @ 0x08091320
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08091364
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _0809134C
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _0809134C
	movs r0, #3
	strb r0, [r2]
_0809134C:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08091364: .4byte gEventObjectMovementData_084E5E28
	thumb_func_end MovementType_WalkSequenceDownLeftRightUp_Step1

	thumb_func_start MovementType_WalkSequenceUpLeftDownRight
MovementType_WalkSequenceUpLeftDownRight: @ 0x08091368
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08091384
	adds r0, r0, r2
	ldr r2, _08091388
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08091384: .4byte 0x02036FF0
_08091388: .4byte 0x0809138D
	thumb_func_end MovementType_WalkSequenceUpLeftDownRight

	thumb_func_start MovementType_WalkSequenceUpLeftDownRight_callback
MovementType_WalkSequenceUpLeftDownRight_callback: @ 0x0809138C
	push {r4, lr}
	ldr r3, _080913A8
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceUpLeftDownRight_callback

	thumb_func_start MovementType_WalkSequenceUpLeftRightDown_callback
MovementType_WalkSequenceUpLeftRightDown_callback: @ 0x080913A0
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080913A8: .4byte 0x084E5E2C
	thumb_func_end MovementType_WalkSequenceUpLeftRightDown_callback

	thumb_func_start MovementType_WalkSequenceUpLeftDownRight_Step1
MovementType_WalkSequenceUpLeftDownRight_Step1: @ 0x080913AC
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _080913F0
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _080913D8
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _080913D8
	movs r0, #3
	strb r0, [r2]
_080913D8:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080913F0: .4byte gEventObjectMovementData_084E5E38
	thumb_func_end MovementType_WalkSequenceUpLeftDownRight_Step1

	thumb_func_start MovementType_WalkSequenceDownRightUpLeft
MovementType_WalkSequenceDownRightUpLeft: @ 0x080913F4
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08091410
	adds r0, r0, r2
	ldr r2, _08091414
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08091410: .4byte 0x02036FF0
_08091414: .4byte 0x08091419
	thumb_func_end MovementType_WalkSequenceDownRightUpLeft

	thumb_func_start MovementType_WalkSequenceUpRightDownLeft_callback
MovementType_WalkSequenceUpRightDownLeft_callback: @ 0x08091418
	push {r4, lr}
	ldr r3, _08091434
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSequenceUpRightDownLeft_callback

	thumb_func_start MovementType_WalkSequenceUpRightLeftDown_callback
MovementType_WalkSequenceUpRightLeftDown_callback: @ 0x0809142C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08091434: .4byte 0x084E5E3C
	thumb_func_end MovementType_WalkSequenceUpRightLeftDown_callback

	thumb_func_start MovementType_WalkSequenceDownRightUpLeft_Step1
MovementType_WalkSequenceDownRightUpLeft_Step1: @ 0x08091438
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _0809147C
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _08091464
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08091464
	movs r0, #3
	strb r0, [r2]
_08091464:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0809147C: .4byte gEventObjectMovementData_084E5E48
	thumb_func_end MovementType_WalkSequenceDownRightUpLeft_Step1

	thumb_func_start MovementType_WalkSequenceLeftDownRightUp
MovementType_WalkSequenceLeftDownRightUp: @ 0x08091480
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _0809149C
	adds r0, r0, r2
	ldr r2, _080914A0
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_0809149C: .4byte 0x02036FF0
_080914A0: .4byte 0x080914A5
	thumb_func_end MovementType_WalkSequenceLeftDownRightUp

	thumb_func_start MovementType_WalkSlowlyInPlace_callback
MovementType_WalkSlowlyInPlace_callback: @ 0x080914A4
	push {r4, lr}
	ldr r3, _080914C0
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WalkSlowlyInPlace_callback

	thumb_func_start MovementType_WanderAround_callback
MovementType_WanderAround_callback: @ 0x080914B8
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080914C0: .4byte 0x084E5E4C
	thumb_func_end MovementType_WanderAround_callback

	thumb_func_start MovementType_WalkSequenceLeftDownRightUp_Step1
MovementType_WalkSequenceLeftDownRightUp_Step1: @ 0x080914C4
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08091508
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _080914F0
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _080914F0
	movs r0, #3
	strb r0, [r2]
_080914F0:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08091508: .4byte gEventObjectMovementData_084E5E58
	thumb_func_end MovementType_WalkSequenceLeftDownRightUp_Step1

	thumb_func_start MovementType_WalkSequenceRightUpLeftDown
MovementType_WalkSequenceRightUpLeftDown: @ 0x0809150C
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08091528
	adds r0, r0, r2
	ldr r2, _0809152C
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08091528: .4byte 0x02036FF0
_0809152C: .4byte 0x08091531
	thumb_func_end MovementType_WalkSequenceRightUpLeftDown

	thumb_func_start MovementType_WanderLeftAndRight_callback
MovementType_WanderLeftAndRight_callback: @ 0x08091530
	push {r4, lr}
	ldr r3, _0809154C
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementType_WanderLeftAndRight_callback

	thumb_func_start MovementType_WanderUpAndDown_callback
MovementType_WanderUpAndDown_callback: @ 0x08091544
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0809154C: .4byte 0x084E5E5C
	thumb_func_end MovementType_WanderUpAndDown_callback

	thumb_func_start MovementType_WalkSequenceRightUpLeftDown_Step1
MovementType_WalkSequenceRightUpLeftDown_Step1: @ 0x08091550
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08091594
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _0809157C
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _0809157C
	movs r0, #3
	strb r0, [r2]
_0809157C:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08091594: .4byte gEventObjectMovementData_084E5E68
	thumb_func_end MovementType_WalkSequenceRightUpLeftDown_Step1

	thumb_func_start MovementType_WalkSequenceUpRightDownLeft
MovementType_WalkSequenceUpRightDownLeft: @ 0x08091598
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _080915B4
	adds r0, r0, r2
	ldr r2, _080915B8
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_080915B4: .4byte 0x02036FF0
_080915B8: .4byte 0x080915BD
	thumb_func_end MovementType_WalkSequenceUpRightDownLeft

	thumb_func_start sub_080915BC
sub_080915BC: @ 0x080915BC
	push {r4, lr}
	ldr r3, _080915D8
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end sub_080915BC

	thumb_func_start MovementAction_Figure8_Step1
MovementAction_Figure8_Step1: @ 0x080915D0
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080915D8: .4byte 0x084E5E6C
	thumb_func_end MovementAction_Figure8_Step1

	thumb_func_start MovementType_WalkSequenceUpRightDownLeft_Step1
MovementType_WalkSequenceUpRightDownLeft_Step1: @ 0x080915DC
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08091620
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _08091608
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08091608
	movs r0, #3
	strb r0, [r2]
_08091608:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08091620: .4byte gEventObjectMovementData_084E5E78
	thumb_func_end MovementType_WalkSequenceUpRightDownLeft_Step1

	thumb_func_start MovementType_WalkSequenceDownLeftUpRight
MovementType_WalkSequenceDownLeftUpRight: @ 0x08091624
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08091640
	adds r0, r0, r2
	ldr r2, _08091644
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08091640: .4byte 0x02036FF0
_08091644: .4byte 0x08091649
	thumb_func_end MovementType_WalkSequenceDownLeftUpRight

	thumb_func_start sub_08091648
sub_08091648: @ 0x08091648
	push {r4, lr}
	ldr r3, _08091664
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end sub_08091648

	thumb_func_start MovementAction_WalkSlowDiagonalUpLeft_Step1
MovementAction_WalkSlowDiagonalUpLeft_Step1: @ 0x0809165C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08091664: .4byte 0x084E5E7C
	thumb_func_end MovementAction_WalkSlowDiagonalUpLeft_Step1

	thumb_func_start MovementType_WalkSequenceDownLeftUpRight_Step1
MovementType_WalkSequenceDownLeftUpRight_Step1: @ 0x08091668
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _080916AC
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _08091694
	movs r0, #0xe
	ldrsh r1, [r4, r0]
	movs r3, #0x12
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08091694
	movs r0, #3
	strb r0, [r2]
_08091694:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080916AC: .4byte gEventObjectMovementData_084E5E88
	thumb_func_end MovementType_WalkSequenceDownLeftUpRight_Step1

	thumb_func_start MovementType_WalkSequenceLeftUpRightDown
MovementType_WalkSequenceLeftUpRightDown: @ 0x080916B0
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _080916CC
	adds r0, r0, r2
	ldr r2, _080916D0
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_080916CC: .4byte 0x02036FF0
_080916D0: .4byte 0x080916D5
	thumb_func_end MovementType_WalkSequenceLeftUpRightDown

	thumb_func_start GetGroundEffectFlags_TallGrassOnBeginStep
GetGroundEffectFlags_TallGrassOnBeginStep: @ 0x080916D4
	push {r4, lr}
	ldr r3, _080916F0
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end GetGroundEffectFlags_TallGrassOnBeginStep

	thumb_func_start MovementAction_AcroPopWheelieMoveDown_Step0
MovementAction_AcroPopWheelieMoveDown_Step0: @ 0x080916E8
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080916F0: .4byte 0x084E5E8C
	thumb_func_end MovementAction_AcroPopWheelieMoveDown_Step0

	thumb_func_start MovementType_WalkSequenceLeftUpRightDown_Step1
MovementType_WalkSequenceLeftUpRightDown_Step1: @ 0x080916F4
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08091738
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _08091720
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08091720
	movs r0, #3
	strb r0, [r2]
_08091720:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08091738: .4byte gEventObjectMovementData_084E5E98
	thumb_func_end MovementType_WalkSequenceLeftUpRightDown_Step1

	thumb_func_start MovementType_WalkSequenceRightDownLeftUp
MovementType_WalkSequenceRightDownLeftUp: @ 0x0809173C
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08091758
	adds r0, r0, r2
	ldr r2, _0809175C
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08091758: .4byte 0x02036FF0
_0809175C: .4byte 0x08091761
	thumb_func_end MovementType_WalkSequenceRightDownLeftUp

	thumb_func_start sub_08091760
sub_08091760: @ 0x08091760
	push {r4, lr}
	ldr r3, _0809177C
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end sub_08091760

	thumb_func_start MovementAction_AcroPopWheelieMoveLeft_Step0
MovementAction_AcroPopWheelieMoveLeft_Step0: @ 0x08091774
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0809177C: .4byte 0x084E5E9C
	thumb_func_end MovementAction_AcroPopWheelieMoveLeft_Step0

	thumb_func_start MovementType_WalkSequenceRightDownLeftUp_Step1
MovementType_WalkSequenceRightDownLeftUp_Step1: @ 0x08091780
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _080917C4
	mov r0, sp
	movs r2, #4
	bl memcpy
	adds r2, r4, #0
	adds r2, #0x21
	ldrb r0, [r2]
	cmp r0, #2
	bne _080917AC
	movs r0, #0xc
	ldrsh r1, [r4, r0]
	movs r3, #0x10
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _080917AC
	movs r0, #3
	strb r0, [r2]
_080917AC:
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl MoveNextDirectionInSequence
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080917C4: .4byte gEventObjectMovementData_084E5EA8
	thumb_func_end MovementType_WalkSequenceRightDownLeftUp_Step1

	thumb_func_start MovementType_CopyPlayer
MovementType_CopyPlayer: @ 0x080917C8
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _080917E4
	adds r0, r0, r2
	ldr r2, _080917E8
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_080917E4: .4byte 0x02036FF0
_080917E8: .4byte 0x080917ED
	thumb_func_end MovementType_CopyPlayer

	thumb_func_start MovementAction_AcroPopWheelieMoveRight_Step0
MovementAction_AcroPopWheelieMoveRight_Step0: @ 0x080917EC
	push {r4, lr}
	ldr r3, _08091808
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end MovementAction_AcroPopWheelieMoveRight_Step0

	thumb_func_start MovementAction_AcroPopWheelieMoveUp_Step0
MovementAction_AcroPopWheelieMoveUp_Step0: @ 0x08091800
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08091808: .4byte 0x084E5EAC
	thumb_func_end MovementAction_AcroPopWheelieMoveUp_Step0

	thumb_func_start MovementType_CopyPlayer_Step0
MovementType_CopyPlayer_Step0: @ 0x0809180C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	adds r4, #0x21
	ldrb r0, [r4]
	cmp r0, #0
	bne _08091824
	bl GetPlayerFacingDirection
	strb r0, [r4]
_08091824:
	movs r0, #1
	strh r0, [r5, #0x30]
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_CopyPlayer_Step0

	thumb_func_start MovementType_CopyPlayer_Step1
MovementType_CopyPlayer_Step1: @ 0x08091830
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	ldr r2, _08091854
	ldr r3, _08091858
	ldrb r1, [r3, #5]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r0, [r0, #0x1c]
	cmp r0, #0xff
	beq _08091850
	ldrb r0, [r3, #3]
	cmp r0, #2
	bne _0809185C
_08091850:
	movs r0, #0
	b _08091884
	.align 2, 0
_08091854: .4byte 0x02036FF0
_08091858: .4byte 0x02037230
_0809185C:
	ldr r5, _0809188C
	bl PlayerGetCopyableMovement
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x16
	adds r4, r4, r5
	bl GetPlayerMovementDirection
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	ldr r4, [r4]
	adds r0, r6, #0
	adds r1, r7, #0
	movs r3, #0
	bl _call_via_r4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
_08091884:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0809188C: .4byte 0x084E5EB8
	thumb_func_end MovementType_CopyPlayer_Step1

	thumb_func_start MovementType_CopyPlayer_Step2
MovementType_CopyPlayer_Step2: @ 0x08091890
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080918AE
	ldrb r0, [r4]
	movs r1, #3
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4]
	movs r0, #1
	strh r0, [r5, #0x30]
_080918AE:
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_CopyPlayer_Step2

	thumb_func_start CopyablePlayerMovement_None
CopyablePlayerMovement_None: @ 0x080918B8
	movs r0, #0
	bx lr
	thumb_func_end CopyablePlayerMovement_None

	thumb_func_start CopyablePlayerMovement_FaceDirection
CopyablePlayerMovement_FaceDirection: @ 0x080918BC
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	ldr r1, _08091900
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r1, [r1]
	bl state_to_direction
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08091900: .4byte gEventObjectMovementData_084DDA21
	thumb_func_end CopyablePlayerMovement_FaceDirection

	thumb_func_start CopyablePlayerMovement_GoSpeed0
CopyablePlayerMovement_GoSpeed0: @ 0x08091904
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r4, r0, #0
	adds r7, r1, #0
	mov r8, r3
	lsls r2, r2, #0x18
	lsrs r5, r2, #0x18
	adds r6, r5, #0
	bl EventObjectIsFarawayIslandMew
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0809196C
	bl GetMewMoveDirection
	adds r5, r0, #0
	cmp r5, #0
	bne _08091982
	adds r5, r6, #0
	ldr r1, _08091968
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r1, [r1]
	adds r2, r5, #0
	bl state_to_direction
	adds r5, r0, #0
	mov r3, sp
	adds r3, #2
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	bl EventObjectMoveDestCoords
	adds r0, r5, #0
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
	b _080919F4
	.align 2, 0
_08091968: .4byte gEventObjectMovementData_084DDA21
_0809196C:
	ldr r1, _08091A10
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r1, [r1]
	adds r2, r5, #0
	bl state_to_direction
	adds r5, r0, #0
_08091982:
	mov r6, sp
	adds r6, #2
	adds r0, r4, #0
	adds r1, r5, #0
	mov r2, sp
	adds r3, r6, #0
	bl EventObjectMoveDestCoords
	adds r0, r5, #0
	bl sub_08092CF8
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
	mov r0, sp
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r6, r0]
	adds r0, r4, #0
	adds r3, r5, #0
	bl GetCollisionAtCoords
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080919E0
	mov r1, r8
	cmp r1, #0
	beq _080919F4
	mov r0, sp
	movs r2, #0
	ldrsh r0, [r0, r2]
	movs r2, #0
	ldrsh r1, [r6, r2]
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl _call_via_r8
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080919F4
_080919E0:
	adds r0, r5, #0
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
_080919F4:
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #2
	strh r0, [r7, #0x30]
	movs r0, #1
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08091A10: .4byte gEventObjectMovementData_084DDA21
	thumb_func_end CopyablePlayerMovement_GoSpeed0

	thumb_func_start CopyablePlayerMovement_GoSpeed1
CopyablePlayerMovement_GoSpeed1: @ 0x08091A14
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r4, r0, #0
	adds r7, r1, #0
	mov r8, r3
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	ldr r1, _08091AC8
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r1, [r1]
	adds r2, r6, #0
	bl state_to_direction
	adds r6, r0, #0
	mov r5, sp
	adds r5, #2
	adds r0, r4, #0
	adds r1, r6, #0
	mov r2, sp
	adds r3, r5, #0
	bl EventObjectMoveDestCoords
	adds r0, r6, #0
	bl sub_08092D24
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
	mov r0, sp
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r5, r0]
	adds r0, r4, #0
	adds r3, r6, #0
	bl GetCollisionAtCoords
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091A9A
	mov r1, r8
	cmp r1, #0
	beq _08091AAE
	mov r0, sp
	movs r2, #0
	ldrsh r0, [r0, r2]
	movs r2, #0
	ldrsh r1, [r5, r2]
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl _call_via_r8
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091AAE
_08091A9A:
	adds r0, r6, #0
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
_08091AAE:
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #2
	strh r0, [r7, #0x30]
	movs r0, #1
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08091AC8: .4byte gEventObjectMovementData_084DDA21
	thumb_func_end CopyablePlayerMovement_GoSpeed1

	thumb_func_start CopyablePlayerMovement_GoSpeed2
CopyablePlayerMovement_GoSpeed2: @ 0x08091ACC
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r4, r0, #0
	adds r7, r1, #0
	mov r8, r3
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	ldr r1, _08091B80
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r1, [r1]
	adds r2, r6, #0
	bl state_to_direction
	adds r6, r0, #0
	mov r5, sp
	adds r5, #2
	adds r0, r4, #0
	adds r1, r6, #0
	mov r2, sp
	adds r3, r5, #0
	bl EventObjectMoveDestCoords
	adds r0, r6, #0
	bl GetWalkFasterMovementAction
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
	mov r0, sp
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r5, r0]
	adds r0, r4, #0
	adds r3, r6, #0
	bl GetCollisionAtCoords
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091B52
	mov r1, r8
	cmp r1, #0
	beq _08091B66
	mov r0, sp
	movs r2, #0
	ldrsh r0, [r0, r2]
	movs r2, #0
	ldrsh r1, [r5, r2]
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl _call_via_r8
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091B66
_08091B52:
	adds r0, r6, #0
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
_08091B66:
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #2
	strh r0, [r7, #0x30]
	movs r0, #1
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08091B80: .4byte gEventObjectMovementData_084DDA21
	thumb_func_end CopyablePlayerMovement_GoSpeed2

	thumb_func_start CopyablePlayerMovement_Slide
CopyablePlayerMovement_Slide: @ 0x08091B84
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r4, r0, #0
	adds r7, r1, #0
	mov r8, r3
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	ldr r1, _08091C38
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r1, [r1]
	adds r2, r6, #0
	bl state_to_direction
	adds r6, r0, #0
	mov r5, sp
	adds r5, #2
	adds r0, r4, #0
	adds r1, r6, #0
	mov r2, sp
	adds r3, r5, #0
	bl EventObjectMoveDestCoords
	adds r0, r6, #0
	bl sub_08092DA8
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
	mov r0, sp
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r5, r0]
	adds r0, r4, #0
	adds r3, r6, #0
	bl GetCollisionAtCoords
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091C0A
	mov r1, r8
	cmp r1, #0
	beq _08091C1E
	mov r0, sp
	movs r2, #0
	ldrsh r0, [r0, r2]
	movs r2, #0
	ldrsh r1, [r5, r2]
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl _call_via_r8
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091C1E
_08091C0A:
	adds r0, r6, #0
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
_08091C1E:
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #2
	strh r0, [r7, #0x30]
	movs r0, #1
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08091C38: .4byte gEventObjectMovementData_084DDA21
	thumb_func_end CopyablePlayerMovement_Slide

	thumb_func_start cph_IM_DIFFERENT
cph_IM_DIFFERENT: @ 0x08091C3C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	ldr r1, _08091C80
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r1, [r1]
	bl state_to_direction
	bl sub_08092E2C
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #2
	strh r0, [r5, #0x30]
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08091C80: .4byte gEventObjectMovementData_084DDA21
	thumb_func_end cph_IM_DIFFERENT

	thumb_func_start CopyablePlayerMovement_GoSpeed4
CopyablePlayerMovement_GoSpeed4: @ 0x08091C84
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r4, r0, #0
	adds r7, r1, #0
	mov r8, r3
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	ldr r1, _08091D38
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r1, [r1]
	adds r2, r6, #0
	bl state_to_direction
	adds r6, r0, #0
	mov r5, sp
	adds r5, #2
	adds r0, r4, #0
	adds r1, r6, #0
	mov r2, sp
	adds r3, r5, #0
	bl EventObjectMoveDestCoords
	adds r0, r6, #0
	bl sub_08092E84
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
	mov r0, sp
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r5, r0]
	adds r0, r4, #0
	adds r3, r6, #0
	bl GetCollisionAtCoords
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091D0A
	mov r1, r8
	cmp r1, #0
	beq _08091D1E
	mov r0, sp
	movs r2, #0
	ldrsh r0, [r0, r2]
	movs r2, #0
	ldrsh r1, [r5, r2]
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl _call_via_r8
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091D1E
_08091D0A:
	adds r0, r6, #0
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
_08091D1E:
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #2
	strh r0, [r7, #0x30]
	movs r0, #1
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08091D38: .4byte gEventObjectMovementData_084DDA21
	thumb_func_end CopyablePlayerMovement_GoSpeed4

	thumb_func_start CopyablePlayerMovement_Jump
CopyablePlayerMovement_Jump: @ 0x08091D3C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	adds r4, r0, #0
	adds r7, r1, #0
	mov r8, r3
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	ldr r1, _08091E00
	ldrb r0, [r4, #6]
	adds r0, r0, r1
	ldrb r0, [r0]
	adds r1, r4, #0
	adds r1, #0x21
	ldrb r1, [r1]
	adds r2, r6, #0
	bl state_to_direction
	adds r6, r0, #0
	ldrh r1, [r4, #0x10]
	add r0, sp, #4
	strh r1, [r0]
	ldrh r0, [r4, #0x12]
	mov r5, sp
	adds r5, #6
	strh r0, [r5]
	movs r0, #2
	str r0, [sp]
	adds r0, r6, #0
	add r1, sp, #4
	adds r2, r5, #0
	movs r3, #2
	bl MoveCoordsInDirection
	adds r0, r6, #0
	bl sub_08092E00
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
	add r0, sp, #4
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r5, r0]
	adds r0, r4, #0
	adds r3, r6, #0
	bl GetCollisionAtCoords
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091DD0
	mov r1, r8
	cmp r1, #0
	beq _08091DE4
	add r0, sp, #4
	movs r2, #0
	ldrsh r0, [r0, r2]
	movs r2, #0
	ldrsh r1, [r5, r2]
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl _call_via_r8
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08091DE4
_08091DD0:
	adds r0, r6, #0
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r7, #0
	bl EventObjectSetSingleMovement
_08091DE4:
	ldrb r0, [r4]
	movs r1, #2
	orrs r0, r1
	strb r0, [r4]
	movs r0, #2
	strh r0, [r7, #0x30]
	movs r0, #1
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08091E00: .4byte gEventObjectMovementData_084DDA21
	thumb_func_end CopyablePlayerMovement_Jump

	thumb_func_start MovementType_CopyPlayerInGrass
MovementType_CopyPlayerInGrass: @ 0x08091E04
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08091E20
	adds r0, r0, r2
	ldr r2, _08091E24
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08091E20: .4byte 0x02036FF0
_08091E24: .4byte 0x08091E29
	thumb_func_end MovementType_CopyPlayerInGrass

	thumb_func_start StartFieldEffectForEventObject
StartFieldEffectForEventObject: @ 0x08091E28
	push {r4, lr}
	ldr r3, _08091E44
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end StartFieldEffectForEventObject

	thumb_func_start EventObjectClearHeldMovementIfFinished
EventObjectClearHeldMovementIfFinished: @ 0x08091E3C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08091E44: .4byte 0x084E5EE4
	thumb_func_end EventObjectClearHeldMovementIfFinished

	thumb_func_start MovementType_CopyPlayerInGrass_Step1
MovementType_CopyPlayerInGrass_Step1: @ 0x08091E48
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	ldr r2, _08091E6C
	ldr r3, _08091E70
	ldrb r1, [r3, #5]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r0, [r0, #0x1c]
	cmp r0, #0xff
	beq _08091E68
	ldrb r0, [r3, #3]
	cmp r0, #2
	bne _08091E74
_08091E68:
	movs r0, #0
	b _08091E9C
	.align 2, 0
_08091E6C: .4byte 0x02036FF0
_08091E70: .4byte 0x02037230
_08091E74:
	ldr r5, _08091EA4
	bl PlayerGetCopyableMovement
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x16
	adds r4, r4, r5
	bl GetPlayerMovementDirection
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	ldr r3, _08091EA8
	ldr r4, [r4]
	adds r0, r6, #0
	adds r1, r7, #0
	bl _call_via_r4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
_08091E9C:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08091EA4: .4byte 0x084E5EB8
_08091EA8: .4byte 0x080887C9
	thumb_func_end MovementType_CopyPlayerInGrass_Step1

	thumb_func_start MovementType_TreeDisguise
MovementType_TreeDisguise: @ 0x08091EAC
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	movs r1, #0x2e
	ldrsh r0, [r5, r1]
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _08091F10
	adds r4, r1, r0
	adds r6, r4, #0
	adds r6, #0x21
	ldrb r0, [r6]
	cmp r0, #0
	beq _08091ED4
	cmp r0, #1
	bne _08091EF4
	movs r1, #0x3c
	ldrsh r0, [r5, r1]
	cmp r0, #0
	bne _08091EF4
_08091ED4:
	ldr r1, _08091F14
	adds r2, r1, #4
	adds r3, r1, #0
	adds r3, #8
	adds r0, r4, #0
	bl EventObjectGetLocalIdAndMap
	movs r0, #0x1c
	bl FieldEffectStart
	strb r0, [r4, #0x1a]
	movs r0, #1
	strb r0, [r6]
	ldrh r0, [r5, #0x3c]
	adds r0, #1
	strh r0, [r5, #0x3c]
_08091EF4:
	movs r0, #0x2e
	ldrsh r1, [r5, r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08091F10
	adds r0, r0, r1
	ldr r2, _08091F18
	adds r1, r5, #0
	bl UpdateEventObjectCurrentMovement
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08091F10: .4byte 0x02036FF0
_08091F14: .4byte 0x020388A8
_08091F18: .4byte 0x08091F1D
	thumb_func_end MovementType_TreeDisguise

	thumb_func_start MovementType_Disguise_Callback
MovementType_Disguise_Callback: @ 0x08091F1C
	push {lr}
	bl ClearEventObjectMovement
	movs r0, #0
	pop {r1}
	bx r1
	thumb_func_end MovementType_Disguise_Callback

	thumb_func_start MovementType_MountainDisguise
MovementType_MountainDisguise: @ 0x08091F28
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	movs r1, #0x2e
	ldrsh r0, [r5, r1]
	lsls r1, r0, #3
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r0, _08091F8C
	adds r4, r1, r0
	adds r6, r4, #0
	adds r6, #0x21
	ldrb r0, [r6]
	cmp r0, #0
	beq _08091F50
	cmp r0, #1
	bne _08091F70
	movs r1, #0x3c
	ldrsh r0, [r5, r1]
	cmp r0, #0
	bne _08091F70
_08091F50:
	ldr r1, _08091F90
	adds r2, r1, #4
	adds r3, r1, #0
	adds r3, #8
	adds r0, r4, #0
	bl EventObjectGetLocalIdAndMap
	movs r0, #0x1d
	bl FieldEffectStart
	strb r0, [r4, #0x1a]
	movs r0, #1
	strb r0, [r6]
	ldrh r0, [r5, #0x3c]
	adds r0, #1
	strh r0, [r5, #0x3c]
_08091F70:
	movs r0, #0x2e
	ldrsh r1, [r5, r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _08091F8C
	adds r0, r0, r1
	ldr r2, _08091F94
	adds r1, r5, #0
	bl UpdateEventObjectCurrentMovement
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08091F8C: .4byte 0x02036FF0
_08091F90: .4byte 0x020388A8
_08091F94: .4byte 0x08091F1D
	thumb_func_end MovementType_MountainDisguise

	thumb_func_start MovementType_Hidden
MovementType_Hidden: @ 0x08091F98
	push {r4, lr}
	adds r3, r0, #0
	movs r1, #0x3c
	ldrsh r0, [r3, r1]
	ldr r4, _08091FF4
	cmp r0, #0
	bne _08091FD8
	movs r0, #0x2e
	ldrsh r1, [r3, r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrb r1, [r0, #3]
	movs r2, #4
	orrs r1, r2
	strb r1, [r0, #3]
	adds r2, r3, #0
	adds r2, #0x42
	ldrb r1, [r2]
	movs r0, #0x3f
	ands r0, r1
	movs r1, #0x80
	orrs r0, r1
	strb r0, [r2]
	ldrb r0, [r3, #5]
	movs r1, #0xc
	orrs r0, r1
	strb r0, [r3, #5]
	ldrh r0, [r3, #0x3c]
	adds r0, #1
	strh r0, [r3, #0x3c]
_08091FD8:
	movs r0, #0x2e
	ldrsh r1, [r3, r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldr r2, _08091FF8
	adds r1, r3, #0
	bl UpdateEventObjectCurrentMovement
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08091FF4: .4byte 0x02036FF0
_08091FF8: .4byte 0x08091FFD
	thumb_func_end MovementType_Hidden

	thumb_func_start sub_08091FFC
sub_08091FFC: @ 0x08091FFC
	push {r4, lr}
	ldr r3, _08092018
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end sub_08091FFC

	thumb_func_start GetAcroEndWheelieMoveDirectionMovementAction
GetAcroEndWheelieMoveDirectionMovementAction: @ 0x08092010
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092018: .4byte 0x084E5EF0
	thumb_func_end GetAcroEndWheelieMoveDirectionMovementAction

	thumb_func_start MovementType_Hidden_Step0
MovementType_Hidden_Step0: @ 0x0809201C
	push {lr}
	bl ClearEventObjectMovement
	movs r0, #0
	pop {r1}
	bx r1
	thumb_func_end MovementType_Hidden_Step0

	thumb_func_start MovementType_MoveInPlace_Step1
MovementType_MoveInPlace_Step1: @ 0x08092028
	push {r4, lr}
	adds r4, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0809203A
	movs r0, #0
	strh r0, [r4, #0x30]
_0809203A:
	movs r0, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_MoveInPlace_Step1

	thumb_func_start MovementType_WalkInPlace
MovementType_WalkInPlace: @ 0x08092044
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08092060
	adds r0, r0, r2
	ldr r2, _08092064
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08092060: .4byte 0x02036FF0
_08092064: .4byte 0x08092069
	thumb_func_end MovementType_WalkInPlace

	thumb_func_start GetAcroPopWheelieFaceDirectionMovementAction
GetAcroPopWheelieFaceDirectionMovementAction: @ 0x08092068
	push {r4, lr}
	ldr r3, _08092084
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end GetAcroPopWheelieFaceDirectionMovementAction

	thumb_func_start GetAcroPopWheelieMoveDirectionMovementAction
GetAcroPopWheelieMoveDirectionMovementAction: @ 0x0809207C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092084: .4byte 0x084E5EF4
	thumb_func_end GetAcroPopWheelieMoveDirectionMovementAction

	thumb_func_start MovementType_WalkInPlace_Step0
MovementType_WalkInPlace_Step0: @ 0x08092088
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092F08
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #1
	strh r0, [r5, #0x30]
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WalkInPlace_Step0

	thumb_func_start MovementType_WalkSlowlyInPlace
MovementType_WalkSlowlyInPlace: @ 0x080920B4
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _080920D0
	adds r0, r0, r2
	ldr r2, _080920D4
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_080920D0: .4byte 0x02036FF0
_080920D4: .4byte 0x080920D9
	thumb_func_end MovementType_WalkSlowlyInPlace

	thumb_func_start GetAcroWheelieFaceDirectionMovementAction
GetAcroWheelieFaceDirectionMovementAction: @ 0x080920D8
	push {r4, lr}
	ldr r3, _080920F4
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end GetAcroWheelieFaceDirectionMovementAction

	thumb_func_start GetAcroWheelieHopDirectionMovementAction
GetAcroWheelieHopDirectionMovementAction: @ 0x080920EC
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080920F4: .4byte 0x084E5EFC
	thumb_func_end GetAcroWheelieHopDirectionMovementAction

	thumb_func_start MovementType_WalkSlowlyInPlace_Step0
MovementType_WalkSlowlyInPlace_Step0: @ 0x080920F8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092EDC
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #1
	strh r0, [r5, #0x30]
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_WalkSlowlyInPlace_Step0

	thumb_func_start MovementType_JogInPlace
MovementType_JogInPlace: @ 0x08092124
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08092140
	adds r0, r0, r2
	ldr r2, _08092144
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08092140: .4byte 0x02036FF0
_08092144: .4byte 0x08092149
	thumb_func_end MovementType_JogInPlace

	thumb_func_start GetAcroWheelieHopFaceDirectionMovementAction
GetAcroWheelieHopFaceDirectionMovementAction: @ 0x08092148
	push {r4, lr}
	ldr r3, _08092164
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end GetAcroWheelieHopFaceDirectionMovementAction

	thumb_func_start GetAcroWheelieInPlaceDirectionMovementAction
GetAcroWheelieInPlaceDirectionMovementAction: @ 0x0809215C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092164: .4byte 0x084E5F04
	thumb_func_end GetAcroWheelieInPlaceDirectionMovementAction

	thumb_func_start MovementType_JogInPlace_Step0
MovementType_JogInPlace_Step0: @ 0x08092168
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092F34
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #1
	strh r0, [r5, #0x30]
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_JogInPlace_Step0

	thumb_func_start MovementType_RunInPlace
MovementType_RunInPlace: @ 0x08092194
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _080921B0
	adds r0, r0, r2
	ldr r2, _080921B4
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_080921B0: .4byte 0x02036FF0
_080921B4: .4byte 0x080921B9
	thumb_func_end MovementType_RunInPlace

	thumb_func_start GetAcroWheelieJumpDirectionMovementAction
GetAcroWheelieJumpDirectionMovementAction: @ 0x080921B8
	push {r4, lr}
	ldr r3, _080921D4
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end GetAcroWheelieJumpDirectionMovementAction

	thumb_func_start GetAcroWheelieMoveDirectionMovementAction
GetAcroWheelieMoveDirectionMovementAction: @ 0x080921CC
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080921D4: .4byte 0x084E5F0C
	thumb_func_end GetAcroWheelieMoveDirectionMovementAction

	thumb_func_start MovementType_RunInPlace_Step0
MovementType_RunInPlace_Step0: @ 0x080921D8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl GetWalkInPlaceFasterMovementAction
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	movs r0, #1
	strh r0, [r5, #0x30]
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_RunInPlace_Step0

	thumb_func_start MovementType_Invisible
MovementType_Invisible: @ 0x08092204
	push {lr}
	adds r1, r0, #0
	movs r0, #0x2e
	ldrsh r2, [r1, r0]
	lsls r0, r2, #3
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _08092220
	adds r0, r0, r2
	ldr r2, _08092224
	bl UpdateEventObjectCurrentMovement
	pop {r0}
	bx r0
	.align 2, 0
_08092220: .4byte 0x02036FF0
_08092224: .4byte 0x08092229
	thumb_func_end MovementType_Invisible

	thumb_func_start GetFaceDirectionMovementAction
GetFaceDirectionMovementAction: @ 0x08092228
	push {r4, lr}
	ldr r3, _08092244
	movs r4, #0x30
	ldrsh r2, [r1, r4]
	lsls r2, r2, #2
	adds r2, r2, r3
	ldr r2, [r2]
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end GetFaceDirectionMovementAction

	thumb_func_start GetJump2MovementAction
GetJump2MovementAction: @ 0x0809223C
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092244: .4byte 0x084E5F14
	thumb_func_end GetJump2MovementAction

	thumb_func_start MovementType_Invisible_Step0
MovementType_Invisible_Step0: @ 0x08092248
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearEventObjectMovement
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl sub_08092CA0
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectSetSingleMovement
	ldrb r0, [r4, #1]
	movs r1, #0x20
	orrs r0, r1
	strb r0, [r4, #1]
	movs r0, #1
	strh r0, [r5, #0x30]
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementType_Invisible_Step0

	thumb_func_start MovementType_Invisible_Step1
MovementType_Invisible_Step1: @ 0x0809227C
	push {r4, lr}
	adds r4, r1, #0
	bl sub_08093234
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0809228E
	movs r0, #0
	b _08092294
_0809228E:
	movs r0, #2
	strh r0, [r4, #0x30]
	movs r0, #1
_08092294:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementType_Invisible_Step1

	thumb_func_start MovementType_FaceDirection_Step2
MovementType_FaceDirection_Step2: @ 0x0809229C
	ldrb r2, [r0]
	movs r1, #3
	rsbs r1, r1, #0
	ands r1, r2
	strb r1, [r0]
	movs r0, #0
	bx lr
	.align 2, 0
	thumb_func_end MovementType_FaceDirection_Step2

	thumb_func_start ClearEventObjectMovement
ClearEventObjectMovement: @ 0x080922AC
	ldrb r3, [r0]
	movs r2, #3
	rsbs r2, r2, #0
	ands r2, r3
	movs r3, #0x41
	rsbs r3, r3, #0
	ands r2, r3
	movs r3, #0x7f
	ands r2, r3
	strb r2, [r0]
	movs r2, #0xff
	strb r2, [r0, #0x1c]
	movs r0, #0
	strh r0, [r1, #0x30]
	bx lr
	.align 2, 0
	thumb_func_end ClearEventObjectMovement

	thumb_func_start GetJumpInPlaceMovementAction
GetJumpInPlaceMovementAction: @ 0x080922CC
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080922D8
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080922D8: .4byte gEventObjectMovementData_084E5F20
	thumb_func_end GetJumpInPlaceMovementAction

	thumb_func_start GetJumpInPlaceTurnAroundMovementAction
GetJumpInPlaceTurnAroundMovementAction: @ 0x080922DC
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080922E8
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080922E8: .4byte gEventObjectMovementData_084E5F29
	thumb_func_end GetJumpInPlaceTurnAroundMovementAction

	thumb_func_start GetJumpMovementAction
GetJumpMovementAction: @ 0x080922EC
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080922F8
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080922F8: .4byte gEventObjectMovementData_084E5F32
	thumb_func_end GetJumpMovementAction

	thumb_func_start GetJumpSpecialMovementAction
GetJumpSpecialMovementAction: @ 0x080922FC
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092308
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092308: .4byte gEventObjectMovementData_084E5F3B
	thumb_func_end GetJumpSpecialMovementAction

	thumb_func_start GetPlayerRunMovementAction
GetPlayerRunMovementAction: @ 0x0809230C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092318
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092318: .4byte gEventObjectMovementData_084E5F44
	thumb_func_end GetPlayerRunMovementAction

	thumb_func_start GetRideWaterCurrentMovementAction
GetRideWaterCurrentMovementAction: @ 0x0809231C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092328
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092328: .4byte gEventObjectMovementData_084E5F4D
	thumb_func_end GetRideWaterCurrentMovementAction

	thumb_func_start GetSlideMovementAction
GetSlideMovementAction: @ 0x0809232C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092338
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092338: .4byte gEventObjectMovementData_084E5F56
	thumb_func_end GetSlideMovementAction

	thumb_func_start GetWalkFastMovementAction
GetWalkFastMovementAction: @ 0x0809233C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092348
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092348: .4byte gEventObjectMovementData_084E5F5F
	thumb_func_end GetWalkFastMovementAction

	thumb_func_start GetWalkFastestMovementAction
GetWalkFastestMovementAction: @ 0x0809234C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092358
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092358: .4byte gEventObjectMovementData_084E5F68
	thumb_func_end GetWalkFastestMovementAction

	thumb_func_start GetWalkInPlaceFastMovementAction
GetWalkInPlaceFastMovementAction: @ 0x0809235C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092368
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092368: .4byte gEventObjectMovementData_084E5F71
	thumb_func_end GetWalkInPlaceFastMovementAction

	thumb_func_start GetWalkInPlaceFastestMovementAction
GetWalkInPlaceFastestMovementAction: @ 0x0809236C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092378
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092378: .4byte gEventObjectMovementData_084E5F7A
	thumb_func_end GetWalkInPlaceFastestMovementAction

	thumb_func_start GetWalkInPlaceNormalMovementAction
GetWalkInPlaceNormalMovementAction: @ 0x0809237C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092388
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092388: .4byte gEventObjectMovementData_084E5F83
	thumb_func_end GetWalkInPlaceNormalMovementAction

	thumb_func_start GetWalkInPlaceSlowMovementAction
GetWalkInPlaceSlowMovementAction: @ 0x0809238C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _08092398
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08092398: .4byte gEventObjectMovementData_084E5F8C
	thumb_func_end GetWalkInPlaceSlowMovementAction

	thumb_func_start GetWalkNormalMovementAction
GetWalkNormalMovementAction: @ 0x0809239C
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080923A8
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080923A8: .4byte gEventObjectMovementData_084E5F95
	thumb_func_end GetWalkNormalMovementAction

	thumb_func_start GetWalkSlowMovementAction
GetWalkSlowMovementAction: @ 0x080923AC
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080923B8
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080923B8: .4byte gEventObjectMovementData_084E5F9E
	thumb_func_end GetWalkSlowMovementAction

	thumb_func_start GetStepAnimTable
GetStepAnimTable: @ 0x080923BC
	push {lr}
	adds r2, r0, #0
	ldr r1, _080923C4
	b _080923D4
	.align 2, 0
_080923C4: .4byte gObjectEventStepAnimTables
_080923C8:
	ldr r0, [r1]
	cmp r0, r2
	bne _080923D2
	adds r0, r1, #0
	b _080923DC
_080923D2:
	adds r1, #8
_080923D4:
	ldr r0, [r1]
	cmp r0, #0
	bne _080923C8
	movs r0, #0
_080923DC:
	pop {r1}
	bx r1
	thumb_func_end GetStepAnimTable

	thumb_func_start npc_apply_anim_looping
npc_apply_anim_looping: @ 0x080923E0
	push {r4, lr}
	adds r4, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	ldrb r0, [r0, #1]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _08092422
	adds r0, r4, #0
	adds r0, #0x2a
	strb r2, [r0]
	ldr r0, [r4, #8]
	bl GetStepAnimTable
	adds r1, r4, #0
	adds r1, #0x2b
	cmp r0, #0
	beq _0809241A
	ldrb r2, [r1]
	ldrb r3, [r0, #4]
	cmp r2, r3
	bne _08092410
	ldrb r0, [r0, #7]
	b _08092418
_08092410:
	ldrb r3, [r0, #5]
	cmp r2, r3
	bne _0809241A
	ldrb r0, [r0, #6]
_08092418:
	strb r0, [r1]
_0809241A:
	ldrb r1, [r1]
	adds r0, r4, #0
	bl SeekSpriteAnim
_08092422:
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end npc_apply_anim_looping

	thumb_func_start obj_npc_animation_step
obj_npc_animation_step: @ 0x08092428
	push {r4, lr}
	adds r4, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	ldrb r0, [r0, #1]
	lsls r0, r0, #0x1b
	cmp r0, #0
	blt _08092460
	adds r0, r4, #0
	adds r0, #0x2a
	strb r2, [r0]
	ldr r0, [r4, #8]
	bl GetStepAnimTable
	adds r2, r0, #0
	cmp r2, #0
	beq _08092460
	ldrb r1, [r2, #5]
	adds r0, r4, #0
	adds r0, #0x2b
	ldrb r0, [r0]
	ldrb r3, [r2, #4]
	cmp r0, r3
	bhi _0809245A
	ldrb r1, [r2, #4]
_0809245A:
	adds r0, r4, #0
	bl SeekSpriteAnim
_08092460:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end obj_npc_animation_step

	thumb_func_start GetDirectionToFace
GetDirectionToFace: @ 0x08092468
	push {lr}
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	lsls r3, r3, #0x10
	lsrs r3, r3, #0x10
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	cmp r0, r2
	ble _08092482
	movs r0, #3
	b _08092498
_08092482:
	cmp r0, r2
	bge _0809248A
	movs r0, #4
	b _08092498
_0809248A:
	lsls r1, r1, #0x10
	lsls r0, r3, #0x10
	cmp r1, r0
	bgt _08092496
	movs r0, #1
	b _08092498
_08092496:
	movs r0, #2
_08092498:
	pop {r1}
	bx r1
	thumb_func_end GetDirectionToFace

	thumb_func_start SetTrainerMovementType
SetTrainerMovementType: @ 0x0809249C
	push {r4, lr}
	mov ip, r0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	movs r3, #0
	strb r1, [r0, #6]
	adds r0, #0x21
	strb r3, [r0]
	adds r0, #1
	strb r3, [r0]
	ldr r4, _080924E0
	mov r0, ip
	ldrb r2, [r0, #4]
	lsls r0, r2, #4
	adds r0, r0, r2
	lsls r0, r0, #2
	adds r2, r4, #0
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r2, _080924E4
	lsls r1, r1, #2
	adds r1, r1, r2
	ldr r1, [r1]
	str r1, [r0]
	mov r0, ip
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	strh r3, [r0, #0x30]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080924E0: .4byte 0x020205AC
_080924E4: .4byte 0x084DD88C
	thumb_func_end SetTrainerMovementType

	thumb_func_start GroundEffect_DeepSandTracks
GroundEffect_DeepSandTracks: @ 0x080924E8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080924F4
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080924F4: .4byte gEventObjectMovementData_084E5FA7
	thumb_func_end GroundEffect_DeepSandTracks

	thumb_func_start GetCollisionInDirection
GetCollisionInDirection: @ 0x080924F8
	push {r4, r5, r6, lr}
	sub sp, #4
	adds r6, r0, #0
	lsls r5, r1, #0x18
	lsrs r5, r5, #0x18
	ldrh r1, [r6, #0x10]
	mov r0, sp
	strh r1, [r0]
	ldrh r0, [r6, #0x12]
	mov r4, sp
	adds r4, #2
	strh r0, [r4]
	adds r0, r5, #0
	mov r1, sp
	adds r2, r4, #0
	bl MoveCoords
	mov r0, sp
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r4, r0]
	adds r0, r6, #0
	adds r3, r5, #0
	bl GetCollisionAtCoords
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end GetCollisionInDirection

	thumb_func_start GetCollisionAtCoords
GetCollisionAtCoords: @ 0x08092538
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	adds r6, r0, #0
	lsls r1, r1, #0x10
	lsls r2, r2, #0x10
	lsls r3, r3, #0x18
	lsrs r7, r3, #0x18
	mov r8, r7
	lsrs r0, r1, #0x10
	mov sb, r0
	asrs r5, r1, #0x10
	lsrs r0, r2, #0x10
	mov sl, r0
	asrs r4, r2, #0x10
	adds r0, r6, #0
	adds r1, r5, #0
	adds r2, r4, #0
	bl IsCoordOutsideEventObjectMovementRange
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0809256E
	movs r0, #1
	b _080925EE
_0809256E:
	adds r0, r5, #0
	adds r1, r4, #0
	bl MapGridIsImpassableAt
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080925B0
	adds r0, r5, #0
	adds r1, r4, #0
	bl GetMapBorderIdAt
	movs r1, #1
	rsbs r1, r1, #0
	cmp r0, r1
	beq _080925B0
	adds r0, r6, #0
	adds r1, r5, #0
	adds r2, r4, #0
	adds r3, r7, #0
	bl IsMetatileDirectionallyImpassable
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080925B0
	ldrb r0, [r6, #1]
	lsrs r0, r0, #7
	cmp r0, #0
	beq _080925B4
	mov r0, r8
	bl CanCameraMoveInDirection
	cmp r0, #0
	bne _080925B4
_080925B0:
	movs r0, #2
	b _080925EE
_080925B4:
	ldrb r0, [r6, #0xb]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	mov r2, sb
	lsls r1, r2, #0x10
	asrs r5, r1, #0x10
	mov r2, sl
	lsls r1, r2, #0x10
	asrs r4, r1, #0x10
	adds r1, r5, #0
	adds r2, r4, #0
	bl IsZCoordMismatchAt
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080925D8
	movs r0, #3
	b _080925EE
_080925D8:
	adds r0, r6, #0
	adds r1, r5, #0
	adds r2, r4, #0
	bl DoesObjectCollideWithObjectAt
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080925EC
	movs r0, #0
	b _080925EE
_080925EC:
	movs r0, #4
_080925EE:
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetCollisionAtCoords

	thumb_func_start GetCollisionFlagsAtCoords
GetCollisionFlagsAtCoords: @ 0x080925FC
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	adds r7, r0, #0
	lsls r1, r1, #0x10
	lsls r2, r2, #0x10
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	mov r8, r3
	lsrs r0, r1, #0x10
	mov sb, r0
	asrs r6, r1, #0x10
	lsrs r0, r2, #0x10
	mov sl, r0
	asrs r5, r2, #0x10
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	bl IsCoordOutsideEventObjectMovementRange
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	rsbs r1, r0, #0
	orrs r1, r0
	lsrs r4, r1, #0x1f
	adds r0, r6, #0
	adds r1, r5, #0
	bl MapGridIsImpassableAt
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08092674
	adds r0, r6, #0
	adds r1, r5, #0
	bl GetMapBorderIdAt
	movs r1, #1
	rsbs r1, r1, #0
	cmp r0, r1
	beq _08092674
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	mov r3, r8
	bl IsMetatileDirectionallyImpassable
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08092674
	ldrb r0, [r7, #1]
	lsrs r0, r0, #7
	cmp r0, #0
	beq _08092678
	mov r0, r8
	bl CanCameraMoveInDirection
	cmp r0, #0
	bne _08092678
_08092674:
	movs r0, #2
	orrs r4, r0
_08092678:
	ldrb r0, [r7, #0xb]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	mov r2, sb
	lsls r1, r2, #0x10
	asrs r6, r1, #0x10
	mov r2, sl
	lsls r1, r2, #0x10
	asrs r5, r1, #0x10
	adds r1, r6, #0
	adds r2, r5, #0
	bl IsZCoordMismatchAt
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080926A0
	movs r0, #4
	orrs r4, r0
	lsls r0, r4, #0x18
	lsrs r4, r0, #0x18
_080926A0:
	adds r0, r7, #0
	adds r1, r6, #0
	adds r2, r5, #0
	bl DoesObjectCollideWithObjectAt
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080926B8
	movs r0, #8
	orrs r4, r0
	lsls r0, r4, #0x18
	lsrs r4, r0, #0x18
_080926B8:
	adds r0, r4, #0
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetCollisionFlagsAtCoords

	thumb_func_start IsCoordOutsideEventObjectMovementRange
IsCoordOutsideEventObjectMovementRange: @ 0x080926C8
	push {r4, r5, lr}
	adds r4, r0, #0
	lsls r1, r1, #0x10
	lsrs r3, r1, #0x10
	lsls r2, r2, #0x10
	lsrs r5, r2, #0x10
	ldrb r1, [r4, #0x19]
	movs r0, #0xf
	ands r0, r1
	cmp r0, #0
	beq _08092700
	lsls r1, r1, #0x1c
	lsrs r2, r1, #0x1c
	ldrh r0, [r4, #0xc]
	subs r2, r0, r2
	lsrs r1, r1, #0x1c
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	lsls r2, r2, #0x10
	lsls r0, r3, #0x10
	asrs r3, r0, #0x10
	cmp r2, r0
	bgt _0809272C
	lsls r0, r1, #0x10
	asrs r0, r0, #0x10
	cmp r0, r3
	blt _0809272C
_08092700:
	ldrb r1, [r4, #0x19]
	movs r0, #0xf0
	ands r0, r1
	cmp r0, #0
	beq _08092730
	lsls r1, r1, #0x18
	lsrs r2, r1, #0x1c
	ldrh r0, [r4, #0xe]
	subs r2, r0, r2
	lsrs r1, r1, #0x1c
	adds r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	lsls r2, r2, #0x10
	lsls r0, r5, #0x10
	asrs r3, r0, #0x10
	cmp r2, r0
	bgt _0809272C
	lsls r0, r1, #0x10
	asrs r0, r0, #0x10
	cmp r0, r3
	bge _08092730
_0809272C:
	movs r0, #1
	b _08092732
_08092730:
	movs r0, #0
_08092732:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end IsCoordOutsideEventObjectMovementRange

	thumb_func_start IsMetatileDirectionallyImpassable
IsMetatileDirectionallyImpassable: @ 0x08092738
	push {r4, r5, r6, r7, lr}
	lsls r1, r1, #0x10
	lsrs r6, r1, #0x10
	lsls r2, r2, #0x10
	lsrs r7, r2, #0x10
	lsls r3, r3, #0x18
	ldr r1, _08092780
	lsrs r3, r3, #0x16
	subs r5, r3, #4
	adds r1, r5, r1
	ldrb r0, [r0, #0x1e]
	ldr r1, [r1]
	bl _call_via_r1
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0809277A
	ldr r4, _08092784
	adds r4, r5, r4
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	lsls r1, r7, #0x10
	asrs r1, r1, #0x10
	bl MapGridGetMetatileBehaviorAt
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, [r4]
	bl _call_via_r1
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08092788
_0809277A:
	movs r0, #1
	b _0809278A
	.align 2, 0
_08092780: .4byte 0x084E5FB0
_08092784: .4byte 0x084E5FC0
_08092788:
	movs r0, #0
_0809278A:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end IsMetatileDirectionallyImpassable

	thumb_func_start DoesObjectCollideWithObjectAt
DoesObjectCollideWithObjectAt: @ 0x08092790
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	lsls r1, r1, #0x10
	lsrs r7, r1, #0x10
	movs r4, #0
	lsls r2, r2, #0x10
	asrs r5, r2, #0x10
_0809279E:
	lsls r0, r4, #3
	adds r0, r0, r4
	lsls r0, r0, #2
	ldr r1, _080927F4
	adds r2, r0, r1
	ldrb r0, [r2]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _080927F8
	cmp r2, r6
	beq _080927F8
	movs r0, #0x10
	ldrsh r1, [r2, r0]
	lsls r0, r7, #0x10
	asrs r3, r0, #0x10
	cmp r1, r3
	bne _080927C8
	movs r1, #0x12
	ldrsh r0, [r2, r1]
	cmp r0, r5
	beq _080927D8
_080927C8:
	movs r1, #0x14
	ldrsh r0, [r2, r1]
	cmp r0, r3
	bne _080927F8
	movs r1, #0x16
	ldrsh r0, [r2, r1]
	cmp r0, r5
	bne _080927F8
_080927D8:
	ldrb r0, [r6, #0xb]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	ldrb r1, [r2, #0xb]
	lsls r1, r1, #0x1c
	lsrs r1, r1, #0x1c
	bl AreZCoordsCompatible
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080927F8
	movs r0, #1
	b _08092804
	.align 2, 0
_080927F4: .4byte 0x02036FF0
_080927F8:
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0xf
	bls _0809279E
	movs r0, #0
_08092804:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end DoesObjectCollideWithObjectAt

	thumb_func_start IsBerryTreeSparkling
IsBerryTreeSparkling: @ 0x0809280C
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
	bne _08092858
	ldr r3, _08092850
	ldr r2, _08092854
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
	ldrh r1, [r0, #0x3c]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _08092858
	movs r0, #1
	b _0809285A
	.align 2, 0
_08092850: .4byte 0x020205AC
_08092854: .4byte 0x02036FF0
_08092858:
	movs r0, #0
_0809285A:
	add sp, #4
	pop {r1}
	bx r1
	thumb_func_end IsBerryTreeSparkling

	thumb_func_start SetBerryTreeJustPicked
SetBerryTreeJustPicked: @ 0x08092860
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
	bne _0809289E
	ldr r3, _080928A4
	ldr r2, _080928A8
	mov r0, sp
	ldrb r1, [r0]
	lsls r0, r1, #3
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldrb r0, [r0, #4]
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r3
	ldrh r2, [r1, #0x3c]
	movs r0, #4
	orrs r0, r2
	strh r0, [r1, #0x3c]
_0809289E:
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_080928A4: .4byte 0x020205AC
_080928A8: .4byte 0x02036FF0
	thumb_func_end SetBerryTreeJustPicked

	thumb_func_start MoveCoords
MoveCoords: @ 0x080928AC
	push {r4, lr}
	lsls r0, r0, #0x18
	ldr r3, _080928CC
	lsrs r0, r0, #0x16
	adds r0, r0, r3
	ldrh r3, [r0]
	ldrh r4, [r1]
	adds r3, r3, r4
	strh r3, [r1]
	ldrh r0, [r0, #2]
	ldrh r1, [r2]
	adds r0, r0, r1
	strh r0, [r2]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080928CC: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end MoveCoords

	thumb_func_start MoveCoordsInMapCoordIncrement
MoveCoordsInMapCoordIncrement: @ 0x080928D0
	push {r4, lr}
	lsls r0, r0, #0x18
	ldr r3, _080928F4
	lsrs r0, r0, #0x16
	adds r0, r0, r3
	ldrh r3, [r0]
	lsls r3, r3, #4
	ldrh r4, [r1]
	adds r3, r3, r4
	strh r3, [r1]
	ldrh r0, [r0, #2]
	lsls r0, r0, #4
	ldrh r1, [r2]
	adds r0, r0, r1
	strh r0, [r2]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080928F4: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end MoveCoordsInMapCoordIncrement

	thumb_func_start MoveCoordsInDirection
MoveCoordsInDirection: @ 0x080928F8
	push {r4, r5, r6, r7, lr}
	adds r4, r1, #0
	ldr r1, [sp, #0x14]
	lsls r0, r0, #0x18
	lsls r3, r3, #0x10
	lsrs r3, r3, #0x10
	adds r7, r3, #0
	lsls r1, r1, #0x10
	lsrs r6, r1, #0x10
	mov ip, r6
	ldr r1, _0809295C
	lsrs r0, r0, #0x16
	adds r5, r0, r1
	movs r0, #0
	ldrsh r1, [r5, r0]
	cmp r1, #0
	ble _08092924
	lsls r0, r3, #0x10
	asrs r0, r0, #0x10
	ldrh r3, [r4]
	adds r0, r0, r3
	strh r0, [r4]
_08092924:
	cmp r1, #0
	bge _08092932
	ldrh r1, [r4]
	lsls r0, r7, #0x10
	asrs r0, r0, #0x10
	subs r1, r1, r0
	strh r1, [r4]
_08092932:
	movs r0, #2
	ldrsh r1, [r5, r0]
	cmp r1, #0
	ble _08092944
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	ldrh r3, [r2]
	adds r0, r0, r3
	strh r0, [r2]
_08092944:
	cmp r1, #0
	bge _08092954
	ldrh r1, [r2]
	mov r3, ip
	lsls r0, r3, #0x10
	asrs r0, r0, #0x10
	subs r1, r1, r0
	strh r1, [r2]
_08092954:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0809295C: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end MoveCoordsInDirection

	thumb_func_start GetMapCoordsFromSpritePos
GetMapCoordsFromSpritePos: @ 0x08092960
	push {r4, r5, lr}
	ldr r5, _0809299C
	ldr r4, [r5]
	ldrh r4, [r4]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	subs r0, r0, r4
	lsls r0, r0, #4
	strh r0, [r2]
	ldr r0, [r5]
	ldrh r0, [r0, #2]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	subs r1, r1, r0
	lsls r1, r1, #4
	strh r1, [r3]
	ldr r1, _080929A0
	ldrh r0, [r2]
	ldrh r1, [r1]
	subs r0, r0, r1
	strh r0, [r2]
	ldr r1, _080929A4
	ldrh r0, [r3]
	ldrh r1, [r1]
	subs r0, r0, r1
	strh r0, [r3]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0809299C: .4byte 0x03005AEC
_080929A0: .4byte 0x03005B4C
_080929A4: .4byte 0x03005B48
	thumb_func_end GetMapCoordsFromSpritePos

	thumb_func_start SetSpritePosToMapCoords
SetSpritePosToMapCoords: @ 0x080929A8
	push {r4, r5, r6, r7, lr}
	adds r7, r2, #0
	mov ip, r3
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	lsls r1, r1, #0x10
	lsrs r6, r1, #0x10
	ldr r0, _08092A3C
	ldrh r0, [r0]
	rsbs r0, r0, #0
	ldr r1, _08092A40
	ldr r2, [r1, #0x10]
	subs r0, r0, r2
	lsls r0, r0, #0x10
	lsrs r3, r0, #0x10
	ldr r0, _08092A44
	ldrh r0, [r0]
	rsbs r0, r0, #0
	ldr r1, [r1, #0x14]
	subs r0, r0, r1
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	cmp r2, #0
	ble _080929E2
	lsls r0, r3, #0x10
	movs r3, #0x80
	lsls r3, r3, #0xd
	adds r0, r0, r3
	lsrs r3, r0, #0x10
_080929E2:
	cmp r2, #0
	bge _080929EE
	lsls r0, r3, #0x10
	ldr r2, _08092A48
	adds r0, r0, r2
	lsrs r3, r0, #0x10
_080929EE:
	cmp r1, #0
	ble _080929FC
	lsls r0, r4, #0x10
	movs r2, #0x80
	lsls r2, r2, #0xd
	adds r0, r0, r2
	lsrs r4, r0, #0x10
_080929FC:
	cmp r1, #0
	bge _08092A08
	lsls r0, r4, #0x10
	ldr r1, _08092A48
	adds r0, r0, r1
	lsrs r4, r0, #0x10
_08092A08:
	ldr r2, _08092A4C
	ldr r0, [r2]
	ldrh r1, [r0]
	lsls r0, r5, #0x10
	asrs r0, r0, #0x10
	subs r0, r0, r1
	lsls r0, r0, #4
	lsls r1, r3, #0x10
	asrs r1, r1, #0x10
	adds r1, r1, r0
	strh r1, [r7]
	ldr r0, [r2]
	ldrh r1, [r0, #2]
	lsls r0, r6, #0x10
	asrs r0, r0, #0x10
	subs r0, r0, r1
	lsls r0, r0, #4
	lsls r1, r4, #0x10
	asrs r1, r1, #0x10
	adds r1, r1, r0
	mov r2, ip
	strh r1, [r2]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08092A3C: .4byte 0x03005B4C
_08092A40: .4byte 0x03005B30
_08092A44: .4byte 0x03005B48
_08092A48: .4byte 0xFFF00000
_08092A4C: .4byte 0x03005AEC
	thumb_func_end SetSpritePosToMapCoords

	thumb_func_start SetSpritePosToOffsetMapCoords
SetSpritePosToOffsetMapCoords: @ 0x08092A50
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	adds r6, r0, #0
	mov r8, r1
	adds r4, r2, #0
	adds r5, r3, #0
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	movs r1, #0
	ldrsh r0, [r6, r1]
	mov r2, r8
	movs r3, #0
	ldrsh r1, [r2, r3]
	adds r2, r6, #0
	mov r3, r8
	bl SetSpritePosToMapCoords
	lsls r4, r4, #0x10
	asrs r4, r4, #0x10
	ldrh r0, [r6]
	adds r4, r4, r0
	strh r4, [r6]
	lsls r5, r5, #0x10
	asrs r5, r5, #0x10
	mov r1, r8
	ldrh r1, [r1]
	adds r5, r5, r1
	mov r2, r8
	strh r5, [r2]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SetSpritePosToOffsetMapCoords

	thumb_func_start GetEventObjectMovingCameraOffset
GetEventObjectMovingCameraOffset: @ 0x08092A9C
	push {lr}
	adds r2, r0, #0
	movs r0, #0
	strh r0, [r2]
	strh r0, [r1]
	ldr r3, _08092AD8
	ldr r0, [r3, #0x10]
	cmp r0, #0
	ble _08092AB2
	movs r0, #1
	strh r0, [r2]
_08092AB2:
	ldr r0, [r3, #0x10]
	cmp r0, #0
	bge _08092ABE
	ldrh r0, [r2]
	subs r0, #1
	strh r0, [r2]
_08092ABE:
	ldr r2, [r3, #0x14]
	cmp r2, #0
	ble _08092ACA
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
_08092ACA:
	cmp r2, #0
	bge _08092AD4
	ldrh r0, [r1]
	subs r0, #1
	strh r0, [r1]
_08092AD4:
	pop {r0}
	bx r0
	.align 2, 0
_08092AD8: .4byte 0x03005B30
	thumb_func_end GetEventObjectMovingCameraOffset

	thumb_func_start EventObjectMoveDestCoords
EventObjectMoveDestCoords: @ 0x08092ADC
	push {r4, lr}
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldrh r4, [r0, #0x10]
	strh r4, [r2]
	ldrh r0, [r0, #0x12]
	strh r0, [r3]
	adds r0, r1, #0
	adds r1, r2, #0
	adds r2, r3, #0
	bl MoveCoords
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end EventObjectMoveDestCoords

	thumb_func_start EventObjectIsMovementOverridden
EventObjectIsMovementOverridden: @ 0x08092AFC
	push {lr}
	ldrb r1, [r0]
	movs r0, #0x42
	ands r0, r1
	cmp r0, #0
	bne _08092B0C
	movs r0, #0
	b _08092B0E
_08092B0C:
	movs r0, #1
_08092B0E:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EventObjectIsMovementOverridden

	thumb_func_start EventObjectIsHeldMovementActive
EventObjectIsHeldMovementActive: @ 0x08092B14
	push {lr}
	adds r1, r0, #0
	ldrb r0, [r1]
	lsls r0, r0, #0x19
	cmp r0, #0
	bge _08092B2A
	ldrb r0, [r1, #0x1c]
	cmp r0, #0xff
	beq _08092B2A
	movs r0, #1
	b _08092B2C
_08092B2A:
	movs r0, #0
_08092B2C:
	pop {r1}
	bx r1
	thumb_func_end EventObjectIsHeldMovementActive

	thumb_func_start EventObjectSetHeldMovement
EventObjectSetHeldMovement: @ 0x08092B30
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	bl EventObjectIsMovementOverridden
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, #0
	bne _08092B70
	adds r0, r4, #0
	bl UnfreezeEventObject
	strb r5, [r4, #0x1c]
	ldrb r0, [r4]
	movs r1, #0x40
	orrs r0, r1
	movs r1, #0x7f
	ands r0, r1
	strb r0, [r4]
	ldr r2, _08092B6C
	ldrb r1, [r4, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	strh r6, [r0, #0x32]
	movs r0, #0
	b _08092B72
	.align 2, 0
_08092B6C: .4byte 0x020205AC
_08092B70:
	movs r0, #1
_08092B72:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end EventObjectSetHeldMovement

	thumb_func_start EventObjectForceSetHeldMovement
EventObjectForceSetHeldMovement: @ 0x08092B78
	push {r4, r5, lr}
	adds r5, r0, #0
	lsls r4, r1, #0x18
	lsrs r4, r4, #0x18
	bl EventObjectClearHeldMovementIfActive
	adds r0, r5, #0
	adds r1, r4, #0
	bl EventObjectSetHeldMovement
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end EventObjectForceSetHeldMovement

	thumb_func_start EventObjectClearHeldMovementIfActive
EventObjectClearHeldMovementIfActive: @ 0x08092B94
	push {lr}
	adds r1, r0, #0
	ldrb r0, [r1]
	lsls r0, r0, #0x19
	cmp r0, #0
	bge _08092BA6
	adds r0, r1, #0
	bl EventObjectClearHeldMovement
_08092BA6:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end EventObjectClearHeldMovementIfActive

	thumb_func_start EventObjectClearHeldMovement
EventObjectClearHeldMovement: @ 0x08092BAC
	movs r1, #0xff
	strb r1, [r0, #0x1c]
	ldrb r2, [r0]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r2
	movs r2, #0x7f
	ands r1, r2
	strb r1, [r0]
	ldr r3, _08092BDC
	ldrb r2, [r0, #4]
	lsls r1, r2, #4
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r3
	movs r2, #0
	strh r2, [r1, #0x30]
	ldrb r1, [r0, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	strh r2, [r0, #0x32]
	bx lr
	.align 2, 0
_08092BDC: .4byte 0x020205AC
	thumb_func_end EventObjectClearHeldMovement

	thumb_func_start EventObjectCheckHeldMovementStatus
EventObjectCheckHeldMovementStatus: @ 0x08092BE0
	push {lr}
	ldrb r1, [r0]
	lsls r0, r1, #0x19
	cmp r0, #0
	blt _08092BEE
	movs r0, #0x10
	b _08092BF0
_08092BEE:
	lsrs r0, r1, #7
_08092BF0:
	pop {r1}
	bx r1
	thumb_func_end EventObjectCheckHeldMovementStatus

	thumb_func_start MovementAction_AcroEndWheelieFaceLeft_Step0
MovementAction_AcroEndWheelieFaceLeft_Step0: @ 0x08092BF4
	push {r4, r5, lr}
	adds r5, r0, #0
	bl EventObjectCheckHeldMovementStatus
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, #0
	beq _08092C0E
	cmp r4, #0x10
	beq _08092C0E
	adds r0, r5, #0
	bl EventObjectClearHeldMovementIfActive
_08092C0E:
	adds r0, r4, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_AcroEndWheelieFaceLeft_Step0

	thumb_func_start EventObjectGetHeldMovementActionId
EventObjectGetHeldMovementActionId: @ 0x08092C18
	push {lr}
	adds r1, r0, #0
	ldrb r0, [r1]
	lsls r0, r0, #0x19
	cmp r0, #0
	blt _08092C28
	movs r0, #0xff
	b _08092C2A
_08092C28:
	ldrb r0, [r1, #0x1c]
_08092C2A:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EventObjectGetHeldMovementActionId

	thumb_func_start UpdateEventObjectCurrentMovement
UpdateEventObjectCurrentMovement: @ 0x08092C30
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r6, r2, #0
	bl DoGroundEffects_OnSpawn
	adds r0, r4, #0
	adds r1, r5, #0
	bl TryEnableEventObjectAnim
	adds r0, r4, #0
	bl EventObjectIsHeldMovementActive
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08092C5A
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectExecHeldMovementAction
	b _08092C70
_08092C5A:
	ldrb r0, [r4, #1]
	lsls r0, r0, #0x1f
	cmp r0, #0
	bne _08092C70
_08092C62:
	adds r0, r4, #0
	adds r1, r5, #0
	bl _call_via_r6
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08092C62
_08092C70:
	adds r0, r4, #0
	adds r1, r5, #0
	bl DoGroundEffects_OnBeginStep
	adds r0, r4, #0
	adds r1, r5, #0
	bl DoGroundEffects_OnFinishStep
	adds r0, r4, #0
	adds r1, r5, #0
	bl UpdateEventObjectSpriteAnimPause
	adds r0, r4, #0
	adds r1, r5, #0
	bl UpdateEventObjectVisibility
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectUpdateSubpriority
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end UpdateEventObjectCurrentMovement

	thumb_func_start sub_08092CA0
sub_08092CA0: @ 0x08092CA0
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092CC8
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092CB8
	movs r4, #0
_08092CB8:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092CC8: .4byte gEventObjectMovementData_084E5FF4
	thumb_func_end sub_08092CA0

	thumb_func_start sub_08092CCC
sub_08092CCC: @ 0x08092CCC
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092CF4
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092CE4
	movs r4, #0
_08092CE4:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092CF4: .4byte gEventObjectMovementData_084E5FF9
	thumb_func_end sub_08092CCC

	thumb_func_start sub_08092CF8
sub_08092CF8: @ 0x08092CF8
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092D20
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092D10
	movs r4, #0
_08092D10:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092D20: .4byte gEventObjectMovementData_084E5FFE
	thumb_func_end sub_08092CF8

	thumb_func_start sub_08092D24
sub_08092D24: @ 0x08092D24
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092D4C
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092D3C
	movs r4, #0
_08092D3C:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092D4C: .4byte gEventObjectMovementData_084E6003
	thumb_func_end sub_08092D24

	thumb_func_start sub_08092D50
sub_08092D50: @ 0x08092D50
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092D78
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092D68
	movs r4, #0
_08092D68:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092D78: .4byte gEventObjectMovementData_084E6008
	thumb_func_end sub_08092D50

	thumb_func_start GetWalkFasterMovementAction
GetWalkFasterMovementAction: @ 0x08092D7C
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092DA4
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092D94
	movs r4, #0
_08092D94:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092DA4: .4byte gEventObjectMovementData_084E600D
	thumb_func_end GetWalkFasterMovementAction

	thumb_func_start sub_08092DA8
sub_08092DA8: @ 0x08092DA8
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092DD0
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092DC0
	movs r4, #0
_08092DC0:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092DD0: .4byte gEventObjectMovementData_084E6012
	thumb_func_end sub_08092DA8

	thumb_func_start sub_08092DD4
sub_08092DD4: @ 0x08092DD4
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092DFC
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092DEC
	movs r4, #0
_08092DEC:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092DFC: .4byte gEventObjectMovementData_084E6017
	thumb_func_end sub_08092DD4

	thumb_func_start sub_08092E00
sub_08092E00: @ 0x08092E00
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092E28
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092E18
	movs r4, #0
_08092E18:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092E28: .4byte gEventObjectMovementData_084E601C
	thumb_func_end sub_08092E00

	thumb_func_start sub_08092E2C
sub_08092E2C: @ 0x08092E2C
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092E54
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092E44
	movs r4, #0
_08092E44:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092E54: .4byte gEventObjectMovementData_084E6021
	thumb_func_end sub_08092E2C

	thumb_func_start sub_08092E58
sub_08092E58: @ 0x08092E58
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092E80
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092E70
	movs r4, #0
_08092E70:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092E80: .4byte gEventObjectMovementData_084E6026
	thumb_func_end sub_08092E58

	thumb_func_start sub_08092E84
sub_08092E84: @ 0x08092E84
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092EAC
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092E9C
	movs r4, #0
_08092E9C:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092EAC: .4byte gEventObjectMovementData_084E602B
	thumb_func_end sub_08092E84

	thumb_func_start sub_08092EB0
sub_08092EB0: @ 0x08092EB0
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092ED8
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092EC8
	movs r4, #0
_08092EC8:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092ED8: .4byte gEventObjectMovementData_084E6030
	thumb_func_end sub_08092EB0

	thumb_func_start sub_08092EDC
sub_08092EDC: @ 0x08092EDC
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092F04
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092EF4
	movs r4, #0
_08092EF4:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092F04: .4byte gEventObjectMovementData_084E6035
	thumb_func_end sub_08092EDC

	thumb_func_start sub_08092F08
sub_08092F08: @ 0x08092F08
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092F30
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092F20
	movs r4, #0
_08092F20:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092F30: .4byte gEventObjectMovementData_084E603A
	thumb_func_end sub_08092F08

	thumb_func_start sub_08092F34
sub_08092F34: @ 0x08092F34
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092F5C
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092F4C
	movs r4, #0
_08092F4C:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092F5C: .4byte gEventObjectMovementData_084E603F
	thumb_func_end sub_08092F34

	thumb_func_start GetWalkInPlaceFasterMovementAction
GetWalkInPlaceFasterMovementAction: @ 0x08092F60
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092F88
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092F78
	movs r4, #0
_08092F78:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092F88: .4byte gEventObjectMovementData_084E6044
	thumb_func_end GetWalkInPlaceFasterMovementAction

	thumb_func_start EventObjectFaceOppositeDirection
EventObjectFaceOppositeDirection: @ 0x08092F8C
	push {r4, lr}
	adds r4, r0, #0
	lsls r0, r1, #0x18
	lsrs r0, r0, #0x18
	bl GetOppositeDirection
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	bl sub_08092CA0
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl EventObjectSetHeldMovement
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EventObjectFaceOppositeDirection

	thumb_func_start sub_08092FB8
sub_08092FB8: @ 0x08092FB8
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08092FE0
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092FD0
	movs r4, #0
_08092FD0:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08092FE0: .4byte gEventObjectMovementData_084E6049
	thumb_func_end sub_08092FB8

	thumb_func_start sub_08092FE4
sub_08092FE4: @ 0x08092FE4
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _0809300C
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08092FFC
	movs r4, #0
_08092FFC:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0809300C: .4byte gEventObjectMovementData_084E604E
	thumb_func_end sub_08092FE4

	thumb_func_start EventObjectExecSingleMovementAction
EventObjectExecSingleMovementAction: @ 0x08093010
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093038
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093028
	movs r4, #0
_08093028:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093038: .4byte gEventObjectMovementData_084E6053
	thumb_func_end EventObjectExecSingleMovementAction

	thumb_func_start sub_0809303C
sub_0809303C: @ 0x0809303C
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093064
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093054
	movs r4, #0
_08093054:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093064: .4byte gEventObjectMovementData_084E6058
	thumb_func_end sub_0809303C

	thumb_func_start GetAcroEndWheelieFaceDirectionMovementAction
GetAcroEndWheelieFaceDirectionMovementAction: @ 0x08093068
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093090
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093080
	movs r4, #0
_08093080:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093090: .4byte gEventObjectMovementData_084E605D
	thumb_func_end GetAcroEndWheelieFaceDirectionMovementAction

	thumb_func_start sub_08093094
sub_08093094: @ 0x08093094
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _080930BC
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _080930AC
	movs r4, #0
_080930AC:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080930BC: .4byte gEventObjectMovementData_084E6062
	thumb_func_end sub_08093094

	thumb_func_start sub_080930C0
sub_080930C0: @ 0x080930C0
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _080930E8
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _080930D8
	movs r4, #0
_080930D8:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080930E8: .4byte gEventObjectMovementData_084E6067
	thumb_func_end sub_080930C0

	thumb_func_start sub_080930EC
sub_080930EC: @ 0x080930EC
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093114
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093104
	movs r4, #0
_08093104:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093114: .4byte gEventObjectMovementData_084E606C
	thumb_func_end sub_080930EC

	thumb_func_start sub_08093118
sub_08093118: @ 0x08093118
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093140
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _08093130
	movs r4, #0
_08093130:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08093140: .4byte gEventObjectMovementData_084E6071
	thumb_func_end sub_08093118

	thumb_func_start sub_08093144
sub_08093144: @ 0x08093144
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _0809316C
	mov r0, sp
	movs r2, #5
	bl memcpy
	cmp r4, #4
	bls _0809315C
	movs r4, #0
_0809315C:
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0809316C: .4byte gEventObjectMovementData_084E6076
	thumb_func_end sub_08093144

	thumb_func_start GetOppositeDirection
GetOppositeDirection: @ 0x08093170
	push {r4, lr}
	sub sp, #8
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r1, _08093194
	mov r0, sp
	movs r2, #8
	bl memcpy
	subs r1, r4, #1
	lsls r0, r1, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #7
	bhi _08093198
	mov r2, sp
	adds r0, r2, r1
	ldrb r0, [r0]
	b _0809319A
	.align 2, 0
_08093194: .4byte gEventObjectMovementData_084E607B
_08093198:
	adds r0, r4, #0
_0809319A:
	add sp, #8
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetOppositeDirection

	thumb_func_start zffu_offset_calc
zffu_offset_calc: @ 0x080931A4
	lsls r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldr r2, _080931B8
	lsrs r0, r0, #0x16
	subs r0, #5
	adds r1, r1, r0
	adds r1, r1, r2
	ldrb r0, [r1]
	bx lr
	.align 2, 0
_080931B8: .4byte gEventObjectMovementData_084E6083
	thumb_func_end zffu_offset_calc

	thumb_func_start state_to_direction
state_to_direction: @ 0x080931BC
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	cmp r1, #0
	beq _080931DC
	cmp r2, #0
	beq _080931DC
	cmp r1, #4
	bhi _080931DC
	cmp r2, #4
	bls _080931E0
_080931DC:
	movs r0, #0
	b _080931F2
_080931E0:
	adds r1, r2, #0
	bl zffu_offset_calc
	ldr r2, _080931F8
	lsls r1, r4, #2
	subs r1, #5
	adds r0, r0, r1
	adds r0, r0, r2
	ldrb r0, [r0]
_080931F2:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080931F8: .4byte gEventObjectMovementData_084E6093
	thumb_func_end state_to_direction

	thumb_func_start EventObjectExecHeldMovementAction
EventObjectExecHeldMovementAction: @ 0x080931FC
	push {r4, lr}
	adds r4, r0, #0
	ldr r2, _08093230
	ldrb r0, [r4, #0x1c]
	lsls r0, r0, #2
	adds r0, r0, r2
	movs r3, #0x32
	ldrsh r2, [r1, r3]
	ldr r0, [r0]
	lsls r2, r2, #2
	adds r2, r2, r0
	ldr r2, [r2]
	adds r0, r4, #0
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end EventObjectExecHeldMovementAction

	thumb_func_start sub_0809321C
sub_0809321C: @ 0x0809321C
	cmp r0, #0
	beq _08093228
	ldrb r0, [r4]
	movs r1, #0x80
	orrs r0, r1
	strb r0, [r4]
_08093228:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08093230: .4byte gEventObjectMovementData_084E60A4
	thumb_func_end sub_0809321C

	thumb_func_start sub_08093234
sub_08093234: @ 0x08093234
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, _08093260
	ldrb r0, [r4, #0x1c]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r2, #0x32
	ldrsh r1, [r5, r2]
	ldr r0, [r0]
	lsls r1, r1, #2
	adds r1, r1, r0
	ldr r2, [r1]
	adds r0, r4, #0
	adds r1, r5, #0
	bl _call_via_r2
	lsls r0, r0, #0x18
	thumb_func_end sub_08093234

	thumb_func_start sub_08093258
sub_08093258: @ 0x08093258
	cmp r0, #0
	bne _08093264
	movs r0, #0
	b _0809326E
	.align 2, 0
_08093260: .4byte gEventObjectMovementData_084E60A4
_08093264:
	movs r0, #0xff
	strb r0, [r4, #0x1c]
	movs r0, #0
	strh r0, [r5, #0x32]
	movs r0, #1
_0809326E:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end sub_08093258
