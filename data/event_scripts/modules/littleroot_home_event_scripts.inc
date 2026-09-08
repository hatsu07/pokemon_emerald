	@ field-script:0x2579C2 Route117_PokemonDayCare_Text_HeresYourMon
	.globl Route117_PokemonDayCare_Text_HeresYourMon
Route117_PokemonDayCare_Text_HeresYourMon: @ 0x08257DF6
	.string "はいよ　たしかに！\nじゃあ　ポケモンを　つれていきなさい！"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_HeresYourMon) > 0x1e
	.error "Route117_PokemonDayCare_Text_HeresYourMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_HeresYourMon) < 0x1e
	.space 0x1e - (. - Route117_PokemonDayCare_Text_HeresYourMon)
	.endif
	@ field-script:0x2579D0 Route117_PokemonDayCare_Text_TookBackMon
	.globl Route117_PokemonDayCare_Text_TookBackMon
Route117_PokemonDayCare_Text_TookBackMon: @ 0x08257E14
	.string "{0xFD}{0x01}は　そだてや　ばあさんから\n{0xFD}{0x02}を　ひきとった！"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_TookBackMon) > 0x1b
	.error "Route117_PokemonDayCare_Text_TookBackMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_TookBackMon) < 0x1b
	.space 0x1b - (. - Route117_PokemonDayCare_Text_TookBackMon)
	.endif
	@ field-script:0x2578B8 Route117_PokemonDayCare_Text_YouHaveJustOneMon
	.globl Route117_PokemonDayCare_Text_YouHaveJustOneMon
Route117_PokemonDayCare_Text_YouHaveJustOneMon: @ 0x08257E2F
	.string "おや？　ポケモンが\n1ぴき　しか　いないようだな\pまた　きなさいよ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_YouHaveJustOneMon) > 0x22
	.error "Route117_PokemonDayCare_Text_YouHaveJustOneMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_YouHaveJustOneMon) < 0x22
	.space 0x22 - (. - Route117_PokemonDayCare_Text_YouHaveJustOneMon)
	.endif
	@ field-script:0x25791F Route117_PokemonDayCare_Text_TakeYourMonBack
	.globl Route117_PokemonDayCare_Text_TakeYourMonBack
Route117_PokemonDayCare_Text_TakeYourMonBack: @ 0x08257E51
	.string "ポケモンを　ひきとるかい？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_TakeYourMonBack) > 0xe
	.error "Route117_PokemonDayCare_Text_TakeYourMonBack may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_TakeYourMonBack) < 0xe
	.space 0xe - (. - Route117_PokemonDayCare_Text_TakeYourMonBack)
	.endif
	@ field-script:0x2578C2 Route117_PokemonDayCare_Text_WhatWillYouBattleWith
	.globl Route117_PokemonDayCare_Text_WhatWillYouBattleWith
Route117_PokemonDayCare_Text_WhatWillYouBattleWith: @ 0x08257E5F
	.string "その　ポケモンを　あずけると\nたたかえなく　なるぞ\pまた　きなさいよ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WhatWillYouBattleWith) > 0x23
	.error "Route117_PokemonDayCare_Text_WhatWillYouBattleWith may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_WhatWillYouBattleWith) < 0x23
	.space 0x23 - (. - Route117_PokemonDayCare_Text_WhatWillYouBattleWith)
	.endif
	@ field-script:0x257A8C Text_EggHatchHuh
	.globl Text_EggHatchHuh
Text_EggHatchHuh: @ 0x08257E82
	.string "おや…？"
	.byte EOS
	.if (. - Text_EggHatchHuh) > 0x5
	.error "Text_EggHatchHuh may not grow beyond its original slot"
	.endif
	.if (. - Text_EggHatchHuh) < 0x5
	.space 0x5 - (. - Text_EggHatchHuh)
	.endif
	@ field-script:0x2578CC Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne
	.globl Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne
Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne: @ 0x08257E87
	.string "おや？　おまえさん\nその　ポケモンを　あずけると\lぜんぶで　ポケモンが　1ぴき　だけに\lなって　しまう　みたいじゃな\pもうちょっと　たくさん　つかまえてから\nきてみては　どうじゃ？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne) > 0x5b
	.error "Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne) < 0x5b
	.space 0x5b - (. - Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne)
	.endif
	@ analyzed canonical ROM range 0x08257EE2-0x082585CE
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_UseFlash
EventScript_UseFlash: @ 0x08257EE2
	animateflash 0x01
	setflashradius 0x0001
	end
