.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start RecordMixingPlayerSpotTriggered
RecordMixingPlayerSpotTriggered:
	push {lr}
	ldr r0, _080E63D0
	bl CreateTask_EnterCableClubSeat
	pop {r0}
	bx r0
	.align 2, 0
_080E63D0: .4byte Task_RecordMixing_Main
	thumb_func_end RecordMixingPlayerSpotTriggered
