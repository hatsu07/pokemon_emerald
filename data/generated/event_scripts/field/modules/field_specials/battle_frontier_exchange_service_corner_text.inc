	@ field-script:0x235B01 BattleFrontier_ExchangeServiceCorner_Text_WelcomePleaseChoosePrize
	.globl BattleFrontier_ExchangeServiceCorner_Text_WelcomePleaseChoosePrize
BattleFrontier_ExchangeServiceCorner_Text_WelcomePleaseChoosePrize: @ 0x08236288
	.string "ひきかえサービス　コーナーへ\nようこそ！\pこちらでは　おきゃくさまの　ためた\nバトルポイントと　すてきな　けいひんを\lこうかん　いたします！\pでは　けいひんを　おえらび　ください！"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_WelcomePleaseChoosePrize) > 0x5b
	.error "BattleFrontier_ExchangeServiceCorner_Text_WelcomePleaseChoosePrize may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_WelcomePleaseChoosePrize) < 0x5b
	.space 0x5b - (. - BattleFrontier_ExchangeServiceCorner_Text_WelcomePleaseChoosePrize)
	.endif
	@ Embedded ROM bytes: file offset 0x2362E3, size 0x13
	@ semanticized-mass: charmap string (19 bytes including EOS)
	.string "では　けいひんを　おえらび　ください"
	.byte EOS
	@ field-script:0x235CAE BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissPoster
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissPoster
BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissPoster: @ 0x082362F6
	.string "キッスポスターで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissPoster) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissPoster may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissPoster) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissPoster)
	.endif
	@ field-script:0x235CD1 BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissCushion
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissCushion
BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissCushion: @ 0x08236309
	.string "キッスクッションで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissCushion) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissCushion may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissCushion) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmKissCushion)
	.endif
	@ field-script:0x235CF4 BattleFrontier_ExchangeServiceCorner_Text_ConfirmSmoochumDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmSmoochumDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmSmoochumDoll: @ 0x0823631D
	.string "ムチュールドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmSmoochumDoll) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmSmoochumDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmSmoochumDoll) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmSmoochumDoll)
	.endif
	@ field-script:0x235D17 BattleFrontier_ExchangeServiceCorner_Text_ConfirmTogepiDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmTogepiDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmTogepiDoll: @ 0x08236331
	.string "トゲピードールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmTogepiDoll) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmTogepiDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmTogepiDoll) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmTogepiDoll)
	.endif

	@ field-script:0x235D3A BattleFrontier_ExchangeServiceCorner_Text_ConfirmMeowthDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmMeowthDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmMeowthDoll: @ 0x08236344
	.string "ニャースドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmMeowthDoll) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmMeowthDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmMeowthDoll) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmMeowthDoll)
	.endif
	@ field-script:0x235D5D BattleFrontier_ExchangeServiceCorner_Text_ConfirmClefairyDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmClefairyDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmClefairyDoll: @ 0x08236357
	.string "ピッピドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmClefairyDoll) > 0x12
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmClefairyDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmClefairyDoll) < 0x12
	.space 0x12 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmClefairyDoll)
	.endif
	@ field-script:0x235D80 BattleFrontier_ExchangeServiceCorner_Text_ConfirmDittoDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmDittoDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmDittoDoll: @ 0x08236369
	.string "メタモンドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmDittoDoll) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmDittoDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmDittoDoll) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmDittoDoll)
	.endif
	@ field-script:0x235DA3 BattleFrontier_ExchangeServiceCorner_Text_ConfirmCyndaquilDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmCyndaquilDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmCyndaquilDoll: @ 0x0823637C
	.string "ヒノアラシドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCyndaquilDoll) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmCyndaquilDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCyndaquilDoll) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCyndaquilDoll)
	.endif
	@ field-script:0x235DC6 BattleFrontier_ExchangeServiceCorner_Text_ConfirmChikoritaDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmChikoritaDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmChikoritaDoll: @ 0x08236390
	.string "チコリータドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmChikoritaDoll) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmChikoritaDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmChikoritaDoll) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmChikoritaDoll)
	.endif
	@ field-script:0x235DE9 BattleFrontier_ExchangeServiceCorner_Text_ConfirmTotodileDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmTotodileDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmTotodileDoll: @ 0x082363A4
	.string "ワニノコドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmTotodileDoll) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmTotodileDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmTotodileDoll) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmTotodileDoll)
	.endif
	@ field-script:0x235E80 BattleFrontier_ExchangeServiceCorner_Text_ConfirmLaprasDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmLaprasDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmLaprasDoll: @ 0x082363B7
	.string "ラプラスドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmLaprasDoll) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmLaprasDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmLaprasDoll) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmLaprasDoll)
	.endif
	@ field-script:0x235EA3 BattleFrontier_ExchangeServiceCorner_Text_ConfirmSnorlaxDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmSnorlaxDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmSnorlaxDoll: @ 0x082363CA
	.string "カビゴンドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmSnorlaxDoll) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmSnorlaxDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmSnorlaxDoll) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmSnorlaxDoll)
	.endif
	@ field-script:0x235EC6 BattleFrontier_ExchangeServiceCorner_Text_ConfirmVenusaurDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmVenusaurDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmVenusaurDoll: @ 0x082363DD
	.string "フシギバナドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmVenusaurDoll) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmVenusaurDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmVenusaurDoll) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmVenusaurDoll)
	.endif
	@ field-script:0x235EE9 BattleFrontier_ExchangeServiceCorner_Text_ConfirmCharizardDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmCharizardDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmCharizardDoll: @ 0x082363F1
	.string "リザードンドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCharizardDoll) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmCharizardDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCharizardDoll) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCharizardDoll)
	.endif
	@ field-script:0x235F0C BattleFrontier_ExchangeServiceCorner_Text_ConfirmBlastoiseDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmBlastoiseDoll
