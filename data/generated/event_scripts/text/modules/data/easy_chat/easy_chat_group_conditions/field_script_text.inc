	@ src/data/easy_chat/easy_chat_group_conditions.h:124 easy_chat_group_conditions_line_124
	.globl gText_EasyChatGroupConditions_Okure
gText_EasyChatGroupConditions_Okure: @ 0x08257C35
	.string "おくれ"
	.byte EOS
	.if (. - gText_EasyChatGroupConditions_Okure) > 0x4
	.error "gText_EasyChatGroupConditions_Okure may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupConditions_Okure) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupConditions_Okure)
	.endif
	@ field-script:0x2577B6 Route117_Text_YourMonsAreDoingFine
	.globl Route117_Text_YourMonsAreDoingFine
Route117_Text_YourMonsAreDoingFine: @ 0x08257C39
	.string "おお　あんたか！　よくきたな\n{0xFD}{0x02}と　{0xFD}{0x03}は　げんきじゃぞ"
	.byte EOS
	.if (. - Route117_Text_YourMonsAreDoingFine) > 0x1e
	.error "Route117_Text_YourMonsAreDoingFine may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_YourMonsAreDoingFine) < 0x1e
	.space 0x1e - (. - Route117_Text_YourMonsAreDoingFine)
	.endif
	@ field-script:0x25772B Route117_Text_IWillKeepDoYouWantIt
	.globl Route117_Text_IWillKeepDoYouWantIt
Route117_Text_IWillKeepDoYouWantIt: @ 0x08257C57
	.string "わしが　もらってしまうぞ\nほんとうは　ほしいんじゃろ？"
	.byte EOS
	.if (. - Route117_Text_IWillKeepDoYouWantIt) > 0x1c
	.error "Route117_Text_IWillKeepDoYouWantIt may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_IWillKeepDoYouWantIt) < 0x1c
	.space 0x1c - (. - Route117_Text_IWillKeepDoYouWantIt)
	.endif
	@ field-script:0x257804 Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon
	.globl Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon
Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon: @ 0x08257C73
	.string "わしは　そだてや　ばあさんじゃ\pおまえさんの　かわりに　ポケモンを\nそだてて　あげるよ\pなにか　そだてて　ほしいのかい？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon) > 0x3d
	.error "Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon) < 0x3d
	.space 0x3d - (. - Route117_PokemonDayCare_Text_WouldYouLikeUsToRaiseAMon)
	.endif
	@ field-script:0x257841 Route117_PokemonDayCare_Text_WhichMonShouldWeRaise
	.globl Route117_PokemonDayCare_Text_WhichMonShouldWeRaise
Route117_PokemonDayCare_Text_WhichMonShouldWeRaise: @ 0x08257CB0
	.string "どのこを　そだてて　みるかね？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WhichMonShouldWeRaise) > 0x10
	.error "Route117_PokemonDayCare_Text_WhichMonShouldWeRaise may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_WhichMonShouldWeRaise) < 0x10
	.space 0x10 - (. - Route117_PokemonDayCare_Text_WhichMonShouldWeRaise)
	.endif
	@ field-script:0x257875 Route117_PokemonDayCare_Text_WellRaiseYourMon
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_PokemonDayCare_Text_WellRaiseYourMon
Route117_PokemonDayCare_Text_WellRaiseYourMon: @ 0x08257CC0
	.string "それでは　{0xFD}{0x02}を\nしばらく　あずかるぞ\pてきとうに　じかんが\nたったら　またきなさい"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WellRaiseYourMon) != 0x2b
	.error "Route117_PokemonDayCare_Text_WellRaiseYourMon must retain its original byte length"
	.endif
	@ field-script:0x25789F Route117_PokemonDayCare_Text_WeCanRaiseOneMore
	.globl Route117_PokemonDayCare_Text_WeCanRaiseOneMore
Route117_PokemonDayCare_Text_WeCanRaiseOneMore: @ 0x08257CEB
	.string "2ひき　までなら　あずかれるけど\nもう　1ぴき　そだててみるかい？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_WeCanRaiseOneMore) > 0x22
	.error "Route117_PokemonDayCare_Text_WeCanRaiseOneMore may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_WeCanRaiseOneMore) < 0x22
	.space 0x22 - (. - Route117_PokemonDayCare_Text_WeCanRaiseOneMore)
	.endif
