.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start MossdeepGym_TurnEvents
MossdeepGym_TurnEvents:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	ldr r1, _081A8924
	ldr r2, [r1]
	cmp r2, #0
	bne _081A888C
	b _081A8ACA
_081A888C:
	adds r0, r2, #0
	adds r0, #0x41
	ldrb r0, [r0]
	movs r3, #0xa6
	lsls r3, r3, #2
	mov sl, r3
	cmp r0, #0
	bne _081A88A2
	movs r0, #0x94
	lsls r0, r0, #2
	mov sl, r0
_081A88A2:
	ldr r0, _081A8928
	ldr r0, [r0]
	movs r3, #0xc7
	lsls r3, r3, #4
	adds r7, r0, r3
	movs r0, #0
	mov sb, r0
	adds r0, r2, #0
	adds r0, #0x40
	ldrb r0, [r0]
	cmp sb, r0
	blo _081A88BC
	b _081A8ACA
_081A88BC:
	mov r8, r1
_081A88BE:
	mov r1, r8
	ldr r0, [r1]
	mov r2, sb
	lsls r4, r2, #2
	adds r0, r0, r4
	ldrb r0, [r0, #1]
	lsls r1, r0, #1
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r7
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
	lsrs r0, r0, #0x10
	mov r3, sl
	subs r1, r0, r3
	adds r0, r1, #0
	cmp r1, #0
	bge _081A88F6
	adds r0, r1, #7
_081A88F6:
	asrs r0, r0, #3
	lsls r0, r0, #3
	subs r0, r1, r0
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r2, r8
	ldr r1, [r2]
	adds r1, r1, r4
	ldrb r1, [r1]
	subs r0, r0, r1
	lsls r0, r0, #0x18
	asrs r1, r0, #0x18
	cmp r1, #0
	blt _081A8916
	cmp r1, #3
	bne _081A892C
_081A8916:
	movs r0, #3
	rsbs r0, r0, #0
	movs r6, #0
	cmp r1, r0
	bne _081A8934
	b _081A8932
	.align 2, 0
_081A8924: .4byte GYM_STATE
_081A8928: .4byte gSaveBlock1Ptr
_081A892C:
	movs r6, #2
	cmp r1, #0
	ble _081A8934
_081A8932:
	movs r6, #1
_081A8934:
	ldr r5, _081A8980
	ldr r0, [r5]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	ldrb r0, [r0]
	ldr r1, _081A8984
	ldr r2, [r1]
	ldrb r1, [r2, #5]
	ldrb r2, [r2, #4]
	bl GetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0x10
	bne _081A895C
	b _081A8AB2
_081A895C:
	ldr r0, _081A8988
	lsls r1, r2, #3
	adds r1, r1, r2
	lsls r1, r1, #2
	adds r1, r1, r0
	ldrb r0, [r1, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	adds r1, r0, #0
	cmp r6, #0
	bne _081A8A1C
	cmp r0, #2
	beq _081A89E0
	cmp r0, #2
	bgt _081A898C
	cmp r0, #1
	beq _081A89B0
	b _081A8AB2
	.align 2, 0
_081A8980: .4byte GYM_STATE
_081A8984: .4byte gSaveBlock1Ptr
_081A8988: .4byte gObjectEvents
_081A898C:
	cmp r0, #3
	beq _081A89C8
	cmp r0, #4
	beq _081A8996
	b _081A8AB2
_081A8996:
	ldr r3, _081A89AC
	ldr r0, [r5]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	movs r1, #7
	b _081A89F2
	.align 2, 0
_081A89AC: .4byte gMossdeepGymTurnEventData+6
_081A89B0:
	ldr r3, _081A89C4
	ldr r0, [r5]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	movs r1, #0xa
	b _081A89F2
	.align 2, 0
_081A89C4: .4byte gMossdeepGymTurnEventData+0
_081A89C8:
	ldr r3, _081A89DC
	ldr r0, [r5]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	movs r1, #8
	b _081A89F2
	.align 2, 0
_081A89DC: .4byte gMossdeepGymTurnEventData+2
_081A89E0:
	ldr r3, _081A8A14
	ldr r0, [r5]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	movs r1, #9
_081A89F2:
	strb r1, [r0, #9]
	mov r1, r8
	ldr r0, [r1]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	ldrb r0, [r0]
	ldr r1, _081A8A18
	ldr r2, [r1]
	ldrb r1, [r2, #5]
	ldrb r2, [r2, #4]
	bl ScriptMovement_StartObjectMovementScript
	b _081A8AB2
	.align 2, 0
_081A8A14: .4byte gMossdeepGymTurnEventData+4
_081A8A18: .4byte gSaveBlock1Ptr
_081A8A1C:
	cmp r6, #1
	bne _081A8AB2
	cmp r0, #2
	beq _081A8A80
	cmp r0, #2
	bgt _081A8A2E
	cmp r0, #1
	beq _081A8A50
	b _081A8AB2
_081A8A2E:
	cmp r1, #3
	beq _081A8A68
	cmp r1, #4
	bne _081A8AB2
	ldr r3, _081A8A4C
	ldr r0, [r5]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	movs r1, #8
	b _081A8A92
	.align 2, 0
_081A8A4C: .4byte gMossdeepGymTurnEventData+2
_081A8A50:
	ldr r3, _081A8A64
	ldr r0, [r5]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	movs r1, #9
	b _081A8A92
	.align 2, 0
_081A8A64: .4byte gMossdeepGymTurnEventData+4
_081A8A68:
	ldr r3, _081A8A7C
	ldr r0, [r5]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	movs r1, #7
	b _081A8A92
	.align 2, 0
_081A8A7C: .4byte gMossdeepGymTurnEventData+6
_081A8A80:
	ldr r3, _081A8AD8
	ldr r0, [r5]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	movs r1, #0xa
_081A8A92:
	strb r1, [r0, #9]
	mov r2, r8
	ldr r0, [r2]
	adds r0, r0, r4
	ldrb r1, [r0, #1]
	lsls r0, r1, #1
	adds r0, r0, r1
	lsls r0, r0, #3
	adds r0, r0, r7
	ldrb r0, [r0]
	ldr r1, _081A8ADC
	ldr r2, [r1]
	ldrb r1, [r2, #5]
	ldrb r2, [r2, #4]
	bl ScriptMovement_StartObjectMovementScript
_081A8AB2:
	mov r0, sb
	adds r0, #1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sb, r0
	mov r3, r8
	ldr r0, [r3]
	adds r0, #0x40
	ldrb r0, [r0]
	cmp sb, r0
	bhs _081A8ACA
	b _081A88BE
_081A8ACA:
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_081A8AD8: .4byte gMossdeepGymTurnEventData+0
_081A8ADC: .4byte gSaveBlock1Ptr
	thumb_func_end MossdeepGym_TurnEvents

