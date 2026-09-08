	.globl Route110_TrickHouse_EventScript_CheckPuzzleDoor
Route110_TrickHouse_EventScript_CheckPuzzleDoor: @ 0x0823CFFB
	@ Embedded ROM bytes: file offset 0x23CFFB, size 0x24A
	@ semanticized-mass: resolved embedded ROM pointers
	@ ANALYSIS: CLEAN_CFG_RECOVERY addr=0x0823CFFB size=0x93 commands=31
	lockall
	copyvar 0x8000, 0x4044
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, Route110_TrickHousePuzzle1_EventScript_OpenDoorWithSecretCode
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, Route110_TrickHousePuzzle2_EventScript_OpenDoorWithSecretCode
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, Route110_TrickHousePuzzle3_EventScript_OpenDoorWithSecretCode
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, Route110_TrickHousePuzzle4_EventScript_OpenDoorWithSecretCode
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, Route110_TrickHousePuzzle5_EventScript_OpenDoorWithSecretCode
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, Route110_TrickHousePuzzle6_EventScript_OpenDoorWithSecretCode
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, Route110_TrickHousePuzzle7_EventScript_OpenDoorWithSecretCode
	compare_var_to_value 0x8000, 0x0007
	goto_if 0x01, Route110_TrickHousePuzzle8_EventScript_OpenDoorWithSecretCode
	end
	.globl Route110_TrickHousePuzzle1_EventScript_OpenDoorWithSecretCode
Route110_TrickHousePuzzle1_EventScript_OpenDoorWithSecretCode:
	compare_var_to_value 0x40AB, 0x0000
	goto_if 0x01, Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage
	loadword 0x00, Route110_TrickHousePuzzle1_Text_WroteSecretCodeLockOpened
	callstd 0x04
	playse 0x0015
	setvar 0x40AB, 0x0002
	setmetatile 0x000D, 0x0001, 0x020B, 0x0000
	.byte 0x25 @ special 0x008E; no matching SPECIAL_* constant
	.2byte 0x008E
	releaseall
	end
	.globl Route110_TrickHousePuzzle2_EventScript_OpenDoorWithSecretCode
Route110_TrickHousePuzzle2_EventScript_OpenDoorWithSecretCode:
	compare_var_to_value 0x40AC, 0x0000
	goto_if 0x01, Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage
	loadword 0x00, Route110_TrickHousePuzzle2_Text_WroteSecretCodeLockOpened
	@ ANALYSIS: CLEAN_CFG_RECOVERY addr=0x0823D094 size=0x9E commands=39
	callstd 0x04
	playse 0x0015
	setvar 0x40AC, 0x0002
	setmetatile 0x000D, 0x0001, 0x020B, 0x0000
	.byte 0x25 @ special 0x008E; no matching SPECIAL_* constant
	.2byte 0x008E
	releaseall
	end
	.globl Route110_TrickHousePuzzle3_EventScript_OpenDoorWithSecretCode
Route110_TrickHousePuzzle3_EventScript_OpenDoorWithSecretCode:
	compare_var_to_value 0x40AD, 0x0000
	goto_if 0x01, Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage
	loadword 0x00, Route110_TrickHousePuzzle3_Text_WroteSecretCodeLockOpened
	callstd 0x04
	playse 0x0015
	setvar 0x40AD, 0x0002
	setmetatile 0x000D, 0x0001, 0x020B, 0x0000
	.byte 0x25 @ special 0x008E; no matching SPECIAL_* constant
	.2byte 0x008E
	releaseall
	end
	.globl Route110_TrickHousePuzzle4_EventScript_OpenDoorWithSecretCode
Route110_TrickHousePuzzle4_EventScript_OpenDoorWithSecretCode:
	compare_var_to_value 0x40AE, 0x0000
	goto_if 0x01, Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage
	loadword 0x00, Route110_TrickHousePuzzle4_Text_WroteSecretCodeLockOpened
	callstd 0x04
	playse 0x0015
	setvar 0x40AE, 0x0002
	setmetatile 0x000D, 0x0001, 0x020B, 0x0000
	.byte 0x25 @ special 0x008E; no matching SPECIAL_* constant
	.2byte 0x008E
	releaseall
	end
	.globl Route110_TrickHousePuzzle5_EventScript_OpenDoorWithSecretCode
Route110_TrickHousePuzzle5_EventScript_OpenDoorWithSecretCode:
	compare_var_to_value 0x40AF, 0x0000
	goto_if 0x01, Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage
	loadword 0x00, Route110_TrickHousePuzzle5_Text_WroteSecretCodeLockOpened
	callstd 0x04
	playse 0x0015
	setvar 0x40AF, 0x0002
	setmetatile 0x000D, 0x0001, 0x020B, 0x0000
	.byte 0x25 @ special 0x008E; no matching SPECIAL_* constant
	.2byte 0x008E
	releaseall
	end
	.globl Route110_TrickHousePuzzle6_EventScript_OpenDoorWithSecretCode
Route110_TrickHousePuzzle6_EventScript_OpenDoorWithSecretCode:
	compare_var_to_value 0x40B0, 0x0000
	goto_if 0x01, Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage
	loadword 0x00, Route110_TrickHousePuzzle6_Text_WroteSecretCodeLockOpened
	@ ANALYSIS: CLEAN_CFG_RECOVERY addr=0x0823D138 size=0x6A commands=27
	callstd 0x04
	playse 0x0015
	setvar 0x40B0, 0x0002
	setmetatile 0x000D, 0x0001, 0x020B, 0x0000
	.byte 0x25 @ special 0x008E; no matching SPECIAL_* constant
	.2byte 0x008E
	releaseall
	end
	.globl Route110_TrickHousePuzzle7_EventScript_OpenDoorWithSecretCode
