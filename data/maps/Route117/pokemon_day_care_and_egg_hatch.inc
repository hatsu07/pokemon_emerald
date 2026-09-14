.globl Route117_EventScript_DaycareMan
Route117_EventScript_DaycareMan: @ 0x082576E1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	@ event command: special
	special GetDaycareMonNicknames
	specialvar 0x800D, GetDaycareState
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_EventScript_DaycareEggWaiting
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_EventScript_CheckOnOneMon
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, Route117_EventScript_CheckOnTwoMons
	loadword 0x00, Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon
	callstd 0x04
	release
	end
Route117_EventScript_DaycareEggWaiting: @ 0x08257716
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, Route117_Text_DoYouWantEgg
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_EventScript_DaycareAcceptEgg
	loadword 0x00, Route117_Text_IWillKeepDoYouWantIt
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_EventScript_DaycareAcceptEgg
	loadword 0x00, Route117_Text_IllKeepIt
	callstd 0x04
	clearflag 0x0086
	@ event command: special
	special RejectEggFromDayCare
	release
	end
Route117_EventScript_DaycareAcceptEgg: @ 0x0825774C
	specialvar 0x800D, CalculatePlayerPartyCount
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x05, Route117_EventScript_DaycareReceiveEgg
	loadword 0x00, Route117_Text_YouHaveNoRoomForIt
	callstd 0x04
	release
	end
Route117_EventScript_DaycareReceiveEgg: @ 0x08257766
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message Route117_Text_ReceivedEgg
	playfanfare 0x016F
	waitfanfare
	waitbuttonpress
	loadword 0x00, Route117_Text_TakeGoodCareOfIt
	callstd 0x04
	@ event command: special
	special GiveEggFromDaycare
	clearflag 0x0086
	release
	end
Route117_EventScript_CheckMonReceivedMail: @ 0x08257780
	specialvar 0x800D, CheckDaycareMonReceivedMail
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, Route117_EventScript_MonReceivedMail
	return
Route117_EventScript_MonReceivedMail: @ 0x08257791
	loadword 0x00, Route117_Text_FriendlyWithOtherTrainersMon
	callstd 0x04
	return
Route117_EventScript_CheckOnOneMon: @ 0x0825779A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special GetDaycareMonNicknames
	loadword 0x00, Route117_Text_YourMonIsDoingFine
	callstd 0x04
	setvar 0x8004, 0x0000
	call Route117_EventScript_CheckMonReceivedMail
	release
	end
Route117_EventScript_CheckOnTwoMons: @ 0x082577B1
	@ event command: special
	special GetDaycareMonNicknames
	loadword 0x00, Route117_Text_YourMonsAreDoingFine
	callstd 0x04
	@ event command: special
	special SetDaycareCompatibilityString
	@ event command: special
	special ShowFieldMessageStringVar4
	waitmessage
	waitbuttonpress
	setvar 0x8004, 0x0000
	call Route117_EventScript_CheckMonReceivedMail
	setvar 0x8004, 0x0001
	call Route117_EventScript_CheckMonReceivedMail
	release
	end
.globl Route117_PokemonDayCare_EventScript_DaycareWoman
Route117_PokemonDayCare_EventScript_DaycareWoman: @ 0x082577DA
	lock
	faceplayer
	specialvar 0x800D, GetDaycareState
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_EggWaiting
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OneMonInDaycare
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, Route117_PokemonDayCare_EventScript_TwoMonsInDaycare
	loadword 0x00, Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_GiveMonToRaise
	loadword 0x00, Route117_PokemonDayCare_Text_FineThenComeAgain
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_GiveMonToRaise: @ 0x0825781F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	specialvar 0x800D, CountPartyNonEggMons
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OnlyOneMon
	specialvar 0x800D, CountPlayerNonEggMons
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OnlyTwoAliveMons
	loadword 0x00, Route117_PokemonDayCare_Text_WhichMonShouldWeRaise
	callstd 0x04
	fadescreen 0x01
	@ event command: special
	special ChooseSendDaycareMon
	waitstate
	compare_var_to_value 0x8004, 0x00FF
	goto_if 0x01, Route117_PokemonDayCare_EventScript_ComeAgain
	specialvar 0x800D, CountPartyAliveNonEggMons_IgnoreVar0x8004Slot
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OnlyOneAliveMon
	specialvar 0x8005, GetSelectedMonNickAndSpecies
	waitse
	playmoncry 0x8005, 0x0000
	loadword 0x00, Route117_PokemonDayCare_Text_WellRaiseYourMon
	callstd 0x04
	waitmoncry
	@ event command: special
	special StoreSelectedPokemonInDaycare
	incrementgamestat 0x2F
	specialvar 0x800D, GetDaycareState
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_CanRaiseOneMore
	release
	end