PlayersHouse_2F_EventScript_BlockStairsUntilClockIsSet: @ 0x08257EE8
	setvar 0x4092, 0x0005
	return
PlayersHouse_1F_EventScript_EnterHouseMovingIn: @ 0x08257EEE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, PlayersHouse_1F_Text_IsntItNiceInHere
	callstd 0x04
	@ event command: applymovement
	applymovement 0x8004, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x8005, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_MomFacePlayerMovingInMale
	compare_var_to_value 0x8005, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_MomFacePlayerMovingInFemale
	loadword 0x00, PlayersHouse_1F_Text_MoversPokemonGoSetClock
	callstd 0x04
	closemessage
	setvar 0x4092, 0x0004
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_PlayerWalkIn
	@ event command: applymovement
	applymovement 0x8004, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
PlayersHouse_1F_EventScript_MomFacePlayerMovingInMale: @ 0x08257F37
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_MomFacePlayerMovingInFemale: @ 0x08257F42
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_Movement_PlayerWalkIn: @ 0x08257F4D
	@ object movement sequence
	walk_up
	step_end
PlayersHouse_1F_EventScript_MomGoSeeRoom: @ 0x08257F4F
	loadword 0x00, PlayersHouse_1F_Text_ArentYouInterestedInRoom
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x8004, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_MovePlayerAwayFromDoor
	@ event command: waitmovement
	waitmovement 0x0000
	releaseall
	end
.globl LittlerootTown_BrendansHouse_2F_EventScript_WallClock
LittlerootTown_BrendansHouse_2F_EventScript_WallClock: @ 0x08257F6B
	lockall
	setvar 0x8004, 0x0000
	goto PlayersHouse_2F_EventScript_WallClock
	.byte 0x02
.globl LittlerootTown_MaysHouse_2F_EventScript_WallClock
LittlerootTown_MaysHouse_2F_EventScript_WallClock: @ 0x08257F77
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8004, 0x0001
	goto PlayersHouse_2F_EventScript_WallClock
	.byte 0x02
PlayersHouse_2F_EventScript_WallClock: @ 0x08257F83
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkflag 0x0051
	goto_if 0x01, PlayersHouse_2F_EventScript_CheckWallClock
	loadword 0x00, PlayersHouse_2F_Text_ClockIsStopped
	callstd 0x04
	call PlayersHouse_2F_EventScript_SetWallClock
	delay 0x001E
	setvar 0x4092, 0x0006
	setflag 0x0051
	setflag 0x02F2
	setflag 0x02F3
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, PlayersHouse_2F_EventScript_MomComesUpstairsMale
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, PlayersHouse_2F_EventScript_MomComesUpstairsFemale
	playse 0x0009
	@ event command: removeobject
	removeobject 0x8008
	releaseall
	end
PlayersHouse_2F_EventScript_MomComesUpstairsMale: @ 0x08257FC9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8008, 0x000E
	@ event command: addobject
	addobject 0x8008
	@ event command: applymovement
	applymovement 0x8008, PlayersHouse_2F_Movement_MomEntersMale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, PlayersHouse_2F_Text_HowDoYouLikeYourRoom
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x8008, PlayersHouse_2F_Movement_MomExitsMale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_2F_EventScript_MomComesUpstairsFemale: @ 0x08257FF9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8008, 0x000E
	@ event command: addobject
	addobject 0x8008
	@ event command: applymovement
	applymovement 0x8008, PlayersHouse_2F_Movement_MomEntersFemale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, PlayersHouse_2F_Text_HowDoYouLikeYourRoom
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x8008, PlayersHouse_2F_Movement_MomExitsFemale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_2F_EventScript_CheckWallClock: @ 0x08258029
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	incrementgamestat 0x2D
	fadescreen 0x01
	@ event command: special
	special Special_ViewWallClock
	waitstate
	releaseall
	end
