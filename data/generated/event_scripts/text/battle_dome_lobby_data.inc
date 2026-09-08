	@ field-script:0x226B44 CommonLink_Text_CommunicationStandby
	.globl CommonLink_Text_CommunicationStandby
CommonLink_Text_CommunicationStandby: @ 0x08226D53
	.string "つうしん　たいきちゅう……{EOS}"
	.if (. - CommonLink_Text_CommunicationStandby) > 0xe
	.error "CommonLink_Text_CommunicationStandby may not grow beyond its original slot"
	.endif
	.if (. - CommonLink_Text_CommunicationStandby) < 0xe
	.space 0xe - (. - CommonLink_Text_CommunicationStandby)
	.endif
	@ asm/field_specials.s:7592 Task_LinkRetireStatusWithBattleTowerPartner
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_BattleDome_PartnerRetiredChallengeCanceled
gText_BattleDome_PartnerRetiredChallengeCanceled: @ 0x08226D61
	.string "パートナーが　リタイアされました\pバトルルームの　ちょうせんを\nちゅうし　いたします{EOS}"
	.if (. - gText_BattleDome_PartnerRetiredChallengeCanceled) != 0x2b
	.error "gText_BattleDome_PartnerRetiredChallengeCanceled must retain its original byte length"
	.endif
	@ ANALYSIS: SOURCE_RANGE offset=0x226D8C, size=0x6D5
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_BattleFrontier_BattleDomeLobby_OnResume_OnFrame_OnWarpIntoMap: @ 0x08226D8C
	@ map script dispatch table
	.byte 0x05
	.4byte BattleFrontier_BattleDomeLobby_OnResume
	.byte 0x02
	.4byte gMapScriptConditionTable_BattleFrontier_BattleDomeLobby_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_Shared_BattleFrontier_BattleDomeLobby_BattlePyramidLobby_OnWarpIntoMap
	.byte 0
BattleFrontier_BattleDomeLobby_OnResume: @ 0x08226D9C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0015
	@ event command: special
	special CallBattleDomeFunction
	end
gMapScriptConditionTable_Shared_BattleFrontier_BattleDomeLobby_BattlePyramidLobby_OnWarpIntoMap: @ 0x08226DA5
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte BattleFrontier_BattleDomeLobby_EventScript_TurnPlayerNorth
	.2byte 0
BattleFrontier_BattleDomeLobby_EventScript_TurnPlayerNorth: @ 0x08226DAF
	setvar 0x4001, 0x0001
	turnobject 0x00FF, 0x02
	end
gMapScriptConditionTable_BattleFrontier_BattleDomeLobby_OnFrame: @ 0x08226DB9
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte BattleFrontier_BattleDomeLobby_EventScript_GetChallengeStatus
	.2byte 0x4000, 0x0001
	.4byte BattleFrontier_BattleDomeLobby_EventScript_QuitWithoutSaving
	.2byte 0x4000, 0x0002
	.4byte BattleFrontier_BattleDomeLobby_EventScript_ResumeChallenge
	.2byte 0x4000, 0x0003
	.4byte BattleFrontier_BattleDomeLobby_EventScript_WonChallenge
	.2byte 0x4000, 0x0004
	.4byte BattleFrontier_BattleDomeLobby_EventScript_LostChallenge
	.2byte 0
BattleFrontier_BattleDomeLobby_EventScript_GetChallengeStatus: @ 0x08226DE3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	end
BattleFrontier_BattleDomeLobby_EventScript_QuitWithoutSaving: @ 0x08226DEC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_DidntSaveBeforeQuitting_Copy_Rom_2277D7
	callstd 0x04
	closemessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0006
	setvar 0x8006, 0x0001
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	releaseall
	end
BattleFrontier_BattleDomeLobby_EventScript_WonChallenge: @ 0x08226E45
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call BattleFrontier_EventScript_IncrementWinStreak
	lockall
	setvar 0x8004, 0x000A
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_DefeatedAce
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_CongratsForWinningTourney
	callstd 0x04
	goto BattleFrontier_BattleDomeLobby_EventScript_GiveBattlePoints
BattleFrontier_BattleDomeLobby_EventScript_DefeatedAce: @ 0x08226E6B
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_CongratsDefeatedTucker
	callstd 0x04
