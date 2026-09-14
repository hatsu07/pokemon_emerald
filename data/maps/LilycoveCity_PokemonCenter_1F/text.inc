	@ data/maps/LilycoveCity_PokemonCenter_1F/scripts.inc:51 LilycoveCity_PokemonCenter_1F_Text_HowManyKindsOfPokemon
	.globl LilycoveCity_PokemonCenter_1F_Text_HowManyKindsOfPokemon
LilycoveCity_PokemonCenter_1F_Text_HowManyKindsOfPokemon: @ 0x082082B6
	.string "この せかいには\nどれだけの ポケモンが いるのかな?\pいつのひか うみを こえて\nとおい くにの ひとと\lポケモン こうかん したいなあ！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_HowManyKindsOfPokemon) > 0x47
	.error "LilycoveCity_PokemonCenter_1F_Text_HowManyKindsOfPokemon may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_HowManyKindsOfPokemon) < 0x47
	.space 0x47 - (. - LilycoveCity_PokemonCenter_1F_Text_HowManyKindsOfPokemon)
	.endif
	@ data/maps/LilycoveCity_PokemonCenter_1F/scripts.inc:54 LilycoveCity_PokemonCenter_1F_Text_HeardAboutRottenScoundrels
	.globl LilycoveCity_PokemonCenter_1F_Text_HeardAboutRottenScoundrels
LilycoveCity_PokemonCenter_1F_Text_HeardAboutRottenScoundrels: @ 0x082082FD
	.string "ちかごろ ひとの ポケモンを うばったり\nいんせきを よこどり したりする\lろくでもない やつらが いるらしいな！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_HeardAboutRottenScoundrels) > 0x3a
	.error "LilycoveCity_PokemonCenter_1F_Text_HeardAboutRottenScoundrels may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_HeardAboutRottenScoundrels) < 0x3a
	.space 0x3a - (. - LilycoveCity_PokemonCenter_1F_Text_HeardAboutRottenScoundrels)
	.endif
	@ data/maps/LilycoveCity_PokemonCenter_1F/scripts.inc:57 LilycoveCity_PokemonCenter_1F_Text_HaventSeenRottenScoundrels
	.globl LilycoveCity_PokemonCenter_1F_Text_HaventSeenRottenScoundrels
LilycoveCity_PokemonCenter_1F_Text_HaventSeenRottenScoundrels: @ 0x08208337
	.string "ひとの ポケモンを うばったり\nいんせきを よこどり していた\lろくでもない やつら……\pちかごろ すがたを みなくなったよ{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_HaventSeenRottenScoundrels) > 0x3f
	.error "LilycoveCity_PokemonCenter_1F_Text_HaventSeenRottenScoundrels may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_HaventSeenRottenScoundrels) < 0x3f
	.space 0x3f - (. - LilycoveCity_PokemonCenter_1F_Text_HaventSeenRottenScoundrels)
	.endif
	@ analyzed canonical ROM range 0x08208376-0x08208B16
	@ semantic recovery: script_data; byte-verified against linked ROM
	.byte 0x02, 0x39, 0x69, 0x24, 0x08, 0x04, 0x6A, 0x68, 0x24, 0x08, 0x01, 0xBC, 0x68, 0x24, 0x08, 0x03
	.byte 0xCD, 0x67, 0x24, 0x08, 0x00, 0x04, 0xB2, 0x6B, 0x24, 0x08, 0x02, 0x04, 0xAD, 0x6D, 0x24, 0x08
	.byte 0x02, 0x04, 0xD6, 0x6E, 0x24, 0x08, 0x02, 0x00
gMapScriptDispatch_LilycoveCity_PokemonTrainerFanClub_OnFrame_OnTransition: @ 0x0820839E
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_LilycoveCity_PokemonTrainerFanClub_OnFrame
	.byte 0x03
	.4byte LilycoveCity_PokemonTrainerFanClub_OnTransition
	.byte 0
gMapScriptConditionTable_LilycoveCity_PokemonTrainerFanClub_OnFrame: @ 0x082083A9
	@ conditional map script table
	.2byte 0x4095, 0x0001
	.4byte LilycoveCity_PokemonTrainerFanClub_EventScript_MeetFirstFans
	.2byte 0
LilycoveCity_PokemonTrainerFanClub_EventScript_MeetFirstFans: @ 0x082083B3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, 0x08208B19
	callstd 0x04
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_PokemonTrainerFanClub_Movement_LittleGirlWatchPlayer
	@ event command: applymovement
	applymovement 0x0002, LilycoveCity_PokemonTrainerFanClub_Movement_FanApproachPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WalkInPlaceFasterRight
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_HeardAboutYouImYourFan
	callstd 0x04
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_PokemonTrainerFanClub_Movement_LittleGirlMoveCloserToPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x00FF, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_PokemonTrainerFanClub_Movement_LittleGirlHideFromPlayer
	@ event command: waitmovement
	waitmovement 0x0000
	setvar 0x4095, 0x0002
	releaseall
	end
