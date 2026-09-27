.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start PokenavCallback_Init_MatchCall
PokenavCallback_Init_MatchCall:
	push {r4, lr}
	movs r1, #0xd4
	lsls r1, r1, #1
	movs r0, #5
	bl AllocSubstruct
	adds r4, r0, #0
	cmp r4, #0
	beq _081CA2C8
	ldr r0, _081CA2C0
	str r0, [r4, #0x18]
	movs r0, #0
	strh r0, [r4, #8]
	str r0, [r4, #0x10]
	ldr r0, _081CA2C4
	movs r1, #1
	bl CreateLoopedTask
	str r0, [r4, #0x14]
	movs r0, #1
	b _081CA2CA
	.align 2, 0
_081CA2C0: .4byte CB2_HandleMatchCallInput
_081CA2C4: .4byte LoopedTask_BuildMatchCallList
_081CA2C8:
	movs r0, #0
_081CA2CA:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end PokenavCallback_Init_MatchCall

	thumb_func_start GetMatchCallCallback
GetMatchCallCallback:
	push {lr}
	movs r0, #5
	bl GetSubstructPtr
	ldr r1, [r0, #0x18]
	bl _call_via_r1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetMatchCallCallback

	thumb_func_start FreeMatchCallSubstruct1
FreeMatchCallSubstruct1:
	push {lr}
	movs r0, #5
	bl FreePokenavSubstruct
	pop {r0}
	bx r0
	thumb_func_end FreeMatchCallSubstruct1

	thumb_func_start CB2_HandleMatchCallInput
CB2_HandleMatchCallInput:
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r3, _081CA304
	ldrh r1, [r3, #0x30]
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	beq _081CA308
	movs r0, #2
	b _081CA3A0
	.align 2, 0
_081CA304: .4byte gMain
_081CA308:
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	beq _081CA314
	movs r0, #1
	b _081CA3A0
_081CA314:
	movs r0, #0x20
	ands r0, r1
	cmp r0, #0
	beq _081CA320
	movs r0, #4
	b _081CA3A0
_081CA320:
	movs r0, #0x10
	ands r0, r1
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	cmp r2, #0
	beq _081CA330
	movs r0, #3
	b _081CA3A0
_081CA330:
	ldrh r1, [r3, #0x2e]
	movs r5, #1
	adds r0, r5, #0
	ands r0, r1
	cmp r0, #0
	beq _081CA37C
	ldr r0, _081CA364
	str r0, [r4, #0x18]
	strh r2, [r4]
	bl GetSelectedMatchCall
	lsls r0, r0, #2
	adds r1, r4, r0
	ldrb r0, [r1, #0x1c]
	cmp r0, #0
	beq _081CA35A
	ldrh r0, [r1, #0x1e]
	bl MatchCall_HasCheckPage
	cmp r0, #0
	beq _081CA36C
_081CA35A:
	ldr r0, _081CA368
	str r0, [r4, #4]
	movs r0, #2
	strh r0, [r4, #2]
	b _081CA372
	.align 2, 0
_081CA364: .4byte CB2_HandleMatchCallOptionsInput
_081CA368: .4byte sMatchCallOptionsHasCheckPage
_081CA36C:
	ldr r0, _081CA378
	str r0, [r4, #4]
	strh r5, [r4, #2]
_081CA372:
	movs r0, #5
	b _081CA3A0
	.align 2, 0
_081CA378: .4byte sMatchCallOptionsNoCheckPage
_081CA37C:
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _081CA39E
	bl GetPokenavMode
	cmp r0, #1
	beq _081CA398
	ldr r0, _081CA394
	str r0, [r4, #0x18]
	movs r0, #0xf
	b _081CA3A0
	.align 2, 0
_081CA394: .4byte GetExitMatchCallMenuId
_081CA398:
	movs r0, #0x20
	bl PlaySE
_081CA39E:
	movs r0, #0
_081CA3A0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end CB2_HandleMatchCallInput
