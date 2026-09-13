	@ analyzed canonical ROM range 0x08228828-0x082294FB
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_BattleFrontier_BattleDomeBattleRoom_OnTransition_OnFrame_OnWarpIntoMap_OnResume: @ 0x08228828
	@ map script dispatch table
	.byte 0x03
	.4byte BattleFrontier_BattleDomeBattleRoom_OnTransition
	.byte 0x02
	.4byte gMapScriptConditionTable_BattleFrontier_BattleDomeBattleRoom_OnFrame
	.byte 0x04
	.4byte gMapScriptConditionTable_BattleFrontier_BattleDomeBattleRoom_OnWarpIntoMap
	.byte 0x05
	.4byte BattleFrontier_BattleDomeBattleRoom_OnResume
	.byte 0
BattleFrontier_BattleDomeBattleRoom_OnTransition: @ 0x0822883D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x000A
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	copyvar 0x400F, 0x800D
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_SetWalkingAudienceMemberPos
	call BattleFrontier_BattleDomeBattleRoom_EventScript_SetPlayerGfx
	end
BattleFrontier_BattleDomeBattleRoom_EventScript_SetPlayerGfx: @ 0x08228868
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_SetPlayerGfxMale
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_SetPlayerGfxFemale
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_SetPlayerGfxMale: @ 0x08228880
	setvar 0x4011, 0x0064
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_SetPlayerGfxFemale: @ 0x08228886
	setvar 0x4011, 0x0069
	return
gMapScriptConditionTable_BattleFrontier_BattleDomeBattleRoom_OnFrame: @ 0x0822888C
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte BattleFrontier_BattleDomeBattleRoom_EventScript_EnterRoom
	.2byte 0
BattleFrontier_BattleDomeBattleRoom_EventScript_EnterRoom: @ 0x08228896
	lockall
	call BattleFrontier_BattleDomeBattleRoom_EventScript_GetRoundNum
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_TryDoAudienceMemberWalkToSeat
	@ event command: applymovement
	applymovement 0x0001, Movement_08243637
	@ event command: waitmovement
	waitmovement 0x0000
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayer
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_PlayerHasEnteredDome
	callstd 0x04
	closemessage
	@ event command: showobjectat
	showobjectat 0x000D, MAP_ID_BATTLE_FRONTIER_BATTLE_DOME_BATTLE_ROOM
	compare_var_to_value 0x400F, 0x0003
	goto_if 0x05, BattleFrontier_BattleDomeBattleRoom_EventScript_PlayerEnter
	compare_var_to_value 0x400E, 0x0000
	goto_if 0x05, BattleFrontier_BattleDomeBattleRoom_EventScript_PlayerEnterForTucker
BattleFrontier_BattleDomeBattleRoom_EventScript_PlayerEnter: @ 0x082288DA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000D, BattleFrontier_BattleDomePreBattleRoom_Movement_SetVisible_Delay16_WalkUpX3_WalkRightX2_1
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceReactToPlayer
BattleFrontier_BattleDomeBattleRoom_EventScript_PlayerEnterForTucker: @ 0x082288E6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000D, BattleFrontier_BattleDomePreBattleRoom_Movement_SetVisible_Delay16_WalkUpX3_WalkRightX2_2
BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceReactToPlayer: @ 0x082288ED
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x400F, 0x0003
	goto_if 0x05, BattleFrontier_BattleDomeBattleRoom_EventScript_BattleOpponent
	compare_var_to_value 0x400E, 0x0000
	goto_if 0x05, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnounceTucker
BattleFrontier_BattleDomeBattleRoom_EventScript_BattleOpponent: @ 0x0822890E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0004
	@ event command: special
	special CallBattleDomeFunction
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_PlayerVersusTrainer
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x000D, BattleFrontier_BattleDomePreBattleRoom_Movement_SetVisible_Delay16_WalkUpX3_WalkRightX2_1 + 0x6
	@ event command: applymovement
	applymovement 0x000F, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkLeft_1
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0007
	setvar 0x8005, 0x0000
	@ event command: special
	special CallBattleTowerFunc
	loadword 0x00, gStringVar4
	callstd 0x04
	closemessage
	setvar 0x8004, 0x0005
	@ event command: special
	special CallBattleDomeFunction
	call BattleFrontier_BattleDomeBattleRoom_EventScript_DoDomeBattle
	setvar 0x4002, 0x0000
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_DefeatedOpponent
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_LostToOpponent
	compare_var_to_value 0x8000, 0x0009
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_LostToOpponent
	setvar 0x4002, 0x0001
