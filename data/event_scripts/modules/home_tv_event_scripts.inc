	.globl PlayersHouse_1F_EventScript_WatchTV
PlayersHouse_1F_EventScript_WatchTV: @ 0x0824C47B
	@ Decoded event bytecode: exact ROM size 0x10A
	lockall
	incrementgamestat 0x2C
	special ResetTVShowState
	specialvar 0x800D, CheckForBigMovieOrEmergencyNewsOnTV
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowMovieOnTV
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowLatiNews
	checkflag 0x0892
	goto_if 0x00, PlayersHouse_1F_EventScript_ShowMomOrDadProgram
	checkflag 0x0891
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowMomOrDadProgram
	specialvar 0x800D, IsTVShowInSearchOfTrainersAiring
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowSpecialTVProgram
	goto PlayersHouse_1F_EventScript_ShowTVProgram
	end
	.globl PlayersHouse_1F_EventScript_CheckTVProgram
PlayersHouse_1F_EventScript_CheckTVProgram:
	specialvar 0x8004, FindRandomTVShowOnTheAir
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowMomOrDadProgramAndFinish
	specialvar 0x800D, GetNonMassOutbreakTVShowIfNeeded
	compare_var_to_value 0x800D, 0x00FF
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowMomOrDadProgramAndFinish
	copyvar 0x8004, 0x800D
	specialvar 0x800D, GetSelectedTVShowType
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, PlayersHouse_1F_EventScript_WaitForTVProgram
	end
	.globl PlayersHouse_1F_EventScript_ShowMomOrDadProgram
PlayersHouse_1F_EventScript_ShowMomOrDadProgram:
	special GetMomOrDadStringForTVMessage
	loadword 0x00, gText_MomOrDadMightLikeThisProgram
	callstd 0x04
	special TurnOffTVScreen
	releaseall
	end
	.globl PlayersHouse_1F_EventScript_ShowMovieOnTV
PlayersHouse_1F_EventScript_ShowMovieOnTV:
	loadword 0x00, PlayersHouse_1F_Text_TheresAMovieOnTV
	callstd 0x04
	releaseall
	end
	.globl PlayersHouse_1F_EventScript_ShowLatiNews
PlayersHouse_1F_EventScript_ShowLatiNews:
	loadword 0x00, PlayersHouse_1F_Text_LatiEmergencyNewsFlash
	callstd 0x04
	special InitRoamer
	clearflag 0x08BD
	setflag 0x00FF
	special TurnOffTVScreen
	releaseall
	end
	.globl PlayersHouse_1F_EventScript_WaitForTVProgram
PlayersHouse_1F_EventScript_WaitForTVProgram:
	special DoTVShow
	waitmessage
	waitbuttonpress
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x05, PlayersHouse_1F_EventScript_WaitForTVProgram
	goto PlayersHouse_1F_EventScript_FinishWatchingTV
	end
	.globl PlayersHouse_1F_EventScript_FinishWatchingTV
PlayersHouse_1F_EventScript_FinishWatchingTV:
	special TurnOffTVScreen
	setflag 0x0891
	releaseall
	end
	.globl PlayersHouse_1F_EventScript_ShowMomOrDadProgramAndFinish
PlayersHouse_1F_EventScript_ShowMomOrDadProgramAndFinish:
	special GetMomOrDadStringForTVMessage
	loadword 0x00, gText_MomOrDadMightLikeThisProgram
	callstd 0x04
	goto PlayersHouse_1F_EventScript_FinishWatchingTV
	end
	.globl PlayersHouse_1F_EventScript_ShowTVProgram
PlayersHouse_1F_EventScript_ShowTVProgram:
	special DoPokeNews
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PlayersHouse_1F_EventScript_CheckTVProgram
	waitmessage
	waitbuttonpress
	goto PlayersHouse_1F_EventScript_FinishWatchingTV
	end
	.globl PlayersHouse_1F_EventScript_ShowSpecialTVProgram
PlayersHouse_1F_EventScript_ShowSpecialTVProgram:
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	special DoTVShowInSearchOfTrainers
	waitmessage
	waitbuttonpress
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowSpecialTVProgram
	goto PlayersHouse_1F_EventScript_FinishWatchingTV
	end
