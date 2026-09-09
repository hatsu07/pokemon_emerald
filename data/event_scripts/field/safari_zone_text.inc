	@ field-script:0x2623D0 SafariZone_Text_WouldYouLikeToExit
	.globl SafariZone_Text_WouldYouLikeToExit
SafariZone_Text_WouldYouLikeToExit: @ 0x08262452
	.string "サファリゾーンを\nこのまま　しゅうりょう　しますか？{EOS}"
	.if (. - SafariZone_Text_WouldYouLikeToExit) > 0x1b
	.error "SafariZone_Text_WouldYouLikeToExit may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Text_WouldYouLikeToExit) < 0x1b
	.space 0x1b - (. - SafariZone_Text_WouldYouLikeToExit)
	.endif
	@ field-script:0x2623ED SafariZone_Text_TimesUp
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl SafariZone_Text_TimesUp
SafariZone_Text_TimesUp: @ 0x0826246D
	.string "ピンポーン！　じかん　でーす！\nサファリゲームを　しゅうりょう　します{EOS}"
	.if (. - SafariZone_Text_TimesUp) != 0x24
	.error "SafariZone_Text_TimesUp must retain its original byte length"
	.endif
	@ field-script:0x2623FE SafariZone_Text_OutOfBalls
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl SafariZone_Text_OutOfBalls
SafariZone_Text_OutOfBalls: @ 0x08262491
	.string "サファリボールを　つかいきったので\nサファリゲームを　しゅうりょう　します{EOS}"
	.if (. - SafariZone_Text_OutOfBalls) != 0x26
	.error "SafariZone_Text_OutOfBalls must retain its original byte length"
	.endif
	@ field-script:0x26241B SafariZone_Text_PlacePokeblockOnFeeder
	.globl SafariZone_Text_PlacePokeblockOnFeeder
SafariZone_Text_PlacePokeblockOnFeeder: @ 0x082624B7
	.string "ポロックおきばに　ポロックを　おきますか？{EOS}"
	.if (. - SafariZone_Text_PlacePokeblockOnFeeder) > 0x16
	.error "SafariZone_Text_PlacePokeblockOnFeeder may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Text_PlacePokeblockOnFeeder) < 0x16
	.space 0x16 - (. - SafariZone_Text_PlacePokeblockOnFeeder)
	.endif
	@ field-script:0x26244A SafariZone_Text_PokeblockStillHere
	.globl SafariZone_Text_PokeblockStillHere
SafariZone_Text_PokeblockStillHere: @ 0x082624CD
	.string "まだ　{0xFD}{0x02}が　のこっています{EOS}"
	.if (. - SafariZone_Text_PokeblockStillHere) > 0xf
	.error "SafariZone_Text_PokeblockStillHere may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Text_PokeblockStillHere) < 0xf
	.space 0xf - (. - SafariZone_Text_PokeblockStillHere)
	.endif
	@ field-script:0x262441 SafariZone_Text_PokeblockWasPlaced
	.globl SafariZone_Text_PokeblockWasPlaced
SafariZone_Text_PokeblockWasPlaced: @ 0x082624DC
	.string "{0xFD}{0x02}を\nおきました！{EOS}"
	.if (. - SafariZone_Text_PokeblockWasPlaced) > 0xb
	.error "SafariZone_Text_PokeblockWasPlaced may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Text_PokeblockWasPlaced) < 0xb
	.space 0xb - (. - SafariZone_Text_PokeblockWasPlaced)
	.endif
	@ field-script:0x212A12 Route121_SafariZoneEntrance_Text_WelcomeToSafariZone
	.globl Route121_SafariZoneEntrance_Text_WelcomeToSafariZone
Route121_SafariZoneEntrance_Text_WelcomeToSafariZone: @ 0x082624E7
	.string "サファリゾーンへ　ようこそ！\pここでは　ホウエンでは　なかなか\nみることの　できない　ポケモンを\pしぜんの　すがたの　まま\nめに　することが　できます\pまた　ポケモントレーナーの\nようぼうに　おこたえ　して\pポケモンを\nつかまえる　ことも　できます！\pサファリゾーンを　たのしんで　いってね！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_WelcomeToSafariZone) > 0x93
	.error "Route121_SafariZoneEntrance_Text_WelcomeToSafariZone may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_WelcomeToSafariZone) < 0x93
	.space 0x93 - (. - Route121_SafariZoneEntrance_Text_WelcomeToSafariZone)
	.endif
	@ field-script:0x212A1D Route121_SafariZoneEntrance_Text_WelcomeFirstTime
	.globl Route121_SafariZoneEntrance_Text_WelcomeFirstTime
