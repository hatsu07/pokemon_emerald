	@ data/maps/LittlerootTown_BrendansHouse_2F/scripts.inc:272 PlayersHouse_2F_Text_ClockIsStopped
	.globl PlayersHouse_2F_Text_ClockIsStopped
PlayersHouse_2F_Text_ClockIsStopped: @ 0x081F0217
	.string "かべの とけいが とまっている……\pじかんを あわせて おかなくちゃ!{EOS}"
	.if (. - PlayersHouse_2F_Text_ClockIsStopped) > 0x24
	.error "PlayersHouse_2F_Text_ClockIsStopped may not grow beyond its original slot"
	.endif
	.if (. - PlayersHouse_2F_Text_ClockIsStopped) < 0x24
	.space 0x24 - (. - PlayersHouse_2F_Text_ClockIsStopped)
	.endif
	@ data/maps/LittlerootTown_BrendansHouse_2F/scripts.inc:276 PlayersHouse_2F_Text_HowDoYouLikeYourRoom
	.globl PlayersHouse_2F_Text_HowDoYouLikeYourRoom
PlayersHouse_2F_Text_HowDoYouLikeYourRoom: @ 0x081F023B
	.string "ママ『{PLAYER}\nどう あたらしい へやは?\pうん! きれいに かたづいてるわね!\nしたも もう かたづいたわ\lポケモンが いると ほんとうに らくね!\pそうだ! つくえの うえの ものも\nだいじょうぶか みておいてね{EOS}"
	.if (. - PlayersHouse_2F_Text_HowDoYouLikeYourRoom) > 0x6b
	.error "PlayersHouse_2F_Text_HowDoYouLikeYourRoom may not grow beyond its original slot"
	.endif
	.if (. - PlayersHouse_2F_Text_HowDoYouLikeYourRoom) < 0x6b
	.space 0x6b - (. - PlayersHouse_2F_Text_HowDoYouLikeYourRoom)
	.endif
	@ data/maps/LittlerootTown_BrendansHouse_2F/scripts.inc:285 PlayersHouse_2F_Text_Notebook
	.globl PlayersHouse_2F_Text_Notebook
PlayersHouse_2F_Text_Notebook: @ 0x081F02A6
	.string "{PLAYER}は ノートを ひらいた!\pたんけんの こころえ その1\nスタートボタンで メニューが ひらく!\pたんけんの こころえ その2\nポケモン レポートで きろく できる!\pあとは まっしろ だ……{EOS}"
	.if (. - PlayersHouse_2F_Text_Notebook) > 0x62
	.error "PlayersHouse_2F_Text_Notebook may not grow beyond its original slot"
	.endif
	.if (. - PlayersHouse_2F_Text_Notebook) < 0x62
	.space 0x62 - (. - PlayersHouse_2F_Text_Notebook)
	.endif
	@ field-script:0x24311E PlayersHouse_2F_Text_LookedAtHoennMap
	.globl PlayersHouse_2F_Text_LookedAtHoennMap
PlayersHouse_2F_Text_LookedAtHoennMap: @ 0x081F0308
	.string "{0xFD}{0x01}は　ホウエンちほうの\nタウンマップに　かおを　ちかづけた！{EOS}"
	.if (. - PlayersHouse_2F_Text_LookedAtHoennMap) > 0x20
	.error "PlayersHouse_2F_Text_LookedAtHoennMap may not grow beyond its original slot"
	.endif
	.if (. - PlayersHouse_2F_Text_LookedAtHoennMap) < 0x20
	.space 0x20 - (. - PlayersHouse_2F_Text_LookedAtHoennMap)
	.endif
	@ data/maps/LittlerootTown_BrendansHouse_2F/scripts.inc:297 PlayersHouse_2F_Text_ItsAGameCube
	.globl PlayersHouse_2F_Text_ItsAGameCube
PlayersHouse_2F_Text_ItsAGameCube: @ 0x081F0328
	.string "ゲームキューブが ある!\pコントローラの かわりに\nゲームボーイ アドバンスが つながってる!{EOS}"
	.if (. - PlayersHouse_2F_Text_ItsAGameCube) > 0x30
	.error "PlayersHouse_2F_Text_ItsAGameCube may not grow beyond its original slot"
	.endif
	.if (. - PlayersHouse_2F_Text_ItsAGameCube) < 0x30
	.space 0x30 - (. - PlayersHouse_2F_Text_ItsAGameCube)
	.endif
	@ analyzed canonical ROM range 0x081F0358-0x081F0677
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_LittlerootTown_MaysHouse_1F_OnLoad_OnTransition_OnFrame: @ 0x081F0358
	@ map script dispatch table
	.byte 0x01
	.4byte LittlerootTown_MaysHouse_1F_OnLoad
	.byte 0x03
	.4byte LittlerootTown_MaysHouse_1F_OnTransition
	.byte 0x02
	.4byte gMapScriptConditionTable_LittlerootTown_MaysHouse_1F_OnFrame
	.byte 0
