	@ field-script:0x209D7E LilycoveCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove
	.globl LilycoveCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove
LilycoveCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove: @ 0x08209E63
	.string "えーと……\nそうじゃ　わし　わすれじいさん\pポケモンの　わざを\nわすれさせる　ことが　できるんじゃ！\pわざを　わすれ　させるかね？{EOS}"
	.if (. - LilycoveCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove) > 0x42
	.error "LilycoveCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove) < 0x42
	.space 0x42 - (. - LilycoveCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove)
	.endif
	@ field-script:0x209DA3 LilycoveCity_MoveDeletersHouse_Text_WhichMonShouldForget
	.globl LilycoveCity_MoveDeletersHouse_Text_WhichMonShouldForget
LilycoveCity_MoveDeletersHouse_Text_WhichMonShouldForget: @ 0x08209EA5
	.string "どの　ポケモンに　するんじゃ？{EOS}"
	.if (. - LilycoveCity_MoveDeletersHouse_Text_WhichMonShouldForget) > 0x10
	.error "LilycoveCity_MoveDeletersHouse_Text_WhichMonShouldForget may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_MoveDeletersHouse_Text_WhichMonShouldForget) < 0x10
	.space 0x10 - (. - LilycoveCity_MoveDeletersHouse_Text_WhichMonShouldForget)
	.endif
	@ field-script:0x209DD6 LilycoveCity_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten
	.globl LilycoveCity_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten
LilycoveCity_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten: @ 0x08209EB5
	.string "どの　わざを\nわすれ　させるんじゃ？{EOS}"
	.if (. - LilycoveCity_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten) > 0x13
	.error "LilycoveCity_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten) < 0x13
	.space 0x13 - (. - LilycoveCity_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten)
	.endif
	@ field-script:0x209E3A LilycoveCity_MoveDeletersHouse_Text_MonOnlyKnowsOneMove
	.globl LilycoveCity_MoveDeletersHouse_Text_MonOnlyKnowsOneMove
LilycoveCity_MoveDeletersHouse_Text_MonOnlyKnowsOneMove: @ 0x08209EC8
	.string "{0xFD}{0x02}は　わざを　1つしか\nもってない　ようじゃ……{EOS}"
	.if (. - LilycoveCity_MoveDeletersHouse_Text_MonOnlyKnowsOneMove) > 0x1a
	.error "LilycoveCity_MoveDeletersHouse_Text_MonOnlyKnowsOneMove may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_MoveDeletersHouse_Text_MonOnlyKnowsOneMove) < 0x1a
	.space 0x1a - (. - LilycoveCity_MoveDeletersHouse_Text_MonOnlyKnowsOneMove)
	.endif
	@ field-script:0x209DF3 LilycoveCity_MoveDeletersHouse_Text_MonsMoveShouldBeForgotten
	.globl LilycoveCity_MoveDeletersHouse_Text_MonsMoveShouldBeForgotten
LilycoveCity_MoveDeletersHouse_Text_MonsMoveShouldBeForgotten: @ 0x08209EE2
	.string "むむ！\n{0xFD}{0x02}の　{0xFD}{0x03}じゃな？{EOS}"
	.if (. - LilycoveCity_MoveDeletersHouse_Text_MonsMoveShouldBeForgotten) > 0xf
	.error "LilycoveCity_MoveDeletersHouse_Text_MonsMoveShouldBeForgotten may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_MoveDeletersHouse_Text_MonsMoveShouldBeForgotten) < 0xf
	.space 0xf - (. - LilycoveCity_MoveDeletersHouse_Text_MonsMoveShouldBeForgotten)
	.endif
	@ field-script:0x209E2D LilycoveCity_MoveDeletersHouse_Text_MonHasForgottenMove
	.globl LilycoveCity_MoveDeletersHouse_Text_MonHasForgottenMove
