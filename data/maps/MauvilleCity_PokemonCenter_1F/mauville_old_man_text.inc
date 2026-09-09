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

	@ field-script:0x256295 MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale
	.globl MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale
MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale: @ 0x08255186
	.string "わし　でんせつおやじ\nでんせつの　トレーナーの　はなし　するよ\pわしの　ハナシ　ききたい？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale) > 0x2e
	.error "MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale) < 0x2e
	.space 0x2e - (. - MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale)
	.endif
	@ field-script:0x25634E MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues
	.globl MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues
MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues: @ 0x082551B4
	.string "そう……\nわし　ざんねん……"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues) > 0xf
	.error "MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues) < 0xf
	.space 0xf - (. - MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues)
	.endif
	@ field-script:0x2562B7 MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell
	.globl MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell
MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell: @ 0x082551C3
	.string "わしが　しってる　でんせつは　これだけ\nどの　でんせつが　ききたい？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell) > 0x23
	.error "MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell) < 0x23
	.space 0x23 - (. - MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell)
	.endif
	@ field-script:0x25630F MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales
	.globl MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales
MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales: @ 0x082551E6
	.string "でも　わし……\nでんせつの　トレーナーの　はなし\lなにも　しらない\pどこかに　でんせつに　のこる\nトレーナーは　いないかなあ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales) > 0x3f
	.error "MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales) < 0x3f
	.space 0x3f - (. - MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales)
	.endif
	@ field-script:0x256344 MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes
	.globl MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes
MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes: @ 0x08255225
	.string "……え！！！\pきみ　{0xFD}{0x02}かい　も\n{0xFD}{0x03}　の！？\p……ううむ　それは　すごい！\nあたらしい　でんせつの　はじまりだ！"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes) > 0x3a
	.error "MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes) < 0x3a
	.space 0x3a - (. - MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes)
	.endif
	@ field-script:0x2562F2 MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends
	.globl MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends
MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends: @ 0x0825525F
	.string "これより　もっとすごい\nでんせつを　もってる　トレーナー\lどこかに　いない　かなあ…"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends) > 0x2b
	.error "MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends) < 0x2b
	.space 0x2b - (. - MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends)
	.endif
	@ field-script:0x256317 MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales
	.globl MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales
MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales: @ 0x0825528A
	.string "……きみ　トレーナー？\pだったら　なにか　でんせつっぽい　はなし\nきかせてよ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales) > 0x27
	.error "MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales) < 0x27
	.space 0x27 - (. - MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales)
	.endif
	@ analyzed canonical ROM range 0x082552B1-0x082552C4
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_AskHearAnotherLegend: @ 0x082552B1
	.string "ところで…\nまだ　でんせつ　ききたい?{EOS}"
	@ field-script:0x25633A MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend
	.globl MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend
MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend: @ 0x082552C5
	.string "……うーん　ものたりない　なあ\pもっと　すごい　はなしを\nきかせて　ほしいなあ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend) > 0x28
	.error "MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend) < 0x28
	.space 0x28 - (. - MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend)
	.endif
	@ field-script:0x256358 MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested
	.globl MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested
MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested: @ 0x082552ED
	.string "もっと　たくさんの　ひとに\nでんせつの　トレーナーの　はなし\lきいて　ほしいなあ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested) > 0x29
	.error "MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested) < 0x29
	.space 0x29 - (. - MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested)
	.endif

	.globl MauvilleCity_PokemonCenter_1F_Text_SavedGameTitle
MauvilleCity_PokemonCenter_1F_Text_SavedGameTitle: @ 0x08255316
	@ analyzed canonical ROM range 0x08255316-0x08255322
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x7A, 0x9F, 0xAE, 0x64, 0x2D, 0x00, 0x06, 0x07, 0x1F, 0x08, 0x50, 0x10, 0x00

	@ src/data/easy_chat/easy_chat_group_trainer.h:70 easy_chat_group_trainer_line_70 (+1 aliases)
	.globl MauvilleCity_PokemonCenter_1F_Text_SavedGameTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_SavedGameTrainerHeader: @ 0x08255323
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SavedGameTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_SavedGameTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SavedGameTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_SavedGameTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255329-0x08255386
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_SavedGameAction: @ 0x08255329
	.string "レポートを　かいた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_SavedGameStory: @ 0x08255333
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\p{STR_VAR_1}かいも\nレポートを　かいた　らしい!\p{STR_VAR_3}ほど　ようじん　ぶかい\nトレーナーは　いない　だろう!{EOS}"
	.byte 0x28, 0x35, 0x03, 0x0A, 0x03, 0x00, 0x1A, 0x50, 0x0C, 0x2E, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTrainerHeader: @ 0x08255387
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x0825538D-0x082553F4
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_TrendsStartedAction: @ 0x0825538D
.Lbatch81_text_start_EventText_JP_0825538D: @ 0x0825538D
	.string "りゅうこうを　つくった{EOS}"
