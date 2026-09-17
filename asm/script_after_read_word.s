.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start CalculateRamScriptChecksum
CalculateRamScriptChecksum:
	push {lr}
	ldr r0, _08098A50
	ldr r0, [r0]
	ldr r1, _08098A54
	adds r0, r0, r1
	movs r1, #0xfa
	lsls r1, r1, #2
	bl CalcCRC16WithTable
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	pop {r1}
	bx r1
	.align 2, 0
_08098A50: .4byte gSaveBlock1Ptr
_08098A54: .4byte 0x0000372C
	thumb_func_end CalculateRamScriptChecksum

	thumb_func_start ClearRamScript
ClearRamScript:
	push {lr}
	sub sp, #4
	movs r0, #0
	str r0, [sp]
	ldr r0, _08098A78
	ldr r1, [r0]
	ldr r0, _08098A7C
	adds r1, r1, r0
	ldr r2, _08098A80
	mov r0, sp
	bl CpuSet
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_08098A78: .4byte gSaveBlock1Ptr
_08098A7C: .4byte 0x3728
_08098A80: .4byte PLTT + 0xFB
	thumb_func_end ClearRamScript

	thumb_func_start InitRamScript
InitRamScript:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	str r0, [sp]
	ldr r0, [sp, #0x24]
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	mov r8, r1
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov sb, r2
	lsls r3, r3, #0x18
	lsrs r7, r3, #0x18
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldr r0, _08098AE8
	mov sl, r0
	ldr r5, [r0]
	ldr r1, _08098AEC
	adds r4, r5, r1
	bl ClearRamScript
	ldr r0, _08098AF0
	cmp r8, r0
	bhi _08098AFC
	movs r0, #0x33
	strb r0, [r4]
	mov r2, sb
	strb r2, [r4, #1]
	strb r7, [r4, #2]
	strb r6, [r4, #3]
	ldr r1, _08098AF4
	adds r0, r5, r1
	ldr r1, [sp]
	mov r2, r8
	bl memcpy
	bl CalculateRamScriptChecksum
	mov r2, sl
	ldr r1, [r2]
	ldr r2, _08098AF8
	adds r1, r1, r2
	str r0, [r1]
	movs r0, #1
	b _08098AFE
	.align 2, 0
_08098AE8: .4byte gSaveBlock1Ptr
_08098AEC: .4byte 0x0000372C
_08098AF0: .4byte 0x000003E3
_08098AF4: .4byte 0x3730
_08098AF8: .4byte 0x3728
_08098AFC:
	movs r0, #0
_08098AFE:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end InitRamScript

	thumb_func_start GetRamScript
GetRamScript:
	push {r4, r5, r6, r7, lr}
	adds r4, r1, #0
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	ldr r6, _08098B60
	ldr r5, [r6]
	ldr r0, _08098B64
	adds r2, r5, r0
	ldr r7, _08098B68
	movs r0, #0
	str r0, [r7]
	ldrb r0, [r2]
	cmp r0, #0x33
	bne _08098B78
	ldrb r1, [r2, #1]
	movs r0, #4
	ldrsb r0, [r5, r0]
	cmp r1, r0
	bne _08098B78
	ldrb r1, [r2, #2]
	movs r0, #5
	ldrsb r0, [r5, r0]
	cmp r1, r0
	bne _08098B78
	ldrb r0, [r2, #3]
	cmp r0, r3
	bne _08098B78
	bl CalculateRamScriptChecksum
	ldr r1, [r6]
	ldr r2, _08098B6C
	adds r1, r1, r2
	ldr r1, [r1]
	cmp r0, r1
	bne _08098B74
	str r4, [r7]
	ldr r1, _08098B70
	adds r0, r5, r1
	b _08098B7A
	.align 2, 0
_08098B60: .4byte gSaveBlock1Ptr
_08098B64: .4byte 0x0000372C
_08098B68: .4byte gRamScriptRetAddr
_08098B6C: .4byte 0x3728
_08098B70: .4byte 0x3730
_08098B74:
	bl ClearRamScript
_08098B78:
	adds r0, r4, #0
_08098B7A:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	thumb_func_end GetRamScript

	thumb_func_start ValidateSavedRamScript
ValidateSavedRamScript:
	push {r4, lr}
	ldr r4, _08098BB8
	ldr r0, [r4]
	ldr r2, _08098BBC
	adds r1, r0, r2
	ldrb r0, [r1]
	cmp r0, #0x33
	bne _08098BC4
	ldrb r0, [r1, #1]
	cmp r0, #0xff
	bne _08098BC4
	ldrb r0, [r1, #2]
	cmp r0, #0xff
	bne _08098BC4
	ldrb r0, [r1, #3]
	cmp r0, #0xff
	bne _08098BC4
	bl CalculateRamScriptChecksum
	ldr r1, [r4]
	ldr r2, _08098BC0
	adds r1, r1, r2
	ldr r1, [r1]
	cmp r0, r1
	bne _08098BC4
	movs r0, #1
	b _08098BC6
	.align 2, 0
_08098BB8: .4byte gSaveBlock1Ptr
_08098BBC: .4byte 0x0000372C
_08098BC0: .4byte 0x3728
_08098BC4:
	movs r0, #0
_08098BC6:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end ValidateSavedRamScript

	thumb_func_start GetSavedRamScriptIfValid
GetSavedRamScriptIfValid:
	push {r4, r5, r6, lr}
	ldr r6, _08098C0C
	ldr r5, [r6]
	ldr r0, _08098C10
	adds r4, r5, r0
	bl ValidateReceivedWonderCard
	cmp r0, #0
	beq _08098C20
	ldrb r0, [r4]
	cmp r0, #0x33
	bne _08098C20
	ldrb r0, [r4, #1]
	cmp r0, #0xff
	bne _08098C20
	ldrb r0, [r4, #2]
	cmp r0, #0xff
	bne _08098C20
	ldrb r0, [r4, #3]
	cmp r0, #0xff
	bne _08098C20
	bl CalculateRamScriptChecksum
	ldr r1, [r6]
	ldr r2, _08098C14
	adds r1, r1, r2
	ldr r1, [r1]
	cmp r0, r1
	bne _08098C1C
	ldr r1, _08098C18
	adds r0, r5, r1
	b _08098C22
	.align 2, 0
_08098C0C: .4byte gSaveBlock1Ptr
_08098C10: .4byte 0x0000372C
_08098C14: .4byte 0x3728
_08098C18: .4byte 0x3730
_08098C1C:
	bl ClearRamScript
_08098C20:
	movs r0, #0
_08098C22:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end GetSavedRamScriptIfValid

	thumb_func_start InitRamScript_NoEventObject
InitRamScript_NoEventObject:
	push {lr}
	sub sp, #4
	adds r2, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	ldr r0, _08098C50
	cmp r1, r0
	bls _08098C3A
	adds r1, r0, #0
_08098C3A:
	movs r0, #0xff
	str r0, [sp]
	adds r0, r2, #0
	movs r2, #0xff
	movs r3, #0xff
	bl InitRamScript
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_08098C50: .4byte 0x000003E3
	thumb_func_end InitRamScript_NoEventObject