Route117_PokemonDayCare_EventScript_ComeAgain: @ 0x08257893
	loadword 0x00, Route117_PokemonDayCare_Text_ComeAgain
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_CanRaiseOneMore: @ 0x0825789D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, Route117_PokemonDayCare_Text_WeCanRaiseOneMore
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_GiveMonToRaise
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_OnlyOneMon: @ 0x082578B6
	loadword 0x00, Route117_PokemonDayCare_Text_YouHaveJustOneMon
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_OnlyOneAliveMon: @ 0x082578C0
	loadword 0x00, Route117_PokemonDayCare_Text_WhatWillYouBattleWith
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_OnlyTwoAliveMons: @ 0x082578CA
	loadword 0x00, Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_EggWaiting: @ 0x082578D4
	loadword 0x00, Route117_PokemonDayCare_Text_HusbandWasLookingForYou
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_YourMonHasGrownXLevels: @ 0x082578DE
	loadword 0x00, Route117_PokemonDayCare_Text_YourMonHasGrownXLevels
	callstd 0x04
	return
Route117_PokemonDayCare_EventScript_DisplayLevelsGained: @ 0x082578E7
	specialvar 0x800D, GetNumLevelsGainedFromDaycare
	compare_var_to_value 0x800D, 0x0000
	call_if 0x05, Route117_PokemonDayCare_EventScript_YourMonHasGrownXLevels
	return
Route117_PokemonDayCare_EventScript_OneMonInDaycare: @ 0x082578F8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, Route117_PokemonDayCare_Text_GoodToSeeYou
	callstd 0x04
	setvar 0x8004, 0x0000
	call Route117_PokemonDayCare_EventScript_DisplayLevelsGained
	loadword 0x00, Route117_PokemonDayCare_Text_WeCanRaiseOneMore
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_GiveMonToRaise
	loadword 0x00, Route117_PokemonDayCare_Text_TakeYourMonBack
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_TryRetrieveMon
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_TryRetrieveMon: @ 0x08257936
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	specialvar 0x800D, CalculatePlayerPartyCount
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, Route117_PokemonDayCare_EventScript_NoRoom
	specialvar 0x800D, GetDaycareState
	setvar 0x8004, 0x0000
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_CostPrompt
	@ event command: special
	special ShowDaycareLevelMenu
	waitstate
	copyvar 0x8004, 0x800D
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_ComeAgain
	goto Route117_PokemonDayCare_EventScript_CostPrompt
	.byte 0x02
Route117_PokemonDayCare_EventScript_CostPrompt: @ 0x08257975
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special GetDaycareCost
	loadword 0x00, Route117_PokemonDayCare_Text_ItWillCostX
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_CheckEnoughMoney
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_CheckEnoughMoney: @ 0x08257991
	specialvar 0x800D, IsEnoughForCostInVar0x8005
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_RetrieveMon
	loadword 0x00, Route117_PokemonDayCare_Text_NotEnoughMoney
	callstd 0x04
	release
	end
Route117_PokemonDayCare_EventScript_RetrieveMon: @ 0x082579AB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, Route117_PokemonDayCare_Movement_RetrieveDaycareMon
	@ event command: waitmovement
	waitmovement 0x0000
	specialvar 0x800D, TakePokemonFromDaycare
	@ event command: special
	special SubtractMoneyFromVar0x8005
	playse 0x005F
	loadword 0x00, Route117_PokemonDayCare_Text_HeresYourMon
	callstd 0x04
	waitse
	playmoncry 0x800D, 0x0000
	loadword 0x00, Route117_PokemonDayCare_Text_TookBackMon
	callstd 0x04
	waitmoncry
	specialvar 0x800D, GetDaycareState
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, Route117_PokemonDayCare_EventScript_AskRetrieveOtherMon
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_AskRetrieveOtherMon: @ 0x082579ED
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, Route117_PokemonDayCare_Text_TakeOtherOneBackToo
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_TryRetrieveMon
	goto Route117_PokemonDayCare_EventScript_ComeAgain
	.byte 0x02