LilycoveCity_PokemonTrainerFanClub_Movement_FanApproachPlayer: @ 0x0820840E
	@ object movement sequence
	delay_8
	walk_in_place_fastest_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	step_end
LilycoveCity_PokemonTrainerFanClub_Movement_LittleGirlWatchPlayer: @ 0x08208416
	@ object movement sequence
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_down
	step_end
LilycoveCity_PokemonTrainerFanClub_Movement_LittleGirlMoveCloserToPlayer: @ 0x0820841D
	@ object movement sequence
	walk_down
	walk_in_place_fastest_right
	step_end
LilycoveCity_PokemonTrainerFanClub_Movement_LittleGirlHideFromPlayer: @ 0x08208420
	@ object movement sequence
	jump_in_place_right
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_in_place_fastest_down
	step_end
LilycoveCity_PokemonTrainerFanClub_OnTransition: @ 0x08208426
	call LilycoveCity_PokemonTrainerFanClub_EventScript_HideOrShowInterviewer
	compare_var_to_value 0x4095, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_SetFanMemberPositionsForFirstFanMeeting
	compare_var_to_value 0x4095, 0x0002
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_UpdateFanMemberPositions
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_UpdateFanMemberPositions: @ 0x08208442
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special UpdateMovedLilycoveFanClubMembers
	call LilycoveCity_PokemonTrainerFanClub_EventScript_CheckSetUpTVShow
	setvar 0x8004, 0x0008
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember1ToFarTable
	setvar 0x8004, 0x0009
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember2ToFarTable
	setvar 0x8004, 0x000A
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember3ToFarTable
	setvar 0x8004, 0x000B
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember4ToFarTable
	setvar 0x8004, 0x000C
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember5ToFarTable
	setvar 0x8004, 0x000D
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember6ToFarTable
	setvar 0x8004, 0x000E
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember7ToFarTable
	setvar 0x8004, 0x000F
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember8ToFarTable
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_HideOrShowInterviewer: @ 0x082084F3
	specialvar 0x800D, ShouldHideFanClubInterviewer
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_HideInterviewer
	clearflag 0x02DA
	clearflag 0x00D2
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_HideInterviewer: @ 0x0820850A
	setflag 0x02DA
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_CheckSetUpTVShow: @ 0x0820850E
	setvar 0x8005, 0x0008
	setvar 0x8004, 0x0008
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CountNotPlayersFan
	setvar 0x8004, 0x0009
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CountNotPlayersFan
	setvar 0x8004, 0x000A
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CountNotPlayersFan
	setvar 0x8004, 0x000B
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CountNotPlayersFan
	setvar 0x8004, 0x000C
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CountNotPlayersFan
	setvar 0x8004, 0x000D
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CountNotPlayersFan
	setvar 0x8004, 0x000E
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CountNotPlayersFan
	setvar 0x8004, 0x000F
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CountNotPlayersFan
	compare_var_to_value 0x8005, 0x0005
	goto_if 0x04, LilycoveCity_PokemonTrainerFanClub_EventScript_TrySetUpTVShow
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_CountNotPlayersFan: @ 0x082085C7
	subvar 0x8005, 0x0001
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_TrySetUpTVShow: @ 0x082085CD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special TryPutTrainerFanClubOnAir
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember1ToFarTable: @ 0x082085D1
	setobjectxyperm 0x0001, 0x0007, 0x0005
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember2ToFarTable: @ 0x082085D9
	setobjectxyperm 0x0003, 0x0003, 0x0004
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember3ToFarTable: @ 0x082085E1
	setobjectxyperm 0x0004, 0x0007, 0x0002
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember4ToFarTable: @ 0x082085E9
	setobjectxyperm 0x0005, 0x0005, 0x0005
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember5ToFarTable: @ 0x082085F1
	setobjectxyperm 0x0006, 0x0005, 0x0002
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember6ToFarTable: @ 0x082085F9
	setobjectxyperm 0x0002, 0x0008, 0x0004
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember7ToFarTable: @ 0x08208601
	setobjectxyperm 0x0007, 0x0003, 0x0003
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember8ToFarTable: @ 0x08208609
	setobjectxyperm 0x0008, 0x0008, 0x0003
	return