BattleFrontier_BattleDomeLobby_EventScript_GiveBattlePoints: @ 0x08226E73
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_AwardTheseBattlePoints
	callstd 0x04
	setvar 0x8004, 0x000B
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, BattleFrontier_Text_ObtainedXBattlePoints
	callstd 0x09
	message BattleFrontier_BattleDomeLobby_Text_RecordWillBeSaved_Copy_Rom_2278A7
	waitmessage
	@ event command: special
	special LoadPlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0008
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0006
	setvar 0x8006, 0x0001
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0007
	setvar 0x8006, 0x0001
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0001
	@ event command: special
	special CallBattleDomeFunction
	@ event command: special
	special LoadPlayerParty
	@ event command: special
	special HealPlayerParty
	goto BattleFrontier_BattleDomeLobby_EventScript_AskRecordBattle
BattleFrontier_BattleDomeLobby_EventScript_LostChallenge: @ 0x08226EEA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_ThankYouForPlaying_Copy_Rom_22789C
	callstd 0x04
	message BattleFrontier_BattleDomeLobby_Text_RecordWillBeSaved_Copy_Rom_2278A7
	waitmessage
	@ event command: special
	special LoadPlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0008
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0006
	setvar 0x8006, 0x0001
	@ event command: special
	special CallBattleDomeFunction
	@ event command: special
	special LoadPlayerParty
	@ event command: special
	special HealPlayerParty
BattleFrontier_BattleDomeLobby_EventScript_AskRecordBattle: @ 0x08226F3B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x000D
	setvar 0x8005, 0x0000
	@ event command: special
	special CallBattleDomeFunction
	playse 0x0037
	waitse
	call 0x0821F921
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_EndChallenge
	message BattleFrontier_BattleDomeLobby_Text_RecordLastMatch
	waitmessage
	multichoicedefault 0x14, 0x08, 0x5E, 0x01, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_EndChallenge
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_RecordBattle
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_EndChallenge
BattleFrontier_BattleDomeLobby_EventScript_RecordBattle: @ 0x08226F8E
	call 0x0821F8F5
BattleFrontier_BattleDomeLobby_EventScript_EndChallenge: @ 0x08226F93
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_HopeToSeeYouAgain
	callstd 0x04
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
BattleFrontier_BattleDomeLobby_EventScript_ResumeChallenge: @ 0x08226FA3
	lockall
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_WeveBeenWaitingForYou
	callstd 0x04
	message BattleFrontier_BattleDomeLobby_Text_OkayToSaveBeforeChallenge2
	waitmessage
	setvar 0x8004, 0x000D
	setvar 0x8005, 0x0001
	@ event command: special
	special CallBattleDomeFunction
	playse 0x0037
	waitse
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	goto BattleFrontier_BattleDomeLobby_EventScript_EnterChallenge
.globl BattleFrontier_BattleDomeLobby_EventScript_SinglesAttendant
BattleFrontier_BattleDomeLobby_EventScript_SinglesAttendant: @ 0x08226FDF
	lock
	faceplayer
	setvar 0x40CF, 0x0001
	setvar 0x40CE, 0x0000
	goto BattleFrontier_BattleDomeLobby_EventScript_AttendantWelcome
	.byte 0x02
.globl BattleFrontier_BattleDomeLobby_EventScript_DoublesAttendant
BattleFrontier_BattleDomeLobby_EventScript_DoublesAttendant: @ 0x08226FF1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x40CF, 0x0001
	setvar 0x40CE, 0x0001
	goto BattleFrontier_BattleDomeLobby_EventScript_AttendantWelcome
	.byte 0x02
BattleFrontier_BattleDomeLobby_EventScript_AttendantWelcome: @ 0x08227003
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special SavePlayerParty
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_WelcomeSingles
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_WelcomeDoubles
BattleFrontier_BattleDomeLobby_EventScript_AskTakeChallenge: @ 0x0822701C
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_TakeSinglesChallenge
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_TakeDoublesChallenge
	waitmessage
	multichoice 0x11, 0x06, 0x17, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_TryEnterChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_ExplainChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_CancelChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_CancelChallenge