BattleFrontier_BattleDomeBattleRoom_EventScript_Draw: @ 0x08228983
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_RefereeDecisionPleaseWait
	callstd 0x04
	closemessage
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	delay 0x003C
	@ event command: applymovement
	applymovement 0x0009, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkRightX4
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkInPlaceFastestLeft
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x00B4
	@ event command: applymovement
	applymovement 0x0009, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkLeftX4
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x4002, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_LostToOpponent
	setvar 0x8004, 0x0013
	@ event command: special
	special CallBattleDomeFunction
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_DefeatedOpponent
BattleFrontier_BattleDomeBattleRoom_EventScript_LostToOpponent: @ 0x082289DB
	@ event command: applymovement
	applymovement 0x0001, Movement_08243637
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0004
	@ event command: special
	special CallBattleDomeFunction
	compare_var_to_value 0x4002, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_OpponentWon
	compare_var_to_value 0x4002, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_OpponentWonDraw
	compare_var_to_value 0x4002, 0x0002
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_TuckerWonDraw
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	delay 0x003C
BattleFrontier_BattleDomeBattleRoom_EventScript_LostTourney: @ 0x08228A19
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x000C
	setvar 0x8005, 0x0002
	@ event command: special
	special CallBattleDomeFunction
BattleFrontier_BattleDomeBattleRoom_EventScript_WarpToLobbyLost: @ 0x08228A26
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0004
	@ event command: special
	special CallFrontierUtilFunc
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_WarpToLobby
BattleFrontier_BattleDomeBattleRoom_EventScript_OpponentWon: @ 0x08228A3D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0014
	setvar 0x8005, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	message BattleFrontier_BattleDomeBattleRoom_Text_TrainerIsWinner
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_OpponentWonDraw: @ 0x08228A51
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0014
	setvar 0x8005, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	message BattleFrontier_BattleDomeBattleRoom_Text_RefereesDecidedWinnerTrainer
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_TuckerWonDraw: @ 0x08228A65
	message BattleFrontier_BattleDomeBattleRoom_Text_RefereesDecidedWinnerTucker
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_DefeatedOpponent: @ 0x08228A6C
	@ event command: applymovement
	applymovement 0x0001, Movement_08243637
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x4002, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_PlayerWon
	compare_var_to_value 0x4002, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_PlayerWonDraw
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	delay 0x003C
	setvar 0x8004, 0x0003
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x000C
	setvar 0x8005, 0x0001
	@ event command: special
	special CallBattleDomeFunction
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
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_WonTourney
	setvar 0x8006, 0x0001
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_BATTLE_DOME_PRE_BATTLE_ROOM, 0xFF, 0x0005, 0x0003
	.byte 0x27
BattleFrontier_BattleDomeBattleRoom_EventScript_WonTourney: @ 0x08228AEE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x000D, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkUp
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_WonLvOpenTourney
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_PlayerIsLv50Champ
	callstd 0x04
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_CelebrateWin
BattleFrontier_BattleDomeBattleRoom_EventScript_WonLvOpenTourney: @ 0x08228B22
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_PlayerIsLvOpenChamp
	callstd 0x04
