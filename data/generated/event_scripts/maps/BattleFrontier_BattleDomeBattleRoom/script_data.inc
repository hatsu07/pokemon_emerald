	@ analyzed canonical ROM range 0x08229D56-0x0822A332
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_BattleFrontier_BattlePalaceLobby_OnFrame_OnWarpIntoMap: @ 0x08229D56
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_BattleFrontier_BattlePalaceLobby_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_BattleFrontier_BattlePalaceLobby_OnWarpIntoMap
	.byte 0
gMapScriptConditionTable_BattleFrontier_BattlePalaceLobby_OnWarpIntoMap: @ 0x08229D61
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte BattleFrontier_BattlePalaceLobby_EventScript_TurnPlayerNorth
	.2byte 0
BattleFrontier_BattlePalaceLobby_EventScript_TurnPlayerNorth: @ 0x08229D6B
	setvar 0x4001, 0x0001
	turnobject 0x00FF, 0x02
	end
gMapScriptConditionTable_BattleFrontier_BattlePalaceLobby_OnFrame: @ 0x08229D75
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte BattleFrontier_BattlePalaceLobby_EventScript_GetChallengeStatus
	.2byte 0x4000, 0x0001
	.4byte BattleFrontier_BattlePalaceLobby_EventScript_QuitWithoutSaving
	.2byte 0x4000, 0x0002
	.4byte BattleFrontier_BattlePalaceLobby_EventScript_ResumeChallenge
	.2byte 0x4000, 0x0003
	.4byte BattleFrontier_BattlePalaceLobby_EventScript_WonChallenge
	.2byte 0x4000, 0x0004
	.4byte BattleFrontier_BattlePalaceLobby_EventScript_LostChallenge
	.2byte 0
BattleFrontier_BattlePalaceLobby_EventScript_GetChallengeStatus: @ 0x08229D9F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	end
BattleFrontier_BattlePalaceLobby_EventScript_QuitWithoutSaving: @ 0x08229DA8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge
	callstd 0x04
	closemessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	setvar 0x8006, 0x0000
	@ event command: special
	special CallBattlePalaceFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0002
	setvar 0x8006, 0x0000
	@ event command: special
	special CallBattlePalaceFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	releaseall
	end
BattleFrontier_BattlePalaceLobby_EventScript_WonChallenge: @ 0x08229DEF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8004, 0x000A
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_DefeatedMaven
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_FirmTrueBondsFor7WinStreak
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_GiveBattlePoints
BattleFrontier_BattlePalaceLobby_EventScript_DefeatedMaven: @ 0x08229E10
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_ToDefeatMavenAnd7Trainers
	callstd 0x04
BattleFrontier_BattlePalaceLobby_EventScript_GiveBattlePoints: @ 0x08229E18
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_PresentYouWithBattlePoints
	callstd 0x04
	setvar 0x8004, 0x000B
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, BattleFrontier_Text_ObtainedXBattlePoints
	callstd 0x09
	message BattleFrontier_BattlePalaceLobby_Text_FeatWillBeRecorded
	waitmessage
	call BattleFrontier_BattlePalaceLobby_EventScript_SaveAfterChallenge
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_22A4E9
	callstd 0x04
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
BattleFrontier_BattlePalaceLobby_EventScript_LostChallenge: @ 0x08229E4B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	message BattleFrontier_BattlePalaceLobby_Text_ResultsWillBeRecorded
	waitmessage
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0002
	setvar 0x8006, 0x0000
	@ event command: special
	special CallBattlePalaceFunction
	call BattleFrontier_BattlePalaceLobby_EventScript_SaveAfterChallenge
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_22A4E9
	callstd 0x04
	closemessage
	setvar 0x4000, 0x00FF
	releaseall
	end
BattleFrontier_BattlePalaceLobby_EventScript_SaveAfterChallenge: @ 0x08229E79
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0008
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special LoadPlayerParty
	@ event command: special
	special HealPlayerParty
	setvar 0x8004, 0x0007
	setvar 0x8005, 0x0000
	@ event command: special
	special CallBattlePalaceFunction
	playse 0x0037
	waitse
	call 0x0821F921
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_EndSaveAfterChallenge
	message BattleFrontier_BattlePalaceLobby_Text_LikeToRecordMatch
	waitmessage
	multichoicedefault 0x14, 0x08, 0x5E, 0x01, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_EndSaveAfterChallenge
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_RecordMatch
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_EndSaveAfterChallenge
BattleFrontier_BattlePalaceLobby_EventScript_RecordMatch: @ 0x08229EDA
	call 0x0821F8F5
