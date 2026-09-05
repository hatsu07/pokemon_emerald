.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start TurnUnsavedRotatingTileObject
TurnUnsavedRotatingTileObject: @ 0x081A8B14
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r6, r1, #0x18
	ldr r0, _081A8B80
	ldr r0, [r0]
	movs r1, #0xc7
	lsls r1, r1, #4
	adds r5, r0, r1
	lsls r1, r4, #1
	adds r1, r1, r4
	lsls r1, r1, #3
	adds r1, r1, r5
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
	lsrs r2, r0, #0x10
	ldr r0, _081A8B84
	ldr r0, [r0]
	adds r0, #0x41
	ldrb r0, [r0]
	movs r1, #0xa6
	lsls r1, r1, #2
	cmp r0, #0
	bne _081A8B5A
	subs r1, #0x48
_081A8B5A:
	subs r1, r2, r1
	adds r0, r1, #0
	cmp r1, #0
	bge _081A8B64
	adds r0, r1, #7
_081A8B64:
	asrs r0, r0, #3
	lsls r0, r0, #3
	subs r0, r1, r0
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	subs r0, r0, r6
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	blt _081A8B7C
	cmp r1, #3
	bne _081A8B88
_081A8B7C:
	movs r2, #0
	b _081A8B9A
	.align 2, 0
_081A8B80: .4byte 0x03005AEC
_081A8B84: .4byte 0x0203CB1C
_081A8B88:
	cmp r1, #0
	bgt _081A8B94
	movs r0, #3
	rsbs r0, r0, #0
	cmp r1, r0
	bne _081A8B98
_081A8B94:
	movs r2, #1
	b _081A8B9A
_081A8B98:
	movs r2, #2
_081A8B9A:
	lsls r0, r4, #1
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r1, r0, r5
	ldrb r0, [r1, #9]
	adds r3, r0, #0
	cmp r2, #0
	bne _081A8BCC
	cmp r0, #8
	beq _081A8BF2
	cmp r0, #8
	bgt _081A8BB8
	cmp r0, #7
	beq _081A8BC8
	b _081A8BF6
_081A8BB8:
	cmp r0, #9
	beq _081A8BC4
	cmp r0, #0xa
	bne _081A8BF6
	movs r0, #7
	b _081A8BF4
_081A8BC4:
	movs r0, #8
	b _081A8BF4
_081A8BC8:
	movs r0, #9
	b _081A8BF4
_081A8BCC:
	cmp r2, #1
	bne _081A8BF6
	cmp r0, #8
	beq _081A8BEA
	cmp r0, #8
	bgt _081A8BDE
	cmp r0, #7
	beq _081A8BF2
	b _081A8BF6
_081A8BDE:
	cmp r3, #9
	beq _081A8BEE
	cmp r3, #0xa
	bne _081A8BF6
	movs r0, #8
	b _081A8BF4
_081A8BEA:
	movs r0, #9
	b _081A8BF4
_081A8BEE:
	movs r0, #7
	b _081A8BF4
_081A8BF2:
	movs r0, #0xa
_081A8BF4:
	strb r0, [r1, #9]
_081A8BF6:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end TurnUnsavedRotatingTileObject