BattleFrontier_BattleDomeBattleRoom_EventScript_CelebrateWin: @ 0x08228B2A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special DoDomeConfetti
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	delay 0x003C
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0000
	setvar 0x8006, 0x0003
	@ event command: special
	special CallFrontierUtilFunc
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_WarpToLobby
BattleFrontier_BattleDomeBattleRoom_EventScript_PlayerWon: @ 0x08228B4F
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_PlayerIsWinner
	callstd 0x04
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_PlayerWonDraw: @ 0x08228B58
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_RefereesDecidedWinnerPlayer
	callstd 0x04
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayer: @ 0x08228B61
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0006
	@ event command: special
	special CallBattleDomeFunction
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttempt
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0007
	@ event command: special
	special CallBattleDomeFunction
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWon
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	@ event command: special
	special CallBattleDomeFunction
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreak
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampion
	.byte 0x03
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttempt: @ 0x08228BAF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_GetRoundNum
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttemptRound1
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttemptRound2
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttemptSemifinal
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttemptFinal
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttemptRound1: @ 0x08228BE6
	message BattleFrontier_BattleDomeBattleRoom_Text_BrightNewHope_Copy_Rom_229694
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttemptRound2: @ 0x08228BED
	message BattleFrontier_BattleDomeBattleRoom_Text_RisingStar
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttemptSemifinal: @ 0x08228BF4
	message BattleFrontier_BattleDomeBattleRoom_Text_WillTheyRaceToChampionship
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerFirstAttemptFinal: @ 0x08228BFB
	message BattleFrontier_BattleDomeBattleRoom_Text_CanAchieveChampionFirstTry
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWon: @ 0x08228C02
	call BattleFrontier_BattleDomeBattleRoom_EventScript_GetRoundNum
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWonRound1
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWonRound2
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWonSemifinal
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWonFinal
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWonRound1: @ 0x08228C39
	message BattleFrontier_BattleDomeBattleRoom_Text_CanLossBeAvenged
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWonRound2: @ 0x08228C40
	message BattleFrontier_BattleDomeBattleRoom_Text_OnFireForChampionship
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWonSemifinal: @ 0x08228C47
	message BattleFrontier_BattleDomeBattleRoom_Text_WinHereAdvancesToFinal
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerNeverWonFinal: @ 0x08228C4E
	message BattleFrontier_BattleDomeBattleRoom_Text_WillLongHeldDreamComeTrue
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampion: @ 0x08228C55
	compare_var_to_value 0x400F, 0x0003
	goto_if 0x05, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionNoTucker
	copyvar 0x8000, 0x400E
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerPreTuckerSilver
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerPreTuckerGold
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerPreTuckerSilver
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerPreTuckerGold
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionNoTucker: @ 0x08228C91
	call BattleFrontier_BattleDomeBattleRoom_EventScript_GetRoundNum
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionRound1
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionRound2
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionSemifinal
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionFinal
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionRound1: @ 0x08228CC8
	message BattleFrontier_BattleDomeBattleRoom_Text_TheInvincibleChampion
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionRound2: @ 0x08228CCF
	message BattleFrontier_BattleDomeBattleRoom_Text_CanAnyoneHopeToBeatTrainer
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionSemifinal: @ 0x08228CD6
	message BattleFrontier_BattleDomeBattleRoom_Text_DoBattlesExistSolelyForTrainer
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerChampionFinal: @ 0x08228CDD
	message BattleFrontier_BattleDomeBattleRoom_Text_CurrentChampAimingToRetainTitle
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerPreTuckerSilver: @ 0x08228CE4
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_FeelGlowOfTrueMaster
	callstd 0x04
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerPreTuckerGold: @ 0x08228CED
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_CanWinStreakBeStretched
	callstd 0x04
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreak: @ 0x08228CF6
	call BattleFrontier_BattleDomeBattleRoom_EventScript_GetRoundNum
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreakRound1
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreakRound2
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreakSemifinal
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreakFinal
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreakRound1: @ 0x08228D2D
	message BattleFrontier_BattleDomeBattleRoom_Text_FormerChampHasReturned
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreakRound2: @ 0x08228D34
	message BattleFrontier_BattleDomeBattleRoom_Text_FormerToughnessReturned
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreakSemifinal: @ 0x08228D3B
	message BattleFrontier_BattleDomeBattleRoom_Text_WillDoExpectedAdvanceToFinals
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnouncePlayerBrokenStreakFinal: @ 0x08228D42
	message BattleFrontier_BattleDomeBattleRoom_Text_WillFormerChampRegainGlory
	waitmessage
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_GetRoundNum: @ 0x08228D49
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnounceTucker: @ 0x08228D57
	copyvar 0x8000, 0x400E
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnounceTuckerSilver
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnounceTuckerGold
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnounceTuckerSilver
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AnnounceTuckerGold
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnounceTuckerSilver: @ 0x08228D88
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_MakeWayForDomeAceTucker
	callstd 0x04
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_TuckerEnter
BattleFrontier_BattleDomeBattleRoom_EventScript_AnnounceTuckerGold: @ 0x08228D95
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_LegendHasReturnedDomeAceTucker
	callstd 0x04