Route121_SafariZoneEntrance_Text_WelcomeFirstTime: @ 0x0826257A
	.string "サファリゾーンへ　ようこそ！\nサファリゾーンは　はじめて　ですか？{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_WelcomeFirstTime) > 0x22
	.error "Route121_SafariZoneEntrance_Text_WelcomeFirstTime may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_WelcomeFirstTime) < 0x22
	.space 0x22 - (. - Route121_SafariZoneEntrance_Text_WelcomeFirstTime)
	.endif
	@ field-script:0x212A30 Route121_SafariZoneEntrance_Text_ComeInAndEnjoy
	.globl Route121_SafariZoneEntrance_Text_ComeInAndEnjoy
Route121_SafariZoneEntrance_Text_ComeInAndEnjoy: @ 0x0826259C
	.string "サファリゾーンを　たのしんで　いってね！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_ComeInAndEnjoy) > 0x15
	.error "Route121_SafariZoneEntrance_Text_ComeInAndEnjoy may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_ComeInAndEnjoy) < 0x15
	.space 0x15 - (. - Route121_SafariZoneEntrance_Text_ComeInAndEnjoy)
	.endif
	@ field-script:0x212A3A Route121_SafariZoneEntrance_Text_FirstTimeInfo
	.globl Route121_SafariZoneEntrance_Text_FirstTimeInfo
Route121_SafariZoneEntrance_Text_FirstTimeInfo: @ 0x082625B1
	.string "サファリゾーンでは\n30この　サファリボールを　つかって\lポケモンを　つかまえる　ことが　できます\pサファリボールを　つかいきるか\n500ぽ　あるくと\pゲームは　しゅうりょう　です\pサファリゾーンを　たのしんで　いってね！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_FirstTimeInfo) > 0x70
	.error "Route121_SafariZoneEntrance_Text_FirstTimeInfo may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_FirstTimeInfo) < 0x70
	.space 0x70 - (. - Route121_SafariZoneEntrance_Text_FirstTimeInfo)
	.endif
	@ field-script:0x212A53 Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay
	.globl Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay
Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay: @ 0x08262621
	.string "サファリゾーンへ　ようこそ！\p500えんで　ポケモン　つかまえほうだい！\nサファリゲームに　さんか　しますか？{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay) > 0x38
	.error "Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay) < 0x38
	.space 0x38 - (. - Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay)
	.endif
	@ field-script:0x212A66 Route121_SafariZoneEntrance_Text_PlayAnotherTime
	.globl Route121_SafariZoneEntrance_Text_PlayAnotherTime
Route121_SafariZoneEntrance_Text_PlayAnotherTime: @ 0x08262659
	.string "そうですか\nこんど　ぜひ　さんか　してください！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_PlayAnotherTime) > 0x19
	.error "Route121_SafariZoneEntrance_Text_PlayAnotherTime may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_PlayAnotherTime) < 0x19
	.space 0x19 - (. - Route121_SafariZoneEntrance_Text_PlayAnotherTime)
	.endif
	@ field-script:0x212B24 Route121_SafariZoneEntrance_Text_NotEnoughMoney
	.globl Route121_SafariZoneEntrance_Text_NotEnoughMoney
Route121_SafariZoneEntrance_Text_NotEnoughMoney: @ 0x08262672
	.string "おかねが　たりませんよ！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_NotEnoughMoney) > 0xd
	.error "Route121_SafariZoneEntrance_Text_NotEnoughMoney may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_NotEnoughMoney) < 0xd
	.space 0xd - (. - Route121_SafariZoneEntrance_Text_NotEnoughMoney)
	.endif
	@ field-script:0x212A9D Route121_SafariZoneEntrance_Text_ThatWillBe500Please
	.globl Route121_SafariZoneEntrance_Text_ThatWillBe500Please
