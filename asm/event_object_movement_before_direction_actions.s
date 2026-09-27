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