BattleFrontier_BattleDomeBattleRoom_EventScript_TuckerEnter: @ 0x08228D9D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	@ event command: applymovement
	applymovement 0x0002, BattleFrontier_BattleDomePreBattleRoom_Movement_Delay16X12_Delay8_DisableJumpLandingGroundEffect_JumpInPlaceDown_Delay4_JumpInPlaceDown_EnableJumpLandingGroundEffect
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattleDomePreBattleRoom_Movement_Delay16X2_WalkLeftX2_WalkInPlaceFastestRight_Delay16X39_WalkRightX2_WalkInPlaceFastestDown
	@ event command: applymovement
	applymovement 0x000F, BattleFrontier_BattleDomePreBattleRoom_Movement_SetVisible_WalkUpX3_FaceLeft_Delay8_Then106Actions_FaceLeft_Delay4_WalkLeftX2
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	waitse
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	waitse
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	waitse
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	waitse
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	waitse
	@ event command: waitmovement
	waitmovement 0x0000
	message BattleFrontier_BattleDomeBattleRoom_Text_SpectatorTuckerChant
	waitmessage
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	waitse
	copyvar 0x8000, 0x400E
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_TuckerGoldIntro
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_BattleTuckerSilver
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_BattleTuckerGold
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0007
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, BattleFrontier_BattleDomeBattleRoom_EventScript_BattleTuckerSilver
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_TuckerSilverIntro
	callstd 0x04
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0007
	@ event command: special
	special CallFrontierUtilFunc
BattleFrontier_BattleDomeBattleRoom_EventScript_BattleTuckerSilver: @ 0x08228E45
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_LetsSeeYourStrategy
	callstd 0x04
	call BattleFrontier_BattleDomeBattleRoom_EventScript_DoTuckerBattle
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_LostToTucker
	compare_var_to_value 0x8000, 0x0009
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_LostToTucker
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_TuckerDraw
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_IncredibleVictorIsPlayer
	callstd 0x04
	setvar 0x8004, 0x000C
	setvar 0x8005, 0x0001
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x000C
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, BattleFrontier_BattleDomeBattleRoom_EventScript_WonTourney
	closemessage
	@ event command: applymovement
	applymovement 0x000F, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkLeftX2
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_SeeYourFrontierPass
	callstd 0x04
	playfanfare 0x01D2
	message BattleFrontier_BattleDomeBattleRoom_Text_ReceivedTacticsSymbol
	waitmessage
	waitfanfare
	setvar 0x8004, 0x000D
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_WontUnderestimateYouNextTime
	callstd 0x04
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_WonTourney
BattleFrontier_BattleDomeBattleRoom_EventScript_TuckerGoldIntro: @ 0x08228ED2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0007
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, BattleFrontier_BattleDomeBattleRoom_EventScript_BattleTuckerGold
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_TuckerGoldIntro
	callstd 0x04
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0007
	@ event command: special
	special CallFrontierUtilFunc
BattleFrontier_BattleDomeBattleRoom_EventScript_BattleTuckerGold: @ 0x08228EFF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_UnleashAllPowerIPossess
	callstd 0x04
	call BattleFrontier_BattleDomeBattleRoom_EventScript_DoTuckerBattle
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_LostToTucker
	compare_var_to_value 0x8000, 0x0009
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_LostToTucker
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_TuckerDraw
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_IncredibleVictorIsPlayer
	callstd 0x04
	setvar 0x8004, 0x000C
	setvar 0x8005, 0x0001
	@ event command: special
	special CallBattleDomeFunction
	setvar 0x8004, 0x000C
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_WonTourney
	closemessage
	@ event command: applymovement
	applymovement 0x000F, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkLeftX2
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_NeverLostWhenPowerUnleashed
	callstd 0x04
	playfanfare 0x01D2
	message BattleFrontier_BattleDomeBattleRoom_Text_TacticsSymbolTookGoldenShine
	waitmessage
	waitfanfare
	setvar 0x8004, 0x000D
	@ event command: special
	special CallFrontierUtilFunc
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_LookForwardToNextEncounter
	callstd 0x04
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_WonTourney
BattleFrontier_BattleDomeBattleRoom_EventScript_DoTuckerBattle: @ 0x08228F8C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_PlayerVersusTucker
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x000D, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkRight
	@ event command: applymovement
	applymovement 0x000F, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkLeft_2
	@ event command: waitmovement
	waitmovement 0x0000
	call BattleFrontier_BattleDomeBattleRoom_EventScript_DoDomeBattle
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_LostToTucker: @ 0x08228FAC
	loadword 0x00, BattleFrontier_BattleDomeBattleRoom_Text_WinnerIsTucker
	callstd 0x04
	playse 0x00DF
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround
	waitse
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_LostTourney
BattleFrontier_BattleDomeBattleRoom_EventScript_TuckerDraw: @ 0x08228FC2
	setvar 0x4002, 0x0002
	goto BattleFrontier_BattleDomeBattleRoom_EventScript_Draw