Route117_PokemonDayCare_EventScript_NoRoom: @ 0x08257A06
	loadword 0x00, Route117_PokemonDayCare_Text_YourTeamIsFull
	callstd 0x04
	release
	end
Route117_PokemonDayCare_Movement_RetrieveDaycareMon: @ 0x08257A10
	@ ANALYSIS: SEMANTIC_NUMERIC_MOVEMENT
	@ Object-movement command bytecode/sequence; numeric bytes are movement commands and terminators.
	@ object movement sequence
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	face_up
	walk_slow_up
	set_invisible
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_down
	set_visible
	walk_slow_down
	step_end
.globl Route117_PokemonDayCare_EventScript_UnusedEnd
Route117_PokemonDayCare_EventScript_UnusedEnd: @ 0x08257A24
	end
Route117_PokemonDayCare_EventScript_TwoMonsInDaycare: @ 0x08257A25
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, Route117_PokemonDayCare_Text_GoodToSeeYou
	callstd 0x04
	setvar 0x8004, 0x0000
	call Route117_PokemonDayCare_EventScript_DisplayLevelsGained
	setvar 0x8004, 0x0001
	call Route117_PokemonDayCare_EventScript_DisplayLevelsGained
	loadword 0x00, Route117_PokemonDayCare_Text_TakeYourMonBack
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_TryRetrieveMon
	loadword 0x00, Route117_PokemonDayCare_Text_ComeAgain
	callstd 0x04
	release
	end
	.byte 0x25, 0xBD, 0x00, 0x27, 0x21, 0x0D, 0x80, 0x02, 0x00, 0x06, 0x01, 0x93, 0x78, 0x25, 0x08, 0x19
	.byte 0x04, 0x80, 0x0D, 0x80, 0x26, 0x0D, 0x80, 0xC0, 0x00, 0x0F, 0x00, 0xF6, 0x7D, 0x25, 0x08, 0x09
	.byte 0x04, 0x0F, 0x00, 0x57, 0x7D, 0x25, 0x08, 0x09, 0x04, 0x6C, 0x02
	.globl EventScript_EggHatch
	@ analyzed canonical ROM range 0x08257A89-0x08257A97
	@ semantic recovery: script_data; byte-verified against linked ROM
EventScript_EggHatch: @ 0x08257A89
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, Text_EggHatchHuh
	callstd 0x04
	@ event command: special
	special EggHatch
	waitstate
	releaseall
	end
	@ field-script:0x25770E Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon
Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon: @ 0x08257A98
	.string "わしは　そだてや　じいさんじゃ\pここで　みんなの　だいじな　ポケモンの\nめんどうを　みて　おるのじゃよ\pなにか　そだてて　ほしければ\nばあさんに　たのんで　おくれ"
	.byte EOS
	.if (. - Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon) != 0x52
	.error "Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon must retain its original byte length"
	.endif
	@ field-script:0x257718 Route117_Text_DoYouWantEgg
	.globl Route117_Text_DoYouWantEgg
Route117_Text_DoYouWantEgg: @ 0x08257AEA
	.string "おお！　あんたか\pあずかっていた　ポケモンを\nそだてていたら……なんと！\pポケモンが　タマゴを\nもっておったんじゃ！\pどこから　もってきたか　わからんが\nあんたの　ポケモンが　もってたんじゃ\pやっぱり　ほしいじゃろ？"
	.byte EOS
	.if (. - Route117_Text_DoYouWantEgg) > 0x6d
	.error "Route117_Text_DoYouWantEgg may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_DoYouWantEgg) < 0x6d
	.space 0x6d - (. - Route117_Text_DoYouWantEgg)
	.endif
	@ field-script:0x25779F Route117_Text_YourMonIsDoingFine
	.globl Route117_Text_YourMonIsDoingFine
Route117_Text_YourMonIsDoingFine: @ 0x08257B57
	.string "おお　あんたか！　よくきたな\n{0xFD}{0x02}は　げんきじゃぞ"
	.byte EOS
	.if (. - Route117_Text_YourMonIsDoingFine) > 0x1a
	.error "Route117_Text_YourMonIsDoingFine may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_YourMonIsDoingFine) < 0x1a
	.space 0x1a - (. - Route117_Text_YourMonIsDoingFine)
	.endif
	@ field-script:0x25773E Route117_Text_IllKeepIt
	.globl Route117_Text_IllKeepIt