BattleFrontier_BattleDomeLobby_EventScript_TryEnterChallenge: @ 0x08227069
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message BattleFrontier_BattleDomeLobby_Text_WhichLevelMode
	waitmessage
	multichoice 0x11, 0x06, 0x18, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_CancelChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_CancelChallenge
	setvar 0x8004, 0x000F
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x8004, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_NotEnoughValidMons
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	copyvar 0x8006, 0x800D
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_SelectThreeMons
	callstd 0x04
	fadescreen 0x01
	call 0x082202F8
	copyvar 0x8004, 0x800D
	setvar 0x8005, 0x0003
	@ event command: special
	special ChoosePartyForBattleFrontier
	waitstate
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_LoadPartyCancelChallenge
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_OkayToSaveBeforeChallenge
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_LoadPartyCancelChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_SaveBeforeChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_LoadPartyCancelChallenge
BattleFrontier_BattleDomeLobby_EventScript_SaveBeforeChallenge: @ 0x0822710A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4000, 0x0000
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0000
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	closemessage
	delay 0x0002
	call 0x082423E9
	setvar 0x4000, 0x00FF
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_CancelChallengeSaveFailed
	setvar 0x8004, 0x0016
	@ event command: special
	special CallBattleDomeFunction
BattleFrontier_BattleDomeLobby_EventScript_EnterChallenge: @ 0x0822716C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special SavePlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x000F
	@ event command: special
	special CallBattleDomeFunction
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_ShowYouToBattleDome
	callstd 0x04
	closemessage
	call BattleFrontier_BattleDomeLobby_EventScript_WalkToDoor
	@ event command: special
	special HealPlayerParty
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_BATTLE_DOME_CORRIDOR, 0xFF, 0x0017, 0x0006
	setvar 0x4000, 0x0000
	waitstate
	end
BattleFrontier_BattleDomeLobby_EventScript_ExplainChallenge: @ 0x082271A4
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_ExplainSinglesChallenge
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_ExplainDoublesChallenge
	goto BattleFrontier_BattleDomeLobby_EventScript_AskTakeChallenge
BattleFrontier_BattleDomeLobby_EventScript_NotEnoughValidMons: @ 0x082271BF
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_NotEnoughValidMonsLv50
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_NotEnoughValidMonsLvOpen
BattleFrontier_BattleDomeLobby_EventScript_NotEnoughValidMonsLv50: @ 0x082271DA
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_NotEnoughValidMonsLv50
	callstd 0x04
	goto BattleFrontier_BattleDomeLobby_EventScript_EndCancelChallenge
BattleFrontier_BattleDomeLobby_EventScript_NotEnoughValidMonsLvOpen: @ 0x082271E7
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_NotEnoughValidMonsLvOpen
	callstd 0x04
	goto BattleFrontier_BattleDomeLobby_EventScript_EndCancelChallenge
BattleFrontier_BattleDomeLobby_EventScript_CancelChallengeSaveFailed: @ 0x082271F4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	goto BattleFrontier_BattleDomeLobby_EventScript_CancelChallenge
BattleFrontier_BattleDomeLobby_EventScript_LoadPartyCancelChallenge: @ 0x0822720B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special LoadPlayerParty
BattleFrontier_BattleDomeLobby_EventScript_CancelChallenge: @ 0x0822720E
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_HopeToSeeYouAgain
	callstd 0x04
BattleFrontier_BattleDomeLobby_EventScript_EndCancelChallenge: @ 0x08227216
	release
	end
BattleFrontier_BattleDomeLobby_EventScript_WalkToDoor: @ 0x08227218
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_SinglesAttendantWalkToDoor
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_DoublesAttendantWalkToDoor
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattleDomeLobby_Movement_WalkUpX5
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_OpenSinglesDoor
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_OpenDoublesDoor
	waitdooranim
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_SinglesAttendantEnterDoor
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_DoublesAttendantEnterDoor
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattleDomeLobby_Movement_WalkUpX2_SetInvisible
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_CloseSinglesDoor
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_CloseDoublesDoor
	waitdooranim
	return
BattleFrontier_BattleDomeLobby_EventScript_SinglesAttendantWalkToDoor: @ 0x08227287
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattleDomeLobby_Movement_WalkUpX5
	return
BattleFrontier_BattleDomeLobby_EventScript_DoublesAttendantWalkToDoor: @ 0x0822728F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0006, BattleFrontier_BattleDomeLobby_Movement_WalkUpX5
	return
