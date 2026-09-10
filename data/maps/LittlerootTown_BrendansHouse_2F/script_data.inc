	@ analyzed canonical ROM range 0x081EFF92-0x081F0216
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_LittlerootTown_BrendansHouse_2F_OnTransition_OnWarpIntoMap: @ 0x081EFF92
	@ map script dispatch table
	.byte 0x03
	.4byte LittlerootTown_BrendansHouse_2F_OnTransition
	.byte 0x04
	.4byte gMapScriptConditionTable_LittlerootTown_BrendansHouse_2F_OnWarpIntoMap
	.byte 0
LittlerootTown_BrendansHouse_2F_OnTransition: @ 0x081EFF9D
	compare_var_to_value 0x408D, 0x0002
	call_if 0x00, LittlerootTown_BrendansHouse_2F_EventScript_CheckSetReadyToMeetBrendan
	compare_var_to_value 0x408D, 0x0003
	call_if 0x04, LittlerootTown_BrendansHouse_2F_EventScript_CheckShouldUpdateBrendanPos
	compare_var_to_value 0x4092, 0x0004
	call_if 0x01, PlayersHouse_2F_EventScript_BlockStairsUntilClockIsSet
	call 0x08245D90
	setvar 0x4089, 0x0000
	end
LittlerootTown_BrendansHouse_2F_EventScript_CheckShouldUpdateBrendanPos: @ 0x081EFFC9
	checkflag 0x0124
	goto_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_TryUpdateBrendanPos
	compare_var_to_value 0x4084, 0x0002
	goto_if 0x04, LittlerootTown_BrendansHouse_2F_EventScript_Ret
	goto LittlerootTown_BrendansHouse_2F_EventScript_TryUpdateBrendanPos
LittlerootTown_BrendansHouse_2F_EventScript_TryUpdateBrendanPos: @ 0x081EFFE2
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_Ret
	compare_var_to_value 0x40D3, 0x0002
	goto_if 0x04, LittlerootTown_MaysHouse_2F_EventScript_Ret
	setobjectxyperm 0x0001, 0x0000, 0x0002
	setobjectmovementtype 0x0001, 0x07
	return
LittlerootTown_BrendansHouse_2F_EventScript_Ret: @ 0x081F0005
	return
LittlerootTown_BrendansHouse_2F_EventScript_CheckSetReadyToMeetBrendan: @ 0x081F0006
	checkplayergender
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_SetReadyToMeetBrendan
	return
LittlerootTown_BrendansHouse_2F_EventScript_SetReadyToMeetBrendan: @ 0x081F0013
	setvar 0x408D, 0x0002
	return
gMapScriptConditionTable_LittlerootTown_BrendansHouse_2F_OnWarpIntoMap: @ 0x081F0019
	@ conditional map script table
	.2byte 0x4089, 0x0000
	.4byte LittlerootTown_BrendansHouse_2F_EventScript_CheckInitDecor
	.2byte 0
LittlerootTown_BrendansHouse_2F_EventScript_CheckInitDecor: @ 0x081F0023
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x08245DBB
	end
.globl LittlerootTown_BrendansHouse_2F_EventScript_RivalsPokeBall
LittlerootTown_BrendansHouse_2F_EventScript_RivalsPokeBall: @ 0x081F0030
	lockall
	compare_var_to_value 0x408D, 0x0002
	goto_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendan
	loadword 0x00, RivalsHouse_2F_Text_ItsRivalsPokeBall
	callstd 0x04
	releaseall
	end
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendan: @ 0x081F0046
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	delay 0x000A
	@ event command: addobject
	addobject 0x0001
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_BrendansHouse_1F_Movement_WalkDownX2_WalkInPlaceFastestLeft
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x000A
	playbgm 0x01A5, 0x01
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanNorth
	compare_var_to_value 0x800C, 0x0001
	call_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanSouth
	compare_var_to_value 0x800C, 0x0003
	call_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanWest
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanEast
	setvar 0x408D, 0x0003
	setflag 0x0331
	clearflag 0x02F8
	setvar 0x4050, 0x0001
	savebgm 0x0000
	fadedefaultbgm
	releaseall
	end
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanNorth: @ 0x081F00B6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_BrendansHouse_1F_Movement_WalkLeftX2_WalkDownX2_WalkLeft
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_BrendansHouse_1F_Movement_Delay16_WalkInPlaceFastestUp_Delay16X4_WalkInPlaceFastestLeft
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_BrendansHouse_1F_Movement_WalkUpX3_WalkLeftX4_WalkInPlaceFastestUp
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanSouth: @ 0x081F00E5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_BrendansHouse_1F_Movement_WalkLeftX3
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_BrendansHouse_1F_Movement_Delay16_WalkInPlaceFastestUp_Delay16X2_WalkInPlaceFastestLeft
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_BrendansHouse_1F_Movement_WalkUp_WalkLeftX4_WalkInPlaceFastestUp
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanWest: @ 0x081F0114
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_BrendansHouse_1F_Movement_WalkLeftX2_WalkDown_WalkInPlaceFastestLeft
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_BrendansHouse_1F_Movement_Delay8_Delay16_WalkInPlaceFastestUp_Delay16X2_WalkInPlaceFastestLeft
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_BrendansHouse_1F_Movement_WalkUpX2_WalkLeftX5_WalkInPlaceFastestUp
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanEast: @ 0x081F0143
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_BrendansHouse_1F_Movement_WalkLeftX5_WalkInPlaceFastestDown
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, RivalsHouse_1F_Text_BrendanWhoAreYou_Copy_Rom_1F0F62
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_BrendansHouse_1F_Movement_WalkUp_WalkLeftX2_WalkInPlaceFastestUp
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_BrendansHouse_1F_Movement_WalkDownX2_WalkInPlaceFastestLeft: @ 0x081F016B
	@ object movement sequence
	walk_down
	walk_down
	walk_in_place_fastest_left
	step_end
