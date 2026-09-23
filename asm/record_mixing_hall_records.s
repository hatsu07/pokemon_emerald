.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start GetPlayerHallRecords
GetPlayerHallRecords:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0xc
	mov r8, r0
	movs r6, #0
	ldr r0, _080E7BDC
	mov sl, r0
_080E7A5C:
	movs r7, #0
	lsls r0, r6, #5
	adds r6, #1
	mov sb, r6
	mov r1, r8
	adds r4, r0, r1
	adds r0, #6
	adds r6, r1, r0
	adds r5, r4, #0
_080E7A6E:
	mov r2, sl
	ldr r1, [r2]
	adds r1, #0xa
	adds r0, r5, #0
	bl CopyTrainerId
	movs r0, #1
	strb r0, [r4, #0xe]
	mov r0, sl
	ldr r1, [r0]
	adds r0, r6, #0
	bl StringCopy
	adds r4, #0x10
	adds r6, #0x10
	adds r5, #0x10
	adds r7, #1
	cmp r7, #1
	ble _080E7A6E
	mov r6, sb
	cmp r6, #8
	ble _080E7A5C
	ldr r1, _080E7BDC
	mov sl, r1
	ldr r2, _080E7BE0
	str r2, [sp, #4]
	movs r4, #0x99
	lsls r4, r4, #1
	add r4, r8
	movs r0, #0x95
	lsls r0, r0, #1
	add r0, r8
	mov sb, r0
	ldr r1, _080E7BE4
	str r1, [sp, #8]
	movs r6, #0x92
	lsls r6, r6, #1
	add r6, r8
	movs r5, #0x90
	lsls r5, r5, #1
	add r5, r8
	movs r7, #1
_080E7AC2:
	movs r0, #1
	strb r0, [r4, #8]
	mov r2, sl
	ldr r1, [r2]
	adds r1, #0xa
	adds r0, r5, #0
	bl CopyTrainerId
	mov r0, sl
	ldr r1, [r0]
	ldr r2, [sp, #8]
	adds r1, r1, r2
	adds r0, r6, #0
	bl CopyTrainerId
	mov r0, sl
	ldr r1, [r0]
	mov r0, sb
	bl StringCopy
	mov r2, sl
	ldr r1, [r2]
	ldr r0, [sp, #4]
	adds r1, r1, r0
	adds r0, r4, #0
	bl StringCopy
	ldr r1, [sp, #4]
	adds r1, #8
	str r1, [sp, #4]
	adds r4, #0x1c
	movs r2, #0x1c
	add sb, r2
	ldr r0, [sp, #8]
	adds r0, #4
	str r0, [sp, #8]
	adds r6, #0x1c
	adds r5, #0x1c
	subs r7, #1
	cmp r7, #0
	bge _080E7AC2
	movs r6, #0
	ldr r0, _080E7BDC
	ldr r3, [r0]
	mov r4, r8
	movs r1, #0xc4
	adds r1, r1, r4
	mov sb, r1
	movs r2, #0x84
	adds r2, r2, r4
	mov r8, r2
	movs r0, #0x44
	adds r0, r0, r4
	mov ip, r0
	adds r7, r4, #4
	movs r1, #0xcf
	lsls r1, r1, #4
	adds r1, r3, r1
	str r1, [sp]
	mov sl, r4
	ldr r2, _080E7BE8
	adds r5, r3, r2
_080E7B3E:
	lsls r2, r6, #1
	ldr r1, [sp]
	ldrh r0, [r1]
	strh r0, [r7]
	ldrh r0, [r5]
	strh r0, [r7, #0x20]
	ldrh r0, [r5, #4]
	mov r1, ip
	strh r0, [r1]
	ldr r1, _080E7BEC
	adds r0, r3, r1
	adds r0, r0, r2
	ldrh r0, [r0]
	mov r1, ip
	strh r0, [r1, #0x20]
	movs r1, #0xdd
	lsls r1, r1, #4
	adds r0, r3, r1
	adds r0, r0, r2
	ldrh r0, [r0]
	mov r1, r8
	strh r0, [r1]
	ldr r1, _080E7BF0
	adds r0, r3, r1
	adds r0, r0, r2
	ldrh r0, [r0]
	mov r1, r8
	strh r0, [r1, #0x20]
	ldr r1, _080E7BF4
	adds r0, r3, r1
	adds r0, r0, r2
	ldrh r0, [r0]
	mov r1, sb
	strh r0, [r1]
	ldr r1, _080E7BF8
	adds r0, r3, r1
	adds r0, r0, r2
	ldrh r0, [r0]
	mov r1, sb
	strh r0, [r1, #0x20]
	ldr r1, _080E7BFC
	adds r0, r3, r1
	adds r0, r0, r2
	ldrh r1, [r0]
	movs r0, #0x82
	lsls r0, r0, #1
	add r0, sl
	strh r1, [r0]
	ldr r1, _080E7C00
	adds r0, r3, r1
	adds r0, r0, r2
	ldrh r1, [r0]
	movs r2, #0x94
	lsls r2, r2, #1
	adds r0, r4, r2
	strh r1, [r0]
	adds r4, #0x1c
	movs r0, #0x10
	add sb, r0
	add r8, r0
	add ip, r0
	adds r7, #0x10
	ldr r1, [sp]
	adds r1, #2
	str r1, [sp]
	add sl, r0
	adds r5, #2
	adds r6, #1
	cmp r6, #1
	ble _080E7B3E
	add sp, #0xc
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080E7BDC: .4byte gSaveBlock2Ptr
_080E7BE0: .4byte 0x00000EE1
_080E7BE4: .4byte 0x00000EF1
_080E7BE8: .4byte 0x00000CF4
_080E7BEC: .4byte 0x00000D14
_080E7BF0: .4byte 0x00000DDE
_080E7BF4: .4byte 0x00000DEA
_080E7BF8: .4byte 0x00000E08
_080E7BFC: .4byte 0x00000E1E
_080E7C00: .4byte 0x00000CFC
	thumb_func_end GetPlayerHallRecords