BattleFrontier_ExchangeServiceCorner_Text_ConfirmBlastoiseDoll: @ 0x08236405
	.string "カメックスドールで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmBlastoiseDoll) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmBlastoiseDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmBlastoiseDoll) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmBlastoiseDoll)
	.endif
	@ field-script:0x235FAE BattleFrontier_ExchangeServiceCorner_Text_ConfirmProtein
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmProtein
BattleFrontier_ExchangeServiceCorner_Text_ConfirmProtein: @ 0x08236419
	.string "タウリンで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmProtein) > 0x10
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmProtein may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmProtein) < 0x10
	.space 0x10 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmProtein)
	.endif
	@ field-script:0x235FD1 BattleFrontier_ExchangeServiceCorner_Text_ConfirmCalcium
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmCalcium
BattleFrontier_ExchangeServiceCorner_Text_ConfirmCalcium: @ 0x08236429
	.string "リゾチウムで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCalcium) > 0x11
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmCalcium may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCalcium) < 0x11
	.space 0x11 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCalcium)
	.endif
	@ field-script:0x235FF4 BattleFrontier_ExchangeServiceCorner_Text_ConfirmIron
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmIron
BattleFrontier_ExchangeServiceCorner_Text_ConfirmIron: @ 0x0823643A
	.string "ブロムヘキシンで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmIron) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmIron may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmIron) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmIron)
	.endif
	@ field-script:0x236017 BattleFrontier_ExchangeServiceCorner_Text_ConfirmZinc
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmZinc
BattleFrontier_ExchangeServiceCorner_Text_ConfirmZinc: @ 0x0823644D
	.string "キトサンで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmZinc) > 0x10
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmZinc may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmZinc) < 0x10
	.space 0x10 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmZinc)
	.endif
	@ field-script:0x23603A BattleFrontier_ExchangeServiceCorner_Text_ConfirmCarbos
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmCarbos
BattleFrontier_ExchangeServiceCorner_Text_ConfirmCarbos: @ 0x0823645D
	.string "インドメタシンで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCarbos) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmCarbos may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCarbos) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmCarbos)
	.endif
	@ field-script:0x23605D BattleFrontier_ExchangeServiceCorner_Text_ConfirmHPUp
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmHPUp
BattleFrontier_ExchangeServiceCorner_Text_ConfirmHPUp: @ 0x08236470
	.string "マックスアップで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmHPUp) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmHPUp may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmHPUp) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmHPUp)
	.endif
	@ field-script:0x2361AC BattleFrontier_ExchangeServiceCorner_Text_ConfirmBrightpowder
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmBrightpowder
BattleFrontier_ExchangeServiceCorner_Text_ConfirmBrightpowder: @ 0x08236483
	.string "ひかりのこなで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmBrightpowder) > 0x12
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmBrightpowder may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmBrightpowder) < 0x12
	.space 0x12 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmBrightpowder)
	.endif
	@ field-script:0x236143 BattleFrontier_ExchangeServiceCorner_Text_ConfirmWhiteHerb
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmWhiteHerb
BattleFrontier_ExchangeServiceCorner_Text_ConfirmWhiteHerb: @ 0x08236495
	.string "しろいハーブで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmWhiteHerb) > 0x12
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmWhiteHerb may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmWhiteHerb) < 0x12
	.space 0x12 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmWhiteHerb)
	.endif
	@ field-script:0x236166 BattleFrontier_ExchangeServiceCorner_Text_ConfirmQuickClaw
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmQuickClaw
BattleFrontier_ExchangeServiceCorner_Text_ConfirmQuickClaw: @ 0x082364A7
	.string "せんせいのツメで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmQuickClaw) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmQuickClaw may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmQuickClaw) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmQuickClaw)
	.endif
	@ field-script:0x236189 BattleFrontier_ExchangeServiceCorner_Text_ConfirmMentalHerb
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmMentalHerb
BattleFrontier_ExchangeServiceCorner_Text_ConfirmMentalHerb: @ 0x082364BA
	.string "メンタルハーブで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmMentalHerb) > 0x13
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmMentalHerb may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmMentalHerb) < 0x13
	.space 0x13 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmMentalHerb)
	.endif
	@ field-script:0x2361CF BattleFrontier_ExchangeServiceCorner_Text_ConfirmChoiceBand
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmChoiceBand
BattleFrontier_ExchangeServiceCorner_Text_ConfirmChoiceBand: @ 0x082364CD
	.string "こだわりハチマキで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmChoiceBand) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmChoiceBand may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmChoiceBand) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmChoiceBand)
	.endif
	@ field-script:0x2361F2 BattleFrontier_ExchangeServiceCorner_Text_ConfirmKingsRock
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmKingsRock
BattleFrontier_ExchangeServiceCorner_Text_ConfirmKingsRock: @ 0x082364E1
	.string "おうじゃのしるしで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmKingsRock) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmKingsRock may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmKingsRock) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmKingsRock)
	.endif
	@ field-script:0x236215 BattleFrontier_ExchangeServiceCorner_Text_ConfirmFocusBand
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmFocusBand
BattleFrontier_ExchangeServiceCorner_Text_ConfirmFocusBand: @ 0x082364F5
	.string "きあいのハチマキで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmFocusBand) > 0x14
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmFocusBand may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmFocusBand) < 0x14
	.space 0x14 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmFocusBand)
	.endif
	@ field-script:0x236238 BattleFrontier_ExchangeServiceCorner_Text_ConfirmScopeLens
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmScopeLens
BattleFrontier_ExchangeServiceCorner_Text_ConfirmScopeLens: @ 0x08236509
	.string "ピントレンズで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmScopeLens) > 0x12
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmScopeLens may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmScopeLens) < 0x12
	.space 0x12 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmScopeLens)
	.endif
	@ field-script:0x236120 BattleFrontier_ExchangeServiceCorner_Text_ConfirmLeftovers
	.globl BattleFrontier_ExchangeServiceCorner_Text_ConfirmLeftovers