Route117_Text_IllKeepIt: @ 0x08257B71
	.string "それじゃ　わしが　もらおう\nありがとよ"
	.byte EOS
	.if (. - Route117_Text_IllKeepIt) > 0x14
	.error "Route117_Text_IllKeepIt may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_IllKeepIt) < 0x14
	.space 0x14 - (. - Route117_Text_IllKeepIt)
	.endif
	@ field-script:0x25775E Route117_Text_YouHaveNoRoomForIt
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_Text_YouHaveNoRoomForIt
Route117_Text_YouHaveNoRoomForIt: @ 0x08257B85
	.string "てもちが　いっぱいの　ようじゃな…\nてもちを　せいりしてから　またきなさい"
	.byte EOS
	.if (. - Route117_Text_YouHaveNoRoomForIt) != 0x26
	.error "Route117_Text_YouHaveNoRoomForIt must retain its original byte length"
	.endif
	@ field-script:0x257767 Route117_Text_ReceivedEgg
	.globl Route117_Text_ReceivedEgg
Route117_Text_ReceivedEgg: @ 0x08257BAB
	.string "{0xFD}{0x01}は　そだてや　じいさんから\nタマゴを　もらった！"
	.byte EOS
	.if (. - Route117_Text_ReceivedEgg) > 0x1b
	.error "Route117_Text_ReceivedEgg may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_ReceivedEgg) < 0x1b
	.space 0x1b - (. - Route117_Text_ReceivedEgg)
	.endif
	@ field-script:0x257772 Route117_Text_TakeGoodCareOfIt
	.globl Route117_Text_TakeGoodCareOfIt
Route117_Text_TakeGoodCareOfIt: @ 0x08257BC6
	.string "だいじにそだてなさいよ！"
	.byte EOS
	.if (. - Route117_Text_TakeGoodCareOfIt) > 0xd
	.error "Route117_Text_TakeGoodCareOfIt may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_TakeGoodCareOfIt) < 0xd
	.space 0xd - (. - Route117_Text_TakeGoodCareOfIt)
	.endif
	@ field-script:0x257793 Route117_Text_FriendlyWithOtherTrainersMon
	.globl Route117_Text_FriendlyWithOtherTrainersMon
Route117_Text_FriendlyWithOtherTrainersMon: @ 0x08257BD3
	.string "ところで　あんたの　{0xFD}{0x02}じゃが\pなんか　{0xFD}{0x03}とこの　{0xFD}{0x04}と\nなかよく　あそんで　おったぞ\pしかも　なにやら　メールを\nもらっておった　ようじゃ"
	.byte EOS
	.if (. - Route117_Text_FriendlyWithOtherTrainersMon) > 0x48
	.error "Route117_Text_FriendlyWithOtherTrainersMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_FriendlyWithOtherTrainersMon) < 0x48
	.space 0x48 - (. - Route117_Text_FriendlyWithOtherTrainersMon)
	.endif
	@ analyzed canonical ROM range 0x08257C1B-0x08257C34
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x9F, 0x59, 0x73, 0x7E, 0x2D, 0x00, 0x1B, 0x07, 0x14, 0x28, 0x10, 0x02, 0x00, 0x14, 0x07, 0x1A
	.byte 0xFE, 0x46, 0x0B, 0x2E, 0x16, 0x00, 0x02, 0x50, 0x13, 0x00
	.include "data/text/modules/easy_chat/easy_chat_group_conditions_field_text.inc"
	@ field-script:0x2577B6 Route117_Text_YourMonsAreDoingFine
	.globl Route117_Text_YourMonsAreDoingFine
Route117_Text_YourMonsAreDoingFine: @ 0x08257C39
	.string "おお　あんたか！　よくきたな\n{0xFD}{0x02}と　{0xFD}{0x03}は　げんきじゃぞ"
	.byte EOS
	.if (. - Route117_Text_YourMonsAreDoingFine) > 0x1e
	.error "Route117_Text_YourMonsAreDoingFine may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_YourMonsAreDoingFine) < 0x1e
	.space 0x1e - (. - Route117_Text_YourMonsAreDoingFine)
	.endif
	@ field-script:0x25772B Route117_Text_IWillKeepDoYouWantIt
	.globl Route117_Text_IWillKeepDoYouWantIt
