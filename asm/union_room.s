.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified



	thumb_func_start UnionRoomSpecial
UnionRoomSpecial:
	push {r4, lr}
	bl ResetHostRfuGameData
	ldr r0, _08015150
	movs r1, #0xa
	bl CreateTask
	ldr r4, _08015154
	movs r0, #0x89
	lsls r0, r0, #2
	bl AllocZeroed
	str r0, [r4]
	ldr r1, _08015158
	str r0, [r1]
	movs r1, #0
	strb r1, [r0, #0x14]
	strb r1, [r0, #0x16]
	strh r1, [r0, #0x10]
	strh r1, [r0, #0x12]
	ldr r0, _0801515C
	strh r1, [r0]
	movs r0, #0xd0
	movs r1, #1
	bl ListMenuLoadStdPalAt
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08015150: .4byte Task_RunUnionRoom
_08015154: .4byte sUnionRoomActivityState
_08015158: .4byte sUnionRoomWork3
_0801515C: .4byte gSpecialVar_Result
	thumb_func_end UnionRoomSpecial

	thumb_func_start ReadAsU16
ReadAsU16:
	ldrb r1, [r0, #1]
	lsls r1, r1, #8
	ldrb r0, [r0]
	orrs r0, r1
	bx lr
	.align 2, 0
	thumb_func_end ReadAsU16

	thumb_func_start ScheduleFieldMessageWithFollowupState
ScheduleFieldMessageWithFollowupState:
	push {lr}
	adds r3, r1, #0
	ldr r1, _0801518C
	ldr r2, [r1]
	movs r1, #8
	strb r1, [r2, #0x14]
	strb r0, [r2, #0x15]
	ldr r0, _08015190
	cmp r3, r0
	beq _08015186
	adds r1, r3, #0
	bl StringExpandPlaceholders
_08015186:
	pop {r0}
	bx r0
	.align 2, 0
_0801518C: .4byte sUnionRoomActivityState
_08015190: .4byte gStringVar4
	thumb_func_end ScheduleFieldMessageWithFollowupState

	thumb_func_start ScheduleFieldMessageAndExit
ScheduleFieldMessageAndExit:
	push {lr}
	adds r2, r0, #0
	ldr r0, _080151B0
	ldr r1, [r0]
	movs r0, #0x1a
	strb r0, [r1, #0x14]
	ldr r0, _080151B4
	cmp r2, r0
	beq _080151AC
	adds r1, r2, #0
	bl StringExpandPlaceholders
_080151AC:
	pop {r0}
	bx r0
	.align 2, 0
_080151B0: .4byte sUnionRoomActivityState
_080151B4: .4byte gStringVar4
	thumb_func_end ScheduleFieldMessageAndExit