BattleFrontier_BattleDomeBattleRoom_EventScript_DoDomeBattle: @ 0x08228FCC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0002
	setvar 0x8005, 0x0006
	setvar 0x8006, 0x0000
	@ event command: special
	special CallFrontierUtilFunc
	@ event command: special
	special HealPlayerParty
	setvar 0x8004, 0x0003
	setvar 0x8005, 0x0000
	setvar 0x4009, 0x0001
	@ event command: special
	special DoSpecialTrainerBattle
	waitstate
	setvar 0x4009, 0x0000
	setvar 0x8004, 0x0011
	@ event command: special
	special CallBattleDomeFunction
	@ event command: special
	special HealPlayerParty
	setvar 0x8004, 0x0010
	@ event command: special
	special CallBattleDomeFunction
	return
gMapScriptConditionTable_BattleFrontier_BattleDomeBattleRoom_OnWarpIntoMap: @ 0x0822900D
	@ conditional map script table
	.2byte 0x4001, 0x0000
	.4byte BattleFrontier_BattleDomeBattleRoom_EventScript_SetUpObjects
	.2byte 0
BattleFrontier_BattleDomeBattleRoom_EventScript_SetUpObjects: @ 0x08229017
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: hideobjectat
	hideobjectat 0x000D, MAP_ID_BATTLE_FRONTIER_BATTLE_DOME_BATTLE_ROOM
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AddAudience
	call BattleFrontier_BattleDomeBattleRoom_EventScript_SetPlayerGfx
	setvar 0x4001, 0x0001
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattleDomePreBattleRoom_Movement_SetInvisible
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0002
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x05, BattleFrontier_BattleDomeBattleRoom_EventScript_EndSetUpObjects
	setvar 0x8004, 0x0009
	@ event command: special
	special CallFrontierUtilFunc
	copyvar 0x400E, 0x800D
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_EndSetUpObjects
	call 0x08222264
	setobjectxyperm 0x000F, 0x000D, 0x0009
	@ event command: removeobject
	removeobject 0x000F
	@ event command: addobject
	addobject 0x000F
	@ event command: applymovement
	applymovement 0x000F, BattleFrontier_BattleDomePreBattleRoom_Movement_FaceUp_SetInvisible
BattleFrontier_BattleDomeBattleRoom_EventScript_EndSetUpObjects: @ 0x0822907B
	end
BattleFrontier_BattleDomeBattleRoom_OnResume: @ 0x0822907C
	compare_var_to_value 0x4009, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_CallAddAudience
	end