MauvilleCity_PokemonCenter_1F_Text_TrendsStartedStory: @ 0x08255399
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\p{STR_VAR_1}かいも\nりゅうこうを　うみだした　らしい!\p{STR_VAR_3}こそが　つぎつぎと\nホウエンの　りゅうこうを　うみだしている!{EOS}"
	.byte 0x07, 0x19, 0x20, 0x2D, 0x00, 0x03, 0x04, 0x1F, 0x08, 0x50, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTrainerHeader: @ 0x082553F5
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x082553FB-0x0825544D
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedAction: @ 0x082553FB
	.string "きのみを　うえた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedStory: @ 0x08255404
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\p{STR_VAR_1}かいも\nきのみを　うめた　そうだ!\p{STR_VAR_3}は　でんせつの\nきのみ　ずき　だな!{EOS}"
	.byte 0x3D, 0x13, 0x2E, 0x0C, 0x34, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_BikeTradesTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_BikeTradesTrainerHeader: @ 0x0825544E
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BikeTradesTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_BikeTradesTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BikeTradesTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_BikeTradesTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255454-0x082554C2
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_BikeTradesAction: @ 0x08255454
	.string "じてんしゃを　こうかんした{EOS}"
MauvilleCity_PokemonCenter_1F_Text_BikeTradesStory: @ 0x08255462
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nじてんしゃを　こうかんした　そうだ!\p{STR_VAR_3}は　よほどの\nじてんしゃ　だいすき　トレーナー　だな!{EOS}"
	.byte 0x52, 0x7E, 0x60, 0x97, 0x85, 0xAE, 0x16, 0x00, 0x0A, 0x10, 0x04, 0x1F, 0x08, 0x50, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_InterviewsTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_InterviewsTrainerHeader: @ 0x082554C3
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_InterviewsTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_InterviewsTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_InterviewsTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_InterviewsTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x082554C9-0x0825552D
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_InterviewsAction: @ 0x082554C9
	.string "インタビューに　こたえた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_InterviewsStory: @ 0x082554D6
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nインタビューを　うけた　そうだ!\p{STR_VAR_3}は　とても\nちゅうもく　される　トレーナー　だろう!{EOS}"
	.byte 0x0C, 0x36, 0x03, 0x48, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTrainerHeader: @ 0x0825552E
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255534-0x0825559C
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesAction: @ 0x08255534
	.string "しょうぶ　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesStory: @ 0x0825553C
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nポケモン　しょうぶを　した　そうだ!\p{STR_VAR_3}は　トレーナーを　みると\nしょうぶ　せずに　おれない　トレーナーだ!{EOS}"
	.byte 0x12, 0x06, 0x1F, 0x04, 0x1F, 0x08, 0x50, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTrainerHeader: @ 0x0825559D
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x082555A3-0x082555A8
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x9F, 0x59, 0x73, 0x7E, 0x2D, 0x00

	@ src/pokedex_plus_hgss.c:202 sText_Dex_OWN
	.globl sText_Dex_OWN
sText_Dex_OWN: @ 0x082555A9
	.string "つかまえた"
	.byte EOS
	.if (. - sText_Dex_OWN) > 0x6
	.error "sText_Dex_OWN may not grow beyond its original slot"
	.endif
	.if (. - sText_Dex_OWN) < 0x6
	.space 0x6 - (. - sText_Dex_OWN)
	.endif
	@ analyzed canonical ROM range 0x082555AF-0x08255605
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtStory: @ 0x082555AF
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}ひき　もの\nポケモンを　つかまえた　そうだ!\p{STR_VAR_3}こそ　でんせつの\nポケモン　つかまえ　じょうず　だ!{EOS}"
	.byte 0x12, 0x28, 0x1F, 0x08, 0x50, 0x10, 0x00

	@ src/data/easy_chat/easy_chat_group_trainer.h:70 easy_chat_group_trainer_line_70 (+1 aliases)
	.globl MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTrainerHeader: @ 0x08255606
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x0825560C-0x0825566B
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtAction: @ 0x0825560C
	.string "ポケモンを　つった{EOS}"
MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtStory: @ 0x08255616
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}ひき　もの\nポケモンを　つった　そうだ!\p{STR_VAR_3}こそ　でんせつの\nつり　めいじん　だ!{EOS}"
	.byte 0x60, 0x6F, 0x8B, 0x2D, 0x00, 0x01, 0x10, 0x10, 0x22, 0x00, 0x12, 0x43, 0x09, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTrainerHeader: @ 0x0825566C
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255672-0x082556CE
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_EggsHatchedAction: @ 0x08255672
	.string "タマゴを　かえした{EOS}"