Route110_TrickHousePuzzle7_EventScript_OpenDoorWithSecretCode:
	compare_var_to_value 0x40B1, 0x0000
	goto_if 0x01, Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage
	loadword 0x00, Route110_TrickHousePuzzle7_Text_WroteSecretCodeLockOpened
	callstd 0x04
	playse 0x0015
	setvar 0x40B1, 0x0002
	setmetatile 0x000D, 0x0001, 0x020B, 0x0000
	.byte 0x25 @ special 0x008E; no matching SPECIAL_* constant
	.2byte 0x008E
	releaseall
	end
	.globl Route110_TrickHousePuzzle8_EventScript_OpenDoorWithSecretCode
Route110_TrickHousePuzzle8_EventScript_OpenDoorWithSecretCode:
	compare_var_to_value 0x40B2, 0x0000
	goto_if 0x01, Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage
	loadword 0x00, Route110_TrickHousePuzzle8_Text_WroteSecretCodeLockOpened
	callstd 0x04
	playse 0x0015
	setvar 0x40B2, 0x0002
	setmetatile 0x000D, 0x0001, 0x020B, 0x0000
	.byte 0x25 @ special 0x008E; no matching SPECIAL_* constant
	.2byte 0x008E
	releaseall
	end
	loadword 0x00, Route110_TrickHouseEntrance_Text_DoorLockedWriteSecretCodeHere
	@ semanticized-mass: resolved embedded ROM pointers
	@ ANALYSIS: CLEAN_CFG_RECOVERY addr=0x0823D1A8 size=0x6 commands=3
	callstd 0x04
	releaseall
	end
	@ ANALYSIS: PROVEN_EVENT_ENTRY_CROSS_BOUNDARY addr=0x0823D1AC consumers=8
	.globl Route110_TrickHousePuzzle_EventScript_FoundScroll
Route110_TrickHousePuzzle_EventScript_FoundScroll:
	loadword 0x00, Route110_TrickHousePuzzle_Text_SecretCodeWrittenOnIt
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x0823D1B2 size=0x4 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x0823D1B2
	callstd 0x04
	@ releaseall @ 0x0823D1B4
	releaseall
	@ end @ 0x0823D1B5
	end
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x0823D1B6 size=0x3 source=v42_bulk
	@ playfanfare 0x0172 @ 0x0823D1B6
	playfanfare 0x0172
	@ Recovered proven split event command at 0x0823D1B9
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x0823D1B9 raw_tail=0x1 continuation=0x4; reachability not claimed
	message Route110_TrickHousePuzzle_Text_FoundAScroll
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x0823D1BE size=0xB source=v41_hidden_entry_bulk
	@ waitfanfare @ 0x0823D1BE
	waitfanfare
	@ loadword 0x00, Route110_TrickHousePuzzle_Text_MemorizedSecretCode @ 0x0823D1BF
	loadword 0x00, Route110_TrickHousePuzzle_Text_MemorizedSecretCode
	@ callstd 0x04 @ 0x0823D1C5
	callstd 0x04
	@ releaseall @ 0x0823D1C7
	releaseall
	@ end @ 0x0823D1C8
	end
	lockall
	@ Recovered proven split event command at 0x0823D1CA
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x0823D1CA raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, Route110_TrickHouseEntrance_Text_YoureBeingWatched
	@ ANALYSIS: PROVEN_UNREFERENCED_EVENT_CFG addr=0x0823D1D0 size=0x75 commands=30 hard_stops=5
	@ Full bytecode/CFG identity proven; runtime reachability is not claimed.
.LClosedEvent_0823D1D0:
	callstd 0x04
	releaseall
	compare_var_to_value 0x4044, 0x0000
	call_if 0x01, .LClosedEvent_0823D1FA
	compare_var_to_value 0x4044, 0x0001
	call_if 0x01, .LClosedEvent_0823D20A
	compare_var_to_value 0x4044, 0x0002
	call_if 0x01, .LClosedEvent_0823D21A
	setvar 0x40A5, 0x0001
	end
.LClosedEvent_0823D1FA:
	setvar 0x8004, 0x0006
	setvar 0x8005, 0x0003
	call .LClosedEvent_0823D22A
	return
.LClosedEvent_0823D20A:
	setvar 0x8004, 0x000B
	setvar 0x8005, 0x0005
	call .LClosedEvent_0823D22A
	return
.LClosedEvent_0823D21A:
	setvar 0x8004, 0x0009
	setvar 0x8005, 0x0002
	call .LClosedEvent_0823D22A
	return
.LClosedEvent_0823D22A:
	setvar 0x8006, 0x0000
	setfieldeffectargument 0x00, 0x8004
	setfieldeffectargument 0x01, 0x8005
	setfieldeffectargument 0x02, 0x8006
	dofieldeffect 0x0036
	waitfieldeffect 0x0036
	delay 0x000A
	return


	@ Interior event-script entry labels for already-semantic commands
	.globl Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage
	.set Route110_TrickHousePuzzle_EventScript_ShowLockedDoorMessage, Route110_TrickHouse_EventScript_CheckPuzzleDoor + 0x1A7
