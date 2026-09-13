	@ data/maps/BattleFrontier_BattlePalaceCorridor/scripts.inc:122 BattleFrontier_BattlePalaceCorridor_Text_PeopleAndMonAreSame
	.globl BattleFrontier_BattlePalaceCorridor_Text_PeopleAndMonAreSame
BattleFrontier_BattlePalaceCorridor_Text_PeopleAndMonAreSame: @ 0x0822B05F
	.string "ひとも ポケモンも みな おなじ……\pそれぞれの せいかくに よって\nとくいなこと にがてなことが ある……{EOS}"
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_PeopleAndMonAreSame) > 0x37
	.error "BattleFrontier_BattlePalaceCorridor_Text_PeopleAndMonAreSame may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_PeopleAndMonAreSame) < 0x37
	.space 0x37 - (. - BattleFrontier_BattlePalaceCorridor_Text_PeopleAndMonAreSame)
	.endif
	@ data/maps/BattleFrontier_BattlePalaceCorridor/scripts.inc:129 BattleFrontier_BattlePalaceCorridor_Text_LetMonDoWhatItLikes
	.globl BattleFrontier_BattlePalaceCorridor_Text_LetMonDoWhatItLikes
BattleFrontier_BattlePalaceCorridor_Text_LetMonDoWhatItLikes: @ 0x0822B096
	.string "にがてなこと よりも とくいな こと……\pポケモンの きもちに なって\nおぼえさせる わざを かんがえて みろ{EOS}"
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_LetMonDoWhatItLikes) > 0x38
	.error "BattleFrontier_BattlePalaceCorridor_Text_LetMonDoWhatItLikes may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_LetMonDoWhatItLikes) < 0x38
	.space 0x38 - (. - BattleFrontier_BattlePalaceCorridor_Text_LetMonDoWhatItLikes)
	.endif
	@ data/maps/BattleFrontier_BattlePalaceCorridor/scripts.inc:136 BattleFrontier_BattlePalaceCorridor_Text_MonDifferentWhenCornered
	.globl BattleFrontier_BattlePalaceCorridor_Text_MonDifferentWhenCornered
BattleFrontier_BattlePalaceCorridor_Text_MonDifferentWhenCornered: @ 0x0822B0CE
	.string "せいかくとは ふしぎな ものだ……\pおいつめられる ことで ガラッと\nこうどうが かわる ものも おる……{EOS}"
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_MonDifferentWhenCornered) > 0x36
	.error "BattleFrontier_BattlePalaceCorridor_Text_MonDifferentWhenCornered may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_MonDifferentWhenCornered) < 0x36
	.space 0x36 - (. - BattleFrontier_BattlePalaceCorridor_Text_MonDifferentWhenCornered)
	.endif
	@ data/maps/BattleFrontier_BattlePalaceCorridor/scripts.inc:142 BattleFrontier_BattlePalaceCorridor_Text_BeginningToUnderstandNature
	.globl BattleFrontier_BattlePalaceCorridor_Text_BeginningToUnderstandNature
BattleFrontier_BattlePalaceCorridor_Text_BeginningToUnderstandNature: @ 0x0822B104
	.string "…… そろそろ ポケモンの せいかくを\nみきわめられる ように なってきたか?{EOS}"
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_BeginningToUnderstandNature) > 0x28
	.error "BattleFrontier_BattlePalaceCorridor_Text_BeginningToUnderstandNature may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_BeginningToUnderstandNature) < 0x28
	.space 0x28 - (. - BattleFrontier_BattlePalaceCorridor_Text_BeginningToUnderstandNature)
	.endif
	@ data/maps/BattleFrontier_BattlePalaceCorridor/scripts.inc:146 BattleFrontier_BattlePalaceCorridor_Text_HeartfeltBondBetweenYouAndMons
	.globl BattleFrontier_BattlePalaceCorridor_Text_HeartfeltBondBetweenYouAndMons