BattleFrontier_ExchangeServiceCorner_Text_ConfirmLeftovers: @ 0x0823651B
	.string "たべのこしで　よろしい　ですか？"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmLeftovers) > 0x11
	.error "BattleFrontier_ExchangeServiceCorner_Text_ConfirmLeftovers may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmLeftovers) < 0x11
	.space 0x11 - (. - BattleFrontier_ExchangeServiceCorner_Text_ConfirmLeftovers)
	.endif
	@ field-script:0x235B94 BattleFrontier_ExchangeServiceCorner_Text_WellSendItToPC
	.globl BattleFrontier_ExchangeServiceCorner_Text_WellSendItToPC
BattleFrontier_ExchangeServiceCorner_Text_WellSendItToPC: @ 0x0823652C
	.string "ありがとう　ございます！\pごじたくの　パソコンに\nおおくりして　おきますね"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_WellSendItToPC) > 0x26
	.error "BattleFrontier_ExchangeServiceCorner_Text_WellSendItToPC may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_WellSendItToPC) < 0x26
	.space 0x26 - (. - BattleFrontier_ExchangeServiceCorner_Text_WellSendItToPC)
	.endif
	@ field-script:0x235BDD BattleFrontier_ExchangeServiceCorner_Text_HereIsYourPrize
	.globl BattleFrontier_ExchangeServiceCorner_Text_HereIsYourPrize