BattleFrontier_BattlePalaceLobby_EventScript_EndSaveAfterChallenge: @ 0x08229EDF
	return
BattleFrontier_BattlePalaceLobby_EventScript_ResumeChallenge: @ 0x08229EE0
	lockall
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting
	callstd 0x04
	message BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge
	waitmessage
	setvar 0x8004, 0x0007
	setvar 0x8005, 0x0001
	@ event command: special
	special CallBattlePalaceFunction
	playse 0x0037
	waitse
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0003
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x4000, 0x00FF
	goto BattleFrontier_BattlePalaceLobby_EventScript_EnterChallenge
.globl BattleFrontier_BattlePalaceLobby_EventScript_SinglesAttendant
BattleFrontier_BattlePalaceLobby_EventScript_SinglesAttendant: @ 0x08229F1C
	lock
	faceplayer
	setvar 0x40CF, 0x0002
	setvar 0x40CE, 0x0000
	goto BattleFrontier_BattlePalaceLobby_EventScript_Attendant
	.byte 0x02
.globl BattleFrontier_BattlePalaceLobby_EventScript_DoublesAttendant
BattleFrontier_BattlePalaceLobby_EventScript_DoublesAttendant: @ 0x08229F2E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x40CF, 0x0002
	setvar 0x40CE, 0x0001
	goto BattleFrontier_BattlePalaceLobby_EventScript_Attendant
	.byte 0x02
BattleFrontier_BattlePalaceLobby_EventScript_Attendant: @ 0x08229F40
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0000
	@ event command: special
	special CallBattlePalaceFunction
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, BattleFrontier_BattlePalaceLobby_EventScript_WonChallenge
	@ event command: special
	special SavePlayerParty
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_WelcomeForSingleBattle
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_WelcomeForDoubleBattle
BattleFrontier_BattlePalaceLobby_EventScript_AskTakeChallenge: @ 0x08229F71
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_AskTakeSingleBattleChallenge
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_AskTakeDoubleBattleChallenge
	waitmessage
	multichoice 0x11, 0x06, 0x17, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_TryEnterChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_ExplainChallenge
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_CancelChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_CancelChallenge
BattleFrontier_BattlePalaceLobby_EventScript_TryEnterChallenge: @ 0x08229FBE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message BattleFrontier_BattlePalaceLobby_Text_WhichChallenge
	waitmessage
	multichoice 0x11, 0x06, 0x18, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_CancelChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_CancelChallenge
	setvar 0x8004, 0x000F
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x8004, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_NotEnoughValidMons
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0001
	copyvar 0x8006, 0x800D
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_SelectThreeMons_Copy_Rom_22A67F
	callstd 0x04
	fadescreen 0x01
	call 0x082202F8
	copyvar 0x8004, 0x800D
	setvar 0x8005, 0x0003
	@ event command: special
	special ChoosePartyForBattleFrontier
	waitstate
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_LoadPartyAndCancelChallenge
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge2
	callstd 0x05
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_LoadPartyAndCancelChallenge
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_SaveBeforeChallenge
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_LoadPartyAndCancelChallenge
BattleFrontier_BattlePalaceLobby_EventScript_SaveBeforeChallenge: @ 0x0822A05F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x4000, 0x0000
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	setvar 0x8004, 0x0000
	@ event command: special
	special CallBattlePalaceFunction
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0002
	setvar 0x8006, 0x0001
	@ event command: special
	special CallBattlePalaceFunction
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
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_CancelChallengeSaveFailed
BattleFrontier_BattlePalaceLobby_EventScript_EnterChallenge: @ 0x0822A0CB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special SavePlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_NowFollowMe_Copy_Rom_22A6BB
	callstd 0x04
	closemessage
	call BattleFrontier_BattlePalaceLobby_EventScript_WalkToDoor
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_BATTLE_PALACE_CORRIDOR, 0xFF, 0x0008, 0x000D
	.byte 0x16, 0x00, 0x40, 0x00, 0x00, 0x27, 0x02