LilycoveCity_PokemonTrainerFanClub_EventScript_SetFanMemberPositionsForFirstFanMeeting: @ 0x08208611
	call LilycoveCity_PokemonTrainerFanClub_EventScript_CheckSetUpTVShow
	call LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember2ToFarTable
	call LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember4ToFarTable
	call LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember5ToFarTable
	call LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember7ToFarTable
	call LilycoveCity_PokemonTrainerFanClub_EventScript_MoveMember8ToFarTable
	end
.globl LilycoveCity_PokemonTrainerFanClub_EventScript_Man
LilycoveCity_PokemonTrainerFanClub_EventScript_Man: @ 0x08208630
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x000D
	@ event command: special
	special BufferStreakTrainerText
	compare_var_to_value 0x4095, 0x0000
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_ManPlayerNotChampion
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_ManPlayersFan
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0007
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_ManOnlyNonFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_TrainersPowerIsOutOfTheOrdinary
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_ManPlayersFan: @ 0x0820866F
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_ManOnlyFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YoureOneWeWantToWin
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_ManOnlyFan: @ 0x08208689
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_OthersDontKnowYoureTheBest
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_ManOnlyNonFan: @ 0x08208693
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsBestNoOneWantsToListen
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_ManPlayerNotChampion: @ 0x0820869D
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_HearingAboutToughNewTrainer
	callstd 0x04
	release
	end
.globl LilycoveCity_PokemonTrainerFanClub_EventScript_Lass
LilycoveCity_PokemonTrainerFanClub_EventScript_Lass: @ 0x082086A7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	compare_var_to_value 0x4095, 0x0000
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_LassPlayerNotChampion
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_LassPlayersFan
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0007
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_LassOnlyNonFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_ICantHelpLikingBrawly
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_LassPlayersFan: @ 0x082086E6
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_LassOnlyFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_ImPullingForYou
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_LassOnlyFan: @ 0x08208700
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_BrawlyNoImYourFan
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_LassOnlyNonFan: @ 0x0820870A
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_NobodyUnderstandsBrawly
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_LassPlayerNotChampion: @ 0x08208714
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_MyFavoriteTrainerIsBrawly
	callstd 0x04
	release
	end
.globl LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanM
LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanM: @ 0x0820871E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x0009
	@ event command: special
	special BufferStreakTrainerText
	compare_var_to_value 0x4095, 0x0000
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanMPlayerNotChampion
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanMPlayersFan
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0007
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanMOnlyNonFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_LongWayToGoComparedToNorman
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanMPlayersFan: @ 0x0820875D
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanMOnlyFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YouveSurpassedYourFather
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanMOnlyFan: @ 0x08208777
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YourFatherNeverGaveUpSoKeepOnBattling
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanMOnlyNonFan: @ 0x08208781
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YouAndNormanAreDifferent
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_PokefanMPlayerNotChampion: @ 0x0820878B
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_WeDiscussStrongestTrainers
	callstd 0x04
	release
	end
.globl LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirl
LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirl: @ 0x08208795
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x000A
	@ event command: special
	special BufferStreakTrainerText
	compare_var_to_value 0x4095, 0x0000
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirlPlayerNotChampion
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirlPlayersFan
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0007
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirlOnlyNonFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_EveryoneThinksTrainerIsCool
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirlPlayersFan: @ 0x082087D4
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirlOnlyFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_OhWoweeItsPlayer
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirlOnlyFan: @ 0x082087EE
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_AlwaysCheerForYou
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirlOnlyNonFan: @ 0x082087F8
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsReallyCoolItsJustMe
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_LittleGirlPlayerNotChampion: @ 0x08208802
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_WishThereWasTrainerLikeThat
	callstd 0x04
	release
	end
.globl LilycoveCity_PokemonTrainerFanClub_EventScript_NinjaBoy
LilycoveCity_PokemonTrainerFanClub_EventScript_NinjaBoy: @ 0x0820880C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x000B
	@ event command: special
	special BufferStreakTrainerText
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_NinjaBoyPlayersFan
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0007
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_NinjaBoyOnlyNonFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsWickedlyCool
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_NinjaBoyPlayersFan: @ 0x08208840
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_NinjaBoyOnlyFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_WantToBeStrongLikeYou
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_NinjaBoyOnlyFan: @ 0x0820885A
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_OnlyOneWhoCheersForYou
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_NinjaBoyOnlyNonFan: @ 0x08208864
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_NeverGoingToStopBeingTrainersFan
	callstd 0x04
	release
	end
.globl LilycoveCity_PokemonTrainerFanClub_EventScript_Boy
LilycoveCity_PokemonTrainerFanClub_EventScript_Boy: @ 0x0820886E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x000C
	@ event command: special
	special BufferStreakTrainerText
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_BoyPlayersFan
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0007
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_BoyOnlyNonFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_ThinkTrainerIsNumberOne
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_BoyPlayersFan: @ 0x082088A2
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_BoyOnlyFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YoureAmazingAfterAll
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_BoyOnlyFan: @ 0x082088BC
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_ImInYourCorner
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_BoyOnlyNonFan: @ 0x082088C6
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YoureMaybeStrongerThanTrainer
	callstd 0x04
	release
	end