BattleFrontier_BattleDomeBattleRoom_EventScript_CallAddAudience: @ 0x08229088
	call BattleFrontier_BattleDomeBattleRoom_EventScript_AddAudience
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AddAudience: @ 0x0822908E
	compare_var_to_value 0x400F, 0x0000
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AddRound1Audience
	compare_var_to_value 0x400F, 0x0001
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AddRound2Audience
	compare_var_to_value 0x400F, 0x0002
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AddSemifinalAudience
	compare_var_to_value 0x400F, 0x0003
	call_if 0x01, BattleFrontier_BattleDomeBattleRoom_EventScript_AddFinalAudience
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AddRound1Audience: @ 0x082290BB
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AddRound2Audience: @ 0x082290BC
	createvobject 0x2E, 0x01, 0x0003, 0x0000, 0x03, 0x01
	createvobject 0x16, 0x04, 0x0006, 0x0000, 0x03, 0x01
	createvobject 0x05, 0x06, 0x0008, 0x0000, 0x03, 0x01
	createvobject 0x0C, 0x09, 0x000B, 0x0000, 0x03, 0x01
	createvobject 0x2E, 0x0B, 0x000D, 0x0000, 0x03, 0x01
	createvobject 0x42, 0x0D, 0x000F, 0x0000, 0x03, 0x01
	createvobject 0x2D, 0x13, 0x0007, 0x0001, 0x03, 0x01
	createvobject 0x22, 0x16, 0x000B, 0x0001, 0x03, 0x01
	createvobject 0x0B, 0x19, 0x000F, 0x0001, 0x03, 0x01
	createvobject 0x23, 0x1A, 0x0002, 0x0002, 0x03, 0x01
	createvobject 0x26, 0x1D, 0x0005, 0x0001, 0x03, 0x01
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AddSemifinalAudience: @ 0x08229120
	createvobject 0x2E, 0x01, 0x0003, 0x0000, 0x03, 0x01
	createvobject 0x16, 0x04, 0x0006, 0x0000, 0x03, 0x01
	createvobject 0x05, 0x06, 0x0008, 0x0000, 0x03, 0x01
	createvobject 0x14, 0x07, 0x0009, 0x0000, 0x03, 0x01
	createvobject 0x0C, 0x09, 0x000B, 0x0000, 0x03, 0x01
	createvobject 0x2F, 0x0A, 0x000C, 0x0000, 0x03, 0x01
	createvobject 0x2E, 0x0B, 0x000D, 0x0000, 0x03, 0x01
	createvobject 0x42, 0x0D, 0x000F, 0x0000, 0x03, 0x01
	createvobject 0x30, 0x0F, 0x0002, 0x0001, 0x03, 0x01
	createvobject 0x05, 0x10, 0x0003, 0x0001, 0x03, 0x01
	createvobject 0x14, 0x11, 0x0004, 0x0001, 0x03, 0x01
	createvobject 0x2D, 0x13, 0x0007, 0x0001, 0x03, 0x01
	createvobject 0x16, 0x14, 0x0009, 0x0001, 0x03, 0x01
	createvobject 0x22, 0x16, 0x000B, 0x0001, 0x03, 0x01
	createvobject 0x2E, 0x17, 0x000D, 0x0001, 0x03, 0x01
	createvobject 0x0B, 0x19, 0x000F, 0x0001, 0x03, 0x01
	createvobject 0x23, 0x1A, 0x0002, 0x0002, 0x03, 0x01
	createvobject 0x28, 0x1C, 0x0005, 0x0002, 0x03, 0x01
	createvobject 0x26, 0x1D, 0x0005, 0x0001, 0x03, 0x01
	createvobject 0x53, 0x1E, 0x0006, 0x0002, 0x03, 0x01
	createvobject 0x22, 0x1F, 0x0008, 0x0002, 0x03, 0x01
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_AddFinalAudience: @ 0x082291DE
	createvobject 0x05, 0x00, 0x0002, 0x0000, 0x03, 0x01
	createvobject 0x2E, 0x01, 0x0003, 0x0000, 0x03, 0x01
	createvobject 0x2D, 0x02, 0x000F, 0x0000, 0x03, 0x01
	createvobject 0x42, 0x03, 0x0005, 0x0000, 0x03, 0x01
	createvobject 0x16, 0x04, 0x0006, 0x0000, 0x03, 0x01
	createvobject 0x2E, 0x05, 0x0007, 0x0000, 0x03, 0x01
	createvobject 0x05, 0x06, 0x0008, 0x0000, 0x03, 0x01
	createvobject 0x14, 0x07, 0x0009, 0x0000, 0x03, 0x01
	createvobject 0x18, 0x08, 0x000A, 0x0000, 0x03, 0x01
	createvobject 0x0C, 0x09, 0x000B, 0x0000, 0x03, 0x01
	createvobject 0x2F, 0x0A, 0x000C, 0x0000, 0x03, 0x01
	createvobject 0x2E, 0x0B, 0x000D, 0x0000, 0x03, 0x01
	createvobject 0x2D, 0x0C, 0x000E, 0x0000, 0x03, 0x01
	createvobject 0x42, 0x0D, 0x000F, 0x0002, 0x03, 0x01
	createvobject 0x37, 0x0E, 0x000C, 0x0002, 0x03, 0x01
	createvobject 0x30, 0x0F, 0x0002, 0x0001, 0x03, 0x01
	createvobject 0x05, 0x10, 0x0003, 0x0001, 0x03, 0x01
	createvobject 0x14, 0x11, 0x0004, 0x0001, 0x03, 0x01
	createvobject 0x18, 0x12, 0x0006, 0x0001, 0x03, 0x01
	createvobject 0x2D, 0x13, 0x0007, 0x0001, 0x03, 0x01
	createvobject 0x16, 0x14, 0x0009, 0x0001, 0x03, 0x01
	createvobject 0x17, 0x15, 0x000A, 0x0001, 0x03, 0x01
	createvobject 0x22, 0x16, 0x000B, 0x0001, 0x03, 0x01
	createvobject 0x2E, 0x17, 0x000D, 0x0001, 0x03, 0x01
	createvobject 0x30, 0x18, 0x000E, 0x0001, 0x03, 0x01
	createvobject 0x0B, 0x19, 0x000F, 0x0001, 0x03, 0x01
	createvobject 0x23, 0x1A, 0x0002, 0x0002, 0x03, 0x01
	createvobject 0x11, 0x1B, 0x0003, 0x0002, 0x03, 0x01
	createvobject 0x28, 0x1C, 0x0005, 0x0002, 0x03, 0x01
	createvobject 0x26, 0x1D, 0x0005, 0x0001, 0x03, 0x01
	createvobject 0x53, 0x1E, 0x0006, 0x0002, 0x03, 0x01
	createvobject 0x22, 0x1F, 0x0008, 0x0002, 0x03, 0x01
	return
