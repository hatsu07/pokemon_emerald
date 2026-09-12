.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start ConfettiUtil_AddNew
ConfettiUtil_AddNew: @ 0x081524A0
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x10
	mov sb, r0
	ldr r0, [sp, #0x30]
	ldr r4, [sp, #0x34]
	ldr r5, [sp, #0x38]
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	str r1, [sp]
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	mov r8, r2
	lsls r3, r3, #0x10
	lsrs r3, r3, #0x10
	str r3, [sp, #4]
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	str r0, [sp, #8]
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	str r4, [sp, #0xc]
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	mov sl, r5
	movs r5, #0
	ldr r0, _081524EC
	ldr r0, [r0]
	cmp r0, #0
	beq _0815253A
	mov r1, sb
	cmp r1, #0
	bne _0815250C
	b _0815253A
	.align 2, 0
_081524EC: .4byte sConfettiWork
_081524F0:
	adds r5, r2, #0
	adds r0, r5, #0
	movs r1, #0
	movs r2, #0x30
	bl memset
	strb r4, [r5, #0x16]
	ldrb r0, [r5, #0x19]
	movs r1, #1
	orrs r0, r1
	movs r1, #2
	orrs r0, r1
	strb r0, [r5, #0x19]
	b _08152536
_0815250C:
	movs r4, #0
	ldrb r1, [r0]
	cmp r5, r1
	bhs _08152536
	ldr r6, [r0, #4]
	adds r3, r1, #0
	movs r7, #1
_0815251A:
	lsls r0, r4, #1
	adds r0, r0, r4
	lsls r0, r0, #4
	adds r2, r0, r6
	ldrb r1, [r2, #0x19]
	adds r0, r7, #0
	ands r0, r1
	cmp r0, #0
	beq _081524F0
	adds r0, r4, #1
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	cmp r4, r3
	blo _0815251A
_08152536:
	cmp r5, #0
	bne _0815253E
_0815253A:
	movs r0, #0xff
	b _0815259C
_0815253E:
	adds r1, r5, #0
	mov r0, sb
	ldm r0!, {r2, r3}
	stm r1!, {r2, r3}
	mov r0, sp
	ldrh r0, [r0]
	strh r0, [r5, #0x10]
	mov r1, r8
	strh r1, [r5, #0x12]
	mov r2, sp
	ldrh r2, [r2, #4]
	strh r2, [r5, #8]
	mov r3, sp
	ldrh r3, [r3, #8]
	strh r3, [r5, #0xa]
	mov r0, r8
	bl IndexOfSpritePaletteTag
	lsls r0, r0, #4
	ldrb r1, [r5, #5]
	movs r4, #0xf
	ands r4, r1
	orrs r4, r0
	strb r4, [r5, #5]
	mov r0, sl
	cmp r0, #3
	bhi _08152592
	movs r1, #3
	ands r1, r0
	lsls r3, r1, #3
	ldrb r2, [r5, #0x19]
	movs r0, #0x19
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r3
	strb r0, [r5, #0x19]
	lsls r1, r1, #2
	movs r0, #0xd
	rsbs r0, r0, #0
	ands r4, r0
	orrs r4, r1
	strb r4, [r5, #5]
_08152592:
	adds r0, r5, #0
	ldr r1, [sp, #0xc]
	bl SetAnimAndTileNum
	ldrb r0, [r5, #0x16]
_0815259C:
	add sp, #0x10
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end ConfettiUtil_AddNew