Route121_SafariZoneEntrance_Text_ThatWillBe500Please: @ 0x0826267F
	.string "それでは　500えん　いただきます{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_ThatWillBe500Please) > 0x12
	.error "Route121_SafariZoneEntrance_Text_ThatWillBe500Please may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_ThatWillBe500Please) < 0x12
	.space 0x12 - (. - Route121_SafariZoneEntrance_Text_ThatWillBe500Please)
	.endif
	@ field-script:0x212AAF Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls
	.globl Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls
Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls: @ 0x08262691
	.string "では　サファリボールを　どうぞ！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls) > 0x11
	.error "Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls) < 0x11
	.space 0x11 - (. - Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls)
	.endif
	@ field-script:0x212AB9 Route121_SafariZoneEntrance_Text_Received30SafariBalls
	.globl Route121_SafariZoneEntrance_Text_Received30SafariBalls
Route121_SafariZoneEntrance_Text_Received30SafariBalls: @ 0x082626A2
	.string "{0xFD}{0x01}は　サファリボールを\n30こ　うけとった！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_Received30SafariBalls) > 0x18
	.error "Route121_SafariZoneEntrance_Text_Received30SafariBalls may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_Received30SafariBalls) < 0x18
	.space 0x18 - (. - Route121_SafariZoneEntrance_Text_Received30SafariBalls)
	.endif
	@ field-script:0x212AC0 Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself
	.globl Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself
Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself: @ 0x082626BA
	.string "じかんに　なりましたら\nこちらから　おしらせ　しますので\pぞんぶんに　おたのしみ　ください！\nでは　いってらっしゃい！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself) > 0x3c
	.error "Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself) < 0x3c
	.space 0x3c - (. - Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself)
	.endif
	@ field-script:0x212B07 Route121_SafariZoneEntrance_Text_PCIsFull
	.globl Route121_SafariZoneEntrance_Text_PCIsFull
Route121_SafariZoneEntrance_Text_PCIsFull: @ 0x082626F6
	.string "おきゃくさん！\nボックスが　いっぱい　ですよ！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_PCIsFull) > 0x18
	.error "Route121_SafariZoneEntrance_Text_PCIsFull may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_PCIsFull) < 0x18
	.space 0x18 - (. - Route121_SafariZoneEntrance_Text_PCIsFull)
	.endif
	@ field-script:0x212B16 Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase
	.globl Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase
Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase: @ 0x0826270E
	.string "あ！　おきゃくさん\nポロックケースを　おもちで　ないですね？\pサファリゾーンは　ポロックを　つかうと\nより　おたのしみ　いただけますので\pぜひ　ポロックケースを\nおもちに　なって　おこし　ください\pポロックケースは\nミナモシティの　コンテストかいじょうで\lうけとることが　できますよ{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase) > 0x8e
	.error "Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase) < 0x8e
	.space 0x8e - (. - Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase)
	.endif
	@ field-script:0x21EAB2 SafariZone_South_Text_StillHaveTimeExit
	.globl SafariZone_South_Text_StillHaveTimeExit
SafariZone_South_Text_StillHaveTimeExit: @ 0x0826279C
	.string "まだ　じかんが　のこっていますが\nサファリゾーンを　やめますか？{EOS}"
	.if (. - SafariZone_South_Text_StillHaveTimeExit) > 0x21
	.error "SafariZone_South_Text_StillHaveTimeExit may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_South_Text_StillHaveTimeExit) < 0x21
	.space 0x21 - (. - SafariZone_South_Text_StillHaveTimeExit)
	.endif
	@ field-script:0x21EAC5 SafariZone_South_Text_EnjoyTheRestOfYourAdventure
	.globl SafariZone_South_Text_EnjoyTheRestOfYourAdventure
SafariZone_South_Text_EnjoyTheRestOfYourAdventure: @ 0x082627BD
	.string "では　ひきつづき　おたのしみ　ください！{EOS}"
	.if (. - SafariZone_South_Text_EnjoyTheRestOfYourAdventure) > 0x15
	.error "SafariZone_South_Text_EnjoyTheRestOfYourAdventure may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_South_Text_EnjoyTheRestOfYourAdventure) < 0x15
	.space 0x15 - (. - SafariZone_South_Text_EnjoyTheRestOfYourAdventure)
	.endif
	@ field-script:0x21EADC SafariZone_South_Text_ExitEarlyThankYouForPlaying
	.globl SafariZone_South_Text_ExitEarlyThankYouForPlaying
