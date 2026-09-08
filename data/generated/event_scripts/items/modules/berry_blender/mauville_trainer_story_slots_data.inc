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