PlayersHouse_2F_EventScript_SetWallClock: @ 0x08258033
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	fadescreen 0x01
	@ event command: special
	special StartWallClock
	waitstate
	return
PlayersHouse_2F_Movement_MomEntersMale: @ 0x0825803A
	@ object movement sequence
	delay_8
	walk_down
	walk_in_place_fastest_left
	delay_16
	delay_8
	walk_left
	step_end
PlayersHouse_2F_Movement_MomExitsMale: @ 0x08258041
	@ object movement sequence
	walk_right
	walk_up
	delay_8
	step_end
PlayersHouse_2F_Movement_MomEntersFemale: @ 0x08258045
	@ object movement sequence
	delay_8
	walk_down
	walk_in_place_fastest_right
	delay_16
	delay_8
	walk_right
	step_end
PlayersHouse_2F_Movement_MomExitsFemale: @ 0x0825804C
	@ object movement sequence
	walk_left
	walk_up
	delay_8
	step_end
PlayersHouse_1F_EventScript_SetWatchedBroadcast: @ 0x08258050
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4092, 0x0007
	releaseall
	end
	.byte 0x4F, 0x05, 0x80, 0x2B, 0x36, 0x24, 0x08, 0x51, 0x00, 0x00, 0x04, 0x35, 0x81, 0x25, 0x08, 0x4F
	.byte 0xFF, 0x00, 0xCA, 0x82, 0x25, 0x08, 0x51, 0x00, 0x00, 0x33, 0xC5, 0x01, 0x00, 0x0F, 0x00, 0x33
	.byte 0xFB, 0x1E, 0x08, 0x09, 0x04, 0x68, 0x4F, 0x05, 0x80, 0xA1, 0x81, 0x25, 0x08, 0x51, 0x00, 0x00
	.byte 0x4F, 0xFF, 0x00, 0xD0, 0x82, 0x25, 0x08, 0x51, 0x00, 0x00, 0x04, 0x56, 0x81, 0x25, 0x08, 0x4F
	.byte 0xFF, 0x00, 0x27, 0x36, 0x24, 0x08, 0x51, 0x00, 0x00, 0x0F, 0x00, 0x52, 0xFB, 0x1E, 0x08, 0x09
	.byte 0x04, 0x0F, 0x00, 0x7A, 0xFB, 0x1E, 0x08, 0x09, 0x04, 0x68, 0x16, 0x01, 0x40, 0x01, 0x00, 0x4F
	.byte 0x05, 0x80, 0xA7, 0x81, 0x25, 0x08, 0x51, 0x00, 0x00, 0x05, 0x50, 0x80, 0x25, 0x08, 0x02
PlayersHouse_1F_EventScript_PetalburgGymReportFemale: @ 0x082580C6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x8005, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	call PlayersHouse_1F_EventScript_MomNoticeGymBroadcast
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_PlayerApproachTVForGymFemale
	@ event command: waitmovement
	waitmovement 0x0000
	playbgm 0x01C5, 0x00
	loadword 0x00, PlayersHouse_1F_Text_MaybeDadWillBeOn
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x8005, PlayersHouse_1F_Movement_MomMakeRoomToSeeTVFemale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_PlayerMoveToTVFemale
	@ event command: waitmovement
	waitmovement 0x0000
	call PlayersHouse_1F_EventScript_WatchGymBroadcast
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, PlayersHouse_1F_Text_ItsOverWeMissedHim
	callstd 0x04
	loadword 0x00, PlayersHouse_1F_Text_GoIntroduceYourselfNextDoor
	callstd 0x04
	closemessage
	setvar 0x4001, 0x0001
	@ event command: applymovement
	applymovement 0x8005, PlayersHouse_1F_Movement_MomReturnToSeatFemale
	@ event command: waitmovement
	waitmovement 0x0000
	goto PlayersHouse_1F_EventScript_SetWatchedBroadcast
	.byte 0x02