MauvilleCity_PokemonCenter_1F_Text_EggsHatchedStory: @ 0x0825567C
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\p{STR_VAR_1}こ　もの　タマゴを\nかえした　そうだ!\p{STR_VAR_3}こそ　でんせつの\nタマゴ　あたため　トレーナーだ!{EOS}"
	.byte 0x0C, 0x2E, 0x06, 0x00, 0x0B, 0x0E, 0x1F, 0x08, 0x50, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTrainerHeader: @ 0x082556CF
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x082556D5-0x0825573E
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedAction: @ 0x082556D5
.Lbatch81_text_start_EventText_JP_082556D5: @ 0x082556D5
	.string "ポケモンを　しんか　させた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedStory: @ 0x082556E3
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}ひきもの\nポケモンを　しんか　させたそうだ!\p{STR_VAR_3}こそ　さいこうの\nポケモン　しんか　マスターだ!{EOS}"
	.byte 0x9F, 0x59, 0x73, 0x7E, 0x5E, 0x7E, 0x60, 0xAE, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTrainerHeader: @ 0x0825573F
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255745-0x082557B8
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterAction: @ 0x08255745
	.string "ポケモンセンターで　かいふくした{EOS}"
MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterStory: @ 0x08255756
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nポケモンセンターで　かいふく　したのだ!\p{STR_VAR_3}ほど　ポケモンセンターが\nすきな　トレーナーも　いない　だろう!{EOS}"
	.byte 0x0B, 0x14, 0x37, 0x04, 0x28, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTrainerHeader: @ 0x082557B9
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x082557BF-0x08255831
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeAction: @ 0x082557BF
	.string "じぶんの　いえで　かいふくした{EOS}"
MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeStory: @ 0x082557CF
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nじぶんの　いえで　かいふく　したのだ!\p{STR_VAR_3}ほど　さとがえりが\nすきな　トレーナーも　いないだろう!{EOS}"
	.byte 0x5B, 0x6C, 0x7F, 0x78, 0x90, 0xAE, 0x7E, 0x16, 0x00, 0x02, 0x28, 0x47, 0x10, 0x50, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_SafariGamesTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_SafariGamesTrainerHeader: @ 0x08255832
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SafariGamesTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_SafariGamesTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SafariGamesTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_SafariGamesTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255838-0x082558A7
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_SafariGamesAction: @ 0x08255838
.Lbatch81_text_start_EventText_JP_08255838: @ 0x08255838
	.string "サファリゾーンに　はいった{EOS}"
MauvilleCity_PokemonCenter_1F_Text_SafariGamesStory: @ 0x08255846
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nサファリゾーンに　はいった　そうだ!\p{STR_VAR_3}は　サファリゾーンでは\nやせいの　ちが　さわぐ　トレーナーだ!{EOS}"
	.byte 0x02, 0x01, 0x02, 0x38, 0x28, 0x2D, 0x00, 0x0C, 0x1F, 0x08, 0x50, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_UsedCutTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_UsedCutTrainerHeader: @ 0x082558A8
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedCutTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_UsedCutTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedCutTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_UsedCutTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x082558AE-0x08255917
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_UsedCutAction: @ 0x082558AE
	.string "いあいぎり　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_UsedCutStory: @ 0x082558B7
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nいあいぎりを　つかった　そうだ!\p{STR_VAR_3}は　いあいぎりが\nすきで　しょうがない　トレーナー　なのだ!{EOS}"
	.byte 0x02, 0x2C, 0x2D, 0x00, 0x08, 0x41, 0x06, 0x3E, 0x16, 0x00, 0x05, 0x2A, 0x15, 0x02, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTrainerHeader: @ 0x08255918
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x0825591E-0x08255983
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashAction: @ 0x0825591E
	.string "いわくだき　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashStory: @ 0x08255927
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nいわくだきを　つかった　そうだ!\p{STR_VAR_3}は　いわを　みたら\nくだかずに　おれない　トレーナー　なのだ!{EOS}"
	.byte 0x1B, 0x50, 0x0A, 0x0C, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_MovedBasesTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_MovedBasesTrainerHeader: @ 0x08255984
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_MovedBasesTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_MovedBasesTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_MovedBasesTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_MovedBasesTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x0825598A-0x082559E8
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_MovedBasesAction: @ 0x0825598A
.Lbatch81_text_start_EventText_JP_0825598A: @ 0x0825598A
	.string "ひっこし　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_MovedBasesStory: @ 0x08255992
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nひみつきちを　ひっこし　したそうだ!\p{STR_VAR_3}は　ひっこしが\nとっても　すきな　トレーナー　なのだ!{EOS}"
	.byte 0x1A, 0x18, 0x1F, 0x08, 0x28, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_UsedSplashTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_UsedSplashTrainerHeader: @ 0x082559E9
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedSplashTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_UsedSplashTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedSplashTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_UsedSplashTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x082559EF-0x082559F4
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x1A, 0x18, 0x29, 0x2D, 0x00, 0x12

	@ src/data/easy_chat/easy_chat_group_battle.h:46 easy_chat_group_battle_line_46
	.globl MauvilleCity_PokemonCenter_1F_Text_UsedSplashActionSuffix
