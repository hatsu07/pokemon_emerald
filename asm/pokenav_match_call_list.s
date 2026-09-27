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

	thumb_func_start GetExitMatchCallMenuId
GetExitMatchCallMenuId:
	ldr r0, _081CA3AC
	bx lr
	.align 2, 0
_081CA3AC: .4byte 0x000186A4
	thumb_func_end GetExitMatchCallMenuId

	thumb_func_start CB2_HandleMatchCallOptionsInput
CB2_HandleMatchCallOptionsInput:
	push {r4, lr}
	adds r4, r0, #0
	ldr r2, _081CA3CC
	ldrh r1, [r2, #0x2e]
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	beq _081CA3D0
	ldrh r0, [r4]
	cmp r0, #0
	beq _081CA3D0
	subs r0, #1
	b _081CA3E4
	.align 2, 0
_081CA3CC: .4byte gMain
_081CA3D0:
	ldrh r1, [r2, #0x2e]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	beq _081CA3EA
	ldrh r0, [r4]
	ldrh r1, [r4, #2]
	cmp r0, r1
	bhs _081CA3EA
	adds r0, #1
_081CA3E4:
	strh r0, [r4]
	movs r0, #6
	b _081CA458
_081CA3EA:
	ldrh r1, [r2, #0x2e]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _081CA444
	ldrh r1, [r4]
	ldr r0, [r4, #4]
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #1
	beq _081CA438
	cmp r0, #1
	bgt _081CA40A
	cmp r0, #0
	beq _081CA410
	b _081CA444
_081CA40A:
	cmp r0, #2
	bne _081CA444
	b _081CA452
_081CA410:
	bl GetPokenavMode
	cmp r0, #1
	bne _081CA41E
	movs r0, #2
	bl SetPokenavMode
_081CA41E:
	ldr r0, _081CA430
	str r0, [r4, #0x18]
	bl ShouldDoNearbyMessage
	cmp r0, #0
	beq _081CA434
	movs r0, #9
	b _081CA458
	.align 2, 0
_081CA430: .4byte CB2_HandleCallExitInput
_081CA434:
	movs r0, #8
	b _081CA458
_081CA438:
	ldr r0, _081CA440
	str r0, [r4, #0x18]
	movs r0, #0xb
	b _081CA458
	.align 2, 0
_081CA440: .4byte CB2_HandleCheckPageInput
_081CA444:
	ldrh r1, [r2, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _081CA452
	movs r0, #0
	b _081CA458
_081CA452:
	ldr r0, _081CA460
	str r0, [r4, #0x18]
	movs r0, #7
_081CA458:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_081CA460: .4byte CB2_HandleMatchCallInput
	thumb_func_end CB2_HandleMatchCallOptionsInput

	thumb_func_start CB2_HandleCheckPageInput
CB2_HandleCheckPageInput:
	push {lr}
	adds r3, r0, #0
	ldr r2, _081CA478
	ldrh r1, [r2, #0x30]
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	beq _081CA47C
	movs r0, #0xc
	b _081CA49C
	.align 2, 0
_081CA478: .4byte gMain
_081CA47C:
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	beq _081CA488
	movs r0, #0xd
	b _081CA49C
_081CA488:
	ldrh r1, [r2, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _081CA496
	movs r0, #0
	b _081CA49C
_081CA496:
	ldr r0, _081CA4A0
	str r0, [r3, #0x18]
	movs r0, #0xe
_081CA49C:
	pop {r1}
	bx r1
	.align 2, 0
_081CA4A0: .4byte CB2_HandleMatchCallInput
	thumb_func_end CB2_HandleCheckPageInput

	thumb_func_start CB2_HandleCallExitInput
CB2_HandleCallExitInput:
	push {lr}
	adds r2, r0, #0
	ldr r0, _081CA4B8
	ldrh r1, [r0, #0x2e]
	movs r0, #3
	ands r0, r1
	cmp r0, #0
	bne _081CA4BC
	movs r0, #0
	b _081CA4C2
	.align 2, 0
_081CA4B8: .4byte gMain
_081CA4BC:
	ldr r0, _081CA4C8
	str r0, [r2, #0x18]
	movs r0, #0xa
_081CA4C2:
	pop {r1}
	bx r1
	.align 2, 0
_081CA4C8: .4byte CB2_HandleMatchCallInput
	thumb_func_end CB2_HandleCallExitInput