Route117_Text_IWillKeepDoYouWantIt: @ 0x08257C57
	.string "わしが　もらってしまうぞ\nほんとうは　ほしいんじゃろ？"
	.byte EOS
	.if (. - Route117_Text_IWillKeepDoYouWantIt) > 0x1c
	.error "Route117_Text_IWillKeepDoYouWantIt may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_IWillKeepDoYouWantIt) < 0x1c
	.space 0x1c - (. - Route117_Text_IWillKeepDoYouWantIt)
	.endif
	@ field-script:0x257804 Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon
	.globl Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon
Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon: @ 0x08257C73
	.string "わしは　そだてや　ばあさんじゃ\pおまえさんの　かわりに　ポケモンを\nそだてて　あげるよ\pなにか　そだてて　ほしいのかい？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon) > 0x3d
	.error "Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon) < 0x3d
	.space 0x3d - (. - Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon)
	.endif
	@ field-script:0x257841 Route117_PokemonDayCare_Text_WhichMonShouldWeRaise
	.globl Route117_PokemonDayCare_Text_WhichMonShouldWeRaise
Route117_PokemonDayCare_Text_WhichMonShouldWeRaise: @ 0x08257CB0
	.string "どのこを　そだてて　みるかね？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WhichMonShouldWeRaise) > 0x10
	.error "Route117_PokemonDayCare_Text_WhichMonShouldWeRaise may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_WhichMonShouldWeRaise) < 0x10
	.space 0x10 - (. - Route117_PokemonDayCare_Text_WhichMonShouldWeRaise)
	.endif
	@ field-script:0x257875 Route117_PokemonDayCare_Text_WellRaiseYourMon
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_PokemonDayCare_Text_WellRaiseYourMon
Route117_PokemonDayCare_Text_WellRaiseYourMon: @ 0x08257CC0
	.string "それでは　{0xFD}{0x02}を\nしばらく　あずかるぞ\pてきとうに　じかんが\nたったら　またきなさい"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WellRaiseYourMon) != 0x2b
	.error "Route117_PokemonDayCare_Text_WellRaiseYourMon must retain its original byte length"
	.endif
	@ field-script:0x25789F Route117_PokemonDayCare_Text_WeCanRaiseOneMore
	.globl Route117_PokemonDayCare_Text_WeCanRaiseOneMore
Route117_PokemonDayCare_Text_WeCanRaiseOneMore: @ 0x08257CEB
	.string "2ひき　までなら　あずかれるけど\nもう　1ぴき　そだててみるかい？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WeCanRaiseOneMore) > 0x22
	.error "Route117_PokemonDayCare_Text_WeCanRaiseOneMore may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_WeCanRaiseOneMore) < 0x22
	.space 0x22 - (. - Route117_PokemonDayCare_Text_WeCanRaiseOneMore)
	.endif
	@ field-script:0x2578D6 Route117_PokemonDayCare_Text_HusbandWasLookingForYou
	.globl Route117_PokemonDayCare_Text_HusbandWasLookingForYou
Route117_PokemonDayCare_Text_HusbandWasLookingForYou: @ 0x08257D0D
	.string "じいさんが　あんたを　さがして　おったぞ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_HusbandWasLookingForYou) > 0x15
	.error "Route117_PokemonDayCare_Text_HusbandWasLookingForYou may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_HusbandWasLookingForYou) < 0x15
	.space 0x15 - (. - Route117_PokemonDayCare_Text_HusbandWasLookingForYou)
	.endif
	@ field-script:0x257817 Route117_PokemonDayCare_Text_FineThenComeAgain
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_PokemonDayCare_Text_FineThenComeAgain
Route117_PokemonDayCare_Text_FineThenComeAgain: @ 0x08257D22
	.string "そうかい　それじゃ　また　きておくれ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_FineThenComeAgain) != 0x13
	.error "Route117_PokemonDayCare_Text_FineThenComeAgain must retain its original byte length"
	.endif
	@ field-script:0x2579A3 Route117_PokemonDayCare_Text_NotEnoughMoney
	.globl Route117_PokemonDayCare_Text_NotEnoughMoney