MauvilleCity_PokemonCenter_1F_Text_UsedSplashActionSuffix: @ 0x082559F5
	.string "かった"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedSplashActionSuffix) > 0x4
	.error "MauvilleCity_PokemonCenter_1F_Text_UsedSplashActionSuffix may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedSplashActionSuffix) < 0x4
	.space 0x4 - (. - MauvilleCity_PokemonCenter_1F_Text_UsedSplashActionSuffix)
	.endif
	@ analyzed canonical ROM range 0x082559F9-0x08255A4D
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_UsedSplashStory: @ 0x082559F9
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nはねるを　つかった　らしい!\p{STR_VAR_3}は　はねる　のが\nとっても　すきな　トレーナー　なのだ!{EOS}"
	.byte 0x01, 0x07, 0x27, 0x22, 0x15, 0x02, 0x00

	@ src/data/easy_chat/easy_chat_group_trainer.h:70 easy_chat_group_trainer_line_70 (+1 aliases)
	.globl MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTrainerHeader: @ 0x08255A4E
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255A54-0x08255AB7
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_UsedStruggleAction: @ 0x08255A54
.Lbatch81_text_start_EventText_JP_08255A54: @ 0x08255A54
	.string "わるあがき　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_UsedStruggleStory: @ 0x08255A5D
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nわるあがきを　した　らしい!\p{STR_VAR_3}は　どんな　じょうきょう　でも\nけっして　あきらめない　トレーナーだ!{EOS}"
	.byte 0x5D, 0x7B, 0xA0, 0x64, 0x19, 0x00

	@ src/berry_blender.c:273 berry_blender_line_273
	.globl MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitleSuffixMeijin
MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitleSuffixMeijin: @ 0x08255AB8
	.string "めいじん"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitleSuffixMeijin) > 0x5
	.error "MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitleSuffixMeijin may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitleSuffixMeijin) < 0x5
	.space 0x5 - (. - MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitleSuffixMeijin)
	.endif
	@ analyzed canonical ROM range 0x08255ABD-0x08255B25
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsAction: @ 0x08255ABD
.Lbatch81_text_start_EventText_JP_08255ABD: @ 0x08255ABD
	.string "スロットで　おおあたり　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsStory: @ 0x08255ACC
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nスロットで　おおあたり　した　らしい!\p{STR_VAR_3}は　スロットマシンを\nしりつくして　いる　トレーナーだ!{EOS}"
	.byte 0x79, 0xAE, 0x7A, 0xA0, 0x64, 0x19, 0x00

	@ src/berry_blender.c:273 berry_blender_line_273
	.globl MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitleSuffixMeijin
MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitleSuffixMeijin: @ 0x08255B26
	.string "めいじん"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitleSuffixMeijin) > 0x5
	.error "MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitleSuffixMeijin may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitleSuffixMeijin) < 0x5
	.space 0x5 - (. - MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitleSuffixMeijin)
	.endif
	@ analyzed canonical ROM range 0x08255B2B-0x08255C11
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_RouletteWinsAction: @ 0x08255B2B
	.string "ルーレットを　れんぞくで　あてた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_RouletteWinsStory: @ 0x08255B3C
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nルーレットを　れんぞくで　あてた　らしい!\p{STR_VAR_3}は　はっきり　いって\nルーレットを　みきっている　トレーナーだ!{EOS}"
MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesTitle: @ 0x08255B95
	.string "バトルタワーの　ちょうせんしゃ{EOS}"
MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesAction: @ 0x08255BA5
	.string "バトルタワーに　ちょうせん　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesStory: @ 0x08255BB6
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nバトルタワーに　いどんだ　そうだ!\p{STR_VAR_3}は　バトルタワーに\nこだわりを　もっている　トレーナーだ!{EOS}"
	.byte 0x98, 0x7A, 0x7E, 0x95, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00

	@ src/data/easy_chat/easy_chat_group_trainer.h:70 easy_chat_group_trainer_line_70 (+1 aliases)
	.globl MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTrainerHeader: @ 0x08255C12
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255C18-0x08255C7D
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksAction: @ 0x08255C18
	.string "ポロックを　つくった{EOS}"
MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksStory: @ 0x08255C23
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\p{STR_VAR_1}かいも\nポロックを　つくった　そうだ!\p{STR_VAR_3}に　きのみブレンダーを\nつかわせたら　みぎに　でるものは　ないな!{EOS}"
	.byte 0x5A, 0x7E, 0x63, 0x5D, 0x64, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTrainerHeader: @ 0x08255C7E
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255C84-0x08255CEC
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_EnteredContestsAction: @ 0x08255C84
.Lbatch81_text_start_EventText_JP_08255C84: @ 0x08255C84
	.string "コンテストに　さんか　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_EnteredContestsStory: @ 0x08255C92
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\p{STR_VAR_1}かいも\nコンテストに　さんか　した　そうだ!\p{STR_VAR_3}は　じぶんの　ポケモンを\nひとに　みせるのが　だいすき　なんだろう!{EOS}"
	.byte 0x5A, 0x7E, 0x63, 0x5D, 0x64, 0x19, 0x00

	@ src/battle_main.c:312 battle_main_line_312
	.globl MauvilleCity_PokemonCenter_1F_Text_WonContestsTitleSuffixTatsujin
MauvilleCity_PokemonCenter_1F_Text_WonContestsTitleSuffixTatsujin: @ 0x08255CED
	.string "たつじん"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WonContestsTitleSuffixTatsujin) > 0x5
	.error "MauvilleCity_PokemonCenter_1F_Text_WonContestsTitleSuffixTatsujin may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WonContestsTitleSuffixTatsujin) < 0x5
	.space 0x5 - (. - MauvilleCity_PokemonCenter_1F_Text_WonContestsTitleSuffixTatsujin)
	.endif
	@ analyzed canonical ROM range 0x08255CF2-0x08255D5C
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_WonContestsAction: @ 0x08255CF2
	.string "コンテストで　ゆうしょう　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_WonContestsStory: @ 0x08255D02
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nコンテストで　ゆうしょう　した　そうだ!\p{STR_VAR_3}は　とてつも　ない\nコンテスト　マスター　だろう!{EOS}"
	.byte 0x06, 0x02, 0x23, 0x19, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00

	@ src/data/easy_chat/easy_chat_group_trainer.h:70 easy_chat_group_trainer_line_70 (+1 aliases)
	.globl MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTrainerHeader: @ 0x08255D5D
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255D63-0x08255DCD
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_TimesShoppedAction: @ 0x08255D63
.Lbatch81_text_start_EventText_JP_08255D63: @ 0x08255D63
	.string "かいものを　した{EOS}"
MauvilleCity_PokemonCenter_1F_Text_TimesShoppedStory: @ 0x08255D6C
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nおみせで　かいものを　した　らしい!\p{STR_VAR_3}は　おみせに　はいると\nついつい　かいもの　する　トレーナーだな!{EOS}"
	.byte 0x91, 0x53, 0x8D, 0x7E, 0x89, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTrainerHeader: @ 0x08255DCE
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255DD4-0x08255DDE
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x91, 0x53, 0x8D, 0x7E, 0x89, 0x6F, 0x5C, 0x7E, 0x2D, 0x00, 0x12

	@ src/data/easy_chat/easy_chat_group_battle.h:46 easy_chat_group_battle_line_46
	.globl MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderActionSuffix
MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderActionSuffix: @ 0x08255DDF
	.string "かった"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderActionSuffix) > 0x4
	.error "MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderActionSuffix may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderActionSuffix) < 0x4
	.space 0x4 - (. - MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderActionSuffix)
	.endif
	@ analyzed canonical ROM range 0x08255DE3-0x08255E39
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderStory: @ 0x08255DE3
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nダウジングマシンを　つかった　らしい!\p{STR_VAR_3}は\nさがしものが　だいすきな　トレーナーだな!{EOS}"
	.byte 0x01, 0x22, 0x16, 0x00, 0x1C, 0x27, 0x2A, 0x10, 0x00

	@ src/data/easy_chat/easy_chat_group_trainer.h:70 easy_chat_group_trainer_line_70 (+1 aliases)
	.globl MauvilleCity_PokemonCenter_1F_Text_TimesRainedTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_TimesRainedTrainerHeader: @ 0x08255E3A
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TimesRainedTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_TimesRainedTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TimesRainedTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_TimesRainedTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255E40-0x08255EAA
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_TimesRainedAction: @ 0x08255E40
	.string "あめに　ふられた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_TimesRainedStory: @ 0x08255E49
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nあめで　ずぶぬれに　なった　らしい!\p{STR_VAR_3}は　みずも　したたる\nいい　トレーナーっていう　かんじ　だな!{EOS}"
	.byte 0x3E, 0x06, 0x2E, 0x44, 0x00, 0x0C, 0x27, 0x49, 0x1F, 0x08, 0x50, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTrainerHeader: @ 0x08255EAB
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255EB1-0x08255F19
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexAction: @ 0x08255EB1
	.string "ずかんを　みた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexStory: @ 0x08255EB9
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nずかんを　みた　そうだ!\p{STR_VAR_3}は　ずかんで　ポケモンを\nしらべるのが　だいすきな　トレーナーだな!{EOS}"
	.byte 0x78, 0x9A, 0x7E, 0x2D, 0x00, 0x10, 0x08, 0x0B, 0x2E, 0x00, 0x01, 0x12, 0x22, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTrainerHeader: @ 0x08255F1A
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255F20-0x08255F24
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x78, 0x9A, 0x7E, 0x2D, 0x00

	@ src/data/easy_chat/easy_chat_group_battle.h:334 easy_chat_group_battle_line_334
	.globl MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsActionSuffix
MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsActionSuffix: @ 0x08255F25
	.string "もらった"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsActionSuffix) > 0x5
	.error "MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsActionSuffix may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsActionSuffix) < 0x5
	.space 0x5 - (. - MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsActionSuffix)
	.endif
	@ analyzed canonical ROM range 0x08255F2A-0x08255F89
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsStory: @ 0x08255F2A
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nリボンを　もらった　らしい!\p{STR_VAR_3}は　リボンを　あつめるのが\nとても　だいすきな　トレーナーだな!{EOS}"
	.byte 0x41, 0x2E, 0x0B, 0x2D, 0x00, 0x14, 0x47, 0x05, 0x28, 0x1F, 0x08, 0x50, 0x10, 0x00

	@ src/data/easy_chat/easy_chat_group_trainer.h:70 easy_chat_group_trainer_line_70 (+1 aliases)
	.globl MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTrainerHeader: @ 0x08255F8A
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08255F90-0x08256053
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedAction: @ 0x08255F90
	.string "だんさを　とびおりた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedStory: @ 0x08255F9B
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nだんさを　とびおりた　らしい!\p{STR_VAR_3}は　だんさを　みると\nとびおりずに　おれない　トレーナーだな!{EOS}"
MauvilleCity_PokemonCenter_1F_Text_TVWatchedTitle: @ 0x08255FED
	.string "でんせつの　テレビ　ウォッチャー{EOS}"
MauvilleCity_PokemonCenter_1F_Text_TVWatchedAction: @ 0x08255FFE
	.string "テレビを　みた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_TVWatchedStory: @ 0x08256006
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nテレビを　みた　らしい!\p{STR_VAR_3}は\nテレビ　だいすき　トレーナーだな!{EOS}"
	.byte 0x3D, 0x06, 0x2E, 0x2D, 0x00, 0x07, 0x16, 0x00, 0x0D, 0x29, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_CheckedClockTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_CheckedClockTrainerHeader: @ 0x08256054
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_CheckedClockTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_CheckedClockTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_CheckedClockTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_CheckedClockTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x0825605A-0x082560BE
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_CheckedClockAction: @ 0x0825605A
	.string "とけいを　みた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_CheckedClockStory: @ 0x08256062
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nとけいを　みた　らしい!\p{STR_VAR_3}は　じかんを　きに　する\nきちょうめんな　トレーナーだな!{EOS}"
	.byte 0x9F, 0x59, 0x73, 0x7E, 0x08, 0x3D, 0x16, 0x00, 0x01, 0x10, 0x28, 0x1F, 0x08, 0x50, 0x10, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_WonLotteryTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_WonLotteryTrainerHeader: @ 0x082560BF
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WonLotteryTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_WonLotteryTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WonLotteryTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_WonLotteryTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x082560C5-0x08256138
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_WonLotteryAction: @ 0x082560C5
	.string "ポケモンくじで　あたった{EOS}"
MauvilleCity_PokemonCenter_1F_Text_WonLotteryStory: @ 0x082560D2
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nポケモンくじで　あたった　らしい!\p{STR_VAR_3}は　ポケモンを　こうかん　する\nともだちが　とても　おおい　トレーナーだ!{EOS}"
	.byte 0x0F, 0x41, 0x13, 0x24, 0x2D, 0x00, 0x12, 0x06, 0x02, 0x0A, 0x15, 0x0D, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTrainerHeader: @ 0x08256139
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x0825613F-0x082561AF
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_UsedDaycareAction: @ 0x0825613F
	.string "そだてやに　ポケモンを　あずけた{EOS}"
MauvilleCity_PokemonCenter_1F_Text_UsedDaycareStory: @ 0x08256150
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nそだてやに　あずけた　らしい!\p{STR_VAR_3}は　とにかく　そだてまくる\nモーレツな　トレーナーに　ちがいない!{EOS}"
	.byte 0x7B, 0xAE, 0x9D, 0x53, 0x82, 0x52, 0x00, 0x41, 0x02, 0x0D, 0x07, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTrainerHeader: @ 0x082561B0
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x082561B6-0x0825621D
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_Text_RodeCableCarAction: @ 0x082561B6
	.string "ロープウェイに　のった{EOS}"
