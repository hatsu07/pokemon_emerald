	.globl LilycoveCity_PokemonCenter_1F_EventScript_WarpOutByFavorLady
LilycoveCity_PokemonCenter_1F_EventScript_WarpOutByFavorLady: @ 0x0826433F
	@ Decoded event bytecode: exact ROM size 0x19
	lockall
	delay 0x0014
	applymovement 0x00FF, 0x08264371
	waitmovement 0x0000
	playse 0x002B
	delay 0x003C
	warphole 0xFFFF
	waitstate
	end
	.globl LilycoveCity_PokemonCenter_1F_EventScript_FavorLadyWarpOut
LilycoveCity_PokemonCenter_1F_EventScript_FavorLadyWarpOut: @ 0x08264358
	@ Embedded ROM bytes: file offset 0x264358, size 0x719
	@ semanticized-mass: resolved embedded ROM pointers
	@ ANALYSIS: MIXED_EVENT_SCRIPT script=0x19 residual=0x5F
	lockall
	delay 0x0014
	applymovement 0x00FF, 0x08264371
	waitmovement 0x0000
	playse 0x002B
	delay 0x003C
	.byte 0x25 @ special 0x013E; no matching SPECIAL_* constant
	.2byte 0x013E
	waitstate
	end
	@ ANALYSIS: PROVEN_MOVEMENT_SEQUENCE addr=0x08264371 size=0x2 refs=2
.LMovement_08264371:
	.byte 0x54, 0xFE
	.byte 0x25 @ special 0x016A; no matching SPECIAL_* constant
	.2byte 0x016A
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, 0x0826455C
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_PokemonCenter_1F_EventScript_FavorLady
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, 0x08264832
	end
	.globl LilycoveCity_PokemonCenter_1F_EventScript_FavorLady
LilycoveCity_PokemonCenter_1F_EventScript_FavorLady:
	lock
	faceplayer
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady
	callstd 0x04
	specialvar_ 0x800D, 0x016B
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x082643D8
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x082643CE
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, 0x08264518
	end
	@ ANALYSIS: PROVEN_CROSS_BOUNDARY_EVENT addr=0x082643CE
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x082643D4 size=0x4 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x082643D4
	callstd 0x04
	@ release @ 0x082643D6
	release
	@ end @ 0x082643D7
	end
	.byte 0x25 @ special 0x016C; no matching SPECIAL_* constant
	.2byte 0x016C
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing
	callstd 0x04
	specialvar_ 0x800D, 0x016D
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x0826443D
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x082643FF
	end
	.byte 0x25 @ special 0x016E; no matching SPECIAL_* constant
	.2byte 0x016E
	.byte 0x25 @ special 0x016F; no matching SPECIAL_* constant
	.2byte 0x016F
	specialvar_ 0x800D, 0x0170
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x08264421
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x0826442F
	end
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing
	callstd 0x04
	goto 0x0826443D
	@ ANALYSIS: PROVEN_UNREFERENCED_EVENT_CFG addr=0x0826442E size=0x1 source=v49_typed_owner_closed_cfg
	@ end @ 0x0826442E
	end
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing
	callstd 0x04
	goto 0x0826443D
	@ ANALYSIS: PROVEN_UNREFERENCED_EVENT_CFG addr=0x0826443C size=0x1 source=v49_typed_owner_closed_cfg
	@ end @ 0x0826443C
	end
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x0826445C
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x08264466
	end
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye
	callstd 0x04
	release
	end
	@ Recovered proven split event command at 0x08264466
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x08264466 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x0826446C size=0x7 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x0826446C
	callstd 0x04
	@ goto 0x08264474 @ 0x0826446E
	goto 0x08264474
	.byte 0x02
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x08264474 size=0x22 source=v43_v44
	@ fadescreen 0x01 @ 0x08264474
	fadescreen 0x01
	@ setvar 0x800D, 0x0000 @ 0x08264476
	setvar 0x800D, 0x0000
	@ special 0x0171 @ 0x0826447B
	.byte 0x25
	.2byte 0x0171
	@ waitstate @ 0x0826447E
	waitstate
	@ compare_var_to_value 0x800D, 0x0000 @ 0x0826447F
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x08264496 @ 0x08264484
	goto_if 0x01, 0x08264496
	@ compare_var_to_value 0x800D, 0x0001 @ 0x0826448A
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x082644B5 @ 0x0826448F
	goto_if 0x01, 0x082644B5
	@ end @ 0x08264495
	end
	@ Recovered proven split event command at 0x08264496
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x08264496 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x0826449C size=0x19 source=v41_hidden_entry_bulk
	@ callstd 0x05 @ 0x0826449C
	callstd 0x05
	@ compare_var_to_value 0x800D, 0x0001 @ 0x0826449E
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x0826445C @ 0x082644A3
	goto_if 0x01, 0x0826445C
	@ compare_var_to_value 0x800D, 0x0000 @ 0x082644A9
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x08264474 @ 0x082644AE
	goto_if 0x01, 0x08264474
	@ end @ 0x082644B4
	end
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x082644B5 size=0x1C source=v42_bulk
	@ specialvar 0x800D, 0x0172 @ 0x082644B5
	.byte 0x26
	.2byte 0x800D
	.2byte 0x0172
	@ compare_var_to_value 0x800D, 0x0000 @ 0x082644BA
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x082644D1 @ 0x082644BF
	goto_if 0x01, 0x082644D1
	@ compare_var_to_value 0x800D, 0x0001 @ 0x082644C5
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x082644DE @ 0x082644CA
	goto_if 0x01, 0x082644DE
	@ end @ 0x082644D0
	end
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x082644D1 size=0x36 source=v43_v44
	@ special 0x016C @ 0x082644D1
	.byte 0x25
	.2byte 0x016C
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt @ 0x082644D4
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt
	@ callstd 0x04 @ 0x082644DA
	callstd 0x04
	@ release @ 0x082644DC
	release
	@ end @ 0x082644DD
	end
	@ specialvar 0x800D, 0x0173 @ 0x082644DE
	.byte 0x26
	.2byte 0x800D
	.2byte 0x0173
	@ compare_var_to_value 0x800D, 0x0000 @ 0x082644E3
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x082644FA @ 0x082644E8
	goto_if 0x01, 0x082644FA
	@ compare_var_to_value 0x800D, 0x0001 @ 0x082644EE
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x08264507 @ 0x082644F3
	goto_if 0x01, 0x08264507
	@ end @ 0x082644F9
	end
	@ special 0x016C @ 0x082644FA
	.byte 0x25
	.2byte 0x016C
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis @ 0x082644FD
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis
	@ callstd 0x04 @ 0x08264503
	callstd 0x04
	@ release @ 0x08264505
	release
	@ end @ 0x08264506
	end
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x08264507 size=0x3 source=v45_trusted_consumer
	@ special 0x016C @ 0x08264507
	.byte 0x25
	.2byte 0x016C
	@ Recovered proven split event command at 0x0826450A
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x0826450A raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x08264510 size=0x7 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x08264510
	callstd 0x04
	@ goto 0x08264518 @ 0x08264512
	goto 0x08264518
	.byte 0x02
	setvar 0x8004, 0x0000
	specialvar_ 0x8004, 0x0174
	@ Recovered proven split event command at 0x08264522
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x08264522 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn
	@ ANALYSIS: PROVEN_UNREFERENCED_EVENT_CFG addr=0x08264528 size=0x34 commands=16 hard_stops=3
	@ Full bytecode/CFG identity proven; runtime reachability is not claimed.
