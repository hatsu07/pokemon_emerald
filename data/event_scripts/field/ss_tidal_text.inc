	@ field-script:0x21E0A7 SSTidalCorridor_Text_ScottBattleFrontierInvite
	.globl SSTidalCorridor_Text_ScottBattleFrontierInvite
SSTidalCorridor_Text_ScottBattleFrontierInvite: @ 0x0821E106
	.string "エニシダ『やあ　やあ　やあ\n{0xFD}{0x01}{0xFD}{0x05}　{0xFD}{0x01}{0xFD}{0x05}！\pわたしは　ようじが　あって\nもう　ふねを　おりるんだけど\lあえて　よかったよ！\pリーグチャンピオン　おめでとう！\nそんな　きみを　しょうたい　したい\lところが　ある！\pそれは……　バトルフロンティア　だ！\pどんな　ところかって？\nとにかく　きてみれば　わかるよ\pこのふねの　せんちょうには\nはなしを　しておいた　から……\lつぎから　ふねに　のるときは\lバトルフロンティアに　いける　はずだよ！\pじゃあね　{0xFD}{0x01}{0xFD}{0x05}\nバトルフロンティアで　まっているよ！"
	.byte EOS
	.if (. - SSTidalCorridor_Text_ScottBattleFrontierInvite) > 0xfb
	.error "SSTidalCorridor_Text_ScottBattleFrontierInvite may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_ScottBattleFrontierInvite) < 0xfb
	.space 0xfb - (. - SSTidalCorridor_Text_ScottBattleFrontierInvite)
	.endif
	@ field-script:0x21DE84 SSTidal_Text_FastCurrentsHopeYouEnjoyVoyage
	.globl SSTidal_Text_FastCurrentsHopeYouEnjoyVoyage
SSTidal_Text_FastCurrentsHopeYouEnjoyVoyage: @ 0x0821E201
	.string "かいりゅうを　ものともせず　すすむ\nれんらくせんを　どうぞ　ごらんください"
	.byte EOS
	.if (. - SSTidal_Text_FastCurrentsHopeYouEnjoyVoyage) > 0x26
	.error "SSTidal_Text_FastCurrentsHopeYouEnjoyVoyage may not grow beyond its original slot"
	.endif
	.if (. - SSTidal_Text_FastCurrentsHopeYouEnjoyVoyage) < 0x26
	.space 0x26 - (. - SSTidal_Text_FastCurrentsHopeYouEnjoyVoyage)
	.endif
	@ field-script:0x21DE97 SSTidal_Text_HopeYouEnjoyVoyage
	.globl SSTidal_Text_HopeYouEnjoyVoyage
SSTidal_Text_HopeYouEnjoyVoyage: @ 0x0821E227
	.string "それでは　れんらくせんに　よる\nふなたびを　おたのしみ　ください"
	.byte EOS
	.if (. - SSTidal_Text_HopeYouEnjoyVoyage) > 0x21
	.error "SSTidal_Text_HopeYouEnjoyVoyage may not grow beyond its original slot"
	.endif
	.if (. - SSTidal_Text_HopeYouEnjoyVoyage) < 0x21
	.space 0x21 - (. - SSTidal_Text_HopeYouEnjoyVoyage)
	.endif
	@ field-script:0x21DF02 SSTidal_Text_MadeLandInSlateport
	.globl SSTidal_Text_MadeLandInSlateport
SSTidal_Text_MadeLandInSlateport: @ 0x0821E248
	.string "おつかれさまです　ただいま\nカイナシティに　とうちゃく　しました"
	.byte EOS
	.if (. - SSTidal_Text_MadeLandInSlateport) > 0x21
	.error "SSTidal_Text_MadeLandInSlateport may not grow beyond its original slot"
	.endif
	.if (. - SSTidal_Text_MadeLandInSlateport) < 0x21
	.space 0x21 - (. - SSTidal_Text_MadeLandInSlateport)
	.endif
	@ field-script:0x21DEC0 SSTidal_Text_MadeLandInLilycove
	.globl SSTidal_Text_MadeLandInLilycove