MauvilleCity_PokemonCenter_1F_Text_RodeCableCarStory: @ 0x082561C2
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nロープウェイに　のった　らしい!\p{STR_VAR_3}は　うえに　したにと\nおおいそがしの　トレーナーだな!{EOS}"
	.byte 0x05, 0x2E, 0x0E, 0x2E, 0x16, 0x00, 0x06, 0x26, 0x02, 0x43, 0x22, 0x19, 0x00
	.globl MauvilleCity_PokemonCenter_1F_Text_VisitedHotSpringsTrainerHeader
MauvilleCity_PokemonCenter_1F_Text_VisitedHotSpringsTrainerHeader: @ 0x0825621E
	.string "トレーナー"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_VisitedHotSpringsTrainerHeader) > 0x6
	.error "MauvilleCity_PokemonCenter_1F_Text_VisitedHotSpringsTrainerHeader may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_VisitedHotSpringsTrainerHeader) < 0x6
	.space 0x6 - (. - MauvilleCity_PokemonCenter_1F_Text_VisitedHotSpringsTrainerHeader)
	.endif
	@ analyzed canonical ROM range 0x08256224-0x08256361
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl MauvilleOldMan_Text_BathedInHotSprings
MauvilleOldMan_Text_BathedInHotSprings: @ 0x08256224
	.string "おんせんに　はいった{EOS}"
.globl MauvilleOldMan_Text_BathedInHotSpringsStory
MauvilleOldMan_Text_BathedInHotSpringsStory: @ 0x0825622F
	.string "{STR_VAR_3}という\nトレーナーの　はなし　だが……\pなんと　{STR_VAR_1}かいも\nおんせんに　はいった　らしい!\p{STR_VAR_3}は　きっと\nおはだが　ツルツルの　トレーナー　だろう!{EOS}"
MauvilleCity_PokemonCenter_1F_EventScript_Storyteller: @ 0x0825627D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8008, 0x0000
	setvar 0x8009, 0x0000
	setvar 0x800A, 0x0000
	setvar 0x800B, 0x0000
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar_ 0x800D, 0x006B
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales
	message MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell
	waitmessage
	@ event command: special
	special ScrSpecial_StorytellerStoryListMenu
	waitstate
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection
	setvar 0x8008, 0x0001
	@ event command: special
	special Script_StorytellerDisplayStory
	waitmessage
	waitbuttonpress
	specialvar_ 0x800D, 0x006E
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales
	goto MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale
MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection: @ 0x082562EA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	goto MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	.byte 0x02
MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales: @ 0x082562F0
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends
	callstd 0x04
	specialvar_ 0x800D, 0x0070
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd
	goto MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales
MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales: @ 0x0825630D
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales
	callstd 0x04
MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales: @ 0x08256315
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar_ 0x800D, 0x006F
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale: @ 0x08256342
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller: @ 0x0825634C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues
	callstd 0x04
	release
	end
	.byte 0x0F, 0x00, 0xED, 0x52, 0x25, 0x08, 0x09, 0x04, 0x6C, 0x02
MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd: @ 0x08256360
	release
	end

	@ field-script:0x2563C8 MauvilleCity_PokemonCenter_1F_Text_HearMyStory
	.globl MauvilleCity_PokemonCenter_1F_Text_HearMyStory
MauvilleCity_PokemonCenter_1F_Text_HearMyStory: @ 0x08256362
	.string "わし　メルヘンおやじ\nとても　いい　はなし　するよ\pわしの　ハナシ　ききたい？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HearMyStory) > 0x28
	.error "MauvilleCity_PokemonCenter_1F_Text_HearMyStory may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HearMyStory) < 0x28
	.space 0x28 - (. - MauvilleCity_PokemonCenter_1F_Text_HearMyStory)
	.endif
	@ field-script:0x25644A MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues
	.globl MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues
MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues: @ 0x0825638A
	.string "そう…\nわし　ざんねん…"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues) > 0xd
	.error "MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues) < 0xd
	.space 0xd - (. - MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues)
	.endif
	@ field-script:0x25641B MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking
	.globl MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking
MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking: @ 0x08256397
	.string "あと　おもったんだけどさ…"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking) > 0xe
	.error "MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking) < 0xe
	.space 0xe - (. - MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking)
	.endif
	@ field-script:0x256454 MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain
	.globl MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain
MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain: @ 0x082563A5
	.string "そのぐらい　かな・・・\pまた　はなし　しようね！\nばいばい！"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain) > 0x1f
	.error "MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain) < 0x1f
	.space 0x1f - (. - MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain)
	.endif
	@ analyzed canonical ROM range 0x082563C4-0x0825645B
	@ semantic recovery: script_data; byte-verified against linked ROM
