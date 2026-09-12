.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start ConfettiUtil_Init
ConfettiUtil_Init: @ 0x0815219C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	movs r5, #0
	cmp r4, #0
	beq _081521DA
	cmp r4, #0x40
	bls _081521B2
	movs r4, #0x40
_081521B2:
	ldr r6, _081521E0
	movs r0, #8
	bl AllocZeroed
	str r0, [r6]
	cmp r0, #0
	beq _081521DA
	lsls r0, r4, #1
	adds r0, r0, r4
	lsls r0, r0, #4
	bl AllocZeroed
	ldr r1, [r6]
	str r0, [r1, #4]
	cmp r0, #0
	bne _081521E4
	adds r0, r1, #0
	bl Free
	str r5, [r6]
_081521DA:
	movs r0, #0
	b _08152220
	.align 2, 0
_081521E0: .4byte sConfettiWork
_081521E4:
	strb r4, [r1]
	cmp r5, r4
	bhs _0815221E
	adds r3, r6, #0
	ldr r0, _0815222C
	mov ip, r0
	movs r2, #4
	mov r8, r2
_081521F4:
	ldr r0, [r3]
	ldr r2, [r0, #4]
	lsls r1, r5, #1
	adds r1, r1, r5
	lsls r1, r1, #4
	adds r2, r1, r2
	mov r0, ip
	ldm r0!, {r6, r7}
	stm r2!, {r6, r7}
	ldr r0, [r3]
	ldr r0, [r0, #4]
	adds r1, r1, r0
	ldrb r0, [r1, #0x19]
	mov r2, r8
	orrs r0, r2
	strb r0, [r1, #0x19]
	adds r0, r5, #1
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	cmp r5, r4
	blo _081521F4
_0815221E:
	movs r0, #1
_08152220:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0815222C: .4byte gDummyOamData
	thumb_func_end ConfettiUtil_Init