.LClosedEvent_08264528:
	callstd 0x04
	setorcopyvar 0x8000, 0x8004
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, .LClosedEvent_0826454D
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, .LClosedEvent_08264557
	end
.LClosedEvent_0826454D:
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt
	callstd 0x04
	release
	end
.LClosedEvent_08264557:
	.byte 0x25 @ PROVEN_UNREFERENCED_EVENT_CMD special 0x0175; no matching SPECIAL_* constant
	.2byte 0x0175
	release
	end
	lock
	faceplayer
	@ Recovered proven split event command at 0x0826455E
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x0826455E raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x08264564 size=0x29 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x08264564
	callstd 0x04
	@ specialvar 0x800D, 0x0176 @ 0x08264566
	.byte 0x26
	.2byte 0x800D
	.2byte 0x0176
	@ compare_var_to_value 0x800D, 0x0000 @ 0x0826456B
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x0826458D @ 0x08264570
	goto_if 0x01, 0x0826458D
	@ compare_var_to_value 0x800D, 0x0001 @ 0x08264576
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x082645B4 @ 0x0826457B
	goto_if 0x01, 0x082645B4
	@ compare_var_to_value 0x800D, 0x0002 @ 0x08264581
	compare_var_to_value 0x800D, 0x0002
	@ goto_if 0x01, 0x082646F4 @ 0x08264586
	goto_if 0x01, 0x082646F4
	@ end @ 0x0826458C
	end
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x0826458D size=0x27 source=v42_bulk
	@ specialvar 0x800D, 0x0177 @ 0x0826458D
	.byte 0x26
	.2byte 0x800D
	.2byte 0x0177
	@ compare_var_to_value 0x800D, 0x0000 @ 0x08264592
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x082645D0 @ 0x08264597
	goto_if 0x01, 0x082645D0
	@ compare_var_to_value 0x800D, 0x0001 @ 0x0826459D
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x082645DA @ 0x082645A2
	goto_if 0x01, 0x082645DA
	@ compare_var_to_value 0x800D, 0x0002 @ 0x082645A8
	compare_var_to_value 0x800D, 0x0002
	@ goto_if 0x01, 0x082645E8 @ 0x082645AD
	goto_if 0x01, 0x082645E8
	@ end @ 0x082645B3
	end
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x082645B4 size=0x26 source=v45_trusted_consumer
	@ specialvar 0x800D, 0x0178 @ 0x082645B4
	.byte 0x26
	.2byte 0x800D
	.2byte 0x0178
	@ compare_var_to_value 0x800D, 0x0000 @ 0x082645B9
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x08264761 @ 0x082645BE
	goto_if 0x01, 0x08264761
	@ compare_var_to_value 0x800D, 0x0001 @ 0x082645C4
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x082645D0 @ 0x082645C9
	goto_if 0x01, 0x082645D0
	@ end @ 0x082645CF
	end
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz @ 0x082645D0
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz
	@ callstd 0x04 @ 0x082645D6
	callstd 0x04
	@ release @ 0x082645D8
	release
	@ end @ 0x082645D9
	end
	@ Recovered proven split event command at 0x082645DA
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x082645DA raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x082645E0 size=0x7 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x082645E0
	callstd 0x04
	@ goto 0x082645F6 @ 0x082645E2
	goto 0x082645F6
	.byte 0x02
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x082645E8 size=0xD source=v45_trusted_consumer
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger @ 0x082645E8
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger
	@ callstd 0x04 @ 0x082645EE
	callstd 0x04
	@ goto 0x082645F6 @ 0x082645F0
	goto 0x082645F6
	.byte 0x02
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x082645F6 size=0x24 source=v45_trusted_consumer
	@ setvar 0x8004, 0x0000 @ 0x082645F6
	setvar 0x8004, 0x0000
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge @ 0x082645FB
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge
	@ callstd 0x05 @ 0x08264601
	callstd 0x05
	@ compare_var_to_value 0x800D, 0x0001 @ 0x08264603
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x08264624 @ 0x08264608
	goto_if 0x01, 0x08264624
	@ compare_var_to_value 0x800D, 0x0000 @ 0x0826460E
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x0826461A @ 0x08264613
	goto_if 0x01, 0x0826461A
	@ end @ 0x08264619
	end
	@ Recovered proven split event command at 0x0826461A
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x0826461A raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_HowBoringBye
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x08264620 size=0x4 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x08264620
	callstd 0x04
	@ release @ 0x08264622
	release
	@ end @ 0x08264623
	end
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x08264624 size=0x30 source=v42_bulk
	@ special 0x0180 @ 0x08264624
	.byte 0x25
	.2byte 0x0180
	@ compare_var_to_value 0x8004, 0x0000 @ 0x08264627
	compare_var_to_value 0x8004, 0x0000
	@ goto_if 0x01, 0x08264654 @ 0x0826462C
	goto_if 0x01, 0x08264654
	@ compare_var_to_value 0x8004, 0x000F @ 0x08264632
	compare_var_to_value 0x8004, 0x000F
	@ goto_if 0x01, 0x0826465E @ 0x08264637
	goto_if 0x01, 0x0826465E
	@ compare_var_to_value 0x800D, 0x0000 @ 0x0826463D
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x08264668 @ 0x08264642
	goto_if 0x01, 0x08264668
	@ compare_var_to_value 0x800D, 0x0001 @ 0x08264648
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x08264691 @ 0x0826464D
	goto_if 0x01, 0x08264691
	@ end @ 0x08264653
	end
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x08264654 size=0x9 source=v45_trusted_consumer
	@ special 0x0179 @ 0x08264654
	.byte 0x25
	.2byte 0x0179
	@ waitstate @ 0x08264657
	waitstate
	@ goto 0x0826463D @ 0x08264658
	goto 0x0826463D
	.byte 0x02
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x0826465E size=0x9 source=v45_trusted_consumer
	@ special 0x017A @ 0x0826465E
	.byte 0x25
	.2byte 0x017A
	@ waitstate @ 0x08264661
	waitstate
	@ goto 0x0826463D @ 0x08264662
	goto 0x0826463D
	.byte 0x02
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x08264668 size=0x66 source=v45_trusted_consumer
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit @ 0x08264668
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit
	@ callstd 0x05 @ 0x0826466E
	callstd 0x05
	@ compare_var_to_value 0x800D, 0x0001 @ 0x08264670
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x08264687 @ 0x08264675
	goto_if 0x01, 0x08264687
	@ compare_var_to_value 0x800D, 0x0000 @ 0x0826467B
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x08264624 @ 0x08264680
	goto_if 0x01, 0x08264624
	@ end @ 0x08264686
	end
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime @ 0x08264687
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime
	@ callstd 0x04 @ 0x0826468D
	callstd 0x04
	@ release @ 0x0826468F
	release
	@ end @ 0x08264690
	end
	@ special 0x017D @ 0x08264691
	.byte 0x25
	.2byte 0x017D
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer @ 0x08264694
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer
	@ callstd 0x04 @ 0x0826469A
	callstd 0x04
	@ specialvar 0x800D, 0x017B @ 0x0826469C
	.byte 0x26
	.2byte 0x800D
	.2byte 0x017B
	@ compare_var_to_value 0x800D, 0x0000 @ 0x082646A1
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x082646CF @ 0x082646A6
	goto_if 0x01, 0x082646CF
	@ compare_var_to_value 0x800D, 0x0001 @ 0x082646AC
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x082646B8 @ 0x082646B1
	goto_if 0x01, 0x082646B8
	@ end @ 0x082646B7
	end
	@ playse 0x001F @ 0x082646B8
	playse 0x001F
	@ delay 0x000A @ 0x082646BB
	delay 0x000A
	@ playse 0x001F @ 0x082646BE
	playse 0x001F
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_YouGotItRight @ 0x082646C1
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_YouGotItRight
	@ callstd 0x04 @ 0x082646C7
	callstd 0x04
	@ goto 0x082646F4 @ 0x082646C9
	goto 0x082646F4
	.byte 0x02
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x082646CF size=0xF source=v45_trusted_consumer
	@ special 0x0188 @ 0x082646CF
	.byte 0x25
	.2byte 0x0188
	@ special 0x0189 @ 0x082646D2
	.byte 0x25
	.2byte 0x0189
	@ playse 0x0020 @ 0x082646D5
	playse 0x0020
	@ delay 0x000A @ 0x082646D8
	delay 0x000A
	@ playse 0x0020 @ 0x082646DB
	playse 0x0020
	@ Recovered proven split event command at 0x082646DE
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x082646DE raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x082646E4 size=0x2 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x082646E4
	callstd 0x04
	@ Recovered proven split event command at 0x082646E6
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x082646E6 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x082646EC size=0x7 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x082646EC
	callstd 0x04
	@ goto 0x08264761 @ 0x082646EE
	goto 0x08264761
	.byte 0x02
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x082646F4 size=0x29 source=v45_trusted_consumer
	@ specialvar 0x800D, 0x017E @ 0x082646F4
	.byte 0x26
	.2byte 0x800D
	.2byte 0x017E
	@ compare_var_to_value 0x800D, 0x0001 @ 0x082646F9
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x08264710 @ 0x082646FE
	goto_if 0x01, 0x08264710
	@ compare_var_to_value 0x800D, 0x0000 @ 0x08264704
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x0826471E @ 0x08264709
	goto_if 0x01, 0x0826471E
	@ end @ 0x0826470F
	end
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize @ 0x08264710
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize
	@ callstd 0x04 @ 0x08264716
	callstd 0x04
	@ goto 0x0826472C @ 0x08264718
	goto 0x0826472C
	@ ANALYSIS: PROVEN_UNREFERENCED_EVENT_CFG addr=0x0826471D size=0x1 source=v49_typed_owner_closed_cfg
	@ end @ 0x0826471D
	end
	@ Recovered proven split event command at 0x0826471E
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x0826471E raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize
	@ ANALYSIS: PROVEN_UNREFERENCED_STITCHED_EVENT_CFG addr=0x08264724 raw_size=0xB4 commands=49 hard_stops=9
	@ Full bytecode/CFG identity and split final pointer operand proven; runtime reachability is not claimed.