BattleFrontier_BattlePalaceLobby_EventScript_ExplainChallenge: @ 0x0822A0F8
	compare_var_to_value 0x40CE, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_ExplainDoublesChallenge
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_ExplainSingleBattleChallenge
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_AskTakeChallenge
BattleFrontier_BattlePalaceLobby_EventScript_ExplainDoublesChallenge: @ 0x0822A110
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_ExplainDoubleBattleChallenge
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_AskTakeChallenge
BattleFrontier_BattlePalaceLobby_EventScript_NotEnoughValidMons: @ 0x0822A11D
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_NotEnoughValidMonsLv50
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_NotEnoughValidMonsLvOpen
BattleFrontier_BattlePalaceLobby_EventScript_NotEnoughValidMonsLv50: @ 0x0822A138
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLv50
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_EndCancelChallenge
BattleFrontier_BattlePalaceLobby_EventScript_NotEnoughValidMonsLvOpen: @ 0x0822A145
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLvOpen
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_EndCancelChallenge
BattleFrontier_BattlePalaceLobby_EventScript_CancelChallengeSaveFailed: @ 0x0822A152
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	goto BattleFrontier_BattlePalaceLobby_EventScript_CancelChallenge
BattleFrontier_BattlePalaceLobby_EventScript_LoadPartyAndCancelChallenge: @ 0x0822A169
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special LoadPlayerParty
BattleFrontier_BattlePalaceLobby_EventScript_CancelChallenge: @ 0x0822A16C
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_22A4E9
	callstd 0x04
BattleFrontier_BattlePalaceLobby_EventScript_EndCancelChallenge: @ 0x0822A174
	release
	end
BattleFrontier_BattlePalaceLobby_EventScript_WelcomeForSingleBattle: @ 0x0822A176
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_WelcomeForSingleBattle
	callstd 0x04
	return
BattleFrontier_BattlePalaceLobby_EventScript_WelcomeForDoubleBattle: @ 0x0822A17F
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_WelcomeForDoubleBattle
	callstd 0x04
	return
BattleFrontier_BattlePalaceLobby_EventScript_AskTakeSingleBattleChallenge: @ 0x0822A188
	message BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge
	return
BattleFrontier_BattlePalaceLobby_EventScript_AskTakeDoubleBattleChallenge: @ 0x0822A18E
	message BattleFrontier_BattlePalaceLobby_Text_TakeDoubleBattleChallenge
	return
BattleFrontier_BattlePalaceLobby_EventScript_WalkToDoor: @ 0x0822A194
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_TalkedToSinglesAttendant
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_TalkedToDoublesAttendant
	@ event command: applymovement
	applymovement 0x800F, BattleFrontier_BattlePalaceLobby_Movement_WalkToDoor
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattlePalaceLobby_Movement_WalkToDoor
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_OpenSinglesHallDoor
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_OpenDoublesHallDoor
	waitdooranim
	@ event command: applymovement
	applymovement 0x800F, BattleFrontier_BattlePalaceLobby_Movement_AttendantEnterDoor
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattlePalaceLobby_Movement_PlayerEnterDoor
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x40CE, 0x0000
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_CloseSinglesHallDoor
	compare_var_to_value 0x40CE, 0x0001
	call_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_CloseDoublesHallDoor
	waitdooranim
	return
BattleFrontier_BattlePalaceLobby_EventScript_TalkedToSinglesAttendant: @ 0x0822A1FB
	setvar 0x800F, 0x0001
	return
BattleFrontier_BattlePalaceLobby_EventScript_TalkedToDoublesAttendant: @ 0x0822A201
	setvar 0x800F, 0x0006
	return
BattleFrontier_BattlePalaceLobby_EventScript_OpenSinglesHallDoor: @ 0x0822A207
	opendoor 0x0005, 0x0004
	return
BattleFrontier_BattlePalaceLobby_EventScript_OpenDoublesHallDoor: @ 0x0822A20D
	opendoor 0x0013, 0x0004
	return
BattleFrontier_BattlePalaceLobby_EventScript_CloseSinglesHallDoor: @ 0x0822A213
	closedoor 0x0005, 0x0004
	return
BattleFrontier_BattlePalaceLobby_EventScript_CloseDoublesHallDoor: @ 0x0822A219
	closedoor 0x0013, 0x0004
	return