SSTidal_Text_MadeLandInLilycove: @ 0x0821E269
	.string "おつかれさまです　ただいま\nミナモシティに　とうちゃく　しました"
	.byte EOS
	.if (. - SSTidal_Text_MadeLandInLilycove) > 0x21
	.error "SSTidal_Text_MadeLandInLilycove may not grow beyond its original slot"
	.endif
	.if (. - SSTidal_Text_MadeLandInLilycove) < 0x21
	.space 0x21 - (. - SSTidal_Text_MadeLandInLilycove)
	.endif
	@ field-script:0x21DFAA SSTidalCorridor_Text_CanRestInCabin2
	.globl SSTidalCorridor_Text_CanRestInCabin2
SSTidalCorridor_Text_CanRestInCabin2: @ 0x0821E28A
	.string "とうちゃくまで　まだまだ　だな\pじぶんの　へやに　もどって　やすんでいなよ\nたしか　きみの　へやは\l2ごうしつ　だったな\pあの　へやの　ベッドは\nふかふか　していて　きもちいいぞ！"
	.byte EOS
	.if (. - SSTidalCorridor_Text_CanRestInCabin2) > 0x5b
	.error "SSTidalCorridor_Text_CanRestInCabin2 may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_CanRestInCabin2) < 0x5b
	.space 0x5b - (. - SSTidalCorridor_Text_CanRestInCabin2)
	.endif
	@ field-script:0x21DFB7 SSTidalCorridor_Text_WeveArrived
	.globl SSTidalCorridor_Text_WeveArrived
SSTidalCorridor_Text_WeveArrived: @ 0x0821E2E5
	.string "とうちゃく　したぞ！"
	.byte EOS
	.if (. - SSTidalCorridor_Text_WeveArrived) > 0xb
	.error "SSTidalCorridor_Text_WeveArrived may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_WeveArrived) < 0xb
	.space 0xb - (. - SSTidalCorridor_Text_WeveArrived)
	.endif
	@ field-script:0x21E02C SSTidalCorridor_Text_VisitOtherCabins
	.globl SSTidalCorridor_Text_VisitOtherCabins
SSTidalCorridor_Text_VisitOtherCabins: @ 0x0821E2F0
	.string "ふなたびに　あきちゃって\nきゃくしつで　ポケモンで　しょうぶを\lしたがっている　トレーナーも　いるぞ！"
	.byte EOS
	.if (. - SSTidalCorridor_Text_VisitOtherCabins) > 0x34
	.error "SSTidalCorridor_Text_VisitOtherCabins may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_VisitOtherCabins) < 0x34
	.space 0x34 - (. - SSTidalCorridor_Text_VisitOtherCabins)
	.endif
	@ field-script:0x21E036 SSTidalCorridor_Text_EnjoyYourCruise
	.globl SSTidalCorridor_Text_EnjoyYourCruise
SSTidalCorridor_Text_EnjoyYourCruise: @ 0x0821E324
	.string "まっ　ふなたびを　たのしんでくれよ"
	.byte EOS
	.if (. - SSTidalCorridor_Text_EnjoyYourCruise) > 0x12
	.error "SSTidalCorridor_Text_EnjoyYourCruise may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_EnjoyYourCruise) < 0x12
	.space 0x12 - (. - SSTidalCorridor_Text_EnjoyYourCruise)
	.endif
	@ field-script:0x21E00D SSTidalCorridor_Text_HorizonSpreadsBeyondPorthole
	.globl SSTidalCorridor_Text_HorizonSpreadsBeyondPorthole
SSTidalCorridor_Text_HorizonSpreadsBeyondPorthole: @ 0x0821E336
	.string "まどの　むこうに\nすいへいせんが　ひろがっている！"
	.byte EOS
	.if (. - SSTidalCorridor_Text_HorizonSpreadsBeyondPorthole) > 0x1a
	.error "SSTidalCorridor_Text_HorizonSpreadsBeyondPorthole may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_HorizonSpreadsBeyondPorthole) < 0x1a
	.space 0x1a - (. - SSTidalCorridor_Text_HorizonSpreadsBeyondPorthole)
	.endif
	@ field-script:0x21DF52 SSTidalCorridor_Text_BrineyWelcomeAboard
	.globl SSTidalCorridor_Text_BrineyWelcomeAboard
