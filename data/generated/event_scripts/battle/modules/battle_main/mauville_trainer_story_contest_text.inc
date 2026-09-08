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