BattleFrontier_BattlePalaceCorridor_Text_HeartfeltBondBetweenYouAndMons: @ 0x0822B12C
	.string "おお…… おぬしと ポケモンの あいだに\nつよい こころの きずなが みえる……{EOS}"
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_HeartfeltBondBetweenYouAndMons) > 0x29
	.error "BattleFrontier_BattlePalaceCorridor_Text_HeartfeltBondBetweenYouAndMons may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceCorridor_Text_HeartfeltBondBetweenYouAndMons) < 0x29
	.space 0x29 - (. - BattleFrontier_BattlePalaceCorridor_Text_HeartfeltBondBetweenYouAndMons)
	.endif
	@ analyzed canonical ROM range 0x0822B155-0x0822B83A
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_BattleFrontier_BattlePalaceBattleRoom_OnTransition_OnFrame_OnWarpIntoMap: @ 0x0822B155
	@ map script dispatch table
	.byte 0x03
	.4byte BattleFrontier_BattlePalaceBattleRoom_OnTransition
	.byte 0x02
	.4byte gMapScriptConditionTable_BattleFrontier_BattlePalaceBattleRoom_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_BattleFrontier_BattlePalaceBattleRoom_OnWarpIntoMap
	.byte 0
BattleFrontier_BattlePalaceBattleRoom_OnTransition: @ 0x0822B165
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0005
	@ event command: special
	special CallFrontierUtilFunc
	call BattleFrontier_BattlePalaceBattleRoom_EventScript_SetPlayerGfx
	end
BattleFrontier_BattlePalaceBattleRoom_EventScript_SetPlayerGfx: @ 0x0822B173
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_SetPlayerGfxMale
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_SetPlayerGfxFemale
	return
BattleFrontier_BattlePalaceBattleRoom_EventScript_SetPlayerGfxMale: @ 0x0822B18B
	setvar 0x4011, 0x0064
	setvar 0x4010, 0x0064
	return
BattleFrontier_BattlePalaceBattleRoom_EventScript_SetPlayerGfxFemale: @ 0x0822B196
	setvar 0x4011, 0x0069
	setvar 0x4010, 0x0069
	return
gMapScriptConditionTable_BattleFrontier_BattlePalaceBattleRoom_OnFrame: @ 0x0822B1A1
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte BattleFrontier_BattlePalaceBattleRoom_EventScript_EnterRoom
	.2byte 0
BattleFrontier_BattlePalaceBattleRoom_EventScript_EnterRoom: @ 0x0822B1AB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: showobjectat
	showobjectat 0x0001, MAP_ID_BATTLE_FRONTIER_BATTLE_PALACE_BATTLE_ROOM
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_BeginChallenge
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkUpX4
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0003, BattleFrontier_BattlePalaceCorridor_Movement_FaceDown
	setvar 0x4002, 0x0001
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0006
	setvar 0x8006, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	goto BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
BattleFrontier_BattlePalaceBattleRoom_EventScript_BeginChallenge: @ 0x0822B1F5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkUpX4_FaceRight
	@ event command: waitmovement
	waitmovement 0x0000
BattleFrontier_BattlePalaceBattleRoom_EventScript_NextOpponentEnter: @ 0x0822B1FF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0003
	@ event command: special
	special CallBattleTowerFunc
	@ event command: addobject
	addobject 0x0002
	@ event command: applymovement
	applymovement 0x0002, BattleFrontier_BattlePalaceCorridor_Movement_WalkDownX4_FaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0005
	@ event command: special
	special CallBattlePalaceFunction
	loadword 0x00, gStringVar4
	callstd 0x04
	waitmessage
	call BattleFrontier_BattlePalaceBattleRoom_EventScript_DoPalaceBattle
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_DefeatedOpponent
BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyLost: @ 0x0822B23A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	goto BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobby
BattleFrontier_BattlePalaceBattleRoom_EventScript_DefeatedOpponent: @ 0x0822B251
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call BattleFrontier_EventScript_IncrementWinStreak
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	addvar 0x800D, 0x0001
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0002
	copyvar 0x8006, 0x800D
	@ event command: special
	special CallFrontierUtilFunc
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0007
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyWon
	@ event command: applymovement
	applymovement 0x0002, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX4
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x0002
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_FaceUp
	@ event command: applymovement
	applymovement 0x0003, BattleFrontier_BattlePalaceCorridor_Movement_FaceDown
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_LetMeRestoreYourMons
	callstd 0x04
	@ event command: special
	special LoadPlayerParty
	@ event command: special
	special SavePlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	playfanfare 0x0170
	waitfanfare
	@ event command: special
	special HealPlayerParty
BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent: @ 0x0822B2CA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0009
	@ event command: special
	special CallFrontierUtilFunc
	copyvar 0x400F, 0x800D
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, BattleFrontier_BattlePalaceBattleRoom_EventScript_MavenUpNext
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor2ndOpponent
	compare_var_to_value 0x800D, 0x0002
	call_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor3rdOpponent
	compare_var_to_value 0x800D, 0x0003
	call_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor4thOpponent
	compare_var_to_value 0x800D, 0x0004
	call_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor5thOpponent
	compare_var_to_value 0x800D, 0x0005
	call_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor6thOpponent
	compare_var_to_value 0x800D, 0x0006
	call_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor7thOpponent
	call 0x0821F921
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponentNoRecord
	multichoice 0x13, 0x04, 0x67, 0x01
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_ContinueChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskRecordBattle
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskPauseChallenge
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskRetireChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponentNoRecord: @ 0x0822B382
	multichoice 0x14, 0x06, 0x68, 0x01
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_ContinueChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskPauseChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskRetireChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
BattleFrontier_BattlePalaceBattleRoom_EventScript_AskRecordBattle: @ 0x0822B3B8
	message BattleFrontier_BattlePalaceBattleRoom_Text_RecordLastMatch
	waitmessage
	multichoicedefault 0x14, 0x08, 0x5E, 0x01, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_RecordBattle
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
BattleFrontier_BattlePalaceBattleRoom_EventScript_RecordBattle: @ 0x0822B3EA
	call 0x0821F8F5
	goto BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
BattleFrontier_BattlePalaceBattleRoom_EventScript_AskPauseChallenge: @ 0x0822B3F4
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_SaveAndQuitGame
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_PauseChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
BattleFrontier_BattlePalaceBattleRoom_EventScript_AskRetireChallenge: @ 0x0822B422
	message BattleFrontier_BattlePalaceBattleRoom_Text_WishToQuitChallenge
	waitmessage
	multichoicedefault 0x14, 0x08, 0x5E, 0x01, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyLost
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForOpponent
BattleFrontier_BattlePalaceBattleRoom_EventScript_ContinueChallenge: @ 0x0822B454
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkUpX4_FaceRight + 0x5
	@ event command: applymovement
	applymovement 0x0003, BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkUpX4_FaceRight + 0x5
	closemessage
	goto BattleFrontier_BattlePalaceBattleRoom_EventScript_NextOpponentEnter
BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyWon: @ 0x0822B468
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	goto BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobby
BattleFrontier_BattlePalaceBattleRoom_EventScript_PauseChallenge: @ 0x0822B47F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message BattleFrontier_BattlePalaceBattleRoom_Text_SavingData
	waitmessage
	setvar 0x8004, 0x0007
	setvar 0x8005, 0x0002
	@ event command: special
	special CallBattlePalaceFunction
	playse 0x0037
	waitse
	fadescreen 0x01
	setvar 0x8004, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	end
BattleFrontier_BattlePalaceBattleRoom_EventScript_MavenUpNext: @ 0x0822B4A1
	compare_var_to_value 0x4002, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForMaven
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_ChallengingPalaceMaven
	callstd 0x04
	setvar 0x4002, 0x0001
BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForMaven: @ 0x0822B4B9
	message BattleFrontier_BattlePalaceBattleRoom_Text_ReadyForPalaceMaven
	waitmessage
	call 0x0821F921
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForMavenNoRecord
	multichoice 0x13, 0x04, 0x67, 0x01
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_BattleSpenser
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskRecordBattle
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskPauseChallenge
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskRetireChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForMaven
BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForMavenNoRecord: @ 0x0822B510
	multichoice 0x14, 0x06, 0x68, 0x01
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_BattleSpenser
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskPauseChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskRetireChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_AskReadyForMaven
BattleFrontier_BattlePalaceBattleRoom_EventScript_BattleSpenser: @ 0x0822B546
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x08222264
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_AnnounceArrivalOfSpenser
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkUpX4_FaceRight + 0x5
	@ event command: applymovement
	applymovement 0x0003, BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkUpX4_FaceRight + 0x5
	setobjectxyperm 0x0002, 0x000F, 0x0001
	@ event command: addobject
	addobject 0x0002
	@ event command: hideobjectat
	hideobjectat 0x0002, MAP_ID_BATTLE_FRONTIER_BATTLE_PALACE_BATTLE_ROOM
	setobjectxy 0x0002, 0x000D, 0x0001
	setobjectxyperm 0x0002, 0x000D, 0x0001
	@ event command: applymovement
	applymovement 0x0004, BattleFrontier_BattlePalaceCorridor_Movement_Delay16X2_SetVisible_WalkDown_WalkRight_WalkDown_WalkInPlaceFastestLeft
	@ event command: applymovement
	applymovement 0x0005, BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkFastDown_WalkFastRight_WalkFastDownX5_WalkInPlaceFastestLeft_Delay16
	@ event command: applymovement
	applymovement 0x0002, BattleFrontier_BattlePalaceCorridor_Movement_Delay16X7_SetVisible_WalkSlowDownX4_FaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	copyvar 0x8000, 0x400F
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_IntroSpenserGold
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_BattleSpenserSilver
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_BattleSpenserGold
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0007
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, BattleFrontier_BattlePalaceBattleRoom_EventScript_BattleSpenserSilver
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_SpenserFirstIntro
	callstd 0x04
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0007
	@ event command: special
	special CallFrontierUtilFunc