PlayersHouse_1F_EventScript_MomNoticeGymBroadcast: @ 0x08258135
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	playse 0x0015
	@ event command: applymovement
	applymovement 0x8005, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x8005, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, PlayersHouse_1F_Text_OhComeQuickly
	callstd 0x04
	closemessage
	return
PlayersHouse_1F_EventScript_WatchGymBroadcast: @ 0x08258156
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, PlayersHouse_1F_Text_ReportFromPetalburgGym
	callstd 0x04
	fadedefaultbgm
	@ event command: special
	special TurnOffTVScreen
	setflag 0x0890
	delay 0x0023
	return
PlayersHouse_1F_Movement_MomApproachDadMale: @ 0x08258173
	@ object movement sequence
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_in_place_fastest_right
	step_end
PlayersHouse_1F_Movement_MomApproachDadFemale: @ 0x0825817B
	@ object movement sequence
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_in_place_fastest_left
	step_end
PlayersHouse_1F_Movement_MomApproachPlayerMale: @ 0x08258183
	@ object movement sequence
	walk_right
	step_end
PlayersHouse_1F_Movement_MomApproachPlayerFemale: @ 0x08258185
	@ object movement sequence
	walk_left
	step_end
PlayersHouse_1F_Movement_MomNoticesLatiBroadcastMale: @ 0x08258187
	@ object movement sequence
	walk_in_place_fastest_left
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_fastest_right
	delay_16
	delay_16
	step_end
PlayersHouse_1F_Movement_MomNoticesLatiBroadcastFemale: @ 0x08258190
	@ object movement sequence
	walk_in_place_fastest_right
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_fastest_left
	delay_16
	delay_16
	step_end
PlayersHouse_1F_Movement_MomApproachPlayerAfterTVMale: @ 0x08258199
	@ object movement sequence
	walk_up
	walk_left
	walk_left
	step_end
PlayersHouse_1F_Movement_MomApproachPlayerAfterTVFemale: @ 0x0825819D
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	walk_up
	walk_right
	walk_right
	step_end
	.globl PlayersHouse_1F_Movement_MomMakeRoomToSeeTVMale
PlayersHouse_1F_Movement_MomMakeRoomToSeeTVMale: @ 0x082581A1
	.byte 0x0A, 0x28, 0xFE
PlayersHouse_1F_Movement_MomMakeRoomToSeeTVFemale: @ 0x082581A4
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	walk_right
	walk_in_place_fastest_left
	step_end
	.globl PlayersHouse_1F_Movement_MomReturnToSeatMale
PlayersHouse_1F_Movement_MomReturnToSeatMale: @ 0x082581A7
	.byte 0x0A, 0x08, 0x28, 0xFE
PlayersHouse_1F_Movement_MomReturnToSeatFemale: @ 0x082581AB
	@ object movement sequence
	walk_right
	walk_down
	walk_in_place_fastest_left
	step_end
.globl PlayersHouse_1F_EventScript_Mom
PlayersHouse_1F_EventScript_Mom: @ 0x082581AF
	lock
	faceplayer
	compare_var_to_value 0x4082, 0x0004
	goto_if 0x01, PlayersHouse_1F_EventScript_DontPushYourselfTooHard
	compare_var_to_value 0x408C, 0x0004
	goto_if 0x01, PlayersHouse_1F_EventScript_DontPushYourselfTooHard
	checkflag 0x012F
	goto_if 0x01, PlayersHouse_1F_EventScript_TryRegisterMom
	checkflag 0x0052
	goto_if 0x01, PlayersHouse_1F_EventScript_MomHealsParty
	compare_var_to_value 0x4001, 0x0001
	goto_if 0x01, PlayersHouse_1F_EventScript_SeeYouHoney
	compare_var_to_value 0x4092, 0x0007
	goto_if 0x01, PlayersHouse_1F_EventScript_DidYouMeetProfBirch
	loadword 0x00, PlayersHouse_1F_Text_IsntItNiceInHere
	callstd 0x04
	release
	end
