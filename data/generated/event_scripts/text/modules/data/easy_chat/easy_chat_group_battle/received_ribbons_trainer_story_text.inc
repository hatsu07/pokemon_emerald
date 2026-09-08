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