BattleFrontier_BattleDomeLobby_EventScript_SinglesAttendantEnterDoor: @ 0x08227297
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattleDomeLobby_Movement_WalkUp_SetInvisible
	return
BattleFrontier_BattleDomeLobby_EventScript_DoublesAttendantEnterDoor: @ 0x0822729F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0006, BattleFrontier_BattleDomeLobby_Movement_WalkUp_SetInvisible
	return
BattleFrontier_BattleDomeLobby_EventScript_WelcomeSingles: @ 0x082272A7
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_WelcomeSingleBattle
	callstd 0x04
	return
BattleFrontier_BattleDomeLobby_EventScript_WelcomeDoubles: @ 0x082272B0
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_WelcomeDoubleBattle
	callstd 0x04
	return
BattleFrontier_BattleDomeLobby_EventScript_TakeSinglesChallenge: @ 0x082272B9
	message BattleFrontier_BattleDomeLobby_Text_TakeSinglesChallenge
	return
BattleFrontier_BattleDomeLobby_EventScript_TakeDoublesChallenge: @ 0x082272BF
	message BattleFrontier_BattleDomeLobby_Text_TakeDoublesChallenge
	return
BattleFrontier_BattleDomeLobby_EventScript_ExplainSinglesChallenge: @ 0x082272C5
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_ExplainSinglesChallenge
	callstd 0x04
	return
BattleFrontier_BattleDomeLobby_EventScript_ExplainDoublesChallenge: @ 0x082272CE
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_ExplainDoublesChallenge
	callstd 0x04
	return
BattleFrontier_BattleDomeLobby_EventScript_OpenSinglesDoor: @ 0x082272D7
	opendoor 0x0005, 0x0004
	return
BattleFrontier_BattleDomeLobby_EventScript_OpenDoublesDoor: @ 0x082272DD
	opendoor 0x0011, 0x0004
	return
BattleFrontier_BattleDomeLobby_EventScript_CloseSinglesDoor: @ 0x082272E3
	closedoor 0x0005, 0x0004
	return
BattleFrontier_BattleDomeLobby_EventScript_CloseDoublesDoor: @ 0x082272E9
	closedoor 0x0011, 0x0004
	return
BattleFrontier_BattleDomeLobby_Movement_WalkUpX5: @ 0x082272EF
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
BattleFrontier_BattleDomeLobby_Movement_WalkUp_SetInvisible: @ 0x082272F5
	@ object movement sequence
	walk_up
	set_invisible
	step_end
BattleFrontier_BattleDomeLobby_Movement_WalkUpX2_SetInvisible: @ 0x082272F8
	@ object movement sequence
	walk_up
	walk_up
	set_invisible
	step_end
.globl BattleFrontier_BattleDomeLobby_EventScript_ShowSinglesResults
BattleFrontier_BattleDomeLobby_EventScript_ShowSinglesResults: @ 0x082272FC
	lockall
	setvar 0x8004, 0x0007
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	waitbuttonpress
	@ event command: special
	special RemoveRecordsWindow
	releaseall
	end
.globl BattleFrontier_BattleDomeLobby_EventScript_ShowDoublesResults
BattleFrontier_BattleDomeLobby_EventScript_ShowDoublesResults: @ 0x08227315
	lockall
	setvar 0x8004, 0x0007
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	waitbuttonpress
	@ event command: special
	special RemoveRecordsWindow
	releaseall
	end
.globl BattleFrontier_BattleDomeLobby_EventScript_ShowPrevTourneyTree
BattleFrontier_BattleDomeLobby_EventScript_ShowPrevTourneyTree: @ 0x0822732E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0009
	@ event command: special
	special CallBattleDomeFunction
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_PrevTourneyResultsSinglesLv50
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_PrevTourneyResultsDoublesLv50
	compare_var_to_value 0x800D, 0x0002
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_PrevTourneyResultsSinglesLvOpen
	compare_var_to_value 0x800D, 0x0003
	call_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_PrevTourneyResultsDoublesLvOpen
	fadescreen 0x01
	setvar 0x8004, 0x0008
	@ event command: special
	special CallBattleDomeFunction
	waitstate
	end
BattleFrontier_BattleDomeLobby_EventScript_PrevTourneyResultsSinglesLv50: @ 0x08227373
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_PrevTourneyResultsSinglesLv50
	callstd 0x03
	return
