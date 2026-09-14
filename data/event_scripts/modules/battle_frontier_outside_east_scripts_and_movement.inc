
	.globl BattleFrontier_OutsideEast_EventScript_WaterSudowoodo
	@ ANALYSIS: SOURCE_RANGE offset=0x222A99, size=0x2B
	@ semantic recovery: script_data; byte-verified against linked ROM
BattleFrontier_OutsideEast_EventScript_WaterSudowoodo: @ 0x08222A99
	lock
	faceplayer
	@ event command: special
	special DoWateringBerryTreeAnim
	waitstate
	waitse
	playse 0x010D
	@ event command: applymovement
	applymovement 0x000E, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, gText_Sudowoodo_Attacked
	callstd 0x04
	waitse
	playmoncry 0x00B9, 0x0002
	delay 0x0028
	waitmoncry
	setvar 0x800F, 0x000E

	setwildbattle SPECIES_SUDOWOODO, 40, ITEM_NONE

	@ ANALYSIS: SOURCE_RANGE offset=0x222ACA, size=0xE3
	@ semantic recovery: script_data; byte-verified against linked ROM
	setflag 0x08C1
	dowildbattle
	clearflag 0x08C1
	specialvar 0x800D, GetBattleOutcome
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	compare_var_to_value 0x800D, 0x0004
	goto_if 0x01, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	setflag 0x01C6
	release
	end
BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo: @ 0x08222AFC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setflag 0x01C6
	goto 0x08244197
	.byte 0x02
BattleFrontier_OutsideEast_Movement_SudowoodoShake: @ 0x08222B05
	@ object movement sequence
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end
.globl BattleFrontier_OutsideEast_EventScript_Maniac1
BattleFrontier_OutsideEast_EventScript_Maniac1: @ 0x08222B15
	loadword 0x00, BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena
	callstd 0x02
	end
.globl BattleFrontier_OutsideEast_EventScript_Girl
BattleFrontier_OutsideEast_EventScript_Girl: @ 0x08222B1E
	loadword 0x00, BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere
	callstd 0x02
	end
.globl BattleFrontier_OutsideEast_EventScript_PsychicM
BattleFrontier_OutsideEast_EventScript_PsychicM: @ 0x08222B27
	loadword 0x00, BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid
	callstd 0x02
	end
.globl BattleFrontier_OutsideEast_EventScript_Man3
BattleFrontier_OutsideEast_EventScript_Man3: @ 0x08222B30
	loadword 0x00, BattleFrontier_OutsideEast_Text_GotWipedOut
	callstd 0x02
	end
.globl BattleFrontier_OutsideEast_EventScript_Woman1
BattleFrontier_OutsideEast_EventScript_Woman1: @ 0x08222B39
	loadword 0x00, BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower
	callstd 0x02
	end
.globl BattleFrontier_OutsideEast_EventScript_Woman2
BattleFrontier_OutsideEast_EventScript_Woman2: @ 0x08222B42
	loadword 0x00, BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll
	callstd 0x02
	end
.globl BattleFrontier_OutsideEast_EventScript_BlackBelt2
BattleFrontier_OutsideEast_EventScript_BlackBelt2: @ 0x08222B4B
	loadword 0x00, BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere
	callstd 0x02
	end
.globl BattleFrontier_OutsideEast_EventScript_Maniac2
BattleFrontier_OutsideEast_EventScript_Maniac2: @ 0x08222B54
	lock
	loadword 0x00, BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou
	callstd 0x04
	release
	end
.globl BattleFrontier_OutsideEast_EventScript_Woman3
BattleFrontier_OutsideEast_EventScript_Woman3: @ 0x08222B5F
	lock
	loadword 0x00, BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome
	callstd 0x04
	release
	end
.globl BattleFrontier_OutsideEast_EventScript_RankingHallSign
BattleFrontier_OutsideEast_EventScript_RankingHallSign: @ 0x08222B6A
	loadword 0x00, BattleFrontier_OutsideEast_Text_RankingHallSign
	callstd 0x03
	end
.globl BattleFrontier_OutsideEast_EventScript_ExchangeCornerSign
BattleFrontier_OutsideEast_EventScript_ExchangeCornerSign: @ 0x08222B73
	loadword 0x00, BattleFrontier_OutsideEast_Text_ExchangeCornerSign
	callstd 0x03
	end
.globl BattleFrontier_OutsideEast_EventScript_Gentleman
BattleFrontier_OutsideEast_EventScript_Gentleman: @ 0x08222B7C
	loadword 0x00, BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers
	callstd 0x02
	end
.globl BattleFrontier_OutsideEast_EventScript_OldWoman
BattleFrontier_OutsideEast_EventScript_OldWoman: @ 0x08222B85
	lock
	faceplayer
	checkflag 0x01C6
	goto_if 0x01, BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone
	loadword 0x00, BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle
	callstd 0x04
	release
	end
BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone: @ 0x08222B9A
	loadword 0x00, BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere
	callstd 0x04
	release
	end
.globl BattleFrontier_OutsideEast_EventScript_Camper
BattleFrontier_OutsideEast_EventScript_Camper: @ 0x08222BA4
	loadword 0x00, BattleFrontier_OutsideEast_Text_StickyMonWithLongTail
	callstd 0x02
	end

