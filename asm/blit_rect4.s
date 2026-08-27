.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start BlitBitmapRect4Bit
BlitBitmapRect4Bit: @ 0x08002AFC
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x2c
	str r0, [sp]
	str r1, [sp, #4]
	ldr r0, [sp, #0x4c]
	ldr r1, [sp, #0x50]
	ldr r4, [sp, #0x54]
	ldr r5, [sp, #0x58]
	ldr r6, [sp, #0x5c]
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	str r2, [sp, #8]
	lsls r3, r3, #0x10
	lsrs r7, r3, #0x10
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	str r0, [sp, #0xc]
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	mov sb, r1
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	lsls r6, r6, #0x18
	lsrs r6, r6, #0x18
	str r6, [sp, #0x10]
	ldr r0, [sp, #4]
	ldrh r3, [r0, #4]
	ldr r1, [sp, #0xc]
	subs r0, r3, r1
	adds r2, r2, r4
	mov r8, r2
	cmp r0, r4
	bge _08002B50
	ldr r2, [sp, #8]
	adds r0, r0, r2
	mov r8, r0
_08002B50:
	ldr r4, [sp, #4]
	ldrh r0, [r4, #6]
	mov r1, sb
	subs r0, r0, r1
	adds r2, r5, r7
	str r2, [sp, #0x14]
	cmp r0, r5
	bge _08002B64
	adds r0, r0, r7
	str r0, [sp, #0x14]
_08002B64:
	ldr r4, [sp]
	ldrh r1, [r4, #4]
	movs r2, #7
	adds r0, r1, #0
	ands r0, r2
	adds r1, r1, r0
	asrs r1, r1, #3
	str r1, [sp, #0x18]
	adds r0, r3, #0
	ands r0, r2
	adds r0, r3, r0
	asrs r0, r0, #3
	str r0, [sp, #0x1c]
	ldr r0, [sp, #0x10]
	cmp r0, #0xff
	bne _08002C22
	adds r3, r7, #0
	mov r1, sb
	ldr r2, [sp, #0x14]
	cmp r3, r2
	blt _08002B90
	b _08002CCA
_08002B90:
	ldr r5, [sp, #8]
	ldr r6, [sp, #0xc]
	adds r4, r3, #1
	str r4, [sp, #0x24]
	adds r0, r1, #1
	str r0, [sp, #0x28]
	cmp r5, r8
	bge _08002C16
	movs r7, #3
	asrs r0, r3, #3
	ldr r2, [sp, #0x18]
	muls r0, r2, r0
	lsls r0, r0, #5
	mov sl, r0
	lsls r0, r3, #0x1d
	lsrs r0, r0, #0x1b
	mov sb, r0
	asrs r0, r1, #3
	ldr r4, [sp, #0x1c]
	muls r0, r4, r0
	lsls r0, r0, #5
	mov ip, r0
	lsls r0, r1, #0x1d
	lsrs r3, r0, #0x1b
_08002BC0:
	asrs r0, r5, #1
	ands r0, r7
	ldr r2, [sp]
	ldr r1, [r2]
	adds r1, r1, r0
	asrs r0, r5, #3
	lsls r0, r0, #5
	adds r1, r1, r0
	add r1, sl
	mov r4, sb
	adds r2, r1, r4
	asrs r0, r6, #1
	ands r0, r7
	ldr r4, [sp, #4]
	ldr r1, [r4]
	adds r1, r1, r0
	asrs r0, r6, #3
	lsls r0, r0, #5
	adds r1, r1, r0
	add r1, ip
	adds r4, r1, r3
	ldrb r2, [r2]
	adds r0, r5, #0
	movs r1, #1
	ands r0, r1
	lsls r0, r0, #2
	asrs r2, r0
	movs r0, #0xf
	ands r2, r0
	adds r0, r6, #0
	ands r0, r1
	lsls r1, r0, #2
	lsls r2, r1
	movs r0, #0xf0
	asrs r0, r1
	ldrb r1, [r4]
	ands r0, r1
	orrs r2, r0
	strb r2, [r4]
	adds r5, #1
	adds r6, #1
	cmp r5, r8
	blt _08002BC0
_08002C16:
	ldr r3, [sp, #0x24]
	ldr r1, [sp, #0x28]
	ldr r2, [sp, #0x14]
	cmp r3, r2
	blt _08002B90
	b _08002CCA
_08002C22:
	adds r3, r7, #0
	mov r1, sb
	ldr r4, [sp, #0x14]
	cmp r3, r4
	bge _08002CCA
_08002C2C:
	ldr r5, [sp, #8]
	ldr r6, [sp, #0xc]
	adds r0, r3, #1
	str r0, [sp, #0x24]
	adds r2, r1, #1
	str r2, [sp, #0x28]
	cmp r5, r8
	bge _08002CC0
	movs r4, #3
	mov sb, r4
	asrs r0, r3, #3
	ldr r2, [sp, #0x18]
	muls r0, r2, r0
	lsls r0, r0, #5
	str r0, [sp, #0x20]
	lsls r0, r3, #0x1d
	lsrs r0, r0, #0x1b
	mov sl, r0
	movs r3, #1
	asrs r0, r1, #3
	ldr r4, [sp, #0x1c]
	muls r0, r4, r0
	lsls r0, r0, #5
	mov ip, r0
	lsls r0, r1, #0x1d
	lsrs r7, r0, #0x1b
_08002C60:
	asrs r0, r5, #1
	mov r1, sb
	ands r0, r1
	ldr r2, [sp]
	ldr r1, [r2]
	adds r1, r1, r0
	asrs r0, r5, #3
	lsls r0, r0, #5
	adds r1, r1, r0
	ldr r4, [sp, #0x20]
	adds r1, r1, r4
	mov r0, sl
	adds r2, r1, r0
	asrs r0, r6, #1
	mov r1, sb
	ands r0, r1
	ldr r4, [sp, #4]
	ldr r1, [r4]
	adds r1, r1, r0
	asrs r0, r6, #3
	lsls r0, r0, #5
	adds r1, r1, r0
	add r1, ip
	adds r4, r1, r7
	ldrb r2, [r2]
	adds r0, r5, #0
	ands r0, r3
	lsls r0, r0, #2
	asrs r2, r0
	movs r0, #0xf
	ands r2, r0
	ldr r0, [sp, #0x10]
	cmp r2, r0
	beq _08002CB8
	adds r0, r6, #0
	ands r0, r3
	lsls r1, r0, #2
	lsls r2, r1
	movs r0, #0xf0
	asrs r0, r1
	ldrb r1, [r4]
	ands r0, r1
	orrs r2, r0
	strb r2, [r4]
_08002CB8:
	adds r5, #1
	adds r6, #1
	cmp r5, r8
	blt _08002C60
_08002CC0:
	ldr r3, [sp, #0x24]
	ldr r1, [sp, #0x28]
	ldr r2, [sp, #0x14]
	cmp r3, r2
	blt _08002C2C
_08002CCA:
	add sp, #0x2c
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end BlitBitmapRect4Bit