SafariZone_South_Text_ExitEarlyThankYouForPlaying: @ 0x082627D2
	.string "わかりました\pそれでは　のこりの　サファリボールを\nおあずかり　します\pおつかれさまでした\nまた　ごりよう　ください{EOS}"
	.if (. - SafariZone_South_Text_ExitEarlyThankYouForPlaying) > 0x3b
	.error "SafariZone_South_Text_ExitEarlyThankYouForPlaying may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_South_Text_ExitEarlyThankYouForPlaying) < 0x3b
	.space 0x3b - (. - SafariZone_South_Text_ExitEarlyThankYouForPlaying)
	.endif
	@ field-script:0x21EAD2 SafariZone_South_Text_GoodLuck
	.globl SafariZone_South_Text_GoodLuck
SafariZone_South_Text_GoodLuck: @ 0x0826280D
	.string "それでは　いってらっしゃい！\lなにか　ありましたら\nわたしに　こえを　かけて　くださいね{EOS}"
	.if (. - SafariZone_South_Text_GoodLuck) > 0x2d
	.error "SafariZone_South_Text_GoodLuck may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_South_Text_GoodLuck) < 0x2d
	.space 0x2d - (. - SafariZone_South_Text_GoodLuck)
	.endif
	@ field-script:0x21EA8C SafariZone_South_Text_Boy
	.globl SafariZone_South_Text_Boy
SafariZone_South_Text_Boy: @ 0x0826283A
	.string "しってた？\pあの　しかくい　はこに　ポロックを　おくと\nポケモンが　あつまって　くるんだよ！{EOS}"
	.if (. - SafariZone_South_Text_Boy) > 0x2f
	.error "SafariZone_South_Text_Boy may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_South_Text_Boy) < 0x2f
	.space 0x2f - (. - SafariZone_South_Text_Boy)
	.endif
	@ field-script:0x21EA95 SafariZone_South_Text_Man
	.globl SafariZone_South_Text_Man
SafariZone_South_Text_Man: @ 0x08262869
	.string "この　さきに　いきたい　けど\nじてんしゃ　もって　くるの　わすれた……\pおくに　めずらしい　ポケモンが\nいそうな　きが　するのに！{EOS}"
	.if (. - SafariZone_South_Text_Man) > 0x42
	.error "SafariZone_South_Text_Man may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_South_Text_Man) < 0x42
	.space 0x42 - (. - SafariZone_South_Text_Man)
	.endif
	@ field-script:0x21EA29 SafariZone_Southwest_Text_Woman
	.globl SafariZone_Southwest_Text_Woman
SafariZone_Southwest_Text_Woman: @ 0x082628AB
	.string "ポケモンに　ポロックを　なげても\nしらんぷり　される　ときが　あるのよ\pポケモンにも　すききらいが　あるのかしら？{EOS}"
	.if (. - SafariZone_Southwest_Text_Woman) > 0x3a
	.error "SafariZone_Southwest_Text_Woman may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Southwest_Text_Woman) < 0x3a
	.space 0x3a - (. - SafariZone_Southwest_Text_Woman)
	.endif

	@ field-script:0x21EA0C SafariZone_Northwest_Text_Man
	.globl SafariZone_Northwest_Text_Man
SafariZone_Northwest_Text_Man: @ 0x082628E5
	.string "ぜぇ……　ぜぇ……\nやっと　ここまで　きたけど……\pつかれちゃって　ポケモン　つかまえる\nげんきも　のこって　ないよ……{EOS}"
	.if (. - SafariZone_Northwest_Text_Man) > 0x3d
	.error "SafariZone_Northwest_Text_Man may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Northwest_Text_Man) < 0x3d
	.space 0x3d - (. - SafariZone_Northwest_Text_Man)
	.endif
	@ field-script:0x21EA16 SafariZone_North_Text_Fisherman
	.globl SafariZone_North_Text_Fisherman
