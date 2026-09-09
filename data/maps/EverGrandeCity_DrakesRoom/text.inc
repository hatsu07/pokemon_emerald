	@ data/maps/EverGrandeCity_DrakesRoom/scripts.inc:64 EverGrandeCity_DrakesRoom_Text_IntroSpeech
	.globl EverGrandeCity_DrakesRoom_Text_IntroSpeech
EverGrandeCity_DrakesRoom_Text_IntroSpeech: @ 0x08210760
	.string "わしが ポケモン リーグ\nしてんのう さいごの ひとり\lドラゴンつかいの ゲンジ!\pポケモンは もともと\nじゆうきままな やせいの いきもの\pときとして ひとを こまらせ\nときとして ひとを たすける\pそんな ポケモンと いっしょに たたかうのに\nなにが ひつようか\lおまえ わかって いるのか?\pわかって いなければ\nこの わしに かつことなど できまい!{EOS}"
	.if (. - EverGrandeCity_DrakesRoom_Text_IntroSpeech) > 0xb4
	.error "EverGrandeCity_DrakesRoom_Text_IntroSpeech may not grow beyond its original slot"
	.endif
	.if (. - EverGrandeCity_DrakesRoom_Text_IntroSpeech) < 0xb4
	.space 0xb4 - (. - EverGrandeCity_DrakesRoom_Text_IntroSpeech)
	.endif
	@ data/maps/EverGrandeCity_DrakesRoom/scripts.inc:67 EverGrandeCity_DrakesRoom_Text_Defeat (+1 aliases)
	.globl EverGrandeCity_DrakesRoom_Text_Defeat
EverGrandeCity_DrakesRoom_Text_Defeat: @ 0x08210814
	.string "みごと! というべきだな!{EOS}"
	.if (. - EverGrandeCity_DrakesRoom_Text_Defeat) > 0xe
	.error "EverGrandeCity_DrakesRoom_Text_Defeat may not grow beyond its original slot"
	.endif
	.if (. - EverGrandeCity_DrakesRoom_Text_Defeat) < 0xe
	.space 0xe - (. - EverGrandeCity_DrakesRoom_Text_Defeat)
	.endif
	@ data/maps/EverGrandeCity_DrakesRoom/scripts.inc:70 EverGrandeCity_DrakesRoom_Text_PostBattleSpeech
	.globl EverGrandeCity_DrakesRoom_Text_PostBattleSpeech
EverGrandeCity_DrakesRoom_Text_PostBattleSpeech: @ 0x08210822
	.string "さすがは ここまで\nやってきた ポケモン トレーナー\lひつような もの わかっている ようだな\pそう! トレーナーに\nひつよう なのは ただしい こころ!\pポケモンは トレーナーの\nただしい こころに ふれて\lものごとの ぜんあくを はんだんし\lただしい こころに ふれて つよくなる!\pさあ つぎに すすめ!\nチャンピオンが まって おるぞ!!{EOS}"
	.if (. - EverGrandeCity_DrakesRoom_Text_PostBattleSpeech) > 0xae
	.error "EverGrandeCity_DrakesRoom_Text_PostBattleSpeech may not grow beyond its original slot"
	.endif
	.if (. - EverGrandeCity_DrakesRoom_Text_PostBattleSpeech) < 0xae
	.space 0xae - (. - EverGrandeCity_DrakesRoom_Text_PostBattleSpeech)
	.endif
	@ analyzed canonical ROM range 0x082108D0-0x08210B2C
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_EverGrandeCity_ChampionsRoom_OnTransition_OnWarpIntoMap_OnFrame: @ 0x082108D0
	@ map script dispatch table
	.byte 0x03
	.4byte EverGrandeCity_ChampionsRoom_OnTransition
	.byte 0x04
	.4byte gMapScriptConditionTable_EverGrandeCity_ChampionsRoom_OnWarpIntoMap
	.byte 0x02
	.4byte gMapScriptConditionTable_EverGrandeCity_ChampionsRoom_OnFrame
	.byte 0
EverGrandeCity_ChampionsRoom_OnTransition: @ 0x082108E0
	call 0x08242F63
	end
gMapScriptConditionTable_EverGrandeCity_ChampionsRoom_OnWarpIntoMap: @ 0x082108E6
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte EverGrandeCity_ChampionsRoom_EventScript_PlayerTurnNorth
	.2byte 0
