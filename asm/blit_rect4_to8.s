.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start BlitBitmapRect4BitTo8Bit
BlitBitmapRect4BitTo8Bit: @ 0x08002D98
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x3c
	str r0, [sp]
	str r1, [sp, #4]
	ldr r0, [sp, #0x5c]
	ldr r1, [sp, #0x60]
	ldr r5, [sp, #0x64]
	ldr r4, [sp, #0x68]
	ldr r6, [sp, #0x6c]
	ldr r7, [sp, #0x70]
	mov r8, r7
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	str r2, [sp, #8]
	lsls r3, r3, #0x10
	lsrs r3, r3, #0x10
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	str r0, [sp, #0xc]
	lsls r1, r1, #0x10
	lsrs r7, r1, #0x10
	lsls r5, r5, #0x10
	lsrs r5, r5, #0x10
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	lsls r6, r6, #0x18
	lsrs r6, r6, #0x18
	str r6, [sp, #0x10]
	mov r0, r8
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x18
	str r0, [sp, #0x14]
	lsls r0, r6, #0x1c
	lsrs r0, r0, #0x18
	str r0, [sp, #0x28]
	ldr r1, [sp, #4]
	ldrh r0, [r1, #4]
	ldr r2, [sp, #0xc]
	subs r0, r0, r2
	ldr r1, [sp, #8]
	adds r1, r5, r1
	str r1, [sp, #0x18]
	cmp r0, r5
	bge _08002DFE
	ldr r2, [sp, #8]
	adds r0, r0, r2
	str r0, [sp, #0x18]
_08002DFE:
	ldr r5, [sp, #4]
	ldrh r1, [r5, #6]
	subs r0, r1, r7
	cmp r0, r4
	bge _08002E10
	adds r0, r3, r1
	subs r0, r0, r7
	str r0, [sp, #0x1c]
	b _08002E14
_08002E10:
	adds r4, r3, r4
	str r4, [sp, #0x1c]
_08002E14:
	ldr r0, [sp]
	ldrh r1, [r0, #4]
	movs r2, #7
	adds r0, r1, #0
	ands r0, r2
	adds r1, r1, r0
	asrs r1, r1, #3
	str r1, [sp, #0x20]
	ldr r5, [sp, #4]
	ldrh r1, [r5, #4]
	adds r0, r1, #0
	ands r0, r2
	adds r1, r1, r0
	asrs r1, r1, #3
	str r1, [sp, #0x24]
	ldr r0, [sp, #0x10]
	cmp r0, #0xff
	bne _08002EF4
	adds r2, r3, #0
	adds r5, r7, #0
	ldr r1, [sp, #0x1c]
	cmp r2, r1
	blt _08002E44
	b _08002FD6
_08002E44:
	ldr r3, [sp, #8]
	lsrs r3, r3, #1
	str r3, [sp, #0x2c]
	movs r0, #3
	ands r3, r0
	str r3, [sp, #0x2c]
	ldr r7, [sp, #8]
	lsrs r0, r7, #3
	lsls r0, r0, #5
	str r0, [sp, #0x30]
_08002E58:
	ldr r0, [sp]
	ldr r1, [r0]
	ldr r3, [sp, #0x2c]
	adds r1, r1, r3
	ldr r7, [sp, #0x30]
	adds r1, r1, r7
	asrs r0, r2, #3
	ldr r3, [sp, #0x20]
	muls r0, r3, r0
	lsls r0, r0, #5
	mov r8, r0
	add r1, r8
	lsls r0, r2, #0x1d
	lsrs r7, r0, #0x1b
	adds r6, r1, r7
	ldr r3, [sp, #8]
	ldr r4, [sp, #0xc]
	adds r2, #1
	mov sl, r2
	adds r0, r5, #1
	str r0, [sp, #0x38]
	ldr r1, [sp, #0x18]
	cmp r3, r1
	bge _08002EE8
	asrs r0, r5, #3
	ldr r2, [sp, #0x24]
	muls r0, r2, r0
	lsls r0, r0, #6
	mov ip, r0
	lsls r0, r5, #0x1d
	lsrs r0, r0, #0x1a
	mov sb, r0
_08002E98:
	movs r0, #7
	ands r0, r4
	ldr r5, [sp, #4]
	ldr r1, [r5]
	adds r1, r1, r0
	asrs r0, r4, #3
	lsls r0, r0, #6
	adds r1, r1, r0
	add r1, ip
	mov r0, sb
	adds r5, r1, r0
	movs r0, #1
	ands r0, r3
	cmp r0, #0
	beq _08002EBC
	ldrb r0, [r6]
	lsrs r0, r0, #4
	b _08002ED8
_08002EBC:
	asrs r2, r3, #1
	movs r0, #3
	ands r2, r0
	ldr r0, [sp]
	ldr r1, [r0]
	adds r1, r1, r2
	asrs r0, r3, #3
	lsls r0, r0, #5
	adds r1, r1, r0
	add r1, r8
	adds r6, r1, r7
	ldrb r1, [r6]
	movs r0, #0xf
	ands r0, r1
_08002ED8:
	ldr r1, [sp, #0x14]
	adds r0, r1, r0
	strb r0, [r5]
	adds r3, #1
	adds r4, #1
	ldr r2, [sp, #0x18]
	cmp r3, r2
	blt _08002E98
_08002EE8:
	mov r2, sl
	ldr r5, [sp, #0x38]
	ldr r3, [sp, #0x1c]
	cmp r2, r3
	blt _08002E58
	b _08002FD6
_08002EF4:
	adds r2, r3, #0
	adds r5, r7, #0
	ldr r7, [sp, #0x1c]
	cmp r2, r7
	bge _08002FD6
	ldr r0, [sp, #8]
	lsrs r0, r0, #1
	str r0, [sp, #0x34]
	movs r0, #3
	ldr r1, [sp, #0x34]
	ands r1, r0
	str r1, [sp, #0x34]
_08002F0C:
	ldr r3, [sp]
	ldr r1, [r3]
	ldr r7, [sp, #0x34]
	adds r1, r1, r7
	ldr r3, [sp, #8]
	lsrs r0, r3, #3
	lsls r0, r0, #5
	adds r1, r1, r0
	asrs r0, r2, #3
	ldr r7, [sp, #0x20]
	muls r0, r7, r0
	lsls r0, r0, #5
	mov r8, r0
	add r1, r8
	lsls r0, r2, #0x1d
	lsrs r7, r0, #0x1b
	adds r6, r1, r7
	ldr r4, [sp, #0xc]
	adds r2, #1
	mov sl, r2
	adds r0, r5, #1
	str r0, [sp, #0x38]
	ldr r1, [sp, #0x18]
	cmp r3, r1
	bge _08002FCC
	asrs r0, r5, #3
	ldr r2, [sp, #0x24]
	muls r0, r2, r0
	lsls r0, r0, #6
	mov sb, r0
	lsls r0, r5, #0x1d
	lsrs r0, r0, #0x1a
	mov ip, r0
_08002F4E:
	movs r0, #1
	ands r0, r3
	cmp r0, #0
	beq _08002F82
	ldrb r2, [r6]
	movs r0, #0xf0
	ands r0, r2
	ldr r5, [sp, #0x28]
	cmp r0, r5
	beq _08002FC2
	adds r0, r4, #0
	movs r1, #7
	ands r0, r1
	ldr r5, [sp, #4]
	ldr r1, [r5]
	adds r1, r1, r0
	asrs r0, r4, #3
	lsls r0, r0, #6
	adds r1, r1, r0
	add r1, sb
	mov r0, ip
	adds r5, r1, r0
	lsrs r0, r2, #4
	ldr r1, [sp, #0x14]
	adds r0, r1, r0
	b _08002FC0
_08002F82:
	asrs r2, r3, #1
	movs r0, #3
	ands r2, r0
	ldr r5, [sp]
	ldr r1, [r5]
	adds r1, r1, r2
	asrs r0, r3, #3
	lsls r0, r0, #5
	adds r1, r1, r0
	add r1, r8
	adds r6, r1, r7
	ldrb r0, [r6]
	movs r2, #0xf
	ands r2, r0
	ldr r0, [sp, #0x10]
	cmp r2, r0
	beq _08002FC2
	adds r0, r4, #0
	movs r1, #7
	ands r0, r1
	ldr r5, [sp, #4]
	ldr r1, [r5]
	adds r1, r1, r0
	asrs r0, r4, #3
	lsls r0, r0, #6
	adds r1, r1, r0
	add r1, sb
	mov r0, ip
	adds r5, r1, r0
	ldr r1, [sp, #0x14]
	adds r0, r1, r2
_08002FC0:
	strb r0, [r5]
_08002FC2:
	adds r3, #1
	adds r4, #1
	ldr r2, [sp, #0x18]
	cmp r3, r2
	blt _08002F4E
_08002FCC:
	mov r2, sl
	ldr r5, [sp, #0x38]
	ldr r3, [sp, #0x1c]
	cmp r2, r3
	blt _08002F0C
_08002FD6:
	add sp, #0x3c
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end BlitBitmapRect4BitTo8Bit

