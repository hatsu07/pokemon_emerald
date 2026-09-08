	@ field-script:0x255068 MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor
	.globl MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor
MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor: @ 0x08254EB6
	.string "わし　グッズこうかんオヤジ\nわしと　グッズの　こうかん　する？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor) > 0x20
	.error "MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor) < 0x20
	.space 0x20 - (. - MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor)
	.endif
	@ field-script:0x255095 MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues
	.globl MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues
MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues: @ 0x08254ED6
	.string "そう……\nわし　ざんねん……"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues) > 0xf
	.error "MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues) < 0xf
	.space 0xf - (. - MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues)
	.endif
	@ field-script:0x25509F MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded
	.globl MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded
MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded: @ 0x08254EE5
	.string "でも　きみとは　このまえ\nグッズの　こうかん　したよね"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded) > 0x1c
	.error "MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded) < 0x1c
	.space 0x1c - (. - MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded)
	.endif
	@ field-script:0x255088 MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	.globl MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
MauvilleCity_PokemonCenter_1F_Text_PickADecorItem: @ 0x08254F01
	.string "これ　わしが　もってる　グッズ\nなにか　ほしいの　あったら　いってね"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_PickADecorItem) > 0x23
	.error "MauvilleCity_PokemonCenter_1F_Text_PickADecorItem may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_PickADecorItem) < 0x23
	.space 0x23 - (. - MauvilleCity_PokemonCenter_1F_Text_PickADecorItem)
	.endif
	@ field-script:0x2550EA MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything
	.globl MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything
MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything: @ 0x08254F24
	.string "ほしい　グッズ　ないの？\nわし　ざんねん……"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything) > 0x17
	.error "MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything) < 0x17
	.space 0x17 - (. - MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything)
	.endif
	@ field-script:0x2550C3 MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt
	.globl MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt
MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt: @ 0x08254F3B
	.string "それは　{0xFD}{0x02}さんが\nつかってた　グッズ　だよ\pこれに　するかい？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt) > 0x21
	.error "MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt) < 0x21
	.space 0x21 - (. - MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt)
	.endif
	@ field-script:0x25510C MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor
	.globl MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor
MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor: @ 0x08254F5C
	.string "……って　きみ　グッズ\nひとつも　もってない　じゃん！"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor) > 0x1c
	.error "MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor) < 0x1c
	.space 0x1c - (. - MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor)
	.endif
	@ field-script:0x255116 MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade
	.globl MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade
MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade: @ 0x08254F78
	.string "じゃあ　こうかんに　だしてくれる\nグッズを　えらんで！"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade) > 0x1c
	.error "MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade) < 0x1c
	.space 0x1c - (. - MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade)
	.endif
	@ field-script:0x255166 MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade
	.globl MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade
MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade: @ 0x08254F94
	.string "こうかん　して　くれないの？\nわし　ざんねん……"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade) > 0x19
	.error "MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade) < 0x19
	.space 0x19 - (. - MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade)
	.endif
	@ field-script:0x25517E MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis
	.globl MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis
MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis: @ 0x08254FAD
	.string "きみ　{0xFD}{0x03}が　いっぱいで\nもう　もてないよ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis) > 0x16
	.error "MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis) < 0x16
	.space 0x16 - (. - MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis)
	.endif
	@ field-script:0x255146 MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor
	.globl MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor
MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor: @ 0x08254FC3
	.string "じゃあ　わしの　{0xFD}{0x04}と\nきみの　{0xFD}{0x03}を　こうかんするよ？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor) > 0x1d
	.error "MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor) < 0x1d
	.space 0x1d - (. - MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor)
	.endif
	@ field-script:0x255170 MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse
	.globl MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse
MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse: @ 0x08254FE0
	.string "きみ　いま　そのグッズ　かざってるね\nかざってる　グッズは　こうかん　できないよ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse) > 0x29
	.error "MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse) < 0x29
	.space 0x29 - (. - MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse)
	.endif
	@ field-script:0x25515C MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC
	.globl MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC
MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC: @ 0x08255009
	.string "じゃあ　こうかん！\lきみの　パソコンに\nグッズを　おくっておくよ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC) > 0x21
	.error "MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC) < 0x21
	.space 0x21 - (. - MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC)
	.endif
	@ field-script:0x2550F3 MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne
	.globl MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne
MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne: @ 0x0825502A
	.string "ああ！　ごめん！\nそれ　とっても　レアな　グッズ　だから\lこうかん　できないんだ！\pほかに　ほしい　グッズ　ある？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne) > 0x3a
	.error "MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne) < 0x3a
	.space 0x3a - (. - MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne)
	.endif
	@ analyzed canonical ROM range 0x08255064-0x08255185
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_EventScript_Trader: @ 0x08255064
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade
	@ event command: special
	special ScrSpecial_GetTraderTradedFlag
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	.byte 0x02
MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade: @ 0x08255093
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded: @ 0x0825509D
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive: @ 0x082550A7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special ScrSpecial_TraderMenuGetDecoration
	waitstate
	compare_var_to_value 0x8004, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor
	compare_var_to_value 0x8004, 0xFFFF
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor
	@ event command: special
	special ScrSpecial_DoesPlayerHaveNoDecorations
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	.byte 0x02
MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor: @ 0x082550E8
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor: @ 0x082550F2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	.byte 0x02
MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor: @ 0x082550FE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	.byte 0x02
MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor: @ 0x0825510A
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive: @ 0x08255114
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade
	callstd 0x04
	@ event command: special
	special CreateAvailableDecorationsMenu
	waitstate
	compare_var_to_value 0x8006, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor
	compare_var_to_value 0x8006, 0xFFFF
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse
	@ event command: special
	special IsDecorationCategoryFull
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	@ event command: special
	special ScrSpecial_TraderDoDecorationTrade
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor: @ 0x08255164
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse: @ 0x0825516E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse
	callstd 0x04
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	.byte 0x02
MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor: @ 0x0825517C
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis
	callstd 0x04
	release
	end
