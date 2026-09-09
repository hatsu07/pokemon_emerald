.globl Route117_EventScript_DaycareMan
Route117_EventScript_DaycareMan: @ 0x082576E1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	@ event command: special
	special GetDaycareMonNicknames
	specialvar_ 0x800D, 0x00B6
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
	specialvar_ 0x800D, 0x0083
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
	specialvar_ 0x800D, 0x00C3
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
	specialvar_ 0x800D, 0x00B6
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
	specialvar_ 0x800D, 0x0084
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OnlyOneMon
	specialvar_ 0x800D, 0x0207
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
	specialvar_ 0x800D, 0x0085
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, Route117_PokemonDayCare_EventScript_OnlyOneAliveMon
	specialvar_ 0x8005, 0x00BA
	waitse
	playmoncry 0x8005, 0x0000
	loadword 0x00, Route117_PokemonDayCare_Text_WellRaiseYourMon
	callstd 0x04
	waitmoncry
	@ event command: special
	special StoreSelectedPokemonInDaycare
	incrementgamestat 0x2F
	specialvar_ 0x800D, 0x00B6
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
	specialvar_ 0x800D, 0x00BE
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
	specialvar_ 0x800D, 0x0083
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, Route117_PokemonDayCare_EventScript_NoRoom
	specialvar_ 0x800D, 0x00B6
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
	specialvar_ 0x800D, 0x00C5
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
	specialvar_ 0x800D, 0x00C0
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
	specialvar_ 0x800D, 0x00B6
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
