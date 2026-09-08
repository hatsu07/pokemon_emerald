	.globl MossdeepCity_SpaceCenter_2F_MaxieTrainerBattlePayload
	@ analyzed canonical ROM range 0x0820DA82-0x0820DA90
	@ semantic recovery: script_data; byte-verified against linked ROM
MossdeepCity_SpaceCenter_2F_MaxieTrainerBattlePayload: @ 0x0820DA82
	gotostd_if 0xDE, 0x02
	nop
	nop
	checkmoney 0x920820DE, 0xDE
	.byte 0x20, 0x08, 0x02, 0x5C
	.globl MossdeepCity_SpaceCenter_2F_EventScript_MaxieTrainerBattleTail
MossdeepCity_SpaceCenter_2F_EventScript_MaxieTrainerBattleTail: @ 0x0820DA91
	@ analyzed canonical ROM range 0x0820DA91-0x0820DA9E
	@ semantic recovery: script_data; byte-verified against linked ROM
	@ Decoded event bytecode: exact ROM size 0x5
	callstd_if 0x02, 0x02
	nop
	nop
	setdooropen 0x20DE, 0xAF08
	buffertrainername 0x20, 0x0208
	@ analyzed canonical ROM range 0x0820DA9F-0x0820DACA
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl MossdeepCity_SpaceCenter_2F_EventScript_RivalRayquazaCall
MossdeepCity_SpaceCenter_2F_EventScript_RivalRayquazaCall: @ 0x0820DA9F
	lockall
	checkplayergender
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, MossdeepCity_SpaceCenter_2F_EventScript_MayRayquazaCall
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, MossdeepCity_SpaceCenter_2F_EventScript_BrendanRayquazaCall
	closemessage
	clearflag 0x0075
	releaseall
	end
MossdeepCity_SpaceCenter_2F_EventScript_MayRayquazaCall: @ 0x0820DABD
	pokenavcall MatchCall_Text_MayRayquazaCall
	waitmessage
	return
MossdeepCity_SpaceCenter_2F_EventScript_BrendanRayquazaCall: @ 0x0820DAC4
	pokenavcall MatchCall_Text_BrendanRayquazaCall
	waitmessage
	return