EverGrandeCity_ChampionsRoom_EventScript_PlayerTurnNorth: @ 0x082108F0
	turnobject 0x00FF, 0x02
	end
gMapScriptConditionTable_EverGrandeCity_ChampionsRoom_OnFrame: @ 0x082108F5
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte EverGrandeCity_ChampionsRoom_EventScript_EnterRoom
	.2byte 0
EverGrandeCity_ChampionsRoom_EventScript_EnterRoom: @ 0x082108FF
	lockall
	@ event command: applymovement
	applymovement 0x00FF, Movement_08243644
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x0028
	@ event command: applymovement
	applymovement 0x00FF, EverGrandeCity_DrakesRoom_Movement_WalkUpX2_1
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x4001, 0x0001
	goto EverGrandeCity_ChampionsRoom_EventScript_Wallace
	.byte 0x6B, 0x02
EverGrandeCity_DrakesRoom_Movement_WalkUpX2_1: @ 0x08210923
	@ object movement sequence
	walk_up
	walk_up
	step_end
EverGrandeCity_ChampionsRoom_EventScript_Wallace: @ 0x08210926
	playbgm 0x01C6, 0x00
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_IntroSpeech
	callstd 0x04
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, 0x014F, 0x0000, EverGrandeCity_ChampionsRoom_Text_Defeat
	goto EverGrandeCity_ChampionsRoom_EventScript_Defeated
	.byte 0x02
EverGrandeCity_ChampionsRoom_EventScript_Defeated: @ 0x08210942
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	playse 0x0008
	setmetatile 0x0006, 0x0001, 0x0346, 0x0000
	setmetatile 0x0006, 0x0002, 0x0347, 0x0000
	@ event command: special
	special DrawWholeMapView
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_PostBattleSpeech
	callstd 0x04
	closemessage
	playse 0x0008
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, EverGrandeCity_ChampionsRoom_EventScript_PlayMayMusic
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, EverGrandeCity_ChampionsRoom_EventScript_PlayBrendanMusic
	@ event command: addobject
	addobject 0x0002
	call EverGrandeCity_ChampionsRoom_EventScript_RivalApproachPlayer
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EverGrandeCity_ChampionsRoom_EventScript_MayAdvice
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, EverGrandeCity_ChampionsRoom_EventScript_BrendanAdvice
	end
EverGrandeCity_ChampionsRoom_EventScript_PlayMayMusic: @ 0x0821099D
	playbgm 0x019F, 0x00
	return
EverGrandeCity_ChampionsRoom_EventScript_PlayBrendanMusic: @ 0x082109A2
	playbgm 0x01A5, 0x00
	return
EverGrandeCity_ChampionsRoom_EventScript_MayAdvice: @ 0x082109A7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_MayAdvice
	callstd 0x04
	delay 0x0028
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0002, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0002, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	call EverGrandeCity_ChampionsRoom_EventScript_RivalLookBackAndForth
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_MayItsAlreadyOver
	callstd 0x04
	goto EverGrandeCity_ChampionsRoom_EventScript_BirchArrivesExitForHoF
	.byte 0x02
EverGrandeCity_ChampionsRoom_EventScript_BrendanAdvice: @ 0x082109DC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_BrendanAdvice
	callstd 0x04
	delay 0x0028
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0002, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0002, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	call EverGrandeCity_ChampionsRoom_EventScript_RivalLookBackAndForth
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_BrendanYouveWon
	callstd 0x04
	goto EverGrandeCity_ChampionsRoom_EventScript_BirchArrivesExitForHoF
	.byte 0x02
