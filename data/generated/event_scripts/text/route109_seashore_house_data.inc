	@ field-script:0x23C42C Route109_SeashoreHouse_Text_SeashoreHouseIntro
	.globl Route109_SeashoreHouse_Text_SeashoreHouseIntro
Route109_SeashoreHouse_Text_SeashoreHouseIntro: @ 0x0823C564
	.string "わし　うみのいえ　の　オヤジ！\nひとよんで　うみサン！\pとにかく　あつい　ポケモンしょうぶを\nみることが　だいすき　なんだよねー！\pキミもねー　あつーい　ハートで\nここに　いる　トレーナーぜんいんに\lかてたら　いいものを　あげるよー"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_SeashoreHouseIntro) > 0x75
	.error "Route109_SeashoreHouse_Text_SeashoreHouseIntro may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_SeashoreHouseIntro) < 0x75
	.space 0x75 - (. - Route109_SeashoreHouse_Text_SeashoreHouseIntro)
	.endif
	@ field-script:0x23C439 Route109_SeashoreHouse_Text_ShowMeSomeHotMatches
	.globl Route109_SeashoreHouse_Text_ShowMeSomeHotMatches
Route109_SeashoreHouse_Text_ShowMeSomeHotMatches: @ 0x0823C5D9
	.string "あつーい　しょうぶ　みせてくれー！\pそのためだけに　わし\nこの　うみのいえを　やってるんだねー！"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_ShowMeSomeHotMatches) > 0x31
	.error "Route109_SeashoreHouse_Text_ShowMeSomeHotMatches may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_ShowMeSomeHotMatches) < 0x31
	.space 0x31 - (. - Route109_SeashoreHouse_Text_ShowMeSomeHotMatches)
	.endif
	@ field-script:0x23C443 Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles
	.globl Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles
Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles: @ 0x0823C60A
	.string "きみ　すごいねー！\nあつい　ポケモンしょうぶ　だったー\lわし　だいまんぞく　だよー！\pこれは　あつい　しょうぶを　みせてくれた\nきみへの　おれい　だよー\pサイコソーダ　はんダース　もっていきなよー"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles) > 0x63
	.error "Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles) < 0x63
	.space 0x63 - (. - Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles)
	.endif
	@ field-script:0x23C467 Route109_SeashoreHouse_Text_BagFull
	.globl Route109_SeashoreHouse_Text_BagFull
Route109_SeashoreHouse_Text_BagFull: @ 0x0823C66D
	.string "と　おもったけど　バッグ　いっぱいかー\nじゃあ　あずかっておくよー"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_BagFull) > 0x22
	.error "Route109_SeashoreHouse_Text_BagFull may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_BagFull) < 0x22
	.space 0x22 - (. - Route109_SeashoreHouse_Text_BagFull)
	.endif
	@ field-script:0x23C475 Route109_SeashoreHouse_Text_WantToBuySodaPop
	.globl Route109_SeashoreHouse_Text_WantToBuySodaPop
Route109_SeashoreHouse_Text_WantToBuySodaPop: @ 0x0823C68F
	.string "ポケモンも　だいすき　サイコソーダ\nいっぽん　300えん　だよー\lかって　いきなよー！"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_WantToBuySodaPop) > 0x2c
	.error "Route109_SeashoreHouse_Text_WantToBuySodaPop may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_WantToBuySodaPop) < 0x2c
	.space 0x2c - (. - Route109_SeashoreHouse_Text_WantToBuySodaPop)
	.endif
	@ field-script:0x23C4B6 Route109_SeashoreHouse_Text_HereYouGo
	.globl Route109_SeashoreHouse_Text_HereYouGo
Route109_SeashoreHouse_Text_HereYouGo: @ 0x0823C6BB
	.string "はいよー"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_HereYouGo) > 0x5
	.error "Route109_SeashoreHouse_Text_HereYouGo may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_HereYouGo) < 0x5
	.space 0x5 - (. - Route109_SeashoreHouse_Text_HereYouGo)
	.endif
	@ field-script:0x23C4D9 Route109_SeashoreHouse_Text_NotEnoughMoney
	.globl Route109_SeashoreHouse_Text_NotEnoughMoney
Route109_SeashoreHouse_Text_NotEnoughMoney: @ 0x0823C6C0
	.string "おかねが　ないよー"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_NotEnoughMoney) > 0xa
	.error "Route109_SeashoreHouse_Text_NotEnoughMoney may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_NotEnoughMoney) < 0xa
	.space 0xa - (. - Route109_SeashoreHouse_Text_NotEnoughMoney)
	.endif
	@ field-script:0x23C488 Route109_SeashoreHouse_Text_ThatsTooBad
	.globl Route109_SeashoreHouse_Text_ThatsTooBad
