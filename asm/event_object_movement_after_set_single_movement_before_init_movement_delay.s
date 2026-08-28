.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start FaceDirection
FaceDirection: @ 0x0809327C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	lsls r1, r2, #0x18
	lsrs r1, r1, #0x18
	bl SetEventObjectDirection
	adds r0, r4, #0
	bl ShiftStillEventObjectCoords
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl GetJumpInPlaceTurnAroundMovementAction
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl obj_npc_animation_step
	adds r2, r5, #0
	adds r2, #0x2c
	ldrb r0, [r2]
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r2]
	movs r0, #1
	strh r0, [r5, #0x32]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FaceDirection

	thumb_func_start MovementAction_FaceDown_Step0
MovementAction_FaceDown_Step0: @ 0x080932C0
	push {lr}
	movs r2, #1
	bl FaceDirection
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_FaceDown_Step0

	thumb_func_start MovementAction_FaceUp_Step0
MovementAction_FaceUp_Step0: @ 0x080932D0
	push {lr}
	movs r2, #2
	bl FaceDirection
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_FaceUp_Step0

	thumb_func_start MovementAction_FaceLeft_Step0
MovementAction_FaceLeft_Step0: @ 0x080932E0
	push {lr}
	movs r2, #3
	bl FaceDirection
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_FaceLeft_Step0

	thumb_func_start MovementAction_FaceRight_Step0
MovementAction_FaceRight_Step0: @ 0x080932F0
	push {lr}
	movs r2, #4
	bl FaceDirection
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_FaceRight_Step0

	thumb_func_start npc_apply_direction
npc_apply_direction: @ 0x08093300
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r7, r0, #0
	mov r8, r1
	adds r4, r2, #0
	adds r6, r3, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r6, r6, #0x18
	lsrs r6, r6, #0x18
	ldrh r1, [r7, #0x10]
	mov r0, sp
	strh r1, [r0]
	ldrh r0, [r7, #0x12]
	mov r5, sp
	adds r5, #2
	strh r0, [r5]
	adds r0, r7, #0
	adds r1, r4, #0
	bl SetEventObjectDirection
	adds r0, r4, #0
	mov r1, sp
	adds r2, r5, #0
	bl MoveCoords
	mov r0, sp
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r5, r0]
	adds r0, r7, #0
	bl ShiftEventObjectCoords
	mov r0, r8
	adds r1, r4, #0
	adds r2, r6, #0
	bl oamt_npc_ministep_reset
	mov r4, r8
	adds r4, #0x2c
	ldrb r1, [r4]
	movs r0, #0x41
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r4]
	ldr r0, _08093398
	ldr r0, [r0]
	cmp r0, #0
	beq _0809337E
	adds r0, r7, #0
	bl FindLockedEventObjectIndex
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x10
	beq _0809337E
	ldrb r0, [r4]
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r4]
_0809337E:
	ldrb r0, [r7]
	movs r1, #4
	orrs r0, r1
	strb r0, [r7]
	movs r0, #1
	mov r1, r8
	strh r0, [r1, #0x32]
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08093398: .4byte 0x02037258
	thumb_func_end npc_apply_direction

	thumb_func_start do_go_anim
do_go_anim: @ 0x0809339C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x14
	adds r5, r0, #0
	mov r8, r1
	adds r4, r3, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	mov r1, sp
	ldr r0, _080933F4
	ldm r0!, {r3, r6, r7}
	stm r1!, {r3, r6, r7}
	ldm r0!, {r3, r6}
	stm r1!, {r3, r6}
	adds r0, r5, #0
	mov r1, r8
	adds r3, r4, #0
	bl npc_apply_direction
	lsls r4, r4, #2
	mov r7, sp
	adds r1, r7, r4
	ldrb r0, [r5, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	ldr r1, [r1]
	bl _call_via_r1
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r5, #0
	mov r1, r8
	bl npc_apply_anim_looping
	add sp, #0x14
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080933F4: .4byte 0x084E633C
	thumb_func_end do_go_anim

	thumb_func_start StartRunningAnim
StartRunningAnim: @ 0x080933F8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	movs r3, #1
	bl npc_apply_direction
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl GetWalkSlowMovementAction
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl npc_apply_anim_looping
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end StartRunningAnim

	thumb_func_start npc_obj_ministep_stop_on_arrival
npc_obj_ministep_stop_on_arrival: @ 0x08093428
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl obj_npc_ministep
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0809343E
	movs r0, #0
	b _0809345A
_0809343E:
	adds r0, r4, #0
	bl ShiftStillEventObjectCoords
	ldrb r0, [r4]
	movs r1, #8
	orrs r0, r1
	strb r0, [r4]
	adds r2, r5, #0
	adds r2, #0x2c
	ldrb r0, [r2]
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r2]
	movs r0, #1
_0809345A:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end npc_obj_ministep_stop_on_arrival

	thumb_func_start InitNpcForWalkSlow
InitNpcForWalkSlow: @ 0x08093460
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #4
	adds r6, r0, #0
	mov r8, r1
	lsls r5, r2, #0x18
	lsrs r5, r5, #0x18
	ldrh r1, [r6, #0x10]
	mov r0, sp
	strh r1, [r0]
	ldrh r0, [r6, #0x12]
	mov r4, sp
	adds r4, #2
	strh r0, [r4]
	adds r0, r6, #0
	adds r1, r5, #0
	bl SetEventObjectDirection
	adds r0, r5, #0
	mov r1, sp
	adds r2, r4, #0
	bl MoveCoords
	mov r0, sp
	movs r2, #0
	ldrsh r1, [r0, r2]
	movs r0, #0
	ldrsh r2, [r4, r0]
	adds r0, r6, #0
	bl ShiftEventObjectCoords
	mov r0, r8
	adds r1, r5, #0
	bl SetWalkSlowSpriteData
	mov r2, r8
	adds r2, #0x2c
	ldrb r1, [r2]
	movs r0, #0x41
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r2]
	ldrb r0, [r6]
	movs r1, #4
	orrs r0, r1
	strb r0, [r6]
	movs r0, #1
	mov r1, r8
	strh r0, [r1, #0x32]
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end InitNpcForWalkSlow

	thumb_func_start InitWalkSlow
InitWalkSlow: @ 0x080934D0
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	bl InitNpcForWalkSlow
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl GetJumpInPlaceTurnAroundMovementAction
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl npc_apply_anim_looping
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end InitWalkSlow

	thumb_func_start an_walk_any_2
an_walk_any_2: @ 0x080934FC
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl UpdateWalkSlowAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093512
	movs r0, #0
	b _0809352E
_08093512:
	adds r0, r4, #0
	bl ShiftStillEventObjectCoords
	ldrb r0, [r4]
	movs r1, #8
	orrs r0, r1
	strb r0, [r4]
	adds r2, r5, #0
	adds r2, #0x2c
	ldrb r0, [r2]
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r2]
	movs r0, #1
_0809352E:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end an_walk_any_2

	thumb_func_start MovementAction_WalkSlowDiagonalUpLeft_Step0
MovementAction_WalkSlowDiagonalUpLeft_Step0: @ 0x08093534
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #7
	bl InitWalkSlow
	adds r0, r4, #0
	adds r1, r5, #0
	bl sub_08093554
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowDiagonalUpLeft_Step0

	thumb_func_start sub_08093554
sub_08093554: @ 0x08093554
	push {r4, lr}
	adds r4, r1, #0
	bl an_walk_any_2
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093566
	movs r0, #0
	b _0809356C
_08093566:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_0809356C:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end sub_08093554

	thumb_func_start MovementAction_WalkSlowDiagonalUpRight_Step0
MovementAction_WalkSlowDiagonalUpRight_Step0: @ 0x08093574
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #8
	bl InitWalkSlow
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkSlowDiagonalUpRight_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowDiagonalUpRight_Step0

	thumb_func_start MovementAction_WalkSlowDiagonalUpRight_Step1
MovementAction_WalkSlowDiagonalUpRight_Step1: @ 0x08093594
	push {r4, lr}
	adds r4, r1, #0
	bl an_walk_any_2
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080935A6
	movs r0, #0
	b _080935AC
_080935A6:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_080935AC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowDiagonalUpRight_Step1

	thumb_func_start MovementAction_WalkSlowDiagonalDownLeft_Step0
MovementAction_WalkSlowDiagonalDownLeft_Step0: @ 0x080935B4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #5
	bl InitWalkSlow
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkSlowDiagonalDownLeft_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowDiagonalDownLeft_Step0

	thumb_func_start MovementAction_WalkSlowDiagonalDownLeft_Step1
MovementAction_WalkSlowDiagonalDownLeft_Step1: @ 0x080935D4
	push {r4, lr}
	adds r4, r1, #0
	bl an_walk_any_2
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080935E6
	movs r0, #0
	b _080935EC
_080935E6:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_080935EC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowDiagonalDownLeft_Step1

	thumb_func_start MovementAction_WalkSlowDiagonalDownRight_Step0
MovementAction_WalkSlowDiagonalDownRight_Step0: @ 0x080935F4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #6
	bl InitWalkSlow
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkSlowDiagonalDownRight_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowDiagonalDownRight_Step0

	thumb_func_start MovementAction_WalkSlowDiagonalDownRight_Step1
MovementAction_WalkSlowDiagonalDownRight_Step1: @ 0x08093614
	push {r4, lr}
	adds r4, r1, #0
	bl an_walk_any_2
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093626
	movs r0, #0
	b _0809362C
_08093626:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_0809362C:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowDiagonalDownRight_Step1

	thumb_func_start MovementAction_WalkSlowDown_Step0
MovementAction_WalkSlowDown_Step0: @ 0x08093634
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #1
	bl InitWalkSlow
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkSlowDown_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowDown_Step0

	thumb_func_start MovementAction_WalkSlowDown_Step1
MovementAction_WalkSlowDown_Step1: @ 0x08093654
	push {r4, lr}
	adds r4, r1, #0
	bl an_walk_any_2
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093666
	movs r0, #0
	b _0809366C
_08093666:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_0809366C:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowDown_Step1

	thumb_func_start MovementAction_WalkSlowUp_Step0
MovementAction_WalkSlowUp_Step0: @ 0x08093674
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #2
	bl InitWalkSlow
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkSlowUp_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowUp_Step0

	thumb_func_start MovementAction_WalkSlowUp_Step1
MovementAction_WalkSlowUp_Step1: @ 0x08093694
	push {r4, lr}
	adds r4, r1, #0
	bl an_walk_any_2
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080936A6
	movs r0, #0
	b _080936AC
_080936A6:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_080936AC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowUp_Step1

	thumb_func_start MovementAction_WalkSlowLeft_Step0
MovementAction_WalkSlowLeft_Step0: @ 0x080936B4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #3
	bl InitWalkSlow
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkSlowLeft_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowLeft_Step0

	thumb_func_start MovementAction_WalkSlowLeft_Step1
MovementAction_WalkSlowLeft_Step1: @ 0x080936D4
	push {r4, lr}
	adds r4, r1, #0
	bl an_walk_any_2
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080936E6
	movs r0, #0
	b _080936EC
_080936E6:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_080936EC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowLeft_Step1

	thumb_func_start MovementAction_WalkSlowRight_Step0
MovementAction_WalkSlowRight_Step0: @ 0x080936F4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #4
	bl InitWalkSlow
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkSlowRight_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowRight_Step0

	thumb_func_start MovementAction_WalkSlowRight_Step1
MovementAction_WalkSlowRight_Step1: @ 0x08093714
	push {r4, lr}
	adds r4, r1, #0
	bl an_walk_any_2
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093726
	movs r0, #0
	b _0809372C
_08093726:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_0809372C:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkSlowRight_Step1

	thumb_func_start MovementAction_WalkNormalDiagonalUpLeft_Step0
MovementAction_WalkNormalDiagonalUpLeft_Step0: @ 0x08093734
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #7
	movs r3, #0
	bl do_go_anim
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkNormalDiagonalUpLeft_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementAction_WalkNormalDiagonalUpLeft_Step0

	thumb_func_start MovementAction_WalkNormalDiagonalUpLeft_Step1
MovementAction_WalkNormalDiagonalUpLeft_Step1: @ 0x08093754
	push {r4, lr}
	adds r4, r1, #0
	bl npc_obj_ministep_stop_on_arrival
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093766
	movs r0, #0
	b _0809376C
_08093766:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_0809376C:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkNormalDiagonalUpLeft_Step1

	thumb_func_start MovementAction_WalkNormalDiagonalUpRight_Step0
MovementAction_WalkNormalDiagonalUpRight_Step0: @ 0x08093774
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #8
	movs r3, #0
	bl do_go_anim
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkNormalDiagonalUpRight_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementAction_WalkNormalDiagonalUpRight_Step0

	thumb_func_start MovementAction_WalkNormalDiagonalUpRight_Step1
MovementAction_WalkNormalDiagonalUpRight_Step1: @ 0x08093794
	push {r4, lr}
	adds r4, r1, #0
	bl npc_obj_ministep_stop_on_arrival
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080937A6
	movs r0, #0
	b _080937AC
_080937A6:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_080937AC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkNormalDiagonalUpRight_Step1

	thumb_func_start MovementAction_WalkNormalDiagonalDownLeft_Step0
MovementAction_WalkNormalDiagonalDownLeft_Step0: @ 0x080937B4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #5
	movs r3, #0
	bl do_go_anim
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkNormalDiagonalDownLeft_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementAction_WalkNormalDiagonalDownLeft_Step0

	thumb_func_start MovementAction_WalkNormalDiagonalDownLeft_Step1
MovementAction_WalkNormalDiagonalDownLeft_Step1: @ 0x080937D4
	push {r4, lr}
	adds r4, r1, #0
	bl npc_obj_ministep_stop_on_arrival
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080937E6
	movs r0, #0
	b _080937EC
_080937E6:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_080937EC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkNormalDiagonalDownLeft_Step1

	thumb_func_start MovementAction_WalkNormalDiagonalDownRight_Step0
MovementAction_WalkNormalDiagonalDownRight_Step0: @ 0x080937F4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #6
	movs r3, #0
	bl do_go_anim
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkNormalDiagonalDownRight_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementAction_WalkNormalDiagonalDownRight_Step0

	thumb_func_start MovementAction_WalkNormalDiagonalDownRight_Step1
MovementAction_WalkNormalDiagonalDownRight_Step1: @ 0x08093814
	push {r4, lr}
	adds r4, r1, #0
	bl npc_obj_ministep_stop_on_arrival
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093826
	movs r0, #0
	b _0809382C
_08093826:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_0809382C:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkNormalDiagonalDownRight_Step1

	thumb_func_start MovementAction_WalkNormalDown_Step0
MovementAction_WalkNormalDown_Step0: @ 0x08093834
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #1
	movs r3, #0
	bl do_go_anim
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkNormalDown_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementAction_WalkNormalDown_Step0

	thumb_func_start MovementAction_WalkNormalDown_Step1
MovementAction_WalkNormalDown_Step1: @ 0x08093854
	push {r4, lr}
	adds r4, r1, #0
	bl npc_obj_ministep_stop_on_arrival
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093866
	movs r0, #0
	b _0809386C
_08093866:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_0809386C:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkNormalDown_Step1

	thumb_func_start MovementAction_WalkNormalUp_Step0
MovementAction_WalkNormalUp_Step0: @ 0x08093874
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #2
	movs r3, #0
	bl do_go_anim
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkNormalUp_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementAction_WalkNormalUp_Step0

	thumb_func_start MovementAction_WalkNormalUp_Step1
MovementAction_WalkNormalUp_Step1: @ 0x08093894
	push {r4, lr}
	adds r4, r1, #0
	bl npc_obj_ministep_stop_on_arrival
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080938A6
	movs r0, #0
	b _080938AC
_080938A6:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_080938AC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkNormalUp_Step1

	thumb_func_start MovementAction_WalkNormalLeft_Step0
MovementAction_WalkNormalLeft_Step0: @ 0x080938B4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #3
	movs r3, #0
	bl do_go_anim
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkNormalLeft_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementAction_WalkNormalLeft_Step0

	thumb_func_start MovementAction_WalkNormalLeft_Step1
MovementAction_WalkNormalLeft_Step1: @ 0x080938D4
	push {r4, lr}
	adds r4, r1, #0
	bl npc_obj_ministep_stop_on_arrival
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080938E6
	movs r0, #0
	b _080938EC
_080938E6:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_080938EC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkNormalLeft_Step1

	thumb_func_start MovementAction_WalkNormalRight_Step0
MovementAction_WalkNormalRight_Step0: @ 0x080938F4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	movs r2, #4
	movs r3, #0
	bl do_go_anim
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_WalkNormalRight_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end MovementAction_WalkNormalRight_Step0

	thumb_func_start MovementAction_WalkNormalRight_Step1
MovementAction_WalkNormalRight_Step1: @ 0x08093914
	push {r4, lr}
	adds r4, r1, #0
	bl npc_obj_ministep_stop_on_arrival
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093926
	movs r0, #0
	b _0809392C
_08093926:
	movs r0, #2
	strh r0, [r4, #0x32]
	movs r0, #1
_0809392C:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_WalkNormalRight_Step1

	thumb_func_start InitJump
InitJump: @ 0x08093934
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x10
	adds r7, r0, #0
	mov sl, r1
	adds r4, r2, #0
	mov r8, r3
	ldr r0, [sp, #0x30]
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	mov r1, r8
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	mov r8, r1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sb, r0
	ldr r1, _080939EC
	add r0, sp, #4
	movs r2, #6
	bl memcpy
	add r5, sp, #0xc
	movs r0, #0
	strh r0, [r5]
	mov r6, sp
	adds r6, #0xe
	strh r0, [r6]
	adds r0, r7, #0
	adds r1, r4, #0
	bl SetEventObjectDirection
	mov r1, r8
	lsls r0, r1, #1
	add r0, sp
	adds r0, #4
	movs r1, #0
	ldrsh r3, [r0, r1]
	str r3, [sp]
	adds r0, r4, #0
	adds r1, r5, #0
	adds r2, r6, #0
	bl MoveCoordsInDirection
	ldrh r1, [r5]
	ldrh r0, [r7, #0x10]
	adds r1, r1, r0
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	ldrh r2, [r6]
	ldrh r0, [r7, #0x12]
	adds r2, r2, r0
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	adds r0, r7, #0
	bl ShiftEventObjectCoords
	mov r0, sl
	adds r1, r4, #0
	mov r2, r8
	mov r3, sb
	bl SetJumpSpriteData
	movs r0, #1
	mov r1, sl
	strh r0, [r1, #0x32]
	movs r0, #0x2c
	add sl, r0
	mov r0, sl
	ldrb r1, [r0]
	movs r0, #0x41
	rsbs r0, r0, #0
	ands r0, r1
	mov r1, sl
	strb r0, [r1]
	ldrb r0, [r7]
	movs r1, #4
	orrs r0, r1
	movs r1, #0x10
	orrs r0, r1
	strb r0, [r7]
	add sp, #0x10
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080939EC: .4byte gEventObjectMovementData_084E6410
	thumb_func_end InitJump

	thumb_func_start maybe_shadow_1
maybe_shadow_1: @ 0x080939F0
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, [sp, #0x10]
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [sp]
	adds r0, r4, #0
	bl InitJump
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl GetJumpInPlaceTurnAroundMovementAction
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl npc_apply_anim_looping
	adds r0, r4, #0
	bl DoShadowFieldEffect
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end maybe_shadow_1

	thumb_func_start UpdateJumpAnim
UpdateJumpAnim: @ 0x08093A34
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x10
	adds r6, r0, #0
	adds r7, r1, #0
	adds r4, r2, #0
	ldr r1, _08093AC0
	add r0, sp, #4
	movs r2, #6
	bl memcpy
	adds r0, r7, #0
	bl _call_via_r4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	cmp r0, #1
	bne _08093AC4
	movs r1, #0x36
	ldrsh r0, [r7, r1]
	lsls r0, r0, #1
	add r0, sp
	adds r0, #4
	movs r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	beq _08093AC4
	add r4, sp, #0xc
	movs r0, #0
	strh r0, [r4]
	mov r5, sp
	adds r5, #0xe
	strh r0, [r5]
	ldrb r0, [r6, #0x18]
	lsrs r0, r0, #4
	movs r2, #0x36
	ldrsh r1, [r7, r2]
	lsls r1, r1, #1
	add r1, sp
	adds r1, #4
	movs r2, #0
	ldrsh r3, [r1, r2]
	str r3, [sp]
	adds r1, r4, #0
	adds r2, r5, #0
	bl MoveCoordsInDirection
	ldrh r1, [r4]
	ldrh r0, [r6, #0x10]
	adds r1, r1, r0
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	ldrh r2, [r5]
	ldrh r0, [r6, #0x12]
	adds r2, r2, r0
	lsls r2, r2, #0x10
	asrs r2, r2, #0x10
	adds r0, r6, #0
	bl ShiftEventObjectCoords
	ldrb r0, [r6]
	movs r1, #4
	orrs r0, r1
	movs r1, #0x10
	orrs r0, r1
	strb r0, [r6]
	b _08093AE8
	.align 2, 0
_08093AC0: .4byte gEventObjectMovementData_084E6416
_08093AC4:
	mov r1, r8
	cmp r1, #0xff
	bne _08093AE8
	adds r0, r6, #0
	bl ShiftStillEventObjectCoords
	ldrb r0, [r6]
	movs r1, #8
	orrs r0, r1
	movs r1, #0x20
	orrs r0, r1
	strb r0, [r6]
	adds r2, r7, #0
	adds r2, #0x2c
	ldrb r0, [r2]
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r2]
_08093AE8:
	mov r0, r8
	add sp, #0x10
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end UpdateJumpAnim

	thumb_func_start DoJumpAnimStep
DoJumpAnimStep: @ 0x08093AF8
	push {lr}
	ldr r2, _08093B08
	bl UpdateJumpAnim
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
_08093B08: .4byte 0x080971CD
	thumb_func_end DoJumpAnimStep

	thumb_func_start DoJumpSpecialAnimStep
DoJumpSpecialAnimStep: @ 0x08093B0C
	push {lr}
	ldr r2, _08093B1C
	bl UpdateJumpAnim
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
_08093B1C: .4byte 0x08097255
	thumb_func_end DoJumpSpecialAnimStep

	thumb_func_start DoJumpAnim
DoJumpAnim: @ 0x08093B20
	push {lr}
	bl DoJumpAnimStep
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0xff
	beq _08093B32
	movs r0, #0
	b _08093B34
_08093B32:
	movs r0, #1
_08093B34:
	pop {r1}
	bx r1
	thumb_func_end DoJumpAnim

	thumb_func_start DoJumpSpecialAnim
DoJumpSpecialAnim: @ 0x08093B38
	push {lr}
	bl DoJumpSpecialAnimStep
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0xff
	beq _08093B4A
	movs r0, #0
	b _08093B4C
_08093B4A:
	movs r0, #1
_08093B4C:
	pop {r1}
	bx r1
	thumb_func_end DoJumpSpecialAnim

	thumb_func_start DoJumpInPlaceAnim
DoJumpInPlaceAnim: @ 0x08093B50
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl DoJumpAnimStep
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	beq _08093B6A
	cmp r0, #0xff
	bne _08093B96
	movs r0, #1
	b _08093B98
_08093B6A:
	ldrb r0, [r4, #0x18]
	lsrs r0, r0, #4
	bl GetOppositeDirection
	adds r1, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl SetEventObjectDirection
	ldrb r0, [r4, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	bl GetJumpInPlaceTurnAroundMovementAction
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	adds r0, r4, #0
	adds r1, r5, #0
	bl obj_npc_animation_step
_08093B96:
	movs r0, #0
_08093B98:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end DoJumpInPlaceAnim

	thumb_func_start MovementAction_Jump2Down_Step0
MovementAction_Jump2Down_Step0: @ 0x08093BA0
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	movs r2, #1
	movs r3, #2
	bl maybe_shadow_1
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_Jump2Down_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Down_Step0

	thumb_func_start MovementAction_Jump2Down_Step1
MovementAction_Jump2Down_Step1: @ 0x08093BCC
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl DoJumpAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093BE0
	movs r0, #0
	b _08093BF0
_08093BE0:
	ldrb r0, [r4, #2]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4, #2]
	movs r0, #2
	strh r0, [r5, #0x32]
	movs r0, #1
_08093BF0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Down_Step1

	thumb_func_start MovementAction_Jump2Up_Step0
MovementAction_Jump2Up_Step0: @ 0x08093BF8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	movs r2, #2
	movs r3, #2
	bl maybe_shadow_1
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_Jump2Up_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Up_Step0

	thumb_func_start MovementAction_Jump2Up_Step1
MovementAction_Jump2Up_Step1: @ 0x08093C24
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl DoJumpAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093C38
	movs r0, #0
	b _08093C48
_08093C38:
	ldrb r0, [r4, #2]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4, #2]
	movs r0, #2
	strh r0, [r5, #0x32]
	movs r0, #1
_08093C48:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Up_Step1

	thumb_func_start MovementAction_Jump2Left_Step0
MovementAction_Jump2Left_Step0: @ 0x08093C50
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	movs r2, #3
	movs r3, #2
	bl maybe_shadow_1
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_Jump2Left_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Left_Step0

	thumb_func_start MovementAction_Jump2Left_Step1
MovementAction_Jump2Left_Step1: @ 0x08093C7C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl DoJumpAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093C90
	movs r0, #0
	b _08093CA0
_08093C90:
	ldrb r0, [r4, #2]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4, #2]
	movs r0, #2
	strh r0, [r5, #0x32]
	movs r0, #1
_08093CA0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Left_Step1

	thumb_func_start MovementAction_Jump2Right_Step0
MovementAction_Jump2Right_Step0: @ 0x08093CA8
	push {r4, r5, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r5, r1, #0
	movs r0, #0
	str r0, [sp]
	adds r0, r4, #0
	movs r2, #4
	movs r3, #2
	bl maybe_shadow_1
	adds r0, r4, #0
	adds r1, r5, #0
	bl MovementAction_Jump2Right_Step1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Right_Step0

	thumb_func_start MovementAction_Jump2Right_Step1
MovementAction_Jump2Right_Step1: @ 0x08093CD4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl DoJumpAnim
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08093CE8
	movs r0, #0
	b _08093CF8
_08093CE8:
	ldrb r0, [r4, #2]
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r4, #2]
	movs r0, #2
	strh r0, [r5, #0x32]
	movs r0, #1
_08093CF8:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MovementAction_Jump2Right_Step1