LittlerootTown_MaysHouse_1F_OnLoad: @ 0x081F0368
	compare_var_to_value 0x4092, 0x0006
	call_if 0x00, LittlerootTown_MaysHouse_1F_EventScript_SetMovingBoxes
	checkflag 0x0112
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_CheckShowShoesManual
	end
LittlerootTown_MaysHouse_1F_EventScript_SetMovingBoxes: @ 0x081F037D
	setmetatile 0x0005, 0x0004, 0x0270, 0x0001
	setmetatile 0x0005, 0x0002, 0x0268, 0x0001
	return
LittlerootTown_MaysHouse_1F_EventScript_CheckShowShoesManual: @ 0x081F0390
	checkplayergender
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_ShowRunningShoesManual
	return
LittlerootTown_MaysHouse_1F_EventScript_ShowRunningShoesManual: @ 0x081F039D
	setmetatile 0x0006, 0x0007, 0x0293, 0x0001
	return
LittlerootTown_MaysHouse_1F_OnTransition: @ 0x081F03A7
	compare_var_to_value 0x4092, 0x0003
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_MoveMomToDoor
	compare_var_to_value 0x4092, 0x0005
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_MoveMomToStairs
	compare_var_to_value 0x4092, 0x0006
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_MoveMomToTV
	end
LittlerootTown_MaysHouse_1F_EventScript_MoveMomToStairs: @ 0x081F03C9
	setobjectxyperm 0x0001, 0x0002, 0x0004
	setobjectmovementtype 0x0001, 0x07
	return
LittlerootTown_MaysHouse_1F_EventScript_MoveMomToTV: @ 0x081F03D5
	setobjectxyperm 0x0001, 0x0006, 0x0005
	setobjectmovementtype 0x0001, 0x07
	return
LittlerootTown_MaysHouse_1F_EventScript_MoveMomToDoor: @ 0x081F03E1
	setobjectxyperm 0x0001, 0x0001, 0x0008
	setobjectmovementtype 0x0001, 0x07
	return
gMapScriptConditionTable_LittlerootTown_MaysHouse_1F_OnFrame: @ 0x081F03ED
	@ conditional map script table
	.2byte 0x4092, 0x0003
	.4byte LittlerootTown_MaysHouse_1F_EventScript_EnterHouseMovingIn
	.2byte 0x4092, 0x0005
	.4byte LittlerootTown_MaysHouse_1F_EventScript_GoUpstairsToSetClock
	.2byte 0x4092, 0x0006
	.4byte LittlerootTown_MaysHouse_1F_EventScript_PetalburgGymReport
	.2byte 0x408C, 0x0001
	.4byte LittlerootTown_MaysHouse_1F_EventScript_YoureNewNeighbor
	.2byte 0x4082, 0x0003
	.4byte PlayersHouse_1F_EventScript_GetSSTicketAndSeeLatiTV
	.2byte 0
LittlerootTown_MaysHouse_1F_EventScript_GoUpstairsToSetClock: @ 0x081F0417
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, PlayersHouse_1F_Text_GoSetTheClock
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_MaysHouse_1F_Movement_PushTowardStairs
	@ event command: applymovement
	applymovement 0x0001, LittlerootTown_MaysHouse_1F_Movement_PushTowardStairs
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: warp
	warp MAP_ID_LITTLEROOT_TOWN_MAYS_HOUSE_2F, 0xFF, 0x0001, 0x0001
	.byte 0x27, 0x6B, 0x02
LittlerootTown_MaysHouse_1F_Movement_PushTowardStairs: @ 0x081F043D
	@ object movement sequence
	walk_up
	step_end
LittlerootTown_MaysHouse_1F_EventScript_EnterHouseMovingIn: @ 0x081F043F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	goto PlayersHouse_1F_EventScript_EnterHouseMovingIn
	.byte 0x02