SSTidalCorridor_Text_BrineyWelcomeAboard: @ 0x0821E350
	.string "ハギ『ようこそ！　{0xFD}{0x01}{0xFD}{0x05}！\pわしが　この　タイドリップごうの\nめいよ　せんちょう　ハギ　じゃよ！\pいやぁ　いちどは　いんたい　したが\nこんな　すごい　ふねを　みてしまうと\lふなのりの　ちが　さわぐのう！！"
	.byte EOS
	.if (. - SSTidalCorridor_Text_BrineyWelcomeAboard) > 0x68
	.error "SSTidalCorridor_Text_BrineyWelcomeAboard may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_BrineyWelcomeAboard) < 0x68
	.space 0x68 - (. - SSTidalCorridor_Text_BrineyWelcomeAboard)
	.endif
	@ field-script:0x21DF63 SSTidalCorridor_Text_Peeko
	.globl SSTidalCorridor_Text_Peeko
SSTidalCorridor_Text_Peeko: @ 0x0821E3B8
	.string "ピーコ『ピひょ　ピひょひょ……！"
	.byte EOS
	.if (. - SSTidalCorridor_Text_Peeko) > 0x11
	.error "SSTidalCorridor_Text_Peeko may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_Peeko) < 0x11
	.space 0x11 - (. - SSTidalCorridor_Text_Peeko)
	.endif
	@ field-script:0x21DF6E SSTidalCorridor_Text_Cabin1
	.globl SSTidalCorridor_Text_Cabin1
SSTidalCorridor_Text_Cabin1: @ 0x0821E3C9
	.string "1ごうしつ"
	.byte EOS
	.if (. - SSTidalCorridor_Text_Cabin1) > 0x6
	.error "SSTidalCorridor_Text_Cabin1 may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_Cabin1) < 0x6
	.space 0x6 - (. - SSTidalCorridor_Text_Cabin1)
	.endif
	@ field-script:0x21DF77 SSTidalCorridor_Text_Cabin2
	.globl SSTidalCorridor_Text_Cabin2
SSTidalCorridor_Text_Cabin2: @ 0x0821E3CF
	.string "2ごうしつ"
	.byte EOS
	.if (. - SSTidalCorridor_Text_Cabin2) > 0x6
	.error "SSTidalCorridor_Text_Cabin2 may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_Cabin2) < 0x6
	.space 0x6 - (. - SSTidalCorridor_Text_Cabin2)
	.endif
	@ field-script:0x21DF80 SSTidalCorridor_Text_Cabin3
	.globl SSTidalCorridor_Text_Cabin3
SSTidalCorridor_Text_Cabin3: @ 0x0821E3D5
	.string "3ごうしつ"
	.byte EOS
	.if (. - SSTidalCorridor_Text_Cabin3) > 0x6
	.error "SSTidalCorridor_Text_Cabin3 may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_Cabin3) < 0x6
	.space 0x6 - (. - SSTidalCorridor_Text_Cabin3)
	.endif
	@ field-script:0x21DF89 SSTidalCorridor_Text_Cabin4
	.globl SSTidalCorridor_Text_Cabin4
SSTidalCorridor_Text_Cabin4: @ 0x0821E3DB
	.string "4ごうしつ"
	.byte EOS
	.if (. - SSTidalCorridor_Text_Cabin4) > 0x6
	.error "SSTidalCorridor_Text_Cabin4 may not grow beyond its original slot"
	.endif
	.if (. - SSTidalCorridor_Text_Cabin4) < 0x6
	.space 0x6 - (. - SSTidalCorridor_Text_Cabin4)
	.endif
	@ Embedded ROM bytes: file offset 0x21E3E1, size 0x2F
	.byte 0x00
	.globl SSTidalLowerDeck_EventScript_Phillip
SSTidalLowerDeck_EventScript_Phillip: @ 0x0821E3E2
	.byte 0x5C, 0x00, 0xEE, 0x01, 0x00, 0x00, 0x10, 0xE4, 0x21, 0x08, 0x3E, 0xE4, 0x21, 0x08, 0x0F
	.byte 0x00, 0x4C, 0xE4, 0x21, 0x08, 0x09, 0x06, 0x02
	.globl SSTidalLowerDeck_EventScript_Leonard
SSTidalLowerDeck_EventScript_Leonard: @ 0x0821E3F9
	.byte 0x5C, 0x00, 0xEF, 0x01, 0x00, 0x00, 0x7F, 0xE4
	.byte 0x21, 0x08, 0xA8, 0xE4, 0x21, 0x08, 0x0F, 0x00, 0xB5, 0xE4, 0x21, 0x08, 0x09, 0x06, 0x02
