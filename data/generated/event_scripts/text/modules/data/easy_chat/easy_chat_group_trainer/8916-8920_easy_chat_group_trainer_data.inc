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