BattleFrontier_ExchangeServiceCorner_Text_HereIsYourPrize: @ 0x08236552
	.string "どうぞ　おうけとりください！"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_HereIsYourPrize) > 0xf
	.error "BattleFrontier_ExchangeServiceCorner_Text_HereIsYourPrize may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_HereIsYourPrize) < 0xf
	.space 0xf - (. - BattleFrontier_ExchangeServiceCorner_Text_HereIsYourPrize)
	.endif
	@ field-script:0x235B2A BattleFrontier_ExchangeServiceCorner_Text_DontHaveEnoughPoints
	.globl BattleFrontier_ExchangeServiceCorner_Text_DontHaveEnoughPoints
BattleFrontier_ExchangeServiceCorner_Text_DontHaveEnoughPoints: @ 0x08236561
	.string "おきゃくさま……\nバトルポイントが　たりません……"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_DontHaveEnoughPoints) > 0x1a
	.error "BattleFrontier_ExchangeServiceCorner_Text_DontHaveEnoughPoints may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_DontHaveEnoughPoints) < 0x1a
	.space 0x1a - (. - BattleFrontier_ExchangeServiceCorner_Text_DontHaveEnoughPoints)
	.endif
	@ field-script:0x235BAD BattleFrontier_ExchangeServiceCorner_Text_PCIsFull
	.globl BattleFrontier_ExchangeServiceCorner_Text_PCIsFull
BattleFrontier_ExchangeServiceCorner_Text_PCIsFull: @ 0x0823657B
	.string "おきゃくさま……\nパソコンが　いっぱいの　ようです……"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_PCIsFull) > 0x1c
	.error "BattleFrontier_ExchangeServiceCorner_Text_PCIsFull may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_PCIsFull) < 0x1c
	.space 0x1c - (. - BattleFrontier_ExchangeServiceCorner_Text_PCIsFull)
	.endif
	@ field-script:0x235BF6 BattleFrontier_ExchangeServiceCorner_Text_DontHaveSpaceToHoldIt
	.globl BattleFrontier_ExchangeServiceCorner_Text_DontHaveSpaceToHoldIt
BattleFrontier_ExchangeServiceCorner_Text_DontHaveSpaceToHoldIt: @ 0x08236597
	.string "おきゃくさま……\nそれいじょう　もつことは　できません……"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_DontHaveSpaceToHoldIt) > 0x1e
	.error "BattleFrontier_ExchangeServiceCorner_Text_DontHaveSpaceToHoldIt may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_DontHaveSpaceToHoldIt) < 0x1e
	.space 0x1e - (. - BattleFrontier_ExchangeServiceCorner_Text_DontHaveSpaceToHoldIt)
	.endif
	@ field-script:0x235B0D BattleFrontier_ExchangeServiceCorner_Text_ThankYouVisitWithPoints
	.globl BattleFrontier_ExchangeServiceCorner_Text_ThankYouVisitWithPoints
BattleFrontier_ExchangeServiceCorner_Text_ThankYouVisitWithPoints: @ 0x082365B5
	.string "ありがとう　ございました\pバトルポイントが　たまりましたら\nまた　おこしください"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ThankYouVisitWithPoints) > 0x29
	.error "BattleFrontier_ExchangeServiceCorner_Text_ThankYouVisitWithPoints may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ThankYouVisitWithPoints) < 0x29
	.space 0x29 - (. - BattleFrontier_ExchangeServiceCorner_Text_ThankYouVisitWithPoints)
	.endif
	@ data/maps/BattleFrontier_ExchangeServiceCorner/scripts.inc:386 BattleFrontier_ExchangeServiceCorner_Text_WishIHadAllDolls
	.globl BattleFrontier_ExchangeServiceCorner_Text_WishIHadAllDolls
BattleFrontier_ExchangeServiceCorner_Text_WishIHadAllDolls: @ 0x082365DE
	.string "いいなぁー ほしいなぁー\nかわいい クッションー\lおおきい ぬいぐるみー\lちいさい ぬいぐるみー\lみんな みんな ほっしい なぁー"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_WishIHadAllDolls) > 0x42
	.error "BattleFrontier_ExchangeServiceCorner_Text_WishIHadAllDolls may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_WishIHadAllDolls) < 0x42
	.space 0x42 - (. - BattleFrontier_ExchangeServiceCorner_Text_WishIHadAllDolls)
	.endif
	@ data/maps/BattleFrontier_ExchangeServiceCorner/scripts.inc:389 BattleFrontier_ExchangeServiceCorner_Text_GetYouAnythingYouWant
	.globl BattleFrontier_ExchangeServiceCorner_Text_GetYouAnythingYouWant