SafariZone_North_Text_Fisherman: @ 0x08262922
	.string "ホウエンに　いない　みずポケモンを\nさがしに　きたんだけど……\pみずうみは　どこにあるのか\nきみ　しってるかい？{EOS}"
	.if (. - SafariZone_North_Text_Fisherman) > 0x39
	.error "SafariZone_North_Text_Fisherman may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_North_Text_Fisherman) < 0x39
	.space 0x39 - (. - SafariZone_North_Text_Fisherman)
	.endif
	@ field-script:0x21EA1F SafariZone_North_Text_Man
	.globl SafariZone_North_Text_Man
SafariZone_North_Text_Man: @ 0x0826295B
	.string "ここで　めずらしい　ポケモンを\nたくさん　つかまえて\lともだちと　こうかん　するんだ！{EOS}"
	.if (. - SafariZone_North_Text_Man) > 0x2c
	.error "SafariZone_North_Text_Man may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_North_Text_Man) < 0x2c
	.space 0x2c - (. - SafariZone_North_Text_Man)
	.endif
	@ field-script:0x21EA9E SafariZone_South_Text_Youngster
	.globl SafariZone_South_Text_Youngster
SafariZone_South_Text_Youngster: @ 0x08262987
	.string "ポロックおきばに　おいた　ポロックが\nいつのまにか　なくなっていた……\pしらない　うちに\nポケモンが　たべちゃったのかな？{EOS}"
	.if (. - SafariZone_South_Text_Youngster) > 0x3e
	.error "SafariZone_South_Text_Youngster may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_South_Text_Youngster) < 0x3e
	.space 0x3e - (. - SafariZone_South_Text_Youngster)
	.endif
	@ field-script:0x212B4D Route121_SafariZoneEntrance_Text_TrainerTip
	.globl Route121_SafariZoneEntrance_Text_TrainerTip
Route121_SafariZoneEntrance_Text_TrainerTip: @ 0x082629C5
	.string "サファリゾーンの　おとくな　じょうほう！\pであった　ポケモンに\nポロックを　なげると　にげにくく　なります！{EOS}"
	.if (. - Route121_SafariZoneEntrance_Text_TrainerTip) > 0x37
	.error "Route121_SafariZoneEntrance_Text_TrainerTip may not grow beyond its original slot"
	.endif
	.if (. - Route121_SafariZoneEntrance_Text_TrainerTip) < 0x37
	.space 0x37 - (. - Route121_SafariZoneEntrance_Text_TrainerTip)
	.endif
	@ field-script:0x21EA32 SafariZone_Southwest_Text_RestHouseSign
	.globl SafariZone_Southwest_Text_RestHouseSign
SafariZone_Southwest_Text_RestHouseSign: @ 0x082629FC
	.string "あるき　つかれたら　ちょっと　ひといき！\n「みんなの　きゅうけいじょ」{EOS}"
	.if (. - SafariZone_Southwest_Text_RestHouseSign) > 0x24
	.error "SafariZone_Southwest_Text_RestHouseSign may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Southwest_Text_RestHouseSign) < 0x24
	.space 0x24 - (. - SafariZone_Southwest_Text_RestHouseSign)
	.endif
	@ field-script:0x222986 SafariZone_RestHouse_Text_Youngster
	.globl SafariZone_RestHouse_Text_Youngster
SafariZone_RestHouse_Text_Youngster: @ 0x08262A20
	.string "おれ　ポロック　もってないけど\nポケモン　たくさん　つかまえたよ\pちかづいて　ボールを　なげる　だけで\nけっこう　つかまえられる　もんだよ！{EOS}"
	.if (. - SafariZone_RestHouse_Text_Youngster) > 0x47
	.error "SafariZone_RestHouse_Text_Youngster may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_RestHouse_Text_Youngster) < 0x47
	.space 0x47 - (. - SafariZone_RestHouse_Text_Youngster)
	.endif
	@ field-script:0x22298F SafariZone_RestHouse_Text_PsychicM
	.globl SafariZone_RestHouse_Text_PsychicM
SafariZone_RestHouse_Text_PsychicM: @ 0x08262A67
	.string "ポロックを　つかうと　いつもより\nちょっぴり　にげにくく　なるみたい\pだから　にげにくい　ポケモンに　つかっても\nあんまり　いみが　ないかもね{EOS}"
	.if (. - SafariZone_RestHouse_Text_PsychicM) > 0x48
	.error "SafariZone_RestHouse_Text_PsychicM may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_RestHouse_Text_PsychicM) < 0x48
	.space 0x48 - (. - SafariZone_RestHouse_Text_PsychicM)
	.endif
	@ field-script:0x222998 SafariZone_RestHouse_Text_FatMan
	.globl SafariZone_RestHouse_Text_FatMan
