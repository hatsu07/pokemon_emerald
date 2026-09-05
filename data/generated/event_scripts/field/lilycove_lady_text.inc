	@ field-script:0x2643A1 LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady
	.globl LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady
LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady: @ 0x08264A71
	.string "わたし　おねだり　おねえさん……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady) > 0x11
	.error "LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady) < 0x11
	.space 0x11 - (. - LilycoveCity_PokemonCenter_1F_Text_ImTheFavorLady)
	.endif
	@ field-script:0x2643DD LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing
	.globl LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing
LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing: @ 0x08264A82
	.string "わたし　さいきん\n{0xFD}{0x02}した　ものに　むちゅうなの……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing) > 0x1b
	.error "LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing) < 0x1b
	.space 0x1b - (. - LilycoveCity_PokemonCenter_1F_Text_ObsessedWithThing)
	.endif
	@ field-script:0x2643D0 LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime
	.globl LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime
LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime: @ 0x08264A9D
	.string "あら……\nこのまえは　どうも……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime) > 0x11
	.error "LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime) < 0x11
	.space 0x11 - (. - LilycoveCity_PokemonCenter_1F_Text_ThankYouForLastTime)
	.endif
	@ field-script:0x264423 LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing
	.globl LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing
LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing: @ 0x08264AAE
	.string "まえにね……\n{0xFD}{0x04}さん　だった　かしら……\p{0xFD}{0x02}　だからって\n{0xFD}{0x03}を　くれたのよ\pだけど　ちっとも\n{0xFD}{0x02}じゃ　なかったのよ！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing) > 0x3f
	.error "LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing) < 0x3f
	.space 0x3f - (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeBadThing)
	.endif
	@ field-script:0x264431 LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing
	.globl LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing
LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing: @ 0x08264AED
	.string "まえにね　{0xFD}{0x04}さんが\nとても　{0xFD}{0x02}な　{0xFD}{0x03}を\lわたしに　くれたの\pすごく　たいせつに　してるのよ{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing) > 0x31
	.error "LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing) < 0x31
	.space 0x31 - (. - LilycoveCity_PokemonCenter_1F_Text_PlayerGaveMeGreatThing)
	.endif
	@ field-script:0x26443F LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing
	.globl LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing
LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing: @ 0x08264B1E
	.string "ねえ……　もし　よかったら\nあなたの　もってる　{0xFD}{0x02}な　もの\lわたしに　わけて　くれない　かしら？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing) > 0x32
	.error "LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing) < 0x32
	.space 0x32 - (. - LilycoveCity_PokemonCenter_1F_Text_WillYouShareThing)
	.endif
	@ field-script:0x264468 LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe
	.globl LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe
LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe: @ 0x08264B50
	.string "……ほんと？　なにを　いただけるの？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe) > 0x13
	.error "LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe) < 0x13
	.space 0x13 - (. - LilycoveCity_PokemonCenter_1F_Text_WhatWillYouGiveMe)
	.endif
	@ field-script:0x26445E LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye
	.globl LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye
LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye: @ 0x08264B63
	.string "あっ　そう……\nじゃあ　さよならね……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye) > 0x14
	.error "LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye) < 0x14
	.space 0x14 - (. - LilycoveCity_PokemonCenter_1F_Text_IsThatSoGoodbye)
	.endif
	@ field-script:0x264498 LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare
	.globl LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare
LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare: @ 0x08264B77
	.string "あら……　いただけないの？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare) > 0xe
	.error "LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare) < 0xe
	.space 0xe - (. - LilycoveCity_PokemonCenter_1F_Text_NotWillingToShare)
	.endif
	@ field-script:0x2644D6 LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt
	.globl LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt
LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt: @ 0x08264B85
	.string "えっ……\n{0xFD}{0x03}って　{0xFD}{0x02}？\p……へえぇ　そうなの　かしらねぇ……\pとりあえず　ありがとう……\nきっと　たいせつに　するわね……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt) > 0x40
	.error "LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt) < 0x40
	.space 0x40 - (. - LilycoveCity_PokemonCenter_1F_Text_IllTryToCherishIt)
	.endif
	@ field-script:0x2644FF LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis
	.globl LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis
LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis: @ 0x08264BC5
	.string "まぁ……\pなかなか　{0xFD}{0x02}な　{0xFD}{0x03}ね\nすてき　じゃない……　うっとり　するわ……\pありがとう……\nたいせつに　するわね……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis) > 0x3d
	.error "LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis) < 0x3d
	.space 0x3d - (. - LilycoveCity_PokemonCenter_1F_Text_IWillCherishThis)
	.endif
	@ field-script:0x26450C LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis
	.globl LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis
LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis: @ 0x08264C02
	.string "……す　す　すっ\pすっごーいっ！\nなんて　{0xFD}{0x02}！　{0xFD}{0x02}なのっ！\pここまで　{0xFD}{0x02}な　{0xFD}{0x03}が\nよのなかに　あるなんて！\pありがとう！\pいっしょう　わたしの\nたからものに　するわ！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis) > 0x58
	.error "LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis) < 0x58
	.space 0x58 - (. - LilycoveCity_PokemonCenter_1F_Text_IWillTreasureThis)
	.endif
	@ field-script:0x264524 LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn
	.globl LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn
LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn: @ 0x08264C5A
	.string "すてきな　ものを　くれた　おれいに\nとっておきの　プレゼントを　あ・げ・る！\lだいじにして　ちょうだいね……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn) > 0x37
	.error "LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn) < 0x37
	.space 0x37 - (. - LilycoveCity_PokemonCenter_1F_Text_IllGiveYouThisInReturn)
	.endif
	@ field-script:0x26454F LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt
	.globl LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt
LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt: @ 0x08264C91
	.string "あら　もちきれない　じゃないの……\pどうぐを　せいり　してから\nまた　いらっしゃい……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt) > 0x2c
	.error "LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt) < 0x2c
	.space 0x2c - (. - LilycoveCity_PokemonCenter_1F_Text_YouDontHaveSpaceForIt)
	.endif
	@ field-script:0x264560 LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady
	.globl LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady
LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady: @ 0x08264CBD
	.string "あたし　クイズ　おねえさん！\nクイズ　だーいすき！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady) > 0x1a
	.error "LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady) < 0x1a
	.space 0x1a - (. - LilycoveCity_PokemonCenter_1F_Text_ImTheQuizLady)
	.endif
	@ field-script:0x2645D2 LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz
	.globl LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz
LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz: @ 0x08264CD7
	.string "あれっ？\pいまは　あなたの　かんがえた　クイズに\nチャレンジする　ひとを　さがしてるの！\lだから　また　こんどね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz) > 0x3a
	.error "LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz) < 0x3a
	.space 0x3a - (. - LilycoveCity_PokemonCenter_1F_Text_WaitingToTakeYourQuiz)
	.endif
	@ field-script:0x2645DC LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger
	.globl LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger
LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger: @ 0x08264D11
	.string "いま　{0xFD}{0x02}さんの　かんがえた　クイズに\nこたえて　くれる　ひとを　さがしてるの！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger) > 0x29
	.error "LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger) < 0x29
	.space 0x29 - (. - LilycoveCity_PokemonCenter_1F_Text_WaitingForChallenger)
	.endif
	@ field-script:0x2645FD LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge
	.globl LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge
LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge: @ 0x08264D3A
	.string "せいかい　したら\nしょうひんも　あるよー！\lあなた　チャレンジ　して　みない？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge) > 0x28
	.error "LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge) < 0x28
	.space 0x28 - (. - LilycoveCity_PokemonCenter_1F_Text_TakeQuizChallenge)
	.endif
	@ field-script:0x264696 LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer
	.globl LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer
LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer: @ 0x08264D62
	.string "……　……　……　……\n……　……　……　……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer) > 0x18
	.error "LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer) < 0x18
	.space 0x18 - (. - LilycoveCity_PokemonCenter_1F_Text_WaitForAnswer)
	.endif
	@ field-script:0x26461C LilycoveCity_PokemonCenter_1F_Text_HowBoringBye
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl LilycoveCity_PokemonCenter_1F_Text_HowBoringBye
LilycoveCity_PokemonCenter_1F_Text_HowBoringBye: @ 0x08264D7A
	.string "つまんないの！　バイバイ！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_HowBoringBye) != 0xe
	.error "LilycoveCity_PokemonCenter_1F_Text_HowBoringBye must retain its original byte length"
	.endif
	@ field-script:0x26466A LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit
	.globl LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit
LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit: @ 0x08264D88
	.string "えっー！　あきらめちゃうの？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit) > 0xf
	.error "LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit) < 0xf
	.space 0xf - (. - LilycoveCity_PokemonCenter_1F_Text_YoureGoingToQuit)
	.endif
	@ field-script:0x264689 LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime
	.globl LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime
LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime: @ 0x08264D97
	.string "また　チャレンジ　してねー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime) > 0xf
	.error "LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime) < 0xf
	.space 0xf - (. - LilycoveCity_PokemonCenter_1F_Text_TakeTheQuizAnotherTime)
	.endif
	@ field-script:0x2646C3 LilycoveCity_PokemonCenter_1F_Text_YouGotItRight
	.globl LilycoveCity_PokemonCenter_1F_Text_YouGotItRight
LilycoveCity_PokemonCenter_1F_Text_YouGotItRight: @ 0x08264DA6
	.string "すっごい！　せいかい！\nきゃー！　あなたって　センス　あるねー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouGotItRight) > 0x21
	.error "LilycoveCity_PokemonCenter_1F_Text_YouGotItRight may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouGotItRight) < 0x21
	.space 0x21 - (. - LilycoveCity_PokemonCenter_1F_Text_YouGotItRight)
	.endif
	@ field-script:0x264712 LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize
LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize: @ 0x08264DC7
	.string "クイズ　せいかい　おめでとー！\n{0xFD}{0x02}さん　からの\lごほうびが　ありまーす！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize) != 0x26
	.error "LilycoveCity_PokemonCenter_1F_Text_YouGotItRightYouveWonPersonsPrize must retain its original byte length"
	.endif
	@ Embedded ROM bytes: file offset 0x264DED, size 0xE
	.byte 0xFD, 0x02, 0x1A, 0xFE, 0xFD, 0x03, 0x2D, 0x00, 0x23, 0x27, 0x50, 0x10, 0xAB, 0xFF
	@ field-script:0x264756 LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp
	.globl LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp
LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp: @ 0x08264DFB
	.string "あれー？　どうぐが　いっぱい　みたいだよ！\nバッグを　せいり　してから　また　きてね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp) > 0x2c
	.error "LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp) < 0x2c
	.space 0x2c - (. - LilycoveCity_PokemonCenter_1F_Text_YourBagIsFilledUp)
	.endif
	@ field-script:0x2646E0 LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs
	.globl LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs
LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs: @ 0x08264E27
	.string "うーん……　は・ず・れ！\nせいかいは　{0xFD}{0x04}でした！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs) > 0x1a
	.error "LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs) < 0x1a
	.space 0x1a - (. - LilycoveCity_PokemonCenter_1F_Text_WrongTheCorrectAnswerIs)
	.endif
	@ field-script:0x2646E8 LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize
LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize: @ 0x08264E41
	.string "ざんねん　でしたー！\pクイズ　せいかいの　しょうひんの\n{0xFD}{0x02}は\lおねえさんが　もらっちゃいまーす！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize) != 0x32
	.error "LilycoveCity_PokemonCenter_1F_Text_IGetToKeepPrize must retain its original byte length"
	.endif
	@ field-script:0x264763 LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz
	.globl LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz
LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz: @ 0x08264E73
	.string "ねえ！　ねえ！　あなたも\nクイズ　つくって　みない？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz) > 0x1b
	.error "LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz) < 0x1b
	.space 0x1b - (. - LilycoveCity_PokemonCenter_1F_Text_MakeYourOwnQuiz)
	.endif
	@ field-script:0x264785 LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime
	.globl LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime
LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime: @ 0x08264E8E
	.string "そっか……\nじゃあー　また　こんどね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime) > 0x14
	.error "LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime) < 0x14
	.space 0x14 - (. - LilycoveCity_PokemonCenter_1F_Text_MaybeNextTime)
	.endif
	@ field-script:0x26478F LilycoveCity_PokemonCenter_1F_Text_PickYourPrize
	.globl LilycoveCity_PokemonCenter_1F_Text_PickYourPrize
LilycoveCity_PokemonCenter_1F_Text_PickYourPrize: @ 0x08264EA2
	.string "じゃあー　まず\nクイズに　せいかいした　ひとに\lあげる　しょうひんを　きめてね！\pただし　クイズに　チャレンジした　ひとが\nこたえを　はずしちゃった　ときは\lおねえさんが　しょうひん　もらっちゃうよ！\lちゅうい　してね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PickYourPrize) > 0x6f
	.error "LilycoveCity_PokemonCenter_1F_Text_PickYourPrize may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_PickYourPrize) < 0x6f
	.space 0x6f - (. - LilycoveCity_PokemonCenter_1F_Text_PickYourPrize)
	.endif
	@ field-script:0x2647B9 LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize
	.globl LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize
LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize: @ 0x08264F11
	.string "しょうひんを　きめないと\nクイズは　できないよ！\lつくるの　やめちゃうの？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize) > 0x26
	.error "LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize) < 0x26
	.space 0x26 - (. - LilycoveCity_PokemonCenter_1F_Text_QuitChoosingPrize)
	.endif
	@ field-script:0x2647D8 LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz
	.globl LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz
LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz: @ 0x08264F37
	.string "すてきな　しょうひんだね！\pじゃあ　つぎに　クイズの\nもんだいと　こたえを　かんがえてね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz) > 0x2e
	.error "LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz) < 0x2e
	.space 0x2e - (. - LilycoveCity_PokemonCenter_1F_Text_WriteYourQuiz)
	.endif
	@ field-script:0x264802 LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion
	.globl LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion
LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion: @ 0x08264F65
	.string "クイズの　もんだい　つくるの　やめる？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion) > 0x14
	.error "LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion) < 0x14
	.space 0x14 - (. - LilycoveCity_PokemonCenter_1F_Text_QuitWritingQuizQuestion)
	.endif
	@ Embedded ROM bytes: file offset 0x264F79, size 0x13
	@ semanticized-mass: charmap string (19 bytes including EOS)
	.string "クイズの　こたえ　きめるの　やめる？"
	.byte EOS