.globl LilycoveCity_PokemonTrainerFanClub_EventScript_Woman
LilycoveCity_PokemonTrainerFanClub_EventScript_Woman: @ 0x082088D0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x000E
	@ event command: special
	special BufferStreakTrainerText
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_WomanPlayersFan
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0007
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_WomanOnlyNonFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsStandout
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_WomanPlayersFan: @ 0x08208904
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_WomanOnlyFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YouChangedMyMind
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_WomanOnlyFan: @ 0x0820891E
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YouBattleAttractivelyInToughSituation
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_WomanOnlyNonFan: @ 0x08208928
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_NoOneCanKnockYouButTrainerStronger
	callstd 0x04
	release
	end
.globl LilycoveCity_PokemonTrainerFanClub_EventScript_ExpertF
LilycoveCity_PokemonTrainerFanClub_EventScript_ExpertF: @ 0x08208932
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8004, 0x000F
	@ event command: special
	special BufferStreakTrainerText
	specialvar 0x800D, ShouldMoveLilycoveFanClubMember
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_ExpertFPlayersFan
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0007
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_ExpertFOnlyNonFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_HaventRealizedPotential
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_ExpertFPlayersFan: @ 0x08208966
	specialvar 0x800D, GetNumMovedLilycoveFanClubMembers
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_ExpertFOnlyFan
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YouImpressive
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_ExpertFOnlyFan: @ 0x08208980
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_OnlyIRecognizeYourTrueWorth
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_ExpertFOnlyNonFan: @ 0x0820898A
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YourePowerfulButNotTrueStrength
	callstd 0x04
	release
	end
.globl LilycoveCity_PokemonTrainerFanClub_EventScript_Interviewer
LilycoveCity_PokemonTrainerFanClub_EventScript_Interviewer: @ 0x08208994
	lock
	faceplayer
	checkflag 0x00D2
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_AlreadyInterviewed
	checkflag 0x00D2
	goto_if 0x00, LilycoveCity_PokemonTrainerFanClub_EventScript_Interview
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_Interview: @ 0x082089A9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8005, 0x000B
	@ event command: special
	special InterviewBefore
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x08208B18
	copyvar 0x800A, 0x8006
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer
	callstd 0x04
	setvar 0x8004, 0x000E
	copyvar 0x8005, 0x800A
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_SubmitOpinion
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CancelGiveOpinion
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_SubmitOpinion: @ 0x082089F9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_ThatsWhatYouThink
	callstd 0x04
	goto LilycoveCity_PokemonTrainerFanClub_EventScript_RateTrainer
	.byte 0x02
LilycoveCity_PokemonTrainerFanClub_EventScript_CancelGiveOpinion: @ 0x08208A07
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DE51
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_ForgetTrainer
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_AskForOpinion
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_AskForOpinion: @ 0x08208A2E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer2
	callstd 0x04
	setvar 0x8004, 0x000E
	copyvar 0x8005, 0x800A
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_SubmitOpinion
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CancelGiveOpinion
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_RateTrainer: @ 0x08208A66
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	message LilycoveCity_PokemonTrainerFanClub_Text_HowStrongRateTrainer
	waitmessage
	setvar 0x8004, 0x0002
	@ event command: special
	special ShowScrollableMultichoice
	waitstate
	setvar 0x8004, 0x0008
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x000B
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CancelRateTrainer
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_CancelRateTrainer
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	copyvar 0x8006, 0x800A
	copyvar 0x8005, 0x800D
	@ event command: special
	special PutFanClubSpecialOnTheAir
	goto LilycoveCity_PokemonTrainerFanClub_EventScript_CompleteInterview
	.byte 0x02
LilycoveCity_PokemonTrainerFanClub_EventScript_CancelRateTrainer: @ 0x08208AB8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DEA3
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_ForgetTrainer
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_PokemonTrainerFanClub_EventScript_RateTrainer
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_ForgetTrainer: @ 0x08208ADF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_YouShouldMeetTrainer
	callstd 0x04
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_CompleteInterview: @ 0x08208AF1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_Text_ThankYouIllShareThisInfo
	callstd 0x04
	setflag 0x00D2
	release
	end
LilycoveCity_PokemonTrainerFanClub_EventScript_AlreadyInterviewed: @ 0x08208B06
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0008
	@ event command: special
	special BufferStreakTrainerText
	loadword 0x00, LilycoveCity_PokemonTrainerFanClub_HopeYouCatchTVSpecial
	callstd 0x04
	release
