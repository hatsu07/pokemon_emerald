	@ data/maps/EverGrandeCity_HallOfFame/scripts.inc:82 EverGrandeCity_HallOfFame_Text_HereWeHonorLeagueChampions
	.globl EverGrandeCity_HallOfFame_Text_HereWeHonorLeagueChampions
EverGrandeCity_HallOfFame_Text_HereWeHonorLeagueChampions: @ 0x08211369
	.string "ミクリ『ここは……\pはげしい たたかいを かちぬいた\nポケモンを きろくする ばしょ\pリーグ チャンピオンの\nえいこうを たたえる ための へやさ!{EOS}"
	.if (. - EverGrandeCity_HallOfFame_Text_HereWeHonorLeagueChampions) > 0x4b
	.error "EverGrandeCity_HallOfFame_Text_HereWeHonorLeagueChampions may not grow beyond its original slot"
	.endif
	.if (. - EverGrandeCity_HallOfFame_Text_HereWeHonorLeagueChampions) < 0x4b
	.space 0x4b - (. - EverGrandeCity_HallOfFame_Text_HereWeHonorLeagueChampions)
	.endif
	@ data/maps/EverGrandeCity_HallOfFame/scripts.inc:85 EverGrandeCity_HallOfFame_Text_LetsRecordYouAndYourPartnersNames
	.globl EverGrandeCity_HallOfFame_Text_LetsRecordYouAndYourPartnersNames
EverGrandeCity_HallOfFame_Text_LetsRecordYouAndYourPartnersNames: @ 0x082113B4
	.string "ミクリ『さあ! ポケモン リーグを\nかちぬいた きみの なまえと\pともに たたかった きみの パートナーを\nこの マシンに きろく するのだ!{EOS}"
	.if (. - EverGrandeCity_HallOfFame_Text_LetsRecordYouAndYourPartnersNames) > 0x48
	.error "EverGrandeCity_HallOfFame_Text_LetsRecordYouAndYourPartnersNames may not grow beyond its original slot"
	.endif
	.if (. - EverGrandeCity_HallOfFame_Text_LetsRecordYouAndYourPartnersNames) < 0x48
	.space 0x48 - (. - EverGrandeCity_HallOfFame_Text_LetsRecordYouAndYourPartnersNames)
	.endif
	@ analyzed canonical ROM range 0x082113FC-0x082114A1
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_EverGrandeCity_PokemonCenter_1F_OnTransition_OnResume: @ 0x082113FC
	@ map script dispatch table
	.byte 0x03
	.4byte EverGrandeCity_PokemonCenter_1F_OnTransition
	.byte 0x05
	.4byte CableClub_MapScript_InitUnionRoom
	.byte 0
EverGrandeCity_PokemonCenter_1F_OnTransition: @ 0x08211407
	setrespawn 0x000B
	checkflag 0x01CF
	call_if 0x00, EverGrandeCity_PokemonCenter_1F_EventScript_TryShowScott
	end
EverGrandeCity_PokemonCenter_1F_EventScript_TryShowScott: @ 0x08211414
	checkflag 0x086C
	goto_if 0x00, 0x08244178
	clearflag 0x0319
	return
.globl EverGrandeCity_PokemonCenter_1F_EventScript_Nurse
EverGrandeCity_PokemonCenter_1F_EventScript_Nurse: @ 0x08211421
	setvar 0x800B, 0x0001
	call 0x082429B8
	waitmessage
	waitbuttonpress
	release
	end
.globl EverGrandeCity_PokemonCenter_1F_EventScript_LeagueAfterVictoryRoad
EverGrandeCity_PokemonCenter_1F_EventScript_LeagueAfterVictoryRoad: @ 0x0821142F
	loadword 0x00, EverGrandeCity_PokemonCenter_1F_Text_LeagueAfterVictoryRoad
	callstd 0x02
	end
.globl EverGrandeCity_PokemonCenter_1F_EventScript_BelieveInYourPokemon
EverGrandeCity_PokemonCenter_1F_EventScript_BelieveInYourPokemon: @ 0x08211438
	loadword 0x00, EverGrandeCity_PokemonCenter_1F_Text_BelieveInYourPokemon
	callstd 0x02
	end
.globl EverGrandeCity_PokemonCenter_1F_EventScript_Scott
EverGrandeCity_PokemonCenter_1F_EventScript_Scott: @ 0x08211441
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	loadword 0x00, EverGrandeCity_PokemonCenter_1F_Text_ScottHappyForYou
	callstd 0x04
	closemessage
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, EverGrandeCity_PokemonCenter_1F_EventScript_ScottExitNorth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, EverGrandeCity_PokemonCenter_1F_EventScript_ScottExit
	compare_var_to_value 0x800C, 0x0003
	call_if 0x01, EverGrandeCity_PokemonCenter_1F_EventScript_ScottExit
	addvar 0x40D1, 0x0001
	setflag 0x01CF
	playse 0x0009
	waitse
	@ event command: removeobject
	removeobject 0x0004
	release
	end
EverGrandeCity_PokemonCenter_1F_EventScript_ScottExitNorth: @ 0x0821147E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, EverGrandeCity_HallOfFame_Movement_WalkLeft_WalkDownX2_WalkLeft_WalkDownX2
	@ event command: waitmovement
	waitmovement 0x0000
	return
EverGrandeCity_PokemonCenter_1F_EventScript_ScottExit: @ 0x08211489
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, EverGrandeCity_HallOfFame_Movement_WalkDownX2_WalkLeftX2_WalkDownX2
	@ event command: waitmovement
	waitmovement 0x0000
	return
EverGrandeCity_HallOfFame_Movement_WalkLeft_WalkDownX2_WalkLeft_WalkDownX2: @ 0x08211494
	@ object movement sequence
	walk_left
	walk_down
	walk_down
	walk_left
	walk_down
	walk_down
	step_end
EverGrandeCity_HallOfFame_Movement_WalkDownX2_WalkLeftX2_WalkDownX2: @ 0x0821149B
	@ object movement sequence
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	step_end