BattleFrontier_ExchangeServiceCorner_Text_GetYouAnythingYouWant: @ 0x08236620
	.string "まかせといてって!\pあんたの ほしいもん だったら\nなんでも とって きたるよ!!"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_GetYouAnythingYouWant) > 0x2a
	.error "BattleFrontier_ExchangeServiceCorner_Text_GetYouAnythingYouWant may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_GetYouAnythingYouWant) < 0x2a
	.space 0x2a - (. - BattleFrontier_ExchangeServiceCorner_Text_GetYouAnythingYouWant)
	.endif
	@ data/maps/BattleFrontier_ExchangeServiceCorner/scripts.inc:392 BattleFrontier_ExchangeServiceCorner_Text_ItemsWillGetMonTougher
	.globl BattleFrontier_ExchangeServiceCorner_Text_ItemsWillGetMonTougher
BattleFrontier_ExchangeServiceCorner_Text_ItemsWillGetMonTougher: @ 0x0823664A
	.string "ここの どうぐが あれば\nおれの ポケモンも\lもっと つよくなる! ん! まちがいない!"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ItemsWillGetMonTougher) > 0x2d
	.error "BattleFrontier_ExchangeServiceCorner_Text_ItemsWillGetMonTougher may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_ItemsWillGetMonTougher) < 0x2d
	.space 0x2d - (. - BattleFrontier_ExchangeServiceCorner_Text_ItemsWillGetMonTougher)
	.endif
	@ data/maps/BattleFrontier_ExchangeServiceCorner/scripts.inc:395 BattleFrontier_ExchangeServiceCorner_Text_GoGetYourOwnDoll
	.globl BattleFrontier_ExchangeServiceCorner_Text_GoGetYourOwnDoll
BattleFrontier_ExchangeServiceCorner_Text_GoGetYourOwnDoll: @ 0x08236677
	.string "あーっ!? なんだぁーっ?\pなーに おれの ぬいぐるみ みてんだっ!\nほしければ じぶんで てにいれろよっ!\pねっ ねっ ムチュール ちゃん!"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_GoGetYourOwnDoll) > 0x48
	.error "BattleFrontier_ExchangeServiceCorner_Text_GoGetYourOwnDoll may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_GoGetYourOwnDoll) < 0x48
	.space 0x48 - (. - BattleFrontier_ExchangeServiceCorner_Text_GoGetYourOwnDoll)
	.endif
	@ data/maps/BattleFrontier_ExchangeServiceCorner/scripts.inc:398 BattleFrontier_ExchangeServiceCorner_Text_MoreBattlePointsForRecord
	.globl BattleFrontier_ExchangeServiceCorner_Text_MoreBattlePointsForRecord
BattleFrontier_ExchangeServiceCorner_Text_MoreBattlePointsForRecord: @ 0x082366BF
	.string "しってる?\pどこの しせつでも そうだけど\nきろくを のばしていくと\lもらえる バトルポイントって\lだんだん ふえて いくんだよ!"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_MoreBattlePointsForRecord) > 0x42
	.error "BattleFrontier_ExchangeServiceCorner_Text_MoreBattlePointsForRecord may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_MoreBattlePointsForRecord) < 0x42
	.space 0x42 - (. - BattleFrontier_ExchangeServiceCorner_Text_MoreBattlePointsForRecord)
	.endif
	@ asm/field_specials.s:6023 FillFrontierExchangeCornerWindowAndItemIcon (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_ExchangeServiceCorner_Text_SmoochumPosterDescription
BattleFrontier_ExchangeServiceCorner_Text_SmoochumPosterDescription: @ 0x08236701
	.string "ムチュールが　プリント　されている\nおおきなポスター"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_SmoochumPosterDescription) != 0x1b
	.error "BattleFrontier_ExchangeServiceCorner_Text_SmoochumPosterDescription must retain its original byte length"
	.endif
	@ asm/field_specials.s:6023 FillFrontierExchangeCornerWindowAndItemIcon (+1 aliases)
	.globl BattleFrontier_ExchangeServiceCorner_Text_SmoochumCushionDescription
BattleFrontier_ExchangeServiceCorner_Text_SmoochumCushionDescription: @ 0x0823671C
	.string "ムチュールの　クッション\nマットや　つくえの　うえに　おくもの"
	.byte EOS
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_SmoochumCushionDescription) > 0x20
	.error "BattleFrontier_ExchangeServiceCorner_Text_SmoochumCushionDescription may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ExchangeServiceCorner_Text_SmoochumCushionDescription) < 0x20
	.space 0x20 - (. - BattleFrontier_ExchangeServiceCorner_Text_SmoochumCushionDescription)
	.endif