.LStitchedEvent_08264724:
	callstd 0x04
	goto .LStitchedEvent_0826472C
	end
.LStitchedEvent_0826472C:
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT_FRAGMENT
	@ Event-script bytecode fragment retained as numeric command/operand data.
	setvar 0x8005, 0x0000
	.byte 0x25 @ PROVEN_UNREFERENCED_STITCHED_EVENT_CMD special 0x017C; no matching SPECIAL_* constant
	.2byte 0x017C
	.byte 0x25 @ PROVEN_UNREFERENCED_STITCHED_EVENT_CMD special 0x017D; no matching SPECIAL_* constant
	.2byte 0x017D
	setorcopyvar 0x8000, 0x8005
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, .LStitchedEvent_08264754
	goto .LStitchedEvent_08264761
	end
.LStitchedEvent_08264754:
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT_FRAGMENT
	@ Event-script bytecode fragment retained as numeric command/operand data.
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp
	callstd 0x04
	.byte 0x25 @ PROVEN_UNREFERENCED_STITCHED_EVENT_CMD special 0x017F; no matching SPECIAL_* constant
	.2byte 0x017F
	release
	end
.LStitchedEvent_08264761:
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, .LStitchedEvent_0826478D
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, .LStitchedEvent_08264780
	end
.LStitchedEvent_08264780:
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT_FRAGMENT
	@ Event-script bytecode fragment retained as numeric command/operand data.
	.byte 0x25 @ PROVEN_UNREFERENCED_STITCHED_EVENT_CMD special 0x018A; no matching SPECIAL_* constant
	.2byte 0x018A
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime
	callstd 0x04
	release
	end