Route117_PokemonDayCare_Text_NotEnoughMoney: @ 0x08257D35
	.string "おかねが　たりない　ようじゃのう…"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_NotEnoughMoney) > 0x12
	.error "Route117_PokemonDayCare_Text_NotEnoughMoney may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_NotEnoughMoney) < 0x12
	.space 0x12 - (. - Route117_PokemonDayCare_Text_NotEnoughMoney)
	.endif
	@ field-script:0x2579EF Route117_PokemonDayCare_Text_TakeOtherOneBackToo
	.globl Route117_PokemonDayCare_Text_TakeOtherOneBackToo
Route117_PokemonDayCare_Text_TakeOtherOneBackToo: @ 0x08257D47
	.string "もう　1ぴきも　ひきとるかい？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_TakeOtherOneBackToo) > 0x10
	.error "Route117_PokemonDayCare_Text_TakeOtherOneBackToo may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_TakeOtherOneBackToo) < 0x10
	.space 0x10 - (. - Route117_PokemonDayCare_Text_TakeOtherOneBackToo)
	.endif
	@ field-script:0x257895 Route117_PokemonDayCare_Text_ComeAgain
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_PokemonDayCare_Text_ComeAgain
Route117_PokemonDayCare_Text_ComeAgain: @ 0x08257D57
	.string "それじゃ　また　きておくれ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_ComeAgain) != 0xe
	.error "Route117_PokemonDayCare_Text_ComeAgain must retain its original byte length"
	.endif
	@ field-script:0x2578FA Route117_PokemonDayCare_Text_GoodToSeeYou
	.globl Route117_PokemonDayCare_Text_GoodToSeeYou
Route117_PokemonDayCare_Text_GoodToSeeYou: @ 0x08257D65
	.string "おお　あんたか！　よくきたな\nおまえさんの　ポケモンは　ゲンキじゃぞ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_GoodToSeeYou) > 0x23
	.error "Route117_PokemonDayCare_Text_GoodToSeeYou may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_GoodToSeeYou) < 0x23
	.space 0x23 - (. - Route117_PokemonDayCare_Text_GoodToSeeYou)
	.endif
	@ field-script:0x2578E0 Route117_PokemonDayCare_Text_YourMonHasGrownXLevels
	.globl Route117_PokemonDayCare_Text_YourMonHasGrownXLevels
Route117_PokemonDayCare_Text_YourMonHasGrownXLevels: @ 0x08257D88
	.string "{0xFD}{0x02}は　レベルで　いうと\n{0xFD}{0x03}くらい　そだって　おるぞ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_YourMonHasGrownXLevels) > 0x1c
	.error "Route117_PokemonDayCare_Text_YourMonHasGrownXLevels may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_YourMonHasGrownXLevels) < 0x1c
	.space 0x1c - (. - Route117_PokemonDayCare_Text_YourMonHasGrownXLevels)
	.endif
	@ field-script:0x257A08 Route117_PokemonDayCare_Text_YourTeamIsFull
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_PokemonDayCare_Text_YourTeamIsFull
Route117_PokemonDayCare_Text_YourTeamIsFull: @ 0x08257DA4
	.string "てもちの　ポケモンがいっぱいじゃよ！\nポケモンを　せいりしてから　きなさい"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_YourTeamIsFull) != 0x26
	.error "Route117_PokemonDayCare_Text_YourTeamIsFull must retain its original byte length"
	.endif
	@ Original ROM bytes: 0x257DCA-0x257DDC (0x13 bytes)
	.byte 0x45, 0x50, 0x11, 0x19, 0x00, 0x9F, 0x59, 0x73, 0x7E, 0x2D, 0x00, 0x1B, 0x07, 0x14, 0x29, 0x06
	.byte 0x02, 0xAC, 0xFF
	@ field-script:0x25797A Route117_PokemonDayCare_Text_ItWillCostX
	.globl Route117_PokemonDayCare_Text_ItWillCostX
Route117_PokemonDayCare_Text_ItWillCostX: @ 0x08257DDD
	.string "{0xFD}{0x02}を　ひきとるなら\nりょうきんは　{0xFD}{0x03}円　だよ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_ItWillCostX) > 0x19
	.error "Route117_PokemonDayCare_Text_ItWillCostX may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_ItWillCostX) < 0x19
	.space 0x19 - (. - Route117_PokemonDayCare_Text_ItWillCostX)
	.endif
	@ field-script:0x2579C2 Route117_PokemonDayCare_Text_HeresYourMon
	.globl Route117_PokemonDayCare_Text_HeresYourMon
