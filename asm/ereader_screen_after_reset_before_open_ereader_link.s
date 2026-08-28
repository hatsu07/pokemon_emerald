.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start EReader_Transfer
EReader_Transfer: @ 0x081D4468
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r5, #0
	ldr r1, [r4, #4]
	ldr r2, [r4, #8]
	movs r0, #1
	movs r3, #0
	bl EReaderHandleTransfer
	adds r1, r0, #0
	strh r1, [r4]
	movs r0, #0x13
	ands r0, r1
	cmp r0, #0x10
	bne _081D4488
	movs r5, #1
_081D4488:
	movs r0, #8
	ands r0, r1
	cmp r0, #0
	beq _081D4492
	movs r5, #2
_081D4492:
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _081D449C
	movs r5, #3
_081D449C:
	ldr r1, _081D44AC
	movs r0, #0
	strb r0, [r1]
	adds r0, r5, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_081D44AC: .4byte 0x030031E4
	thumb_func_end EReader_Transfer