PlayersHouse_1F_EventScript_DontPushYourselfTooHard: @ 0x082581F9
	loadword 0x00, PlayersHouse_1F_Text_DontPushYourselfTooHard
	callstd 0x04
	release
	end
PlayersHouse_1F_EventScript_TryRegisterMom: @ 0x08258203
	checkflag 0x00D8
	goto_if 0x01, PlayersHouse_1F_EventScript_CheckGiveAmuletCoin
	loadword 0x00, PlayersHouse_1F_Text_IsThatAPokenav
	callstd 0x04
	closemessage
	delay 0x001E
	playfanfare 0x01CC
	loadword 0x00, PlayersHouse_1F_Text_RegisteredMom
	callstd 0x04
	waitfanfare
	closemessage
	delay 0x001E
	setflag 0x00D8
	release
	end
PlayersHouse_1F_EventScript_CheckGiveAmuletCoin: @ 0x0825822D
	checkflag 0x086B
	goto_if 0x01, PlayersHouse_1F_EventScript_TryGiveAmuletCoin
	goto PlayersHouse_1F_EventScript_MomHealsParty
PlayersHouse_1F_EventScript_TryGiveAmuletCoin: @ 0x0825823B
	checkflag 0x0085
	goto_if 0x01, PlayersHouse_1F_EventScript_MomHealsParty
	loadword 0x00, PlayersHouse_1F_Text_GotDadsBadgeHeresSomethingFromMom
	callstd 0x04
	setorcopyvar 0x8000, 0x00BD
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082430E0
	loadword 0x00, PlayersHouse_1F_Text_DontPushYourselfTooHard
	callstd 0x04
	setflag 0x0085
	release
	end
PlayersHouse_1F_EventScript_MomHealsParty: @ 0x08258270
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, PlayersHouse_1F_Text_YouShouldRestABit
	callstd 0x04
	goto PlayersHouse_1F_EventScript_HealParty
	.byte 0x02
PlayersHouse_1F_EventScript_SeeYouHoney: @ 0x0825827E
	loadword 0x00, PlayersHouse_1F_Text_SeeYouHoney
	callstd 0x04
	release
	end
PlayersHouse_1F_EventScript_HealParty: @ 0x08258288
	closemessage
	call 0x0824310F
	incrementgamestat 0x10
	loadword 0x00, PlayersHouse_1F_Text_TakeCareHoney
	callstd 0x04
	release
	end
PlayersHouse_1F_EventScript_DidYouMeetProfBirch: @ 0x0825829A
	loadword 0x00, PlayersHouse_1F_Text_DidYouMeetProfBirch
	callstd 0x04
	release
	end
.globl PlayersHouse_1F_EventScript_Vigoroth1
PlayersHouse_1F_EventScript_Vigoroth1: @ 0x082582A4
	lock
	faceplayer
	waitse
	playmoncry 0x0043, 0x0000
	loadword 0x00, PlayersHouse_1F_Text_Vigoroth1
	callstd 0x04
	waitmoncry
	release
	end
.globl PlayersHouse_1F_EventScript_Vigoroth2
PlayersHouse_1F_EventScript_Vigoroth2: @ 0x082582B7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	waitse
	playmoncry 0x0043, 0x0000
	loadword 0x00, PlayersHouse_1F_Text_Vigoroth2
	callstd 0x04
	waitmoncry
	release
	end
	.byte 0x08, 0x08, 0x0A, 0x0A, 0x0A, 0xFE, 0x0A, 0xFE
PlayersHouse_1F_Movement_PlayerApproachTVForGymFemale: @ 0x082582D2
	@ object movement sequence
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end
PlayersHouse_1F_Movement_PlayerMoveToTVFemale: @ 0x082582D8
	@ object movement sequence
	walk_right
	step_end
