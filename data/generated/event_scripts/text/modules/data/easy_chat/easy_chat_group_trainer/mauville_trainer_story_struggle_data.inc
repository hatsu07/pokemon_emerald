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
