gMapScriptDispatch_EverGrandeCity_SidneysRoom_OnLoad_OnWarpIntoMap_OnTransition_OnFrame: @ 0x082101E6
	@ map script dispatch table
	.byte 0x01
	.4byte EverGrandeCity_SidneysRoom_OnLoad
	.byte 0x04
	.4byte gMapScriptConditionTable_Shared_EverGrandeCity_DrakesRoom_SidneysRoom_OnWarpIntoMap
	.byte 0x03
	.4byte EverGrandeCity_SidneysRoom_OnTransition
	.byte 0x02
	.4byte gMapScriptConditionTable_EverGrandeCity_SidneysRoom_OnFrame
	.byte 0
EverGrandeCity_SidneysRoom_OnTransition: @ 0x082101FB
	setflag 0x01CF
	setflag 0x0319
	end
EverGrandeCity_SidneysRoom_OnLoad: @ 0x08210202
	checkflag 0x04FB
	call_if 0x01, EverGrandeCity_SidneysRoom_EventScript_ResetAdvanceToNextRoom
	compare_var_to_value 0x409C, 0x0001
	call_if 0x01, EverGrandeCity_SidneysRoom_EventScript_CloseDoor
	end
EverGrandeCity_SidneysRoom_EventScript_ResetAdvanceToNextRoom: @ 0x08210217
	call 0x0824353F
	return
EverGrandeCity_SidneysRoom_EventScript_CloseDoor: @ 0x0821021D
	call 0x082435E2
	return
gMapScriptConditionTable_Shared_EverGrandeCity_DrakesRoom_SidneysRoom_OnWarpIntoMap: @ 0x08210223
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte EverGrandeCity_SidneysRoom_EventScript_PlayerTurnNorth
	.2byte 0
EverGrandeCity_SidneysRoom_EventScript_PlayerTurnNorth: @ 0x0821022D
	turnobject 0x00FF, 0x02
	end
gMapScriptConditionTable_EverGrandeCity_SidneysRoom_OnFrame: @ 0x08210232
	@ conditional map script table
	.2byte 0x409C, 0x0000
	.4byte EverGrandeCity_SidneysRoom_EventScript_WalkInCloseDoor
	.2byte 0
EverGrandeCity_SidneysRoom_EventScript_WalkInCloseDoor: @ 0x0821023C
	lockall
	call 0x082434F8
	setvar 0x409C, 0x0001
	releaseall
	end
.globl EverGrandeCity_SidneysRoom_EventScript_SidneyTrainer
EverGrandeCity_SidneysRoom_EventScript_SidneyTrainer: @ 0x08210249
	lock
	faceplayer
	checkflag 0x04FB
	goto_if 0x01, EverGrandeCity_SidneysRoom_EventScript_PostBattleSpeech
	playbgm 0x01C2, 0x00
	loadword 0x00, EverGrandeCity_SidneysRoom_Text_IntroSpeech
	callstd 0x04
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, 0x0105, 0x0000, EverGrandeCity_SidneysRoom_Text_Defeat
	goto EverGrandeCity_SidneysRoom_EventScript_Defeated
	.byte 0x02
EverGrandeCity_SidneysRoom_EventScript_PostBattleSpeech: @ 0x08210270
	loadword 0x00, EverGrandeCity_SidneysRoom_Text_PostBattleSpeech
	callstd 0x04
	release
	end
EverGrandeCity_SidneysRoom_EventScript_Defeated: @ 0x0821027A
	setflag 0x04FB
	call 0x0824347B
	loadword 0x00, EverGrandeCity_SidneysRoom_Text_PostBattleSpeech
	callstd 0x04
	release
	end