Route117_PokemonDayCare_Text_HeresYourMon: @ 0x08257DF6
	.string "はいよ　たしかに！\nじゃあ　ポケモンを　つれていきなさい！"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_HeresYourMon) > 0x1e
	.error "Route117_PokemonDayCare_Text_HeresYourMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_HeresYourMon) < 0x1e
	.space 0x1e - (. - Route117_PokemonDayCare_Text_HeresYourMon)
	.endif
	@ field-script:0x2579D0 Route117_PokemonDayCare_Text_TookBackMon
	.globl Route117_PokemonDayCare_Text_TookBackMon
Route117_PokemonDayCare_Text_TookBackMon: @ 0x08257E14
	.string "{0xFD}{0x01}は　そだてや　ばあさんから\n{0xFD}{0x02}を　ひきとった！"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_TookBackMon) > 0x1b
	.error "Route117_PokemonDayCare_Text_TookBackMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_TookBackMon) < 0x1b
	.space 0x1b - (. - Route117_PokemonDayCare_Text_TookBackMon)
	.endif
	@ field-script:0x2578B8 Route117_PokemonDayCare_Text_YouHaveJustOneMon
	.globl Route117_PokemonDayCare_Text_YouHaveJustOneMon
Route117_PokemonDayCare_Text_YouHaveJustOneMon: @ 0x08257E2F
	.string "おや？　ポケモンが\n1ぴき　しか　いないようだな\pまた　きなさいよ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_YouHaveJustOneMon) > 0x22
	.error "Route117_PokemonDayCare_Text_YouHaveJustOneMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_YouHaveJustOneMon) < 0x22
	.space 0x22 - (. - Route117_PokemonDayCare_Text_YouHaveJustOneMon)
	.endif
	@ field-script:0x25791F Route117_PokemonDayCare_Text_TakeYourMonBack
	.globl Route117_PokemonDayCare_Text_TakeYourMonBack
Route117_PokemonDayCare_Text_TakeYourMonBack: @ 0x08257E51
	.string "ポケモンを　ひきとるかい？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_TakeYourMonBack) > 0xe
	.error "Route117_PokemonDayCare_Text_TakeYourMonBack may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_TakeYourMonBack) < 0xe
	.space 0xe - (. - Route117_PokemonDayCare_Text_TakeYourMonBack)
	.endif
	@ field-script:0x2578C2 Route117_PokemonDayCare_Text_WhatWillYouBattleWith
	.globl Route117_PokemonDayCare_Text_WhatWillYouBattleWith
Route117_PokemonDayCare_Text_WhatWillYouBattleWith: @ 0x08257E5F
	.string "その　ポケモンを　あずけると\nたたかえなく　なるぞ\pまた　きなさいよ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WhatWillYouBattleWith) > 0x23
	.error "Route117_PokemonDayCare_Text_WhatWillYouBattleWith may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_WhatWillYouBattleWith) < 0x23
	.space 0x23 - (. - Route117_PokemonDayCare_Text_WhatWillYouBattleWith)
	.endif
	@ field-script:0x257A8C Text_EggHatchHuh
	.globl Text_EggHatchHuh
Text_EggHatchHuh: @ 0x08257E82
	.string "おや…？"
	.byte EOS
	.if (. - Text_EggHatchHuh) > 0x5
	.error "Text_EggHatchHuh may not grow beyond its original slot"
	.endif
	.if (. - Text_EggHatchHuh) < 0x5
	.space 0x5 - (. - Text_EggHatchHuh)
	.endif
	@ field-script:0x2578CC Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne
	.globl Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne
Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne: @ 0x08257E87
	.string "おや？　おまえさん\nその　ポケモンを　あずけると\lぜんぶで　ポケモンが　1ぴき　だけに\lなって　しまう　みたいじゃな\pもうちょっと　たくさん　つかまえてから\nきてみては　どうじゃ？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne) > 0x5b
	.error "Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne) < 0x5b
	.space 0x5b - (. - Route117_PokemonDayCare_Text_YoullBeLeftWithJustOne)
	.endif