BattleFrontier_BattlePalaceBattleRoom_EventScript_BattleSpenserSilver: @ 0x0822B5EA
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_ProveYourBondWithMons
	callstd 0x04
	call BattleFrontier_BattlePalaceBattleRoom_EventScript_DoPalaceBattle
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_DefeatedSpenserSilver
	goto BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyLost
BattleFrontier_BattlePalaceBattleRoom_EventScript_DefeatedSpenserSilver: @ 0x0822B607
	setvar 0x8004, 0x0006
	@ event command: special
	special CallBattlePalaceFunction
	setvar 0x8004, 0x000C
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyWon
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_SpenserPostSilverBattle
	callstd 0x04
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_FaceUp
	@ event command: applymovement
	applymovement 0x0003, BattleFrontier_BattlePalaceCorridor_Movement_FaceDown
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_LetsSeeFrontierPass
	callstd 0x04
	playfanfare 0x01D2
	message BattleFrontier_BattlePalaceBattleRoom_Text_ReceivedSpiritsSymbol
	waitmessage
	waitfanfare
	setvar 0x8004, 0x000D
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: applymovement
	applymovement 0x0002, Movement_08243639
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: applymovement
	applymovement 0x0003, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_SpenserAwaitNextTime
	callstd 0x04
	goto BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyWon
BattleFrontier_BattlePalaceBattleRoom_EventScript_IntroSpenserGold: @ 0x0822B67A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0007
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, BattleFrontier_BattlePalaceBattleRoom_EventScript_BattleSpenserGold
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_SpenserThisTimeWontHoldBack
	callstd 0x04
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0007
	@ event command: special
	special CallFrontierUtilFunc
BattleFrontier_BattlePalaceBattleRoom_EventScript_BattleSpenserGold: @ 0x0822B6A7
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_Kaaah
	callstd 0x04
	call BattleFrontier_BattlePalaceBattleRoom_EventScript_DoPalaceBattle
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_DefeatedSpenserGold
	goto BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyLost
BattleFrontier_BattlePalaceBattleRoom_EventScript_DefeatedSpenserGold: @ 0x0822B6C4
	setvar 0x8004, 0x0006
	@ event command: special
	special CallBattlePalaceFunction
	setvar 0x8004, 0x000C
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyWon
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_SpenserYourTeamIsAdmirable
	callstd 0x04
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_FaceUp
	@ event command: applymovement
	applymovement 0x0003, BattleFrontier_BattlePalaceCorridor_Movement_FaceDown
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_HurryWithFrontierPass
	callstd 0x04
	playfanfare 0x01D2
	message BattleFrontier_BattlePalaceBattleRoom_Text_SpiritsSymbolTookGoldenShine
	waitmessage
	waitfanfare
	setvar 0x8004, 0x000D
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: applymovement
	applymovement 0x0002, Movement_08243639
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: applymovement
	applymovement 0x0003, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BattleFrontier_BattlePalaceBattleRoom_Text_SpenserComeSeeMeAgain
	callstd 0x04
	goto BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyWon
BattleFrontier_BattlePalaceBattleRoom_EventScript_DoPalaceBattle: @ 0x0822B737
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0006
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special HealPlayerParty
	setvar 0x8004, 0x0004
	setvar 0x8005, 0x0000
	@ event command: special
	special DoSpecialTrainerBattle
	waitstate
	setvar 0x8004, 0x0012
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special HealPlayerParty
	setvar 0x8004, 0x0015
	@ event command: special
	special CallFrontierUtilFunc
	return
gMapScriptConditionTable_BattleFrontier_BattlePalaceBattleRoom_OnWarpIntoMap: @ 0x0822B76F
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte BattleFrontier_BattlePalaceBattleRoom_EventScript_SetUpRoomObjects
	.2byte 0
