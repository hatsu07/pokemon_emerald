.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

.ifndef FIELD_SPECIALS_PART
	.set FIELD_SPECIALS_PART, 0
.endif

.if FIELD_SPECIALS_PART != 2 && FIELD_SPECIALS_PART != 3 && FIELD_SPECIALS_PART != 4





































.endif

.if FIELD_SPECIALS_PART != 1 && FIELD_SPECIALS_PART != 4

	thumb_func_start CheckLeadMonCool
CheckLeadMonCool:
	push {lr}
	bl GetLeadMonIndex
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0x64
	muls r0, r1, r0
	ldr r1, _08139094
	adds r0, r0, r1
	movs r1, #0x16
	bl GetMonData
	cmp r0, #0xc7
	bls _08139098
	movs r0, #1
	b _0813909A
	.align 2, 0
_08139094: .4byte gPlayerParty
_08139098:
	movs r0, #0
_0813909A:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end CheckLeadMonCool

.endif

.if FIELD_SPECIALS_PART != 1 && FIELD_SPECIALS_PART != 3

.if FIELD_SPECIALS_PART == 4
.if FIELD_SPECIALS_PC_BOX_SIDE == 0



















































































.endif




















.endif

.endif