LittlerootTown_BrendansHouse_1F_Movement_WalkLeftX2_WalkDownX2_WalkLeft: @ 0x081F016F
	@ object movement sequence
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	step_end
LittlerootTown_BrendansHouse_1F_Movement_WalkUpX3_WalkLeftX4_WalkInPlaceFastestUp: @ 0x081F0175
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_fastest_up
	step_end
LittlerootTown_BrendansHouse_1F_Movement_Delay16_WalkInPlaceFastestUp_Delay16X4_WalkInPlaceFastestLeft: @ 0x081F017E
	@ object movement sequence
	delay_16
	walk_in_place_fastest_up
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_fastest_left
	step_end
LittlerootTown_BrendansHouse_1F_Movement_WalkLeftX3: @ 0x081F0186
	@ object movement sequence
	walk_left
	walk_left
	walk_left
	step_end
LittlerootTown_BrendansHouse_1F_Movement_WalkUp_WalkLeftX4_WalkInPlaceFastestUp: @ 0x081F018A
	@ object movement sequence
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_fastest_up
	step_end
LittlerootTown_BrendansHouse_1F_Movement_Delay16_WalkInPlaceFastestUp_Delay16X2_WalkInPlaceFastestLeft: @ 0x081F0191
	@ object movement sequence
	delay_16
	walk_in_place_fastest_up
	delay_16
	delay_16
	walk_in_place_fastest_left
	step_end
LittlerootTown_BrendansHouse_1F_Movement_WalkLeftX2_WalkDown_WalkInPlaceFastestLeft: @ 0x081F0197
	@ object movement sequence
	walk_left
	walk_left
	walk_down
	walk_in_place_fastest_left
	step_end
LittlerootTown_BrendansHouse_1F_Movement_WalkUpX2_WalkLeftX5_WalkInPlaceFastestUp: @ 0x081F019C
	@ object movement sequence
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_fastest_up
	step_end
LittlerootTown_BrendansHouse_1F_Movement_Delay8_Delay16_WalkInPlaceFastestUp_Delay16X2_WalkInPlaceFastestLeft: @ 0x081F01A5
	@ object movement sequence
	delay_8
	delay_16
	walk_in_place_fastest_up
	delay_16
	delay_16
	walk_in_place_fastest_left
	step_end
LittlerootTown_BrendansHouse_1F_Movement_WalkLeftX5_WalkInPlaceFastestDown: @ 0x081F01AC
	@ object movement sequence
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_fastest_down
	step_end
LittlerootTown_BrendansHouse_1F_Movement_WalkUp_WalkLeftX2_WalkInPlaceFastestUp: @ 0x081F01B3
	@ object movement sequence
	walk_up
	walk_left
	walk_left
	walk_in_place_fastest_up
	step_end
	.globl LittlerootTown_BrendansHouse_1F_Movement_Delay16X2_WalkInPlaceFastestLeft
LittlerootTown_BrendansHouse_1F_Movement_Delay16X2_WalkInPlaceFastestLeft: @ 0x081F01B8
	.byte 0x14, 0x14, 0x27, 0xFE
.globl LittlerootTown_BrendansHouse_2F_EventScript_PC
LittlerootTown_BrendansHouse_2F_EventScript_PC: @ 0x081F01BC
	lockall
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_CheckPlayersPC
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_BrendansHouse_2F_EventScript_CheckRivalsPC
	end
LittlerootTown_BrendansHouse_2F_EventScript_CheckPlayersPC: @ 0x081F01D5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	@ event command: special
	special DoLotteryCornerComputerEffect
	playse 0x0004
	loadword 0x00, Text_BootUpPC
	callstd 0x04
	@ event command: special
	special BedroomPC
	waitstate
	releaseall
	end
.globl LittlerootTown_BrendansHouse_2F_EventScript_TurnOffPlayerPC
LittlerootTown_BrendansHouse_2F_EventScript_TurnOffPlayerPC: @ 0x081F01EE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	playse 0x0003
	@ event command: special
	special DoPCTurnOffEffect
	releaseall
	end
LittlerootTown_BrendansHouse_2F_EventScript_CheckRivalsPC: @ 0x081F01FB
	loadword 0x00, gText_PokemonTrainerSchoolEmail
	callstd 0x04
	releaseall
	end
.globl PlayersHouse_2F_EventScript_Notebook
PlayersHouse_2F_EventScript_Notebook: @ 0x081F0205
	loadword 0x00, PlayersHouse_2F_Text_Notebook
	callstd 0x03
	end
.globl PlayersHouse_2F_EventScript_GameCube
PlayersHouse_2F_EventScript_GameCube: @ 0x081F020E
	loadword 0x00, PlayersHouse_2F_Text_ItsAGameCube
	callstd 0x03
	end
