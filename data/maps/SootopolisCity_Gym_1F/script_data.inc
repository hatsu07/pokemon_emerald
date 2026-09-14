gMapScriptDispatch_SootopolisCity_Gym_1F_OnFrame_OnResume_OnLoad_OnTransition: @ 0x0820E224
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_SootopolisCity_Gym_1F_OnFrame
	.byte 0x05
	.4byte SootopolisCity_Gym_1F_OnResume
	.byte 0x01
	.4byte SootopolisCity_Gym_1F_OnLoad
	.byte 0x03
	.4byte SootopolisCity_Gym_1F_OnTransition
	.byte 0
SootopolisCity_Gym_1F_OnTransition: @ 0x0820E239
	setvar 0x4022, 0x0001
	end
SootopolisCity_Gym_1F_OnResume: @ 0x0820E23F
	setstepcallback 0x04
	end
SootopolisCity_Gym_1F_OnLoad: @ 0x0820E242
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	@ event command: special
	special SetSootopolisGymCrackedIceMetatiles
	end
SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles: @ 0x0820E24B
	compare_var_to_value 0x4022, 0x0008
	goto_if 0x00, SootopolisCity_Gym_1F_EventScript_StopCheckingStairs
	compare_var_to_value 0x4022, 0x001C
	goto_if 0x00, SootopolisCity_Gym_1F_EventScript_OpenFirstStairs
	compare_var_to_value 0x4022, 0x0043
	goto_if 0x00, SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs
	setmetatile 0x0008, 0x0004, 0x0207, 0x0000
	setmetatile 0x0008, 0x0005, 0x0207, 0x0000
SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs: @ 0x0820E27E
	setmetatile 0x0008, 0x000A, 0x0207, 0x0000
	setmetatile 0x0008, 0x000B, 0x0207, 0x0000
SootopolisCity_Gym_1F_EventScript_OpenFirstStairs: @ 0x0820E290
	setmetatile 0x0008, 0x000F, 0x0207, 0x0000
	setmetatile 0x0008, 0x0010, 0x0207, 0x0000
SootopolisCity_Gym_1F_EventScript_StopCheckingStairs: @ 0x0820E2A2
	return
gMapScriptConditionTable_SootopolisCity_Gym_1F_OnFrame: @ 0x0820E2A3
	@ conditional map script table
	.2byte 0x4022, 0x0008
	.4byte SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs
	.2byte 0x4022, 0x001C
	.4byte SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs
	.2byte 0x4022, 0x0043
	.4byte SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs
	.2byte 0x4022, 0x0000
	.4byte SootopolisCity_Gym_1F_EventScript_FallThroughIce
	.2byte 0
SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs: @ 0x0820E2C5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	addvar 0x4022, 0x0001
	delay 0x0028
	playse 0x0028
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	@ event command: special
	special DrawWholeMapView
	end
SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs: @ 0x0820E2D9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	addvar 0x4022, 0x0001
	delay 0x0028
	playse 0x0028
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	@ event command: special
	special DrawWholeMapView
	end
SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs: @ 0x0820E2ED
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	addvar 0x4022, 0x0001
	delay 0x0028
	playse 0x0028
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	@ event command: special
	special DrawWholeMapView
	end
SootopolisCity_Gym_1F_EventScript_FallThroughIce: @ 0x0820E301
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	delay 0x0014
	@ event command: applymovement
	applymovement 0x00FF, SootopolisCity_Gym_1F_Movement_FallThroughIce
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x002B
	delay 0x003C
	@ event command: warphole
	warphole MAP_ID_SOOTOPOLIS_CITY_GYM_B1F
	.byte 0x27, 0x02
SootopolisCity_Gym_1F_Movement_FallThroughIce: @ 0x0820E31A
	@ object movement sequence
	set_invisible
	step_end