MauvilleCity_PokemonCenter_1F_EventScript_Giddy: @ 0x082563C4
	lock
	faceplayer
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_HearMyStory
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy
	end
MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale: @ 0x082563E5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special ScrSpecial_GiddyShouldTellAnotherTale
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end
MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale: @ 0x082563FF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special ScrSpecial_GiddyShouldTellAnotherTale
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end
MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale: @ 0x08256419
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking
	callstd 0x04
	goto MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	.byte 0x02
MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale: @ 0x08256427
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special ScrSpecial_GenerateGiddyLine
	@ event command: special
	special ShowFieldMessageStringVar4
	waitmessage
	yesnobox 0x14, 0x08
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	end
MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy: @ 0x08256448
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues
	callstd 0x04
	release
	end
MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales: @ 0x08256452
	loadword 0x00, MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain
	callstd 0x04
	release
	end

	@ field-script:0x254DAF MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong
	.globl MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong
MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong: @ 0x0825645C
	.string "わし　シンガーソングおやじ\nわしの　うた　きいてくれる？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong) > 0x1d
	.error "MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong) < 0x1d
	.space 0x1d - (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong)
	.endif
	@ field-script:0x254DF1 MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1
	.globl MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1
MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1: @ 0x08256479
	.string "そう……\nわし　ざんねん……"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1) > 0xf
	.error "MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1 may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1) < 0xf
	.space 0xf - (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1)
	.endif
	@ field-script:0x254DE7 MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers
	.globl MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers
MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers: @ 0x08256488
	.string "あぁ　いい　うた　だなぁ\nほかの　ひとにも　きかせて　みたいなあ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers) > 0x21
	.error "MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers) < 0x21
	.space 0x21 - (. - MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers)
	.endif
	@ field-script:0x254DFB MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics
	.globl MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics
MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics: @ 0x082564A9
	.string "どう？　わしの　うた？\pでも　ちょっと　かしが　きにいらない\pだから　きみ　ちょっと　かえてくれる？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics) > 0x33
	.error "MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics) < 0x33
	.space 0x33 - (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics)
	.endif
	@ field-script:0x254E64 MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2
	.globl MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2
MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2: @ 0x082564DC
	.string "そう……\nわし　ざんねん……"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2) > 0xf
	.error "MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2 may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2) < 0xf
	.space 0xf - (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2)
	.endif
	@ field-script:0x254E31 MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou
	.globl MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou
MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou: @ 0x082564EB
	.string "ありがとう！\nじゃあ　うたって　みるぞ！"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou) > 0x15
	.error "MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou) < 0x15
	.space 0x15 - (. - MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou)
	.endif
	@ field-script:0x254E44 MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo
	.globl MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo
MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo: @ 0x08256500
	.string "こんな　かんじで　いいの？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo) > 0xe
	.error "MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo) < 0xe
	.space 0xe - (. - MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo)
	.endif
	@ field-script:0x254E5A MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile
	.globl MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile
MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile: @ 0x0825650E
	.string "よし　わかった！\nしばらく　このうたを　うたって　みるよ！"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile) > 0x1e
	.error "MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile) < 0x1e
	.space 0x1e - (. - MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile)
	.endif
	@ field-script:0x254E73 MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening
	.globl MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening
MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening: @ 0x0825652C
	.string "わし　ナウイおやじ\nいまどきの　ナウイことば　おしえるよ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening) > 0x1d
	.error "MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening) < 0x1d
	.space 0x1d - (. - MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening)
	.endif
	@ field-script:0x254E89 MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou
	.globl MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou
MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou: @ 0x08256549
	.string "でも　きみには　このまえ　おしえたよね\pこんどは　ほかの　ひとに　おしえたいなぁ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou) > 0x29
	.error "MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou) < 0x29
	.space 0x29 - (. - MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou)
	.endif
	@ field-script:0x254EA1 MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach
	.globl MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach
MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach: @ 0x08256572
	.string "でも　きみ　ことば　たくさん　しってるね\nおしえること　ぜんぜん　ないよ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach) > 0x25
	.error "MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach) < 0x25
	.space 0x25 - (. - MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach)
	.endif
	@ field-script:0x254EAB MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord
	.globl MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord
MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord: @ 0x08256597
	.string "きみ　{0xFD}{0x02}って\nことば　しってる？\pいみ？　それはね……\nおとうさんか　おかあさんに　きいてみて"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord) > 0x31
	.error "MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord) < 0x31
	.space 0x31 - (. - MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord)
	.endif
