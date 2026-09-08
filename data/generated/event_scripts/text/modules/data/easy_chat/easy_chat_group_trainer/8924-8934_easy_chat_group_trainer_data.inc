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