.globl SootopolisCity_Gym_1F_EventScript_Juan
SootopolisCity_Gym_1F_EventScript_Juan: @ 0x0820E31C
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_NO_MUSIC, 0x0110, 0x0000, SootopolisCity_Gym_1F_Text_JuanIntro, SootopolisCity_Gym_1F_Text_JuanDefeat, SootopolisCity_Gym_1F_EventScript_JuanDefeated
	specialvar 0x800D, ShouldTryRematchBattle
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SootopolisCity_Gym_1F_EventScript_JuanRematch
	checkflag 0x00AC
	goto_if 0x00, SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2
	checkflag 0x086C
	goto_if 0x00, SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge
	loadword 0x00, SootopolisCity_Gym_1F_Text_JuanPostBattle
	callstd 0x04
	release
	end
SootopolisCity_Gym_1F_EventScript_JuanDefeated: @ 0x0820E35A
	message SootopolisCity_Gym_1F_Text_ReceivedRainBadge
	waitmessage
	call 0x0824310A
	loadword 0x00, SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis
	callstd 0x04
	setflag 0x04F7
	setflag 0x086E
	setflag 0x0356
	setflag 0x03CD
	setflag 0x0330
	setvar 0x405E, 0x0006
	clearflag 0x0347
	setvar 0x8008, 0x0008
	call 0x08242FCF
	call SootopolisCity_Gym_1F_EventScript_GiveWaterPulse
	closemessage
	delay 0x001E
	playfanfare 0x01CC
	loadword 0x00, SootopolisCity_Gym_1F_Text_RegisteredJuan
	callstd 0x04
	waitfanfare
	closemessage
	delay 0x001E
	setflag 0x01D9
	release
	end
SootopolisCity_Gym_1F_EventScript_GiveWaterPulse: @ 0x0820E3AC
	setorcopyvar 0x8000, 0x0123
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430EA
	loadword 0x00, SootopolisCity_Gym_1F_Text_ExplainWaterPulse
	callstd 0x04
	setflag 0x00AC
	return
SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2: @ 0x0820E3CF
	setorcopyvar 0x8000, 0x0123
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	loadword 0x00, SootopolisCity_Gym_1F_Text_ExplainWaterPulse
	callstd 0x04
	setflag 0x00AC
	release
	end
SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge: @ 0x0820E3F3
	loadword 0x00, SootopolisCity_Gym_1F_Text_GoGetFortreeBadge
	callstd 0x04
	release
	end
SootopolisCity_Gym_1F_EventScript_JuanRematch: @ 0x0820E3FD
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_REMATCH_DOUBLE, 0x0110, 0x0000, SootopolisCity_Gym_1F_Text_JuanPreRematch, SootopolisCity_Gym_1F_Text_JuanRematchDefeat, SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons
	loadword 0x00, SootopolisCity_Gym_1F_Text_JuanPostRematch
	callstd 0x06
	end
.globl SootopolisCity_Gym_1F_EventScript_GymGuide
SootopolisCity_Gym_1F_EventScript_GymGuide: @ 0x0820E418
	lock
	faceplayer
	checkflag 0x04F7
	goto_if 0x01, SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory
	loadword 0x00, SootopolisCity_Gym_1F_Text_GymGuideAdvice
	callstd 0x04
	release
	end
SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory: @ 0x0820E42D
	loadword 0x00, SootopolisCity_Gym_1F_Text_GymGuidePostVictory
	callstd 0x04
	release
	end
.globl SootopolisCity_Gym_1F_EventScript_LeftGymStatue
SootopolisCity_Gym_1F_EventScript_LeftGymStatue: @ 0x0820E437
	lockall
	checkflag 0x086E
	goto_if 0x01, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	.byte 0x02
.globl SootopolisCity_Gym_1F_EventScript_RightGymStatue
SootopolisCity_Gym_1F_EventScript_RightGymStatue: @ 0x0820E447
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x086E
	goto_if 0x01, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	.byte 0x02
SootopolisCity_Gym_1F_EventScript_GymStatueCertified: @ 0x0820E457
	loadword 0x00, SootopolisCity_Gym_1F_Text_GymStatueCertified
	callstd 0x04
	releaseall
	end
SootopolisCity_Gym_1F_EventScript_GymStatue: @ 0x0820E461
	loadword 0x00, SootopolisCity_Gym_1F_Text_GymStatue
	callstd 0x04
	releaseall
	end