LittlerootTown_MaysHouse_1F_EventScript_PetalburgGymReport: @ 0x081F0450
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	goto PlayersHouse_1F_EventScript_PetalburgGymReportFemale
	.byte 0x02
LittlerootTown_MaysHouse_1F_EventScript_YoureNewNeighbor: @ 0x081F0461
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: applymovement
	applymovement 0x0004, LittlerootTown_MaysHouse_1F_Movement_RivalMomApproach
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: special
	special GetRivalSonDaughterString
	loadword 0x00, RivalsHouse_1F_Text_OhYoureTheNewNeighbor
	callstd 0x04
	setflag 0x0057
	setvar 0x408C, 0x0002
	releaseall
	end
LittlerootTown_MaysHouse_1F_Movement_RivalMomApproach: @ 0x081F049F
	@ object movement sequence
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end
.globl RivalsHouse_1F_EventScript_RivalMom
RivalsHouse_1F_EventScript_RivalMom: @ 0x081F04A6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	checkflag 0x0082
	goto_if 0x01, RivalsHouse_1F_EventScript_GoHomeEverySoOften
	checkflag 0x0860
	goto_if 0x01, RivalsHouse_1F_EventScript_RivalIsOnRoute103
	compare_var_to_value 0x408D, 0x0003
	goto_if 0x01, RivalsHouse_1F_EventScript_RivalTooBusy
	@ event command: special
	special GetRivalSonDaughterString
	loadword 0x00, RivalsHouse_1F_Text_LikeChildLikeFather
	callstd 0x04
	release
	end
RivalsHouse_1F_EventScript_RivalTooBusy: @ 0x081F04D2
	loadword 0x00, RivalsHouse_1F_Text_TooBusyToNoticeVisit
	callstd 0x04
	release
	end
RivalsHouse_1F_EventScript_RivalIsOnRoute103: @ 0x081F04DC
	loadword 0x00, RivalsHouse_1F_Text_WentOutToRoute103
	callstd 0x04
	release
	end
RivalsHouse_1F_EventScript_GoHomeEverySoOften: @ 0x081F04E6
	loadword 0x00, RivalsHouse_1F_Text_ShouldGoHomeEverySoOften
	callstd 0x04
	release
	end
.globl RivalsHouse_1F_EventScript_RivalSibling
RivalsHouse_1F_EventScript_RivalSibling: @ 0x081F04F0
	lock
	faceplayer
	@ event command: special
	special GetPlayerBigGuyGirlString
	loadword 0x00, RivalsHouse_1F_Text_DoYouHavePokemon
	callstd 0x04
	release
	end
.globl LittlerootTown_MaysHouse_1F_EventScript_GoSeeRoom
LittlerootTown_MaysHouse_1F_EventScript_GoSeeRoom: @ 0x081F04FF
	lockall
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	@ event command: applymovement
	applymovement 0x8004, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	goto PlayersHouse_1F_EventScript_MomGoSeeRoom
	.byte 0x02
.globl LittlerootTown_MaysHouse_1F_EventScript_MeetRival0
LittlerootTown_MaysHouse_1F_EventScript_MeetRival0: @ 0x081F051A
	lockall
	setvar 0x8008, 0x0000
	goto LittlerootTown_MaysHouse_1F_EventScript_MeetRival
	.byte 0x02
.globl LittlerootTown_MaysHouse_1F_EventScript_MeetRival1
LittlerootTown_MaysHouse_1F_EventScript_MeetRival1: @ 0x081F0526
	lockall
	setvar 0x8008, 0x0001
	goto LittlerootTown_MaysHouse_1F_EventScript_MeetRival
	.byte 0x02
.globl LittlerootTown_MaysHouse_1F_EventScript_MeetRival2
LittlerootTown_MaysHouse_1F_EventScript_MeetRival2: @ 0x081F0532
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8008, 0x0002
	goto LittlerootTown_MaysHouse_1F_EventScript_MeetRival
	.byte 0x02