PlayersHouse_1F_Movement_MovePlayerAwayFromDoor: @ 0x082582DA
	@ object movement sequence
	walk_up
	step_end
PlayersHouse_1F_EventScript_GetSSTicketAndSeeLatiTV: @ 0x082582DC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_SetUpObjectEventVarsMale
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_SetUpObjectEventVarsFemale
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_PlayerEnterRoomMale
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_PlayerEnterRoomFemale
	@ event command: applymovement
	applymovement 0x8009, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0015
	@ event command: applymovement
	applymovement 0x8009, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x8009, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x0014
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_DadApproachPlayerMale
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_DadApproachPlayerFemale
	loadword 0x00, PlayersHouse_1F_Text_TicketFromBrineyCameForYou
	callstd 0x04
	setorcopyvar 0x8000, 0x0109
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	loadword 0x00, PlayersHouse_1F_Text_PortsInSlateportLilycove
	callstd 0x04
	closemessage
	delay 0x0014
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_MomApproachDadMale
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_MomApproachDadFemale
	loadword 0x00, PlayersHouse_1F_Text_BetterGetBackToGym
	callstd 0x04
	closemessage
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_DadExitsMale
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_DadExitsFemale
	playse 0x0008
	@ event command: removeobject
	removeobject 0x8009
	setflag 0x0123
	delay 0x001E
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_MomApproachPlayerMale
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_MomApproachPlayerFemale
	delay 0x0014
	loadword 0x00, PlayersHouse_1F_Text_DadShouldStayLonger
	callstd 0x04
	closemessage
	setflag 0x08BD
	@ event command: special
	special TurnOnTVScreen
	delay 0x003C
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_MomNoticesLatiBroadcastMale
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_MomNoticesLatiBroadcastFemale
	loadword 0x00, PlayersHouse_1F_Text_IsThatABreakingStory
	callstd 0x04
	closemessage
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_PlayerApproachTVForLatiMale
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_PlayerApproachTVForLatiFemale
	loadword 0x00, PlayersHouse_1F_Text_LatiEmergencyNewsFlash
	callstd 0x04
	closemessage
	clearflag 0x08BD
	setflag 0x00FF
	@ event command: special
	special TurnOffTVScreen
	compare_var_to_value 0x8008, 0x0000
	call_if 0x01, PlayersHouse_1F_EventScript_MomApproachPlayerAfterTVMale
	compare_var_to_value 0x8008, 0x0001
	call_if 0x01, PlayersHouse_1F_EventScript_MomApproachPlayerAfterTVFemale
	loadword 0x00, PlayersHouse_1F_Text_WhatColorDidTheySay
	callstd 0x04
	multichoice 0x16, 0x08, 0x6C, 0x01
	copyvar 0x8004, 0x800D
	@ event command: special
	special InitRoamer
	copyvar 0x40D5, 0x800D
	loadword 0x00, PlayersHouse_1F_Text_StillUnknownPokemon
	callstd 0x04
	closemessage
	setvar 0x4082, 0x0004
	setvar 0x408C, 0x0004
	releaseall
	end
	.byte 0x29, 0xBD, 0x08, 0x03
PlayersHouse_1F_EventScript_SetUpObjectEventVarsMale: @ 0x08258460
	setvar 0x8008, 0x0000
	setvar 0x8009, 0x0005
	setvar 0x800A, 0x0001
	return
PlayersHouse_1F_EventScript_SetUpObjectEventVarsFemale: @ 0x08258470
	setvar 0x8008, 0x0001
	setvar 0x8009, 0x0005
	setvar 0x800A, 0x0001
	return
