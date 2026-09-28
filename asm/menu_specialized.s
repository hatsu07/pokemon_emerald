.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start DrawLevelUpWindowPg1
DrawLevelUpWindowPg1:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x2c
	mov r8, r0
	adds r6, r1, #0
	adds r5, r2, #0
	adds r4, r3, #0
	ldr r3, [sp, #0x4c]
	ldr r0, [sp, #0x50]
	mov sb, r0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	mov r1, sb
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	mov sb, r1
	mov r0, r8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	lsls r1, r4, #4
	orrs r1, r4
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	str r3, [sp, #0x28]
	bl FillWindowPixelBuffer
	add r2, sp, #0xc
	ldrh r0, [r5]
	ldrh r1, [r6]
	subs r0, r0, r1
	strh r0, [r2]
	ldrh r0, [r5, #2]
	ldrh r1, [r6, #2]
	subs r0, r0, r1
	strh r0, [r2, #2]
	ldrh r0, [r5, #4]
	ldrh r1, [r6, #4]
	subs r0, r0, r1
	strh r0, [r2, #4]
	ldrh r0, [r5, #8]
	ldrh r1, [r6, #8]
	subs r0, r0, r1
	strh r0, [r2, #6]
	ldrh r0, [r5, #0xa]
	ldrh r1, [r6, #0xa]
	subs r0, r0, r1
	strh r0, [r2, #8]
	ldrh r0, [r5, #6]
	ldrh r1, [r6, #6]
	subs r0, r0, r1
	strh r0, [r2, #0xa]
	add r0, sp, #0x24
	strb r4, [r0]
	ldr r3, [sp, #0x28]
	strb r3, [r0, #1]
	mov r1, sb
	strb r1, [r0, #2]
	movs r7, #0
	mov sl, r0
	movs r0, #1
	rsbs r0, r0, #0
	mov sb, r0
	add r6, sp, #0x18
_081D2CFA:
	lsls r0, r7, #4
	subs r0, r0, r7
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	mov r1, sl
	str r1, [sp]
	mov r0, sb
	str r0, [sp, #4]
	ldr r1, _081D2DA8
	lsls r0, r7, #2
	adds r0, r0, r1
	ldr r0, [r0]
	str r0, [sp, #8]
	mov r0, r8
	movs r1, #1
	movs r2, #0
	adds r3, r5, #0
	bl AddTextPrinterParameterized3
	lsls r0, r7, #1
	mov r4, sp
	adds r4, r4, r0
	adds r4, #0xc
	movs r1, #0
	ldrsh r0, [r4, r1]
	ldr r1, _081D2DAC
	cmp r0, #0
	blt _081D2D34
	ldr r1, _081D2DB0
_081D2D34:
	adds r0, r6, #0
	bl StringCopy
	mov r0, sl
	str r0, [sp]
	mov r1, sb
	str r1, [sp, #4]
	str r6, [sp, #8]
	mov r0, r8
	movs r1, #1
	movs r2, #0x36
	adds r3, r5, #0
	bl AddTextPrinterParameterized3
	movs r0, #0
	ldrsh r1, [r4, r0]
	adds r0, r1, #0
	cmp r1, #0
	bge _081D2D5C
	rsbs r0, r1, #0
_081D2D5C:
	movs r4, #8
	cmp r0, #9
	bgt _081D2D64
	movs r4, #0x10
_081D2D64:
	cmp r1, #0
	bge _081D2D6A
	rsbs r1, r1, #0
_081D2D6A:
	adds r0, r6, #0
	movs r2, #0
	movs r3, #2
	bl ConvertIntToDecimalStringN
	adds r2, r4, #0
	adds r2, #0x36
	mov r1, sl
	str r1, [sp]
	mov r0, sb
	str r0, [sp, #4]
	str r6, [sp, #8]
	mov r0, r8
	movs r1, #1
	adds r3, r5, #0
	bl AddTextPrinterParameterized3
	adds r0, r7, #1
	lsls r0, r0, #0x10
	lsrs r7, r0, #0x10
	cmp r7, #5
	bls _081D2CFA
	add sp, #0x2c
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081D2DA8: .4byte sLvlUpStatStrings
_081D2DAC: .4byte gText_Dash
_081D2DB0: .4byte gText_Plus
	thumb_func_end DrawLevelUpWindowPg1

	thumb_func_start DrawLevelUpWindowPg2
DrawLevelUpWindowPg2:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x2c
	mov r8, r0
	adds r5, r1, #0
	adds r4, r2, #0
	adds r6, r3, #0
	ldr r2, [sp, #0x4c]
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r6, r6, #0x18
	lsrs r6, r6, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	lsls r1, r4, #4
	orrs r1, r4
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	str r2, [sp, #0x28]
	bl FillWindowPixelBuffer
	add r1, sp, #0xc
	ldrh r0, [r5]
	strh r0, [r1]
	ldrh r0, [r5, #2]
	strh r0, [r1, #2]
	ldrh r0, [r5, #4]
	strh r0, [r1, #4]
	ldrh r0, [r5, #8]
	strh r0, [r1, #6]
	ldrh r0, [r5, #0xa]
	strh r0, [r1, #8]
	ldrh r0, [r5, #6]
	strh r0, [r1, #0xa]
	add r0, sp, #0x24
	strb r4, [r0]
	strb r6, [r0, #1]
	ldr r2, [sp, #0x28]
	strb r2, [r0, #2]
	movs r6, #0
	add r1, sp, #0x18
	mov sb, r1
	mov r7, r8
	mov sl, r0
	movs r2, #1
	rsbs r2, r2, #0
	mov r8, r2
_081D2E1E:
	lsls r1, r6, #1
	mov r0, sp
	adds r0, r0, r1
	adds r0, #0xc
	movs r2, #0
	ldrsh r0, [r0, r2]
	movs r5, #3
	cmp r0, #0x63
	bgt _081D2E38
	movs r5, #1
	cmp r0, #9
	ble _081D2E38
	movs r5, #2
_081D2E38:
	mov r0, sp
	adds r0, r0, r1
	adds r0, #0xc
	movs r2, #0
	ldrsh r1, [r0, r2]
	mov r0, sb
	movs r2, #0
	adds r3, r5, #0
	bl ConvertIntToDecimalStringN
	movs r4, #3
	subs r4, r4, r5
	lsls r4, r4, #0x13
	lsrs r4, r4, #0x10
	lsls r5, r6, #4
	subs r5, r5, r6
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	mov r0, sl
	str r0, [sp]
	mov r1, r8
	str r1, [sp, #4]
	ldr r1, _081D2EB4
	lsls r0, r6, #2
	adds r0, r0, r1
	ldr r0, [r0]
	str r0, [sp, #8]
	adds r0, r7, #0
	movs r1, #1
	movs r2, #0
	adds r3, r5, #0
	bl AddTextPrinterParameterized3
	adds r4, #0x36
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	mov r2, sl
	str r2, [sp]
	mov r0, r8
	str r0, [sp, #4]
	mov r1, sb
	str r1, [sp, #8]
	adds r0, r7, #0
	movs r1, #1
	adds r2, r4, #0
	adds r3, r5, #0
	bl AddTextPrinterParameterized3
	adds r0, r6, #1
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	cmp r6, #5
	bls _081D2E1E
	add sp, #0x2c
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081D2EB4: .4byte sLvlUpStatStrings
	thumb_func_end DrawLevelUpWindowPg2

	thumb_func_start GetMonLevelUpWindowStats
GetMonLevelUpWindowStats:
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r1, #0x3a
	bl GetMonData
	strh r0, [r5]
	adds r0, r4, #0
	movs r1, #0x3b
	bl GetMonData
	strh r0, [r5, #2]
	adds r0, r4, #0
	movs r1, #0x3c
	bl GetMonData
	strh r0, [r5, #4]
	adds r0, r4, #0
	movs r1, #0x3d
	bl GetMonData
	strh r0, [r5, #6]
	adds r0, r4, #0
	movs r1, #0x3e
	bl GetMonData
	strh r0, [r5, #8]
	adds r0, r4, #0
	movs r1, #0x3f
	bl GetMonData
	strh r0, [r5, #0xa]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end GetMonLevelUpWindowStats