BattleFrontier_BattlePalaceBattleRoom_EventScript_SetUpRoomObjects: @ 0x0822B779
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: hideobjectat
	hideobjectat 0x0001, MAP_ID_BATTLE_FRONTIER_BATTLE_PALACE_BATTLE_ROOM
	call BattleFrontier_BattlePalaceBattleRoom_EventScript_SetPlayerGfx
	setvar 0x4001, 0x0001
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattlePalaceCorridor_Movement_SetInvisible
	@ event command: removeobject
	removeobject 0x0002
	@ event command: applymovement
	applymovement 0x0004, BattleFrontier_BattlePalaceCorridor_Movement_SetInvisible
	@ event command: applymovement
	applymovement 0x0005, BattleFrontier_BattlePalaceCorridor_Movement_SetInvisible
	end
BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor2ndOpponent: @ 0x0822B7A1
	message BattleFrontier_BattlePalaceBattleRoom_Text_PreparedFor2ndOpponent
	waitmessage
	return
BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor3rdOpponent: @ 0x0822B7A8
	message BattleFrontier_BattlePalaceBattleRoom_Text_PreparedFor3rdOpponent
	waitmessage
	return
BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor4thOpponent: @ 0x0822B7AF
	message BattleFrontier_BattlePalaceBattleRoom_Text_PreparedFor4thOpponent
	waitmessage
	return
BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor5thOpponent: @ 0x0822B7B6
	message BattleFrontier_BattlePalaceBattleRoom_Text_PreparedFor5thOpponent
	waitmessage
	return
BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor6thOpponent: @ 0x0822B7BD
	message BattleFrontier_BattlePalaceBattleRoom_Text_PreparedFor6thOpponent
	waitmessage
	return
BattleFrontier_BattlePalaceBattleRoom_EventScript_ReadyFor7thOpponent: @ 0x0822B7C4
	message BattleFrontier_BattlePalaceBattleRoom_Text_PreparedFor7thOpponent
	waitmessage
	return
BattleFrontier_BattlePalaceCorridor_Movement_SetInvisible: @ 0x0822B7CB
	@ object movement sequence
	set_invisible
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkUpX4_FaceRight: @ 0x0822B7CD
	@ object movement sequence
	set_visible
	walk_up
	walk_up
	walk_up
	walk_up
	face_right
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_FaceUp: @ 0x0822B7D4
	@ object movement sequence
	face_up
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkUpX4: @ 0x0822B7D6
	@ object movement sequence
	set_visible
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_WalkDownX4_FaceLeft: @ 0x0822B7DC
	@ object movement sequence
	walk_down
	walk_down
	walk_down
	walk_down
	face_left
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX4: @ 0x0822B7E2
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_FaceDown: @ 0x0822B7E7
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	face_down
	step_end
	.globl BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkSlowDownX2_FaceLeft
BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkSlowDownX2_FaceLeft: @ 0x0822B7E9
	.byte 0x55, 0x04, 0x04, 0x02, 0xFE
	.globl BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkSlowDown
BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkSlowDown: @ 0x0822B7EE
	.byte 0x55, 0x04, 0xFE
	.globl BattleFrontier_BattlePalaceCorridor_Movement_WalkSlowDownX3_FaceLeft
BattleFrontier_BattlePalaceCorridor_Movement_WalkSlowDownX3_FaceLeft: @ 0x0822B7F1
	.byte 0x04, 0x04, 0x04, 0x02, 0xFE
BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobby: @ 0x0822B7F6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	copyvar 0x800D, 0x40CE
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyDoubles
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_BATTLE_PALACE_LOBBY, 0xFF, 0x0005, 0x0007
	.byte 0x27, 0x02
BattleFrontier_BattlePalaceBattleRoom_EventScript_WarpToLobbyDoubles: @ 0x0822B810
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_BATTLE_PALACE_LOBBY, 0xFF, 0x0013, 0x0007
	.byte 0x27, 0x02
BattleFrontier_BattlePalaceCorridor_Movement_Delay16X2_SetVisible_WalkDown_WalkRight_WalkDown_WalkInPlaceFastestLeft: @ 0x0822B81A
	@ object movement sequence
	delay_16
	delay_16
	set_visible
	walk_down
	walk_right
	walk_down
	walk_in_place_fastest_left
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_SetVisible_WalkFastDown_WalkFastRight_WalkFastDownX5_WalkInPlaceFastestLeft_Delay16: @ 0x0822B822
	@ object movement sequence
	set_visible
	walk_fast_down
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_in_place_fastest_left
	delay_16
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_Delay16X7_SetVisible_WalkSlowDownX4_FaceLeft: @ 0x0822B82D
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	set_visible
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	face_left
	step_end