.LStitchedEvent_0826478D:
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_PickYourPrize
	callstd 0x04
.LStitchedEvent_08264795:
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT_FRAGMENT
	@ Event-script bytecode fragment retained as numeric command/operand data.
	fadescreen 0x01
	setvar 0x800D, 0x0000
	.byte 0x25 @ PROVEN_UNREFERENCED_STITCHED_EVENT_CMD special 0x0181; no matching SPECIAL_* constant
	.2byte 0x0181
	waitstate
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, .LStitchedEvent_082647B7
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, .LStitchedEvent_082647D6
	end
.LStitchedEvent_082647B7:
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, .LStitchedEvent_08264780
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, .LStitchedEvent_08264795
	end
.LStitchedEvent_082647D6:
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz
	@ semanticized-mass: resolved embedded ROM pointers
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x082647DC size=0x23 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x082647DC
	callstd 0x04
	@ special 0x0182 @ 0x082647DE
	.byte 0x25
	.2byte 0x0182
	@ special 0x0180 @ 0x082647E1
	.byte 0x25
	.2byte 0x0180
	@ setvar 0x8004, 0x0010 @ 0x082647E4
	setvar 0x8004, 0x0010
	@ fadescreen 0x01 @ 0x082647E9
	fadescreen 0x01
	@ special 0x0183 @ 0x082647EB
	.byte 0x25
	.2byte 0x0183
	@ waitstate @ 0x082647EE
	waitstate
	@ compare_var_to_value 0x800D, 0x0000 @ 0x082647EF
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x08264800 @ 0x082647F4
	goto_if 0x01, 0x08264800
	@ goto 0x0826481F @ 0x082647FA
	goto 0x0826481F
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x082647FF size=0x1 source=v43_v44
	@ end @ 0x082647FF
	end
	@ Recovered proven split event command at 0x08264800
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x08264800 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x08264806 size=0x19 source=v41_hidden_entry_bulk
	@ callstd 0x05 @ 0x08264806
	callstd 0x05
	@ compare_var_to_value 0x800D, 0x0001 @ 0x08264808
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x08264780 @ 0x0826480D
	goto_if 0x01, 0x08264780
	@ compare_var_to_value 0x800D, 0x0000 @ 0x08264813
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x082647E9 @ 0x08264818
	goto_if 0x01, 0x082647E9
	@ end @ 0x0826481E
	end
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x0826481F size=0x9 source=v42_bulk
	@ special 0x0184 @ 0x0826481F
	.byte 0x25
	.2byte 0x0184
	@ special 0x0186 @ 0x08264822
	.byte 0x25
	.2byte 0x0186
	@ special 0x0187 @ 0x08264825
	.byte 0x25
	.2byte 0x0187
	@ Recovered proven split event command at 0x08264828
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x08264828 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IllLookForAChallenger
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x0826482E size=0x4 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x0826482E
	callstd 0x04
	@ release @ 0x08264830
	release
	@ end @ 0x08264831
	end
	lock
	faceplayer
	@ Recovered proven split event command at 0x08264834
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x08264834 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ImTheContestLady
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x0826483A size=0x1E source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x0826483A
	callstd 0x04
	@ specialvar 0x800D, 0x018C @ 0x0826483C
	.byte 0x26
	.2byte 0x800D
	.2byte 0x018C
	@ compare_var_to_value 0x800D, 0x0000 @ 0x08264841
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x08264858 @ 0x08264846
	goto_if 0x01, 0x08264858
	@ compare_var_to_value 0x800D, 0x0001 @ 0x0826484C
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x08264874 @ 0x08264851
	goto_if 0x01, 0x08264874
	@ end @ 0x08264857
	end
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x08264858 size=0x1C source=v42_bulk
	@ specialvar 0x800D, 0x018B @ 0x08264858
	.byte 0x26
	.2byte 0x800D
	.2byte 0x018B
	@ compare_var_to_value 0x800D, 0x0000 @ 0x0826485D
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x0826487E @ 0x08264862
	goto_if 0x01, 0x0826487E
	@ compare_var_to_value 0x800D, 0x0001 @ 0x08264868
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x08264874 @ 0x0826486D
	goto_if 0x01, 0x08264874
	@ end @ 0x08264873
	end
	@ Recovered proven split event command at 0x08264874
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x08264874 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ThankForPokeblock
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x0826487A size=0x4 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x0826487A
	callstd 0x04
	@ release @ 0x0826487C
	release
	@ end @ 0x0826487D
	end
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x0826487E size=0x3A source=v42_bulk
	@ special 0x018D @ 0x0826487E
	.byte 0x25
	.2byte 0x018D
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_MyFriendDisplaysQuality @ 0x08264881
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_MyFriendDisplaysQuality
	@ callstd 0x04 @ 0x08264887
	callstd 0x04
	@ checkitem 0x0111, 0x0001 @ 0x08264889
	checkitem 0x0111, 0x0001
	@ compare_var_to_value 0x800D, 0x0000 @ 0x0826488E
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x082649B6 @ 0x08264893
	goto_if 0x01, 0x082649B6
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_AskingForOnePokeblock @ 0x08264899
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_AskingForOnePokeblock
	@ callstd 0x05 @ 0x0826489F
	callstd 0x05
	@ compare_var_to_value 0x800D, 0x0000 @ 0x082648A1
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x082648B8 @ 0x082648A6
	goto_if 0x01, 0x082648B8
	@ compare_var_to_value 0x800D, 0x0001 @ 0x082648AC
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x082648C2 @ 0x082648B1
	goto_if 0x01, 0x082648C2
	@ end @ 0x082648B7
	end
	@ Recovered proven split event command at 0x082648B8
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x082648B8 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_WhatACheapskate
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x082648BE size=0x4 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x082648BE
	callstd 0x04
	@ release @ 0x082648C0
	release
	@ end @ 0x082648C1
	end
	@ ANALYSIS: PROVEN_EVENT_COMMAND_PREFIX addr=0x082648C2 size=0x1D source=v42_bulk
	@ fadescreen 0x01 @ 0x082648C2
	fadescreen 0x01
	@ special 0x018E @ 0x082648C4
	.byte 0x25
	.2byte 0x018E
	@ waitstate @ 0x082648C7
	waitstate
	@ compare_var_to_value 0x800D, 0xFFFF @ 0x082648C8
	compare_var_to_value 0x800D, 0xFFFF
	@ goto_if 0x01, 0x082648DF @ 0x082648CD
	goto_if 0x01, 0x082648DF
	@ compare_var_to_value 0x800D, 0xFFFF @ 0x082648D3
	compare_var_to_value 0x800D, 0xFFFF
	@ goto_if 0x05, 0x082648FE @ 0x082648D8
	goto_if 0x05, 0x082648FE
	@ end @ 0x082648DE
	end
	@ ANALYSIS: PROVEN_EVENT_INTERNAL_RANGE addr=0x082648DF size=0x1F source=v45_trusted_consumer
	@ loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ICantHaveOnePokeblock @ 0x082648DF
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ICantHaveOnePokeblock
	@ callstd 0x05 @ 0x082648E5
	callstd 0x05
	@ compare_var_to_value 0x800D, 0x0001 @ 0x082648E7
	compare_var_to_value 0x800D, 0x0001
	@ goto_if 0x01, 0x082648B8 @ 0x082648EC
	goto_if 0x01, 0x082648B8
	@ compare_var_to_value 0x800D, 0x0000 @ 0x082648F2
	compare_var_to_value 0x800D, 0x0000
	@ goto_if 0x01, 0x082648C2 @ 0x082648F7
	goto_if 0x01, 0x082648C2
	@ end @ 0x082648FD
	end
	@ Recovered proven split event command at 0x082648FE
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x082648FE raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_IllUseYourPokeblock
	@ ANALYSIS: PROVEN_UNREFERENCED_STITCHED_EVENT_CFG addr=0x08264904 raw_size=0xB4 commands=50 hard_stops=11
	@ Full bytecode/CFG identity and split final pointer operand proven; runtime reachability is not claimed.