BattleFrontier_BattleDomePreBattleRoom_Movement_SetInvisible: @ 0x082292FF
	@ object movement sequence
	set_invisible
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_SetVisible_Delay16_WalkUpX3_WalkRightX2_1: @ 0x08229301
	@ object movement sequence
	set_visible
	delay_16
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_WalkUp: @ 0x08229309
	@ object movement sequence
	walk_up
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_SetVisible_Delay16_WalkUpX3_WalkRightX2_2: @ 0x0822930B
	@ object movement sequence
	set_visible
	delay_16
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_WalkRight: @ 0x08229313
	@ object movement sequence
	walk_right
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_WalkLeft_1: @ 0x08229315
	@ object movement sequence
	walk_left
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_FaceUp_SetInvisible: @ 0x08229317
	@ object movement sequence
	face_up
	set_invisible
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_SetVisible_WalkUpX3_FaceLeft_Delay8_Then106Actions_FaceLeft_Delay4_WalkLeftX2: @ 0x0822931A
	@ object movement sequence
	set_visible
	walk_up
	walk_up
	walk_up
	face_left
	delay_8
	delay_4
	face_down
	delay_8
	delay_4
	face_right
	delay_8
	delay_4
	face_up
	delay_8
	delay_4
	face_left
	delay_16
	walk_fast_up
	walk_fast_up
	face_left
	delay_8
	delay_4
	face_down
	delay_8
	delay_4
	face_right
	delay_8
	delay_4
	face_up
	delay_8
	delay_4
	face_left
	jump_2_left
	unlock_facing_direction
	face_up
	lock_facing_direction
	jump_2_left
	jump_2_left
	unlock_facing_direction
	face_right
	lock_facing_direction
	jump_2_left
	unlock_facing_direction
	face_down
	delay_2
	face_left
	delay_8
	delay_4
	face_up
	delay_8
	delay_4
	face_right
	delay_8
	delay_4
	face_down
	delay_8
	delay_4
	face_left
	delay_4
	face_up
	delay_4
	face_right
	delay_4
	face_down
	delay_4
	face_left
	delay_2
	face_up
	delay_2
	face_right
	delay_2
	face_down
	delay_2
	face_left
	lock_facing_direction
	walk_right
	walk_slow_right
	walk_right
	walk_slow_right
	unlock_facing_direction
	face_up
	delay_16
	jump_in_place_up
	jump_in_place_up
	delay_16
	walk_right
	walk_right
	walk_right
	jump_in_place_up
	delay_16
	walk_right
	walk_down
	walk_down
	face_left
	delay_2
	face_up
	delay_2
	face_right
	delay_2
	face_down
	delay_2
	face_left
	delay_4
	walk_left
	walk_left
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_Delay16X2_WalkLeftX2_WalkInPlaceFastestRight_Delay16X39_WalkRightX2_WalkInPlaceFastestDown: @ 0x08229385
	@ object movement sequence
	delay_16
	delay_16
	walk_left
	walk_left
	walk_in_place_fastest_right
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_right
	walk_right
	walk_in_place_fastest_down
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_WalkLeft_2: @ 0x082293B5
	@ object movement sequence
	walk_left
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_WalkLeftX2: @ 0x082293B7
	@ object movement sequence
	walk_left
	walk_left
	step_end
