.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start Step1
Step1: @ 0x08096F1C
	lsls r1, r1, #0x18
	ldr r2, _08096F38
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096F38: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step1

	thumb_func_start Step2
Step2: @ 0x08096F3C
	lsls r1, r1, #0x18
	ldr r2, _08096F5C
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	lsls r2, r2, #1
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	lsls r1, r1, #1
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096F5C: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step2

	thumb_func_start Step3
Step3: @ 0x08096F60
	lsls r1, r1, #0x18
	ldr r2, _08096F84
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	lsls r3, r2, #1
	adds r2, r2, r3
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	lsls r2, r1, #1
	adds r1, r1, r2
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096F84: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step3

	thumb_func_start Step4
Step4: @ 0x08096F88
	lsls r1, r1, #0x18
	ldr r2, _08096FA8
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	lsls r2, r2, #2
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	lsls r1, r1, #2
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096FA8: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step4

	thumb_func_start Step8
Step8: @ 0x08096FAC
	lsls r1, r1, #0x18
	ldr r2, _08096FCC
	lsrs r1, r1, #0x16
	adds r1, r1, r2
	ldrh r2, [r1]
	lsls r2, r2, #3
	ldrh r3, [r0, #0x20]
	adds r2, r2, r3
	strh r2, [r0, #0x20]
	ldrh r1, [r1, #2]
	lsls r1, r1, #3
	ldrh r2, [r0, #0x22]
	adds r1, r1, r2
	strh r1, [r0, #0x22]
	bx lr
	.align 2, 0
_08096FCC: .4byte gEventObjectMovementData_084E5FD0
	thumb_func_end Step8

	thumb_func_start oamt_npc_ministep_reset
oamt_npc_ministep_reset: @ 0x08096FD0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	movs r3, #0
	strh r1, [r0, #0x34]
	strh r2, [r0, #0x36]
	strh r3, [r0, #0x38]
	bx lr
	.align 2, 0
	thumb_func_end oamt_npc_ministep_reset

	thumb_func_start obj_npc_ministep
obj_npc_ministep: @ 0x08096FE4
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r5, _0809703C
	movs r0, #0x36
	ldrsh r2, [r4, r0]
	lsls r0, r2, #1
	adds r0, r0, r5
	movs r3, #0x38
	ldrsh r1, [r4, r3]
	movs r3, #0
	ldrsh r0, [r0, r3]
	cmp r1, r0
	bge _08097044
	ldr r1, _08097040
	lsls r0, r2, #2
	adds r0, r0, r1
	movs r1, #0x38
	ldrsh r2, [r4, r1]
	ldr r0, [r0]
	lsls r2, r2, #2
	adds r2, r2, r0
	ldrh r1, [r4, #0x34]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldr r2, [r2]
	adds r0, r4, #0
	bl _call_via_r2
	ldrh r0, [r4, #0x38]
	adds r0, #1
	strh r0, [r4, #0x38]
	movs r2, #0x36
	ldrsh r1, [r4, r2]
	lsls r1, r1, #1
	adds r1, r1, r5
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	movs r3, #0
	ldrsh r1, [r1, r3]
	cmp r0, r1
	blt _08097044
	movs r0, #1
	b _08097046
	.align 2, 0
_0809703C: .4byte gEventObjectMovementData_084E6BBC
_08097040: .4byte gEventObjectMovementData_084E6BA8
_08097044:
	movs r0, #0
_08097046:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end obj_npc_ministep

	thumb_func_start SetWalkSlowSpriteData
SetWalkSlowSpriteData: @ 0x0809704C
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	movs r2, #0
	strh r1, [r0, #0x34]
	strh r2, [r0, #0x36]
	strh r2, [r0, #0x38]
	bx lr
	.align 2, 0
	thumb_func_end SetWalkSlowSpriteData

	thumb_func_start UpdateWalkSlowAnim
UpdateWalkSlowAnim: @ 0x0809705C
	push {r4, lr}
	adds r4, r0, #0
	ldrh r1, [r4, #0x36]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _0809707C
	ldrh r1, [r4, #0x34]
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	adds r0, r4, #0
	bl Step1
	ldrh r0, [r4, #0x38]
	adds r0, #1
	strh r0, [r4, #0x38]
_0809707C:
	ldrh r0, [r4, #0x36]
	adds r0, #1
	strh r0, [r4, #0x36]
	movs r1, #0x38
	ldrsh r0, [r4, r1]
	cmp r0, #0xf
	bgt _0809708E
	movs r0, #0
	b _08097090
_0809708E:
	movs r0, #1
_08097090:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end UpdateWalkSlowAnim

	thumb_func_start GetFigure8YOffset
GetFigure8YOffset: @ 0x08097098
	ldr r1, _080970A8
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bx lr
	.align 2, 0
_080970A8: .4byte gEventObjectMovementData_084E6C0E
	thumb_func_end GetFigure8YOffset

	thumb_func_start GetFigure8XOffset
GetFigure8XOffset: @ 0x080970AC
	ldr r1, _080970BC
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bx lr
	.align 2, 0
_080970BC: .4byte gEventObjectMovementData_084E6BC6
	thumb_func_end GetFigure8XOffset
