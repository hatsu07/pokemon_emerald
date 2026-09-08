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
