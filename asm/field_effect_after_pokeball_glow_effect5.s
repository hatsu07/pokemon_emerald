.global gPriorityABattleAnimSpriteCallbackDummy
.set gPriorityABattleAnimSpriteCallbackDummy, 0x08007141
.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified













	thumb_func_start Fldeff_MoveDeoxysRock
Fldeff_MoveDeoxysRock: @ 0x080B9510
	push {lr}
	adds r1, r0, #0
	movs r2, #0x2e
	ldrsh r0, [r1, r2]
	cmp r0, #1
	beq _080B953C
	cmp r0, #1
	bgt _080B9526
	cmp r0, #0
	beq _080B9530
	b _080B955A
_080B9526:
	cmp r0, #2
	beq _080B9548
	cmp r0, #3
	beq _080B954E
	b _080B955A
_080B9530:
	ldrh r0, [r1, #0x20]
	subs r0, #0x10
	strh r0, [r1, #0x20]
	ldrh r0, [r1, #0x22]
	subs r0, #0xc
	b _080B9558
_080B953C:
	ldrh r0, [r1, #0x20]
	adds r0, #0x10
	strh r0, [r1, #0x20]
	ldrh r0, [r1, #0x22]
	subs r0, #0xc
	b _080B9558
_080B9548:
	ldrh r0, [r1, #0x20]
	subs r0, #0x10
	b _080B9552
_080B954E:
	ldrh r0, [r1, #0x20]
	adds r0, #0x10
_080B9552:
	strh r0, [r1, #0x20]
	ldrh r0, [r1, #0x22]
	adds r0, #0xc
_080B9558:
	strh r0, [r1, #0x22]
_080B955A:
	ldrh r0, [r1, #0x20]
	adds r0, #4
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #0xf8
	bhi _080B9576
	movs r0, #0x22
	ldrsh r2, [r1, r0]
	movs r0, #4
	rsbs r0, r0, #0
	cmp r2, r0
	blt _080B9576
	cmp r2, #0xa4
	ble _080B957C
_080B9576:
	adds r0, r1, #0
	bl DestroySprite
_080B957C:
	pop {r0}
	bx r0
	thumb_func_end Fldeff_MoveDeoxysRock

	thumb_func_start Fldeff_MoveDeoxysRock_Step
Fldeff_MoveDeoxysRock_Step: @ 0x080B9580
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	ldr r7, _080B9620
	ldrb r0, [r7]
	ldrb r1, [r7, #4]
	ldrb r2, [r7, #8]
	mov r3, sp
	bl TryGetEventObjectIdByLocalIdAndMap
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080B9616
	mov r0, sp
	ldrb r0, [r0]
	lsls r4, r0, #3
	adds r4, r4, r0
	lsls r4, r4, #2
	ldr r0, _080B9624
	adds r4, r4, r0
	movs r0, #0x10
	ldrsh r5, [r4, r0]
	subs r5, #7
	movs r0, #0x12
	ldrsh r6, [r4, r0]
	subs r6, #7
	ldr r1, [r7, #0xc]
	subs r5, r1, r5
	lsls r5, r5, #4
	ldr r2, [r7, #0x10]
	subs r6, r2, r6
	lsls r6, r6, #4
	adds r1, #7
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	adds r2, #7
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	adds r0, r4, #0
	bl ShiftEventObjectCoords
	ldr r0, _080B9628
	movs r1, #0x50
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _080B962C
	lsls r2, r0, #2
	adds r2, r2, r0
	lsls r2, r2, #3
	adds r2, r2, r1
	ldrb r0, [r4, #4]
	strh r0, [r2, #0xa]
	ldr r3, _080B9630
	ldrb r1, [r4, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	ldrh r0, [r0, #0x20]
	adds r0, r0, r5
	strh r0, [r2, #0xc]
	ldrb r1, [r4, #4]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r3
	ldrh r0, [r0, #0x22]
	adds r0, r0, r6
	strh r0, [r2, #0xe]
	ldr r0, [r7, #0x14]
	strh r0, [r2, #0x18]
	mov r0, sp
	ldrb r0, [r0]
	strh r0, [r2, #0x1a]
_080B9616:
	movs r0, #0
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080B9620: .4byte 0x020388A8
_080B9624: .4byte 0x02036FF0
_080B9628: .4byte 0x080B9635
_080B962C: .4byte 0x03005B60
_080B9630: .4byte 0x020205AC
	thumb_func_end Fldeff_MoveDeoxysRock_Step

	thumb_func_start sub_080B9634
sub_080B9634: @ 0x080B9634
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	lsls r0, r7, #2
	adds r0, r0, r7
	lsls r0, r0, #3
	ldr r1, _080B9660
	adds r5, r0, r1
	movs r0, #2
	ldrsh r1, [r5, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	ldr r1, _080B9664
	adds r6, r0, r1
	movs r1, #0
	ldrsh r0, [r5, r1]
	cmp r0, #0
	beq _080B9668
	cmp r0, #1
	beq _080B96A6
	b _080B9704
	.align 2, 0
_080B9660: .4byte 0x03005B68
_080B9664: .4byte 0x020205AC
_080B9668:
	ldrh r0, [r6, #0x20]
	lsls r0, r0, #4
	strh r0, [r5, #8]
	ldrh r0, [r6, #0x22]
	lsls r0, r0, #4
	strh r0, [r5, #0xa]
	movs r2, #4
	ldrsh r0, [r5, r2]
	lsls r0, r0, #4
	movs r2, #8
	ldrsh r1, [r5, r2]
	subs r0, r0, r1
	movs r2, #0x10
	ldrsh r1, [r5, r2]
	bl __divsi3
	strh r0, [r5, #0xc]
	movs r1, #6
	ldrsh r0, [r5, r1]
	lsls r0, r0, #4
	movs r2, #0xa
	ldrsh r1, [r5, r2]
	subs r0, r0, r1
	movs r2, #0x10
	ldrsh r1, [r5, r2]
	bl __divsi3
	strh r0, [r5, #0xe]
	ldrh r0, [r5]
	adds r0, #1
	strh r0, [r5]
_080B96A6:
	ldrh r1, [r5, #0x10]
	movs r2, #0x10
	ldrsh r0, [r5, r2]
	cmp r0, #0
	beq _080B96D4
	subs r0, r1, #1
	strh r0, [r5, #0x10]
	ldrh r1, [r5, #0xc]
	ldrh r0, [r5, #8]
	adds r1, r1, r0
	strh r1, [r5, #8]
	ldrh r0, [r5, #0xe]
	ldrh r2, [r5, #0xa]
	adds r0, r0, r2
	strh r0, [r5, #0xa]
	lsls r1, r1, #0x10
	asrs r1, r1, #0x14
	strh r1, [r6, #0x20]
	ldrh r0, [r5, #0xa]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x14
	strh r0, [r6, #0x22]
	b _080B9704
_080B96D4:
	movs r1, #0x12
	ldrsh r0, [r5, r1]
	lsls r4, r0, #3
	adds r4, r4, r0
	lsls r4, r4, #2
	ldr r0, _080B970C
	adds r4, r4, r0
	ldrh r0, [r5, #4]
	strh r0, [r6, #0x20]
	ldrh r0, [r5, #6]
	strh r0, [r6, #0x22]
	adds r0, r4, #0
	bl ShiftStillEventObjectCoords
	ldrb r0, [r4]
	movs r1, #8
	orrs r0, r1
	strb r0, [r4]
	movs r0, #0x42
	bl FieldEffectActiveListRemove
	adds r0, r7, #0
	bl DestroyTask
_080B9704:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080B970C: .4byte 0x02036FF0
	thumb_func_end sub_080B9634
