.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start GiveGiftRibbonToParty
GiveGiftRibbonToParty:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0xc
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	movs r7, #0
	add r4, sp, #8
	movs r0, #1
	strb r0, [r4]
	ldr r1, _080FA428
	mov r0, sp
	movs r2, #7
	bl memcpy
	mov r8, r4
	cmp r6, #0xa
	bhi _080FA41C
	cmp r5, #0x40
	bhi _080FA41C
	ldr r0, _080FA42C
	ldr r0, [r0]
	ldr r1, _080FA430
	adds r0, r0, r1
	adds r0, r0, r6
	strb r5, [r0]
	movs r5, #0
_080FA3DA:
	movs r0, #0x64
	adds r1, r5, #0
	muls r1, r0, r1
	ldr r0, _080FA434
	adds r4, r1, r0
	adds r0, r4, #0
	movs r1, #0xb
	bl GetMonData
	cmp r0, #0
	beq _080FA40C
	adds r0, r4, #0
	movs r1, #6
	bl GetMonData
	cmp r0, #0
	bne _080FA40C
	mov r1, sp
	adds r0, r1, r6
	ldrb r1, [r0]
	adds r0, r4, #0
	mov r2, r8
	bl SetMonData
	movs r7, #1
_080FA40C:
	adds r5, #1
	cmp r5, #5
	ble _080FA3DA
	cmp r7, #0
	beq _080FA41C
	ldr r0, _080FA438
	bl FlagSet
_080FA41C:
	add sp, #0xc
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080FA428: .4byte sGiftRibbonsMonDataIds
_080FA42C: .4byte gSaveBlock1Ptr
_080FA430: .4byte 0x000031A8
_080FA434: .4byte gPlayerParty
_080FA438: .4byte 0x0000089B
	thumb_func_end GiveGiftRibbonToParty