EverGrandeCity_ChampionsRoom_EventScript_BirchArrivesExitForHoF: @ 0x08210A11
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	@ event command: addobject
	addobject 0x0003
	@ event command: applymovement
	applymovement 0x0003, EverGrandeCity_DrakesRoom_Movement_WalkUpX5_WalkRight_WalkUp_WalkInPlaceFastestLeft
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_BirchArriveRatePokedex
	callstd 0x04
	call 0x08243207
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_BirchCongratulations
	callstd 0x04
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x0014
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_WallaceComeWithMe
	callstd 0x04
	closemessage
	delay 0x001E
	@ event command: applymovement
	applymovement 0x0001, EverGrandeCity_DrakesRoom_Movement_WalkUpX2_WalkInPlaceFastestDown
	@ event command: applymovement
	applymovement 0x00FF, EverGrandeCity_DrakesRoom_Movement_WalkUpX2_2
	@ event command: applymovement
	applymovement 0x0003, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: applymovement
	applymovement 0x0002, EverGrandeCity_DrakesRoom_Movement_WalkRight_WalkUp
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x0014
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_WallaceWaitOutside
	callstd 0x04
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, EverGrandeCity_ChampionsRoom_EventScript_MayCongratulations
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, EverGrandeCity_ChampionsRoom_EventScript_BrendanCongratulations
	closemessage
	@ event command: applymovement
	applymovement 0x0001, EverGrandeCity_DrakesRoom_Movement_WalkUp_Delay8_SetInvisible
	@ event command: applymovement
	applymovement 0x00FF, EverGrandeCity_DrakesRoom_Movement_WalkUp_Delay16_WalkUp_Delay8_SetInvisible
	@ event command: waitmovement
	waitmovement 0x0000
	setflag 0x030D
	@ event command: warp
	warp MAP_ID_EVER_GRANDE_CITY_HALL_OF_FAME, 0xFF, 0x0007, 0x0010
	.byte 0x27, 0x6B, 0x02
EverGrandeCity_ChampionsRoom_EventScript_MayCongratulations: @ 0x08210ACC
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_MayCongratulations
	callstd 0x04
	return
EverGrandeCity_ChampionsRoom_EventScript_BrendanCongratulations: @ 0x08210AD5
	loadword 0x00, EverGrandeCity_ChampionsRoom_Text_BrendanCongratulations
	callstd 0x04
	return
EverGrandeCity_ChampionsRoom_EventScript_RivalApproachPlayer: @ 0x08210ADE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0002, EverGrandeCity_DrakesRoom_Movement_WalkUpX5_WalkLeft_WalkUp_WalkInPlaceFastestRight
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
EverGrandeCity_ChampionsRoom_EventScript_RivalLookBackAndForth: @ 0x08210AF3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0002, EverGrandeCity_DrakesRoom_Movement_WalkInPlaceFastestUp_Delay16_WalkInPlaceFastestRight_Delay16_WalkInPlaceFastestUp_Delay8_WalkInPlaceFastestRight_Delay16
	@ event command: waitmovement
	waitmovement 0x0000
	return
EverGrandeCity_DrakesRoom_Movement_WalkUpX2_2: @ 0x08210AFE
	@ object movement sequence
	walk_up
	walk_up
	step_end
EverGrandeCity_DrakesRoom_Movement_WalkUp_Delay16_WalkUp_Delay8_SetInvisible: @ 0x08210B01
	@ object movement sequence
	walk_up
	delay_16
	walk_up
	delay_8
	set_invisible
	step_end
EverGrandeCity_DrakesRoom_Movement_WalkUpX5_WalkLeft_WalkUp_WalkInPlaceFastestRight: @ 0x08210B07
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_in_place_fastest_right
	step_end
EverGrandeCity_DrakesRoom_Movement_WalkInPlaceFastestUp_Delay16_WalkInPlaceFastestRight_Delay16_WalkInPlaceFastestUp_Delay8_WalkInPlaceFastestRight_Delay16: @ 0x08210B10
	@ object movement sequence
	walk_in_place_fastest_up
	delay_16
	walk_in_place_fastest_right
	delay_16
	walk_in_place_fastest_up
	delay_8
	walk_in_place_fastest_right
	delay_16
	step_end
EverGrandeCity_DrakesRoom_Movement_WalkRight_WalkUp: @ 0x08210B19
	@ object movement sequence
	walk_right
	walk_up
	step_end
EverGrandeCity_DrakesRoom_Movement_WalkUpX2_WalkInPlaceFastestDown: @ 0x08210B1C
	@ object movement sequence
	walk_up
	walk_up
	walk_in_place_fastest_down
	step_end
EverGrandeCity_DrakesRoom_Movement_WalkUp_Delay8_SetInvisible: @ 0x08210B20
	@ object movement sequence
	walk_up
	delay_8
	set_invisible
	step_end
EverGrandeCity_DrakesRoom_Movement_WalkUpX5_WalkRight_WalkUp_WalkInPlaceFastestLeft: @ 0x08210B24
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_in_place_fastest_left
	step_end
