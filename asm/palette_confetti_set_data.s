.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start ConfettiUtil_SetData
ConfettiUtil_SetData: @ 0x08152450
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r4, r1, #0x18
	lsls r2, r2, #0x10
	lsrs r5, r2, #0x10
	ldr r0, _08152488
	ldr r0, [r0]
	cmp r0, #0
	beq _08152484
	ldrb r1, [r0]
	cmp r3, r1
	bhs _08152484
	ldr r1, [r0, #4]
	lsls r0, r3, #1
	adds r0, r0, r3
	lsls r0, r0, #4
	adds r2, r0, r1
	ldrb r1, [r2, #0x19]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _08152484
	cmp r4, #7
	bls _0815248C
_08152484:
	movs r0, #0xff
	b _08152498
	.align 2, 0
_08152488: .4byte sConfettiWork
_0815248C:
	lsls r1, r4, #1
	adds r0, r2, #0
	adds r0, #0x1a
	adds r0, r0, r1
	strh r5, [r0]
	adds r0, r3, #0
_08152498:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ConfettiUtil_SetData
