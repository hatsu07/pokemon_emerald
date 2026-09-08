	@ field-script:0x254DAF MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong
	.globl MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong
MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong: @ 0x0825645C
	.string "わし　シンガーソングおやじ\nわしの　うた　きいてくれる？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong) > 0x1d
	.error "MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong) < 0x1d
	.space 0x1d - (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong)
	.endif
	@ field-script:0x254DF1 MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1
	.globl MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1
MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1: @ 0x08256479
	.string "そう……\nわし　ざんねん……"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1) > 0xf
	.error "MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1 may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1) < 0xf
	.space 0xf - (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1)
	.endif
	@ field-script:0x254DE7 MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers
	.globl MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers
MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers: @ 0x08256488
	.string "あぁ　いい　うた　だなぁ\nほかの　ひとにも　きかせて　みたいなあ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers) > 0x21
	.error "MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers) < 0x21
	.space 0x21 - (. - MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers)
	.endif
	@ field-script:0x254DFB MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics
	.globl MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics
MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics: @ 0x082564A9
	.string "どう？　わしの　うた？\pでも　ちょっと　かしが　きにいらない\pだから　きみ　ちょっと　かえてくれる？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics) > 0x33
	.error "MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics) < 0x33
	.space 0x33 - (. - MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics)
	.endif
	@ field-script:0x254E64 MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2
	.globl MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2
MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2: @ 0x082564DC
	.string "そう……\nわし　ざんねん……"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2) > 0xf
	.error "MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2 may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2) < 0xf
	.space 0xf - (. - MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2)
	.endif
	@ field-script:0x254E31 MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou
	.globl MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou
MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou: @ 0x082564EB
	.string "ありがとう！\nじゃあ　うたって　みるぞ！"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou) > 0x15
	.error "MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou) < 0x15
	.space 0x15 - (. - MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou)
	.endif
	@ field-script:0x254E44 MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo
	.globl MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo
MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo: @ 0x08256500
	.string "こんな　かんじで　いいの？"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo) > 0xe
	.error "MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo) < 0xe
	.space 0xe - (. - MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo)
	.endif
	@ field-script:0x254E5A MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile
	.globl MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile
MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile: @ 0x0825650E
	.string "よし　わかった！\nしばらく　このうたを　うたって　みるよ！"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile) > 0x1e
	.error "MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile) < 0x1e
	.space 0x1e - (. - MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile)
	.endif
	@ field-script:0x254E73 MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening
	.globl MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening
MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening: @ 0x0825652C
	.string "わし　ナウイおやじ\nいまどきの　ナウイことば　おしえるよ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening) > 0x1d
	.error "MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening) < 0x1d
	.space 0x1d - (. - MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening)
	.endif
	@ field-script:0x254E89 MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou
	.globl MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou
MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou: @ 0x08256549
	.string "でも　きみには　このまえ　おしえたよね\pこんどは　ほかの　ひとに　おしえたいなぁ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou) > 0x29
	.error "MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou) < 0x29
	.space 0x29 - (. - MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou)
	.endif
	@ field-script:0x254EA1 MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach
	.globl MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach
MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach: @ 0x08256572
	.string "でも　きみ　ことば　たくさん　しってるね\nおしえること　ぜんぜん　ないよ"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach) > 0x25
	.error "MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach) < 0x25
	.space 0x25 - (. - MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach)
	.endif
	@ field-script:0x254EAB MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord
	.globl MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord
MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord: @ 0x08256597
	.string "きみ　{0xFD}{0x02}って\nことば　しってる？\pいみ？　それはね……\nおとうさんか　おかあさんに　きいてみて"
	.byte EOS
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord) > 0x31
	.error "MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord may not grow beyond its original slot"
	.endif
	.if (. - MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord) < 0x31
	.space 0x31 - (. - MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord)
	.endif