LittlerootTown_MaysHouse_1F_EventScript_MeetRival: @ 0x081F053E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	playse 0x0009
	delay 0x000A
	@ event command: addobject
	addobject 0x0007
	delay 0x001E
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0007, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0007, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x8008, 0x0001
	call_if 0x05, LittlerootTown_MaysHouse_1F_EventScript_PlayerFaceMay
	playbgm 0x019F, 0x01
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_MayApproachPlayer0
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_MayApproachPlayer1
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_MayApproachPlayer2
	loadword 0x00, RivalsHouse_1F_Text_MayWhoAreYou
	callstd 0x04
	closemessage
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_MayGoUpstairs0
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_MayGoUpstairs1
	compare_var_to_value 0x8008, 0x0002
	call_if 0x01, LittlerootTown_MaysHouse_1F_EventScript_MayGoUpstairs2
	playse 0x0009
	@ event command: removeobject
	removeobject 0x0007
	setflag 0x02EA
	setflag 0x0332
	clearflag 0x02D2
	delay 0x001E
	setvar 0x408D, 0x0003
	setvar 0x4050, 0x0001
	savebgm 0x0000
	fadedefaultbgm
	releaseall
	end
LittlerootTown_MaysHouse_1F_EventScript_PlayerFaceMay: @ 0x081F05DD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_1F_EventScript_MayApproachPlayer0: @ 0x081F05E8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0007, LittlerootTown_MaysHouse_1F_Movement_MayApproachPlayer0
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_1F_EventScript_MayApproachPlayer1: @ 0x081F05F3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0007, LittlerootTown_MaysHouse_1F_Movement_MayApproachPlayer1
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_1F_EventScript_MayApproachPlayer2: @ 0x081F05FE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0007, LittlerootTown_MaysHouse_1F_Movement_MayApproachPlayer2
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_1F_Movement_MayApproachPlayer0: @ 0x081F0609
	@ object movement sequence
	walk_in_place_fastest_left
	walk_left
	walk_in_place_fastest_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
LittlerootTown_MaysHouse_1F_Movement_MayApproachPlayer1: @ 0x081F0611
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	step_end
LittlerootTown_MaysHouse_1F_Movement_MayApproachPlayer2: @ 0x081F0615
	@ object movement sequence
	walk_in_place_fastest_right
	walk_right
	walk_in_place_fastest_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
LittlerootTown_MaysHouse_1F_EventScript_MayGoUpstairs0: @ 0x081F061D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_MaysHouse_1F_Movement_PlayerWatchMayExit0
	@ event command: applymovement
	applymovement 0x0007, LittlerootTown_MaysHouse_1F_Movement_MayGoUpstairs0
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_1F_EventScript_MayGoUpstairs1: @ 0x081F062F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_MaysHouse_1F_Movement_PlayerWatchMayExit1
	@ event command: applymovement
	applymovement 0x0007, LittlerootTown_MaysHouse_1F_Movement_MayGoUpstairs1
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_1F_EventScript_MayGoUpstairs2: @ 0x081F0641
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, LittlerootTown_MaysHouse_1F_Movement_PlayerWatchMayExit2
	@ event command: applymovement
	applymovement 0x0007, LittlerootTown_MaysHouse_1F_Movement_MayGoUpstairs2
	@ event command: waitmovement
	waitmovement 0x0000
	return
LittlerootTown_MaysHouse_1F_Movement_PlayerWatchMayExit0: @ 0x081F0653
	@ object movement sequence
	delay_16
	delay_8
	walk_in_place_fastest_right
	step_end
LittlerootTown_MaysHouse_1F_Movement_PlayerWatchMayExit1: @ 0x081F0657
	@ object movement sequence
	delay_16
	delay_8
	walk_in_place_fastest_right
	delay_16
	delay_16
	walk_in_place_fastest_up
	step_end
LittlerootTown_MaysHouse_1F_Movement_PlayerWatchMayExit2: @ 0x081F065E
	@ object movement sequence
	delay_16
	delay_8
	walk_in_place_fastest_left
	step_end
LittlerootTown_MaysHouse_1F_Movement_MayGoUpstairs0: @ 0x081F0662
	@ object movement sequence
	walk_in_place_fastest_right
	walk_right
	walk_in_place_fastest_up
	walk_up
	walk_up
	step_end
LittlerootTown_MaysHouse_1F_Movement_MayGoUpstairs1: @ 0x081F0668
	@ object movement sequence
	walk_in_place_fastest_right
	walk_right
	walk_in_place_fastest_up
	walk_up
	walk_up
	walk_in_place_fastest_left
	walk_left
	walk_in_place_fastest_up
	walk_up
	step_end
LittlerootTown_MaysHouse_1F_Movement_MayGoUpstairs2: @ 0x081F0672
	@ object movement sequence
	walk_in_place_fastest_left
	walk_left
	walk_in_place_fastest_up
	walk_up
	walk_up
	step_end