BattleFrontier_BattleDomeBattleRoom_EventScript_AudienceLookAround: @ 0x082293BA
	turnvobject 0x00, 0x04
	turnvobject 0x02, 0x04
	turnvobject 0x04, 0x04
	turnvobject 0x06, 0x04
	turnvobject 0x08, 0x04
	turnvobject 0x0A, 0x03
	turnvobject 0x0C, 0x03
	turnvobject 0x0E, 0x03
	turnvobject 0x10, 0x03
	turnvobject 0x12, 0x03
	turnvobject 0x14, 0x04
	turnvobject 0x16, 0x04
	turnvobject 0x18, 0x04
	turnvobject 0x1A, 0x04
	turnvobject 0x1C, 0x04
	turnvobject 0x1E, 0x04
	delay 0x0014
	turnvobject 0x00, 0x01
	turnvobject 0x02, 0x01
	turnvobject 0x04, 0x01
	turnvobject 0x06, 0x01
	turnvobject 0x08, 0x01
	turnvobject 0x0A, 0x01
	turnvobject 0x0C, 0x01
	turnvobject 0x0E, 0x01
	turnvobject 0x10, 0x01
	turnvobject 0x12, 0x01
	turnvobject 0x14, 0x01
	turnvobject 0x16, 0x01
	turnvobject 0x18, 0x01
	turnvobject 0x1A, 0x01
	turnvobject 0x1C, 0x01
	turnvobject 0x1E, 0x01
	delay 0x0014
	turnvobject 0x01, 0x04
	turnvobject 0x03, 0x04
	turnvobject 0x05, 0x04
	turnvobject 0x07, 0x04
	turnvobject 0x09, 0x04
	turnvobject 0x0B, 0x03
	turnvobject 0x0D, 0x03
	turnvobject 0x0F, 0x03
	turnvobject 0x11, 0x03
	turnvobject 0x13, 0x03
	turnvobject 0x15, 0x04
	turnvobject 0x17, 0x04
	turnvobject 0x19, 0x04
	turnvobject 0x1B, 0x03
	turnvobject 0x1F, 0x03
	delay 0x0014
	turnvobject 0x01, 0x01
	turnvobject 0x03, 0x01
	turnvobject 0x05, 0x01
	turnvobject 0x07, 0x01
	turnvobject 0x09, 0x01
	turnvobject 0x0B, 0x01
	turnvobject 0x0D, 0x01
	turnvobject 0x0F, 0x01
	turnvobject 0x11, 0x01
	turnvobject 0x13, 0x01
	turnvobject 0x15, 0x01
	turnvobject 0x17, 0x01
	turnvobject 0x19, 0x01
	turnvobject 0x1B, 0x01
	turnvobject 0x1F, 0x01
	delay 0x0014
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_WarpToLobby: @ 0x08229481
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	copyvar 0x800D, 0x40CE
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattleDomePreBattleRoom_EventScript_WarpToLobbyDoubles
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_BATTLE_DOME_LOBBY, 0xFF, 0x0005, 0x000B
	.byte 0x27, 0x02
BattleFrontier_BattleDomePreBattleRoom_EventScript_WarpToLobbyDoubles: @ 0x0822949B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_BATTLE_DOME_LOBBY, 0xFF, 0x0011, 0x000B
	.byte 0x27, 0x02
BattleFrontier_BattleDomeBattleRoom_EventScript_SetWalkingAudienceMemberPos: @ 0x082294A5
	random 0x0002
	copyvar 0x400D, 0x800D
	compare_var_to_value 0x400D, 0x0000
	goto_if 0x01, 0x08244178
	setobjectxyperm 0x0006, 0x0002, 0x0000
	setobjectmovementtype 0x0006, 0x0A
	return
BattleFrontier_BattleDomeBattleRoom_EventScript_TryDoAudienceMemberWalkToSeat: @ 0x082294C4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x400D, 0x0000
	goto_if 0x01, 0x08244178
	@ event command: applymovement
	applymovement 0x0006, BattleFrontier_BattleDomePreBattleRoom_Movement_WalkDownX2_WalkRightX2_WalkInPlaceFastestDown
	return
BattleFrontier_BattleDomePreBattleRoom_Movement_Delay16X12_Delay8_DisableJumpLandingGroundEffect_JumpInPlaceDown_Delay4_JumpInPlaceDown_EnableJumpLandingGroundEffect: @ 0x082294D7
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_8
	disable_jump_landing_ground_effect
	jump_in_place_down
	delay_4
	jump_in_place_down
	enable_jump_landing_ground_effect
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_WalkDownX2_WalkRightX2_WalkInPlaceFastestDown: @ 0x082294EA
	@ object movement sequence
	walk_down
	walk_down
	walk_right
	walk_right
	walk_in_place_fastest_down
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_WalkRightX4: @ 0x082294F0
	@ object movement sequence
	walk_right
	walk_right
	walk_right
	walk_right
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_WalkInPlaceFastestLeft: @ 0x082294F5
	@ object movement sequence
	walk_in_place_fastest_left
	step_end
BattleFrontier_BattleDomePreBattleRoom_Movement_WalkLeftX4: @ 0x082294F7
	@ object movement sequence
	walk_left
	walk_left
	walk_left
	walk_left
	step_end