Route109_SeashoreHouse_Text_ThatsTooBad: @ 0x0823C6CA
	.string "それは　ざんねん　だねー"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_ThatsTooBad) > 0xd
	.error "Route109_SeashoreHouse_Text_ThatsTooBad may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_ThatsTooBad) < 0xd
	.space 0xd - (. - Route109_SeashoreHouse_Text_ThatsTooBad)
	.endif

	@ trainerbattle-cfg:0x23C4F1 TrainerBattleText_23C6D7
	.globl TrainerBattleText_23C6D7
TrainerBattleText_23C6D7: @ 0x0823C6D7
	.string "この　うみのいえで　いちばん\nあつい　ポケモンしょうぶが　できるのは\lこの　オレさま　だぜ！！"
	.byte EOS
	.if (. - TrainerBattleText_23C6D7) > 0x30
	.error "TrainerBattleText_23C6D7 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_23C6D7) < 0x30
	.space 0x30 - (. - TrainerBattleText_23C6D7)
	.endif

	@ trainerbattle-cfg:0x23C4F1 TrainerBattleText_23C707
	.globl TrainerBattleText_23C707
TrainerBattleText_23C707: @ 0x0823C707
	.string "たしかに　あつい　しょうぶ　だった\nまけて　なっとく　って　かんじ　だぜ！"
	.byte EOS
	.if (. - TrainerBattleText_23C707) > 0x26
	.error "TrainerBattleText_23C707 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_23C707) < 0x26
	.space 0x26 - (. - TrainerBattleText_23C707)
	.endif
	@ field-script:0x23C505 Route109_SeashoreHouse_Text_DwaynePostBattle
	.globl Route109_SeashoreHouse_Text_DwaynePostBattle
Route109_SeashoreHouse_Text_DwaynePostBattle: @ 0x0823C72D
	.string "オレは　カイナに　くるたびに\nここで　あつい　しょうぶと\lつめたい　サイコソーダを　たのしむんだ！"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_DwaynePostBattle) > 0x32
	.error "Route109_SeashoreHouse_Text_DwaynePostBattle may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_DwaynePostBattle) < 0x32
	.space 0x32 - (. - Route109_SeashoreHouse_Text_DwaynePostBattle)
	.endif

	@ trainerbattle-cfg:0x23C50C TrainerBattleText_23C75F
	.globl TrainerBattleText_23C75F
TrainerBattleText_23C75F: @ 0x0823C75F
	.string "たいくつな　しょうぶ　なんて　ムダ！\pもえあがるような　しょうぶ　こそ\nトレーナーと　ポケモンを　きたえるのよ！"
	.byte EOS
	.if (. - TrainerBattleText_23C75F) > 0x39
	.error "TrainerBattleText_23C75F may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_23C75F) < 0x39
	.space 0x39 - (. - TrainerBattleText_23C75F)
	.endif

	@ trainerbattle-cfg:0x23C50C TrainerBattleText_23C798
	.globl TrainerBattleText_23C798
TrainerBattleText_23C798: @ 0x0823C798
	.string "あつい　じゃない！"
	.byte EOS
	.if (. - TrainerBattleText_23C798) > 0xa
	.error "TrainerBattleText_23C798 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_23C798) < 0xa
	.space 0xa - (. - TrainerBattleText_23C798)
	.endif
	@ field-script:0x23C520 Route109_SeashoreHouse_Text_JohannaPostBattle
	.globl Route109_SeashoreHouse_Text_JohannaPostBattle
Route109_SeashoreHouse_Text_JohannaPostBattle: @ 0x0823C7A2
	.string "あーあ　のどが　かわいちゃった\nサイコソーダ　のもうかな？"
	.byte EOS
	.if (. - Route109_SeashoreHouse_Text_JohannaPostBattle) > 0x1e
	.error "Route109_SeashoreHouse_Text_JohannaPostBattle may not grow beyond its original slot"
	.endif
	.if (. - Route109_SeashoreHouse_Text_JohannaPostBattle) < 0x1e
	.space 0x1e - (. - Route109_SeashoreHouse_Text_JohannaPostBattle)
	.endif

	@ trainerbattle-cfg:0x23C527 TrainerBattleText_23C7C0
	.globl TrainerBattleText_23C7C0
TrainerBattleText_23C7C0: @ 0x0823C7C0
	.string "ぼくの　ポケモンの　すごいところ\nみせちゃうけど　なかないでよ！"
	.byte EOS
	.if (. - TrainerBattleText_23C7C0) > 0x21
	.error "TrainerBattleText_23C7C0 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_23C7C0) < 0x21
	.space 0x21 - (. - TrainerBattleText_23C7C0)
	.endif

	@ trainerbattle-cfg:0x23C527 TrainerBattleText_23C7E1
	.globl TrainerBattleText_23C7E1
TrainerBattleText_23C7E1: @ 0x0823C7E1
	.string "……まけたけど　なかないぞ"
	.byte EOS
	.if (. - TrainerBattleText_23C7E1) > 0xe
	.error "TrainerBattleText_23C7E1 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_23C7E1) < 0xe
	.space 0xe - (. - TrainerBattleText_23C7E1)
	.endif