SafariZone_RestHouse_Text_FatMan: @ 0x08262AAF
	.string "ポロックおきばに　ポロック　おいて\nポケモンを　つかまえると\pおなじ　ような　せいかくの　ポケモンが\nあつまる　きが　するなあ{EOS}"
	.if (. - SafariZone_RestHouse_Text_FatMan) > 0x40
	.error "SafariZone_RestHouse_Text_FatMan may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_RestHouse_Text_FatMan) < 0x40
	.space 0x40 - (. - SafariZone_RestHouse_Text_FatMan)
	.endif
	@ field-script:0x21EB52 SafariZone_South_Text_AreaOffLimits1
	.globl SafariZone_South_Text_AreaOffLimits1
SafariZone_South_Text_AreaOffLimits1: @ 0x08262AEF
	.string "このさきは　ただいま　こうじちゅう　のため\nたちいり　きんしに　なっています{EOS}"
	.if (. - SafariZone_South_Text_AreaOffLimits1) > 0x27
	.error "SafariZone_South_Text_AreaOffLimits1 may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_South_Text_AreaOffLimits1) < 0x27
	.space 0x27 - (. - SafariZone_South_Text_AreaOffLimits1)
	.endif
	@ field-script:0x21EB5B SafariZone_Southeast_Text_ExpansionIsFinished
	.globl SafariZone_Southeast_Text_ExpansionIsFinished
SafariZone_Southeast_Text_ExpansionIsFinished: @ 0x08262B16
	.string "サファリゾーンの　かくちょう　こうじが\nしゅうりょう　しました\pあたらしい　エリアも\nたのしんで　くださいね！{EOS}"
	.if (. - SafariZone_Southeast_Text_ExpansionIsFinished) > 0x38
	.error "SafariZone_Southeast_Text_ExpansionIsFinished may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Southeast_Text_ExpansionIsFinished) < 0x38
	.space 0x38 - (. - SafariZone_Southeast_Text_ExpansionIsFinished)
	.endif
	@ field-script:0x21EB64 SafariZone_South_Text_AreaOffLimits2
	.globl SafariZone_South_Text_AreaOffLimits2
SafariZone_South_Text_AreaOffLimits2: @ 0x08262B4E
	.string "このさきは　ただいま　こうじちゅう　のため\nたちいり　きんしに　なっています{EOS}"
	.if (. - SafariZone_South_Text_AreaOffLimits2) > 0x27
	.error "SafariZone_South_Text_AreaOffLimits2 may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_South_Text_AreaOffLimits2) < 0x27
	.space 0x27 - (. - SafariZone_South_Text_AreaOffLimits2)
	.endif
	@ field-script:0x21EB6D SafariZone_Southeast_Text_LittleGirl
	.globl SafariZone_Southeast_Text_LittleGirl
SafariZone_Southeast_Text_LittleGirl: @ 0x08262B75
	.string "わーい　わーい！\nはじめて　みる　ポケモンが　いっぱい！{EOS}"
	.if (. - SafariZone_Southeast_Text_LittleGirl) > 0x1d
	.error "SafariZone_Southeast_Text_LittleGirl may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Southeast_Text_LittleGirl) < 0x1d
	.space 0x1d - (. - SafariZone_Southeast_Text_LittleGirl)
	.endif
	@ field-script:0x21EB76 SafariZone_Southeast_Text_FatMan
	.globl SafariZone_Southeast_Text_FatMan
SafariZone_Southeast_Text_FatMan: @ 0x08262B92
	.string "このへんに　いる　ポケモンは\nはじめて　みるやつ　ばっかりだ！\pそんな　めずらしい　ポケモンが\nつかまえ　ほうだい　だなんて　すげー！{EOS}"
	.if (. - SafariZone_Southeast_Text_FatMan) > 0x44
	.error "SafariZone_Southeast_Text_FatMan may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Southeast_Text_FatMan) < 0x44
	.space 0x44 - (. - SafariZone_Southeast_Text_FatMan)
	.endif
	@ field-script:0x21EB7F SafariZone_Southeast_Text_RichBoy
	.globl SafariZone_Southeast_Text_RichBoy
