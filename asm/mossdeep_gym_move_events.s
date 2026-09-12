.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start MossdeepGym_MoveEvents
MossdeepGym_MoveEvents: @ 0x081A8720
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [sp]
	ldr r0, _081A87B8
	ldr r0, [r0]
	movs r1, #0xc7
	lsls r1, r1, #4
	adds r1, r1, r0
	mov sb, r1
	movs r3, #0
	mov sl, r3
	mov r8, r3
_081A8744:
	mov r0, r8
	lsls r4, r0, #1
	adds r1, r4, r0
	lsls r1, r1, #3
	add r1, sb
	ldrh r0, [r1, #4]
	adds r0, #7
	ldrh r1, [r1, #6]
	adds r1, #7
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	bl MapGridGetMetatileIdAt
	lsls r0, r0, #0x10
	lsrs r1, r0, #0x10
	ldr r0, _081A87BC
	ldr r0, [r0]
	adds r0, #0x41
	ldrb r0, [r0]
	movs r2, #0xa6
	lsls r2, r2, #2
	cmp r0, #0
	bne _081A8778
	subs r2, #0x48
_081A8778:
	ldr r0, _081A87C0
	cmp r1, r0
	bls _081A8854
	subs r1, r1, r2
	adds r0, r1, #0
	cmp r1, #0
	bge _081A8788
	adds r0, r1, #7
_081A8788:
	asrs r2, r0, #3
	lsls r0, r2, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	bhi _081A8854
	ldr r3, [sp]
	cmp r0, r3
	bne _081A8854
	lsls r0, r2, #3
	subs r0, r1, r0
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, #3
	bhi _081A8854
	movs r1, #0
	movs r2, #0
	cmp r5, #1
	beq _081A87D8
	cmp r5, #1
	bgt _081A87C4
	cmp r5, #0
	beq _081A87CE
	b _081A8854
	.align 2, 0
_081A87B8: .4byte 0x03005AEC
_081A87BC: .4byte 0x0203CB1C
_081A87C0: .4byte 0x0000024F
_081A87C4:
	cmp r5, #2
	beq _081A87E4
	cmp r5, #3
	beq _081A87F0
	b _081A8854
_081A87CE:
	ldr r7, _081A87D4
	movs r1, #1
	b _081A87F4
	.align 2, 0
_081A87D4: .4byte sMovement_ShiftRight
_081A87D8:
	ldr r7, _081A87E0
	movs r2, #1
	b _081A87F4
	.align 2, 0
_081A87E0: .4byte sMovement_ShiftDown
_081A87E4:
	ldr r7, _081A87EC
	movs r1, #0xff
	b _081A87F4
	.align 2, 0
_081A87EC: .4byte sMovement_ShiftLeft
_081A87F0:
	ldr r7, _081A8844
	movs r2, #0xff
_081A87F4:
	mov r3, r8
	adds r0, r4, r3
	lsls r0, r0, #3
	mov r3, sb
	adds r4, r0, r3
	lsls r0, r1, #0x18
	asrs r0, r0, #0x18
	ldrh r1, [r4, #4]
	adds r0, r0, r1
	strh r0, [r4, #4]
	lsls r0, r2, #0x18
	asrs r0, r0, #0x18
	ldrh r3, [r4, #6]
	adds r0, r0, r3
	strh r0, [r4, #6]
	ldrb r0, [r4]
	ldr r6, _081A8848
	ldr r2, [r6]
	ldrb r1, [r2, #5]
	ldrb r2, [r2, #4]
	bl GetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x10
	beq _081A884C
	mov r0, r8
	adds r1, r5, #0
	bl AddEventObject
	ldrb r4, [r4]
	mov sl, r4
	mov r0, sl
	ldr r2, [r6]
	ldrb r1, [r2, #5]
	ldrb r2, [r2, #4]
	adds r3, r7, #0
	bl ScriptMovement_StartObjectMovementScript
	b _081A8854
	.align 2, 0
_081A8844: .4byte sMovement_ShiftUp
_081A8848: .4byte 0x03005AEC
_081A884C:
	mov r0, r8
	adds r1, r5, #0
	bl TurnUnsavedRotatingTileObject
_081A8854:
	mov r0, r8
	adds r0, #1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	cmp r0, #0x3f
	bhi _081A8864
	b _081A8744
_081A8864:
	mov r0, sl
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MossdeepGym_MoveEvents