LilycoveCity_MoveDeletersHouse_Text_MonHasForgottenMove: @ 0x08209EF1
	.string "だいせいこう　じゃ！\p{0xFD}{0x02}は　{0xFD}{0x03}を\nわすれた　ようじゃ！{EOS}"
	.if (. - LilycoveCity_MoveDeletersHouse_Text_MonHasForgottenMove) > 0x1e
	.error "LilycoveCity_MoveDeletersHouse_Text_MonHasForgottenMove may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_MoveDeletersHouse_Text_MonHasForgottenMove) < 0x1e
	.space 0x1e - (. - LilycoveCity_MoveDeletersHouse_Text_MonHasForgottenMove)
	.endif
	@ field-script:0x209E4E LilycoveCity_MoveDeletersHouse_Text_ComeAgain
	.globl LilycoveCity_MoveDeletersHouse_Text_ComeAgain
LilycoveCity_MoveDeletersHouse_Text_ComeAgain: @ 0x08209F0F
	.string "わすれさせたい　わざが　あったら\nまた　くるのじゃぞ！{EOS}"
	.if (. - LilycoveCity_MoveDeletersHouse_Text_ComeAgain) > 0x1c
	.error "LilycoveCity_MoveDeletersHouse_Text_ComeAgain may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_MoveDeletersHouse_Text_ComeAgain) < 0x1c
	.space 0x1c - (. - LilycoveCity_MoveDeletersHouse_Text_ComeAgain)
	.endif
	@ field-script:0x209E44 LilycoveCity_MoveDeletersHouse_Text_EggCantForgetMoves
	.globl LilycoveCity_MoveDeletersHouse_Text_EggCantForgetMoves
LilycoveCity_MoveDeletersHouse_Text_EggCantForgetMoves: @ 0x08209F2B
	.string "なぬ！？　タマゴは\nわざを　おぼえていない　ようじゃが……？{EOS}"
	.if (. - LilycoveCity_MoveDeletersHouse_Text_EggCantForgetMoves) > 0x1f
	.error "LilycoveCity_MoveDeletersHouse_Text_EggCantForgetMoves may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_MoveDeletersHouse_Text_EggCantForgetMoves) < 0x1f
	.space 0x1f - (. - LilycoveCity_MoveDeletersHouse_Text_EggCantForgetMoves)
	.endif
	@ field-script:0x209E5B LilycoveCity_MoveDeletersHouse_Text_CantForgetSurf
	.globl LilycoveCity_MoveDeletersHouse_Text_CantForgetSurf
LilycoveCity_MoveDeletersHouse_Text_CantForgetSurf: @ 0x08209F4A
	.string "むむ！\p{0xFD}{0x02}は　なみのりを\nわすれたくない　ようじゃ！{EOS}"
	.if (. - LilycoveCity_MoveDeletersHouse_Text_CantForgetSurf) > 0x1c
	.error "LilycoveCity_MoveDeletersHouse_Text_CantForgetSurf may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_MoveDeletersHouse_Text_CantForgetSurf) < 0x1c
	.space 0x1c - (. - LilycoveCity_MoveDeletersHouse_Text_CantForgetSurf)
	.endif
	@ analyzed canonical ROM range 0x08209F66-0x08209F82
	@ semantic recovery: script_data; byte-verified against linked ROM
EventScript_08209F66: @ 0x08209F66
	.byte 0x00
.globl LilycoveCity_House1_EventScript_PokemonPartnersNotTools
LilycoveCity_House1_EventScript_PokemonPartnersNotTools: @ 0x08209F67
	loadword 0x00, LilycoveCity_House1_Text_PokemonPartnersNotTools
	callstd 0x02
	end
.globl LilycoveCity_House1_EventScript_Kecleon
LilycoveCity_House1_EventScript_Kecleon: @ 0x08209F70
	lock
	faceplayer
	waitse
	playmoncry 0x013D, 0x0000
	loadword 0x00, LilycoveCity_House1_Text_Kecleon
	callstd 0x04
	waitmoncry
	release
	end