PlayersHouse_1F_EventScript_DadApproachPlayerMale: @ 0x08258480
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x8009, PlayersHouse_1F_Movement_DadApproachPlayerMale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_DadApproachPlayerFemale: @ 0x0825848B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x8009, PlayersHouse_1F_Movement_DadApproachPlayerFemale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_MomApproachDadMale: @ 0x08258496
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomApproachDadMale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x8009, PlayersHouse_1F_Movement_DadFaceMomMale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_MomApproachDadFemale: @ 0x082584AB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomApproachDadFemale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x8009, PlayersHouse_1F_Movement_DadFaceMomFemale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_DadExitsMale: @ 0x082584C0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit
	@ event command: applymovement
	applymovement 0x8009, PlayersHouse_1F_Movement_DadExitsMale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_DadExitsFemale: @ 0x082584D9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit
	@ event command: applymovement
	applymovement 0x8009, PlayersHouse_1F_Movement_DadExitsFemale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_PlayerEnterRoomMale: @ 0x082584F2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_PlayerEnterRoomMale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_PlayerEnterRoomFemale: @ 0x082584FD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_PlayerEnterRoomFemale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_PlayerApproachTVForLatiMale: @ 0x08258508
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_PlayerApproachTVForLatiMale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x800A, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_PlayerApproachTVForLatiFemale: @ 0x0825851D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, PlayersHouse_1F_Movement_PlayerApproachTVForLatiFemale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x800A, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_MomApproachPlayerMale: @ 0x08258532
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomApproachPlayerMale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_MomApproachPlayerFemale: @ 0x08258547
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomApproachPlayerFemale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_MomNoticesLatiBroadcastMale: @ 0x0825855C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomNoticesLatiBroadcastMale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_MomNoticesLatiBroadcastFemale: @ 0x08258567
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomNoticesLatiBroadcastFemale
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_MomApproachPlayerAfterTVMale: @ 0x08258572
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomApproachPlayerAfterTVMale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_EventScript_MomApproachPlayerAfterTVFemale: @ 0x08258587
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800A, PlayersHouse_1F_Movement_MomApproachPlayerAfterTVFemale
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
PlayersHouse_1F_Movement_DadApproachPlayerMale: @ 0x0825859C
	@ object movement sequence
	walk_right
	walk_right
	step_end
PlayersHouse_1F_Movement_DadApproachPlayerFemale: @ 0x0825859F
	@ object movement sequence
	walk_left
	walk_left
	step_end
PlayersHouse_1F_Movement_DadFaceMomMale: @ 0x082585A2
	@ object movement sequence
	face_left
	step_end
PlayersHouse_1F_Movement_DadFaceMomFemale: @ 0x082585A4
	@ object movement sequence
	face_right
	step_end
PlayersHouse_1F_Movement_DadExitsMale: @ 0x082585A6
	@ object movement sequence
	walk_down
	walk_right
	walk_down
	delay_8
	step_end
PlayersHouse_1F_Movement_DadExitsFemale: @ 0x082585AB
	@ object movement sequence
	walk_down
	walk_left
	walk_down
	delay_8
	step_end
PlayersHouse_1F_Movement_PlayerEnterRoomMale: @ 0x082585B0
	@ object movement sequence
	delay_16
	walk_down
	walk_down
	walk_down
	walk_in_place_fastest_left
	step_end
PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit: @ 0x082585B6
	@ object movement sequence
	delay_8
	delay_16
	delay_16
	walk_in_place_fastest_down
	step_end
PlayersHouse_1F_Movement_PlayerEnterRoomFemale: @ 0x082585BB
	@ object movement sequence
	delay_16
	walk_down
	walk_down
	walk_down
	walk_in_place_fastest_right
	step_end
PlayersHouse_1F_Movement_PlayerApproachTVForLatiMale: @ 0x082585C1
	@ object movement sequence
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_fastest_up
	step_end
PlayersHouse_1F_Movement_PlayerApproachTVForLatiFemale: @ 0x082585C8
	@ object movement sequence
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_fastest_up
	step_end
	@ analyzed canonical ROM range 0x082585CF-0x082585D7
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_RunningShoesManual
EventScript_RunningShoesManual: @ 0x082585CF
	loadword 0x00, PlayersHouse_1F_Text_RunningShoesManual
	callstd 0x03
	end