SafariZone_Southeast_Text_RichBoy: @ 0x08262BD6
	.string "このへんに　いる　ポケモンは\nホウエンちほう　いがいの　とちに\lすんでる　ポケモン　らしいぜ{EOS}"
	.if (. - SafariZone_Southeast_Text_RichBoy) > 0x2f
	.error "SafariZone_Southeast_Text_RichBoy may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Southeast_Text_RichBoy) < 0x2f
	.space 0x2f - (. - SafariZone_Southeast_Text_RichBoy)
	.endif
	@ field-script:0x21EB88 SafariZone_Northeast_Text_Boy
	.globl SafariZone_Northeast_Text_Boy
SafariZone_Northeast_Text_Boy: @ 0x08262C05
	.string "サファリボールが　あと　すこししか\nのこって　ないんだよ\lなにを　つかまえるか　まよっちゃうなあ{EOS}"
	.if (. - SafariZone_Northeast_Text_Boy) > 0x31
	.error "SafariZone_Northeast_Text_Boy may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Northeast_Text_Boy) < 0x31
	.space 0x31 - (. - SafariZone_Northeast_Text_Boy)
	.endif
	@ field-script:0x21EB91 SafariZone_Northeast_Text_Woman
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl SafariZone_Northeast_Text_Woman
SafariZone_Northeast_Text_Woman: @ 0x08262C36
	.string "ピカチュウが　ここで　みられるって\nきいたんだけど　どこに　いるのかしら{EOS}"
	.if (. - SafariZone_Northeast_Text_Woman) != 0x25
	.error "SafariZone_Northeast_Text_Woman must retain its original byte length"
	.endif
	@ field-script:0x21EB9A SafariZone_Northeast_Text_Girl
	.globl SafariZone_Northeast_Text_Girl
SafariZone_Northeast_Text_Girl: @ 0x08262C5B
	.string "あーん　ポケモンが\nなかなか　つかまらないわっ！\pこのままじゃ　にゅうじょうりょうの\nモトが　とれないわっ！{EOS}"
	.if (. - SafariZone_Northeast_Text_Girl) > 0x37
	.error "SafariZone_Northeast_Text_Girl may not grow beyond its original slot"
	.endif
	.if (. - SafariZone_Northeast_Text_Girl) < 0x37
	.space 0x37 - (. - SafariZone_Northeast_Text_Girl)
	.endif
	@ Embedded ROM bytes: file offset 0x262C92, size 0x61
	.globl Roulette_EventScript_Table1
Roulette_EventScript_Table1: @ 0x08262C92
	.byte 0x47, 0x04, 0x01, 0x01, 0x00, 0x21, 0x0D, 0x80, 0x00, 0x00, 0x06, 0x01, 0x85, 0x07, 0x20, 0x08
	.byte 0x16, 0x04, 0x80, 0x00, 0x00, 0x96, 0x02, 0x00, 0x21, 0x0D, 0x80, 0x00, 0x00, 0x06, 0x01, 0xEE
	.byte 0x2C, 0x26, 0x08, 0x17, 0x04, 0x80, 0x80, 0x00, 0x05, 0xEE, 0x2C, 0x26, 0x08, 0x02
	.globl Roulette_EventScript_Table2
Roulette_EventScript_Table2: @ 0x08262CC0
	.byte 0x47, 0x04
	.byte 0x01, 0x01, 0x00, 0x21, 0x0D, 0x80, 0x00, 0x00, 0x06, 0x01, 0x85, 0x07, 0x20, 0x08, 0x16, 0x04
	.byte 0x80, 0x01, 0x00, 0x96, 0x02, 0x00, 0x21, 0x0D, 0x80, 0x00, 0x00, 0x06, 0x01, 0xEE, 0x2C, 0x26
	.byte 0x08, 0x17, 0x04, 0x80, 0x80, 0x00, 0x05, 0xEE, 0x2C, 0x26, 0x08, 0x02, 0x25, 0xA2, 0x00, 0x27
	.byte 0x02