BattleFrontier_BattleDomeLobby_EventScript_PrevTourneyResultsDoublesLv50: @ 0x0822737C
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_PrevTourneyResultsDoublesLv50
	callstd 0x03
	return
BattleFrontier_BattleDomeLobby_EventScript_PrevTourneyResultsSinglesLvOpen: @ 0x08227385
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_PrevTourneyResultsSinglesLvOpen
	callstd 0x03
	return
BattleFrontier_BattleDomeLobby_EventScript_PrevTourneyResultsDoublesLvOpen: @ 0x0822738E
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_PrevTourneyResultsDoublesLvOpen
	callstd 0x03
	return
.globl BattleFrontier_BattleDomeLobby_EventScript_Maniac
BattleFrontier_BattleDomeLobby_EventScript_Maniac: @ 0x08227397
	setvar 0x8004, 0x0014
	@ event command: special
	special CallBattleDomeFunction
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_LastWinnerWasTough
	callstd 0x02
	end
.globl BattleFrontier_BattleDomeLobby_EventScript_Lass
BattleFrontier_BattleDomeLobby_EventScript_Lass: @ 0x082273A8
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_WinnersGainReputation
	callstd 0x02
	end
.globl BattleFrontier_BattleDomeLobby_EventScript_FatMan
BattleFrontier_BattleDomeLobby_EventScript_FatMan: @ 0x082273B1
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_TrashedInFirstRound
	callstd 0x02
	end
.globl BattleFrontier_BattleDomeLobby_EventScript_Man
BattleFrontier_BattleDomeLobby_EventScript_Man: @ 0x082273BA
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_NeedToCheckOpponentCarefully
	callstd 0x02
	end
.globl BattleFrontier_OutsideWest_EventScript_Man3
BattleFrontier_OutsideWest_EventScript_Man3: @ 0x082273C3
	loadword 0x00, BattleFrontier_OutsideWest_Text_LongDreamedAboutBattleFrontier
	callstd 0x02
	end
	.globl BattleFrontier_OutsideWest_EventScript_BattleDomeSign2
BattleFrontier_OutsideWest_EventScript_BattleDomeSign2: @ 0x082273CC
	loadword 0x00, BattleFrontier_OutsideWest_Text_BattleDomeSign2
	callstd 0x02
	end

	.globl BattleFrontier_OutsideWest_EventScript_UnderConstructionSign
BattleFrontier_OutsideWest_EventScript_UnderConstructionSign: @ 0x082273D5
	loadword 0x00, BattleFrontier_OutsideWest_Text_QuestionMarkUnderConstruction
	callstd 0x02
	end
.globl BattleFrontier_BattleDomeLobby_EventScript_RulesBoard
BattleFrontier_BattleDomeLobby_EventScript_RulesBoard: @ 0x082273DE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_RulesAreListed
	callstd 0x04
	goto BattleFrontier_BattleDomeLobby_EventScript_ReadRulesBoard
	end
BattleFrontier_BattleDomeLobby_EventScript_ReadRulesBoard: @ 0x082273ED
	message BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Data_227D74
	waitmessage
	multichoice 0x11, 0x04, 0x62, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_RulesMatchup
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_RulesTourneyTree
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_RulesDoubleKO
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_ExitRules
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattleDomeLobby_EventScript_ExitRules
	end
BattleFrontier_BattleDomeLobby_EventScript_RulesMatchup: @ 0x08227435
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_ExplainMatchupRules
	callstd 0x04
	goto BattleFrontier_BattleDomeLobby_EventScript_ReadRulesBoard
	end
BattleFrontier_BattleDomeLobby_EventScript_RulesTourneyTree: @ 0x08227443
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_ExplainTourneyTree
	callstd 0x04
	goto BattleFrontier_BattleDomeLobby_EventScript_ReadRulesBoard
	end
BattleFrontier_BattleDomeLobby_EventScript_RulesDoubleKO: @ 0x08227451
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleDomeLobby_Text_ExplainDoubleKORules
	callstd 0x04
	goto BattleFrontier_BattleDomeLobby_EventScript_ReadRulesBoard
	end
BattleFrontier_BattleDomeLobby_EventScript_ExitRules: @ 0x0822745F
	releaseall
	end
