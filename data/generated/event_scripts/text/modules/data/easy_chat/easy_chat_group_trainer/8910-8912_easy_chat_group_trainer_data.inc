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