.LStitchedEvent_08264904:
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT_FRAGMENT
	@ Event-script bytecode fragment retained as numeric command/operand data.
	callstd 0x04
	.byte 0x25 @ PROVEN_UNREFERENCED_STITCHED_EVENT_CMD special 0x018F; no matching SPECIAL_* constant
	.2byte 0x018F
	.byte 0x25 @ PROVEN_UNREFERENCED_STITCHED_EVENT_CMD special 0x0190; no matching SPECIAL_* constant
	.2byte 0x0190
	goto .LStitchedEvent_08264912
	end
.LStitchedEvent_08264912:
	applymovement 0x0004, Movement_082649C0
	waitmovement 0x0000
	delay 0x003C
	applymovement 0x0005, Movement_082649C3
	waitmovement 0x0000
	delay 0x003C
	waitse
	playmoncry 0x8005, 0x0000
	delay 0x0078
	waitmoncry
	compare_var_to_value 0x8004, 0x0001
	goto_if 0x01, .LStitchedEvent_08264947
	goto .LStitchedEvent_08264954
	end
.LStitchedEvent_08264947:
	applymovement 0x0005, Movement_082649CA
	waitmovement 0x0000
	delay 0x003C
.LStitchedEvent_08264954:
	applymovement 0x0004, Movement_082649C8
	waitmovement 0x0000
	delay 0x003C
	compare_var_to_value 0x8004, 0x0000
	goto_if 0x01, .LStitchedEvent_08264978
	compare_var_to_value 0x8004, 0x0001
	goto_if 0x01, .LStitchedEvent_08264986
	end