BattleFrontier_BattlePalaceLobby_Movement_WalkToDoor: @ 0x0822A21F
	@ object movement sequence
	walk_up
	step_end
BattleFrontier_BattlePalaceLobby_Movement_AttendantEnterDoor: @ 0x0822A221
	@ object movement sequence
	walk_up
	set_invisible
	step_end
BattleFrontier_BattlePalaceLobby_Movement_PlayerEnterDoor: @ 0x0822A224
	@ object movement sequence
	walk_up
	walk_up
	set_invisible
	step_end
.globl BattleFrontier_BattlePalaceLobby_EventScript_ShowSinglesResults
BattleFrontier_BattlePalaceLobby_EventScript_ShowSinglesResults: @ 0x0822A228
	lockall
	setvar 0x8004, 0x0007
	setvar 0x8005, 0x0002
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	waitbuttonpress
	@ event command: special
	special RemoveRecordsWindow
	releaseall
	end
.globl BattleFrontier_BattlePalaceLobby_EventScript_ShowDoublesResults
BattleFrontier_BattlePalaceLobby_EventScript_ShowDoublesResults: @ 0x0822A241
	lockall
	setvar 0x8004, 0x0007
	setvar 0x8005, 0x0002
	setvar 0x8006, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	waitbuttonpress
	@ event command: special
	special RemoveRecordsWindow
	releaseall
	end
.globl BattleFrontier_BattlePalaceLobby_EventScript_BlackBelt
BattleFrontier_BattlePalaceLobby_EventScript_BlackBelt: @ 0x0822A25A
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_LadyCanTellWhatMonsThink
	callstd 0x02
	end
.globl BattleFrontier_BattlePalaceLobby_EventScript_Man
BattleFrontier_BattlePalaceLobby_EventScript_Man: @ 0x0822A263
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_NatureAndMovesKeyHere
	callstd 0x02
	end
.globl BattleFrontier_BattlePalaceLobby_EventScript_Beauty
BattleFrontier_BattlePalaceLobby_EventScript_Beauty: @ 0x0822A26C
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_MonDocileButTransforms
	callstd 0x02
	end
.globl BattleFrontier_BattlePalaceLobby_EventScript_Maniac
BattleFrontier_BattlePalaceLobby_EventScript_Maniac: @ 0x0822A275
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_WhatNatureFavorsChippingAway
	callstd 0x02
	end
.globl BattleFrontier_BattlePalaceLobby_EventScript_RulesBoard
BattleFrontier_BattlePalaceLobby_EventScript_RulesBoard: @ 0x0822A27E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_RulesAreListed
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_ReadRulesBoard
	.byte 0x02
BattleFrontier_BattlePalaceLobby_EventScript_ReadRulesBoard: @ 0x0822A28D
	message BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Battle_22AC54
	waitmessage
	multichoice 0x10, 0x00, 0x64, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_RulesBasics
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_RulesNature
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_RulesMoves
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_RulesUnderpowered
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_RulesWhenInDanger
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_ExitRules
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BattleFrontier_BattlePalaceLobby_EventScript_ExitRules
	end
BattleFrontier_BattlePalaceLobby_EventScript_RulesBasics: @ 0x0822A2EB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_ReadRulesBoard
	.byte 0x02
BattleFrontier_BattlePalaceLobby_EventScript_RulesNature: @ 0x0822A2F9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_ReadRulesBoard
	.byte 0x02
BattleFrontier_BattlePalaceLobby_EventScript_RulesMoves: @ 0x0822A307
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_ReadRulesBoard
	.byte 0x02
BattleFrontier_BattlePalaceLobby_EventScript_RulesUnderpowered: @ 0x0822A315
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ExplainUnderpoweredRules_Copy_Rom_22AE0B
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_ReadRulesBoard
	.byte 0x02
BattleFrontier_BattlePalaceLobby_EventScript_RulesWhenInDanger: @ 0x0822A323
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, VerdanturfTown_BattleTentLobby_Text_ExplainWhenInDangerRules_Copy_Rom_22AEA7
	callstd 0x04
	goto BattleFrontier_BattlePalaceLobby_EventScript_ReadRulesBoard
	.byte 0x02
BattleFrontier_BattlePalaceLobby_EventScript_ExitRules: @ 0x0822A331
	releaseall
	end
