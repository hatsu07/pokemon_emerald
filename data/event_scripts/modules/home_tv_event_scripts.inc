	.globl PlayersHouse_1F_EventScript_WatchTV
PlayersHouse_1F_EventScript_WatchTV: @ 0x0824C47B
	@ Decoded event bytecode: exact ROM size 0x10A
	lockall
	incrementgamestat 0x2C
	.byte 0x25 @ special 0x004B; no matching SPECIAL_* constant found
	.2byte 0x004B
	specialvar_ 0x800D, 0x0049
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowMovieOnTV
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowLatiNews
	checkflag 0x0892
	goto_if 0x00, PlayersHouse_1F_EventScript_ShowMomOrDadProgram
	checkflag 0x0891
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowMomOrDadProgram
	specialvar_ 0x800D, 0x00B0
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowSpecialTVProgram
	goto PlayersHouse_1F_EventScript_ShowTVProgram
	end
	.globl PlayersHouse_1F_EventScript_CheckTVProgram
PlayersHouse_1F_EventScript_CheckTVProgram:
	specialvar_ 0x8004, 0x0041
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowMomOrDadProgramAndFinish
	specialvar_ 0x800D, 0x0047
	compare_var_to_value 0x800D, 0x00FF
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowMomOrDadProgramAndFinish
	copyvar 0x8004, 0x800D
	specialvar_ 0x800D, 0x0042
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x05, PlayersHouse_1F_EventScript_WaitForTVProgram
	end
	.globl PlayersHouse_1F_EventScript_ShowMomOrDadProgram
PlayersHouse_1F_EventScript_ShowMomOrDadProgram:
	.byte 0x25 @ special 0x004A; no matching SPECIAL_* constant found
	.2byte 0x004A
	loadword 0x00, gText_MomOrDadMightLikeThisProgram
	callstd 0x04
	.byte 0x25 @ special 0x003E; no matching SPECIAL_* constant found
	.2byte 0x003E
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
	.byte 0x25 @ special 0x0128; no matching SPECIAL_* constant found
	.2byte 0x0128
	clearflag 0x08BD
	setflag 0x00FF
	.byte 0x25 @ special 0x003E; no matching SPECIAL_* constant found
	.2byte 0x003E
	releaseall
	end
	.globl PlayersHouse_1F_EventScript_WaitForTVProgram
PlayersHouse_1F_EventScript_WaitForTVProgram:
	.byte 0x25 @ special 0x003F; no matching SPECIAL_* constant found
	.2byte 0x003F
	waitmessage
	waitbuttonpress
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x05, PlayersHouse_1F_EventScript_WaitForTVProgram
	goto PlayersHouse_1F_EventScript_FinishWatchingTV
	end
	.globl PlayersHouse_1F_EventScript_FinishWatchingTV
PlayersHouse_1F_EventScript_FinishWatchingTV:
	.byte 0x25 @ special 0x003E; no matching SPECIAL_* constant found
	.2byte 0x003E
	setflag 0x0891
	releaseall
	end
	.globl PlayersHouse_1F_EventScript_ShowMomOrDadProgramAndFinish
PlayersHouse_1F_EventScript_ShowMomOrDadProgramAndFinish:
	.byte 0x25 @ special 0x004A; no matching SPECIAL_* constant found
	.2byte 0x004A
	loadword 0x00, gText_MomOrDadMightLikeThisProgram
	callstd 0x04
	goto PlayersHouse_1F_EventScript_FinishWatchingTV
	end
	.globl PlayersHouse_1F_EventScript_ShowTVProgram
PlayersHouse_1F_EventScript_ShowTVProgram:
	.byte 0x25 @ special 0x0040; no matching SPECIAL_* constant found
	.2byte 0x0040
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
	.byte 0x25 @ special 0x00AF; no matching SPECIAL_* constant found
	.2byte 0x00AF
	waitmessage
	waitbuttonpress
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, PlayersHouse_1F_EventScript_ShowSpecialTVProgram
	goto PlayersHouse_1F_EventScript_FinishWatchingTV
	end