.LStitchedEvent_08264978:
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_NoChangeThanks
	callstd 0x04
	goto .LStitchedEvent_08264997
	end
.LStitchedEvent_08264986:
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT_FRAGMENT
	@ Event-script bytecode fragment retained as numeric command/operand data.
	.byte 0x25 @ PROVEN_UNREFERENCED_STITCHED_EVENT_CMD special 0x018D; no matching SPECIAL_* constant
	.2byte 0x018D
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ReallyImprovedThanks
	callstd 0x04
	goto .LStitchedEvent_08264997
	end
.LStitchedEvent_08264997:
	specialvar_ 0x800D, 0x018B
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, .LStitchedEvent_082649A9
	release
	end
.LStitchedEvent_082649A9:
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_ReadyToEnterContests
	callstd 0x04
	.byte 0x25 @ PROVEN_UNREFERENCED_STITCHED_EVENT_CMD special 0x0192; no matching SPECIAL_* constant
	.2byte 0x0192
	release
	end
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_DontHaveAPokeblockCase
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x082649BC size=0x4 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x082649BC
	callstd 0x04
	@ release @ 0x082649BE
	release
	@ end @ 0x082649BF
	end
	@ ANALYSIS: PROVEN_MOVEMENT_SEQUENCE addr=0x082649C0 size=0x3 source_backed=YES
Movement_082649C0:
	.byte 0x03, 0x13, 0xFE
	@ ANALYSIS: PROVEN_MOVEMENT_SEQUENCE addr=0x082649C3 size=0x3 source_backed=YES
Movement_082649C3:
	.byte 0x02, 0x13, 0xFE
	@ ANALYSIS: PROVEN_MOVEMENT_SUBSEQUENCE addr=0x082649C6 size=0x2 source=v49_owner_second_FE_sequence
	.globl Movement_082649C6
Movement_082649C6: @ 0x082649C6
	.byte 0x00, 0xFE
	@ ANALYSIS: PROVEN_MOVEMENT_SEQUENCE addr=0x082649C8 size=0x2 source_backed=YES
Movement_082649C8:
	.byte 0x3E, 0xFE
	@ ANALYSIS: PROVEN_MOVEMENT_SEQUENCE addr=0x082649CA size=0x5 source_backed=YES
Movement_082649CA:
	.byte 0x51, 0x48, 0x51, 0x48, 0xFE
	specialvar_ 0x800D, 0x0191
	.byte 0x25 @ special 0x018D; no matching SPECIAL_* constant
	.2byte 0x018D
	.byte 0x25 @ special 0x0190; no matching SPECIAL_* constant
	.2byte 0x0190
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x08264A12
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x08264A25
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, 0x08264A38
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, 0x08264A4B
	compare_var_to_value 0x800D, 0x0004
	goto_if 0x01, 0x08264A5E
	end
	lock
	faceplayer
	waitse
	playmoncry 0x8005, 0x0000
	@ Recovered proven split event command at 0x08264A1A
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x08264A1A raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_Zigzagoon
	@ ANALYSIS: PROVEN_EVENT_COMMAND_RANGE addr=0x08264A20 size=0x5 source=v41_hidden_entry_bulk
	@ callstd 0x04 @ 0x08264A20
	callstd 0x04
	@ waitmoncry @ 0x08264A22
	waitmoncry
	@ release @ 0x08264A23
	release
	@ end @ 0x08264A24
	end
	lock
	faceplayer
	waitse
	playmoncry 0x8005, 0x0000
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_Skitty
	callstd 0x04
	waitmoncry
	release
	end
	lock
	faceplayer
	waitse
	playmoncry 0x8005, 0x0000
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_Poochyena
	callstd 0x04
	waitmoncry
	release
	end
	lock
	faceplayer
	waitse
	playmoncry 0x8005, 0x0000
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_Kecleon
	callstd 0x04
	waitmoncry
	release
	end
	lock
	faceplayer
	waitse
	playmoncry 0x8005, 0x0000
	@ Recovered proven split event command at 0x08264A66
	@ ANALYSIS: PROVEN_SPLIT_EVENT_CMD addr=0x08264A66 raw_tail=0x2 continuation=0x4; reachability not claimed
	loadword 0x00, LilycoveCity_PokemonCenter_1F_Text_Pikachu
	@ Decoded event bytecode: exact ROM size 0x5
	callstd 0x04
	waitmoncry
	release
	end
	@ field-script:0x2643A1 LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady
	.globl LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady
LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady: @ 0x08264A71
	.string "わたし　おねだり　おねえさん……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady) > 0x11
	.error "LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady) < 0x11
	.space 0x11 - (. - LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady)
	.endif
	@ field-script:0x2643DD LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing
	.globl LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing
LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing: @ 0x08264A82
	.string "わたし　さいきん\n{0xFD}{0x02}した　ものに　むちゅうなの……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing) > 0x1b
	.error "LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing) < 0x1b
	.space 0x1b - (. - LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing)
	.endif
	@ field-script:0x2643D0 LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime
	.globl LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime
LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime: @ 0x08264A9D
	.string "あら……\nこのまえは　どうも……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime) > 0x11
	.error "LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime) < 0x11
	.space 0x11 - (. - LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime)
	.endif
	@ field-script:0x264423 LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing
	.globl LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing
LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing: @ 0x08264AAE
	.string "まえにね……\n{0xFD}{0x04}さん　だった　かしら……\p{0xFD}{0x02}　だからって\n{0xFD}{0x03}を　くれたのよ\pだけど　ちっとも\n{0xFD}{0x02}じゃ　なかったのよ！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing) > 0x3f
	.error "LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing) < 0x3f
	.space 0x3f - (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing)
	.endif
	@ field-script:0x264431 LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing
	.globl LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing
LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing: @ 0x08264AED
	.string "まえにね　{0xFD}{0x04}さんが\nとても　{0xFD}{0x02}な　{0xFD}{0x03}を\lわたしに　くれたの\pすごく　たいせつに　してるのよ{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing) > 0x31
	.error "LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing) < 0x31
	.space 0x31 - (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing)
	.endif
	@ field-script:0x26443F LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing
	.globl LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing
LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing: @ 0x08264B1E
	.string "ねえ……　もし　よかったら\nあなたの　もってる　{0xFD}{0x02}な　もの\lわたしに　わけて　くれない　かしら？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing) > 0x32
	.error "LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing) < 0x32
	.space 0x32 - (. - LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing)
	.endif
	@ field-script:0x264468 LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe
	.globl LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe
LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe: @ 0x08264B50
	.string "……ほんと？　なにを　いただけるの？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe) > 0x13
	.error "LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe) < 0x13
	.space 0x13 - (. - LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe)
	.endif
	@ field-script:0x26445E LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye
	.globl LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye
LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye: @ 0x08264B63
	.string "あっ　そう……\nじゃあ　さよならね……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye) > 0x14
	.error "LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye) < 0x14
	.space 0x14 - (. - LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye)
	.endif
	@ field-script:0x264498 LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare
	.globl LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare
LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare: @ 0x08264B77
	.string "あら……　いただけないの？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare) > 0xe
	.error "LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare) < 0xe
	.space 0xe - (. - LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare)
	.endif
	@ field-script:0x2644D6 LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt
	.globl LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt
LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt: @ 0x08264B85
	.string "えっ……\n{0xFD}{0x03}って　{0xFD}{0x02}？\p……へえぇ　そうなの　かしらねぇ……\pとりあえず　ありがとう……\nきっと　たいせつに　するわね……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt) > 0x40
	.error "LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt) < 0x40
	.space 0x40 - (. - LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt)
	.endif
	@ field-script:0x2644FF LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis
	.globl LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis
LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis: @ 0x08264BC5
	.string "まぁ……\pなかなか　{0xFD}{0x02}な　{0xFD}{0x03}ね\nすてき　じゃない……　うっとり　するわ……\pありがとう……\nたいせつに　するわね……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis) > 0x3d
	.error "LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis) < 0x3d
	.space 0x3d - (. - LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis)
	.endif
	@ field-script:0x26450C LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis
	.globl LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis
LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis: @ 0x08264C02
	.string "……す　す　すっ\pすっごーいっ！\nなんて　{0xFD}{0x02}！　{0xFD}{0x02}なのっ！\pここまで　{0xFD}{0x02}な　{0xFD}{0x03}が\nよのなかに　あるなんて！\pありがとう！\pいっしょう　わたしの\nたからものに　するわ！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis) > 0x58
	.error "LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis) < 0x58
	.space 0x58 - (. - LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis)
	.endif
	@ field-script:0x264524 LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn
	.globl LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn
LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn: @ 0x08264C5A
	.string "すてきな　ものを　くれた　おれいに\nとっておきの　プレゼントを　あ・げ・る！\lだいじにして　ちょうだいね……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn) > 0x37
	.error "LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn) < 0x37
	.space 0x37 - (. - LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn)
	.endif
	@ field-script:0x26454F LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt
	.globl LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt
LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt: @ 0x08264C91
	.string "あら　もちきれない　じゃないの……\pどうぐを　せいり　してから\nまた　いらっしゃい……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt) > 0x2c
	.error "LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt) < 0x2c
	.space 0x2c - (. - LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt)
	.endif
	@ field-script:0x264560 LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady
	.globl LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady
LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady: @ 0x08264CBD
	.string "あたし　クイズ　おねえさん！\nクイズ　だーいすき！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady) > 0x1a
	.error "LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady) < 0x1a
	.space 0x1a - (. - LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady)
	.endif
	@ field-script:0x2645D2 LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz
	.globl LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz
LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz: @ 0x08264CD7
	.string "あれっ？\pいまは　あなたの　かんがえた　クイズに\nチャレンジする　ひとを　さがしてるの！\lだから　また　こんどね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz) > 0x3a
	.error "LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz) < 0x3a
	.space 0x3a - (. - LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz)
	.endif
	@ field-script:0x2645DC LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger
	.globl LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger
LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger: @ 0x08264D11
	.string "いま　{0xFD}{0x02}さんの　かんがえた　クイズに\nこたえて　くれる　ひとを　さがしてるの！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger) > 0x29
	.error "LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger) < 0x29
	.space 0x29 - (. - LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger)
	.endif
	@ field-script:0x2645FD LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge
	.globl LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge
LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge: @ 0x08264D3A
	.string "せいかい　したら\nしょうひんも　あるよー！\lあなた　チャレンジ　して　みない？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge) > 0x28
	.error "LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge) < 0x28
	.space 0x28 - (. - LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge)
	.endif
	@ field-script:0x264696 LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer
	.globl LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer
LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer: @ 0x08264D62
	.string "……　……　……　……\n……　……　……　……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer) > 0x18
	.error "LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer) < 0x18
	.space 0x18 - (. - LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer)
	.endif
	@ field-script:0x26461C LilycoveCity_PokemonCenter_1F_Text_HowBoringBye
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl LilycoveCity_PokemonCenter_1F_Text_HowBoringBye
LilycoveCity_PokemonCenter_1F_Text_HowBoringBye: @ 0x08264D7A
	.string "つまんないの！　バイバイ！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_HowBoringBye) != 0xe
	.error "LilycoveCity_PokemonCenter_1F_Text_HowBoringBye must retain its original byte length"
	.endif
	@ field-script:0x26466A LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit
	.globl LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit
LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit: @ 0x08264D88
	.string "えっー！　あきらめちゃうの？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit) > 0xf
	.error "LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit) < 0xf
	.space 0xf - (. - LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit)
	.endif
	@ field-script:0x264689 LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime
	.globl LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime
LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime: @ 0x08264D97
	.string "また　チャレンジ　してねー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime) > 0xf
	.error "LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime) < 0xf
	.space 0xf - (. - LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime)
	.endif
	@ field-script:0x2646C3 LilycoveCity_PokemonCenter_1F_Text_YouGotItRight
	.globl LilycoveCity_PokemonCenter_1F_Text_YouGotItRight
LilycoveCity_PokemonCenter_1F_Text_YouGotItRight: @ 0x08264DA6
	.string "すっごい！　せいかい！\nきゃー！　あなたって　センス　あるねー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouGotItRight) > 0x21
	.error "LilycoveCity_PokemonCenter_1F_Text_YouGotItRight may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouGotItRight) < 0x21
	.space 0x21 - (. - LilycoveCity_PokemonCenter_1F_Text_YouGotItRight)
	.endif
	@ field-script:0x264712 LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize
LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize: @ 0x08264DC7
	.string "クイズ　せいかい　おめでとー！\n{0xFD}{0x02}さん　からの\lごほうびが　ありまーす！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize) != 0x26
	.error "LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize must retain its original byte length"
	.endif
	@ Embedded ROM bytes: file offset 0x264DED, size 0xE
	.byte 0xFD, 0x02, 0x1A, 0xFE, 0xFD, 0x03, 0x2D, 0x00, 0x23, 0x27, 0x50, 0x10, 0xAB, 0xFF
	@ field-script:0x264756 LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp
	.globl LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp
LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp: @ 0x08264DFB
	.string "あれー？　どうぐが　いっぱい　みたいだよ！\nバッグを　せいり　してから　また　きてね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp) > 0x2c
	.error "LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp) < 0x2c
	.space 0x2c - (. - LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp)
	.endif
	@ field-script:0x2646E0 LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs
	.globl LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs
LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs: @ 0x08264E27
	.string "うーん……　は・ず・れ！\nせいかいは　{0xFD}{0x04}でした！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs) > 0x1a
	.error "LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs) < 0x1a
	.space 0x1a - (. - LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs)
	.endif
	@ field-script:0x2646E8 LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize
LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize: @ 0x08264E41
	.string "ざんねん　でしたー！\pクイズ　せいかいの　しょうひんの\n{0xFD}{0x02}は\lおねえさんが　もらっちゃいまーす！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize) != 0x32
	.error "LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize must retain its original byte length"
	.endif
	@ field-script:0x264763 LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz
	.globl LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz
LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz: @ 0x08264E73
	.string "ねえ！　ねえ！　あなたも\nクイズ　つくって　みない？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz) > 0x1b
	.error "LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz) < 0x1b
	.space 0x1b - (. - LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz)
	.endif
	@ field-script:0x264785 LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime
	.globl LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime
LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime: @ 0x08264E8E
	.string "そっか……\nじゃあー　また　こんどね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime) > 0x14
	.error "LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime) < 0x14
	.space 0x14 - (. - LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime)
	.endif
	@ field-script:0x26478F LilycoveCity_PokemonCenter_1F_Text_PickYourPrize
	.globl LilycoveCity_PokemonCenter_1F_Text_PickYourPrize
LilycoveCity_PokemonCenter_1F_Text_PickYourPrize: @ 0x08264EA2
	.string "じゃあー　まず\nクイズに　せいかいした　ひとに\lあげる　しょうひんを　きめてね！\pただし　クイズに　チャレンジした　ひとが\nこたえを　はずしちゃった　ときは\lおねえさんが　しょうひん　もらっちゃうよ！\lちゅうい　してね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PickYourPrize) > 0x6f
	.error "LilycoveCity_PokemonCenter_1F_Text_PickYourPrize may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PickYourPrize) < 0x6f
	.space 0x6f - (. - LilycoveCity_PokemonCenter_1F_Text_PickYourPrize)
	.endif
	@ field-script:0x2647B9 LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize
	.globl LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize
LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize: @ 0x08264F11
	.string "しょうひんを　きめないと\nクイズは　できないよ！\lつくるの　やめちゃうの？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize) > 0x26
	.error "LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize) < 0x26
	.space 0x26 - (. - LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize)
	.endif
	@ field-script:0x2647D8 LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz
	.globl LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz
LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz: @ 0x08264F37
	.string "すてきな　しょうひんだね！\pじゃあ　つぎに　クイズの\nもんだいと　こたえを　かんがえてね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz) > 0x2e
	.error "LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz) < 0x2e
	.space 0x2e - (. - LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz)
	.endif
	@ field-script:0x264802 LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion
	.globl LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion
LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion: @ 0x08264F65
	.string "クイズの　もんだい　つくるの　やめる？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion) > 0x14
	.error "LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion) < 0x14
	.space 0x14 - (. - LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion)
	.endif
	@ Embedded ROM bytes: file offset 0x264F79, size 0x13
	@ semanticized-mass: charmap string (19 bytes including EOS)
	.string "クイズの　こたえ　きめるの　やめる？"
	.byte EOS
