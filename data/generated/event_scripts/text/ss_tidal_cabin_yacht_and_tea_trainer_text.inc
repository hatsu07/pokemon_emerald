	@ field-script:0x21E5CB SSTidalRooms_Text_GarretPostBattle
	.globl SSTidalRooms_Text_GarretPostBattle
SSTidalRooms_Text_GarretPostBattle: @ 0x0821E834
	.string "パパに　たのんで　ボク　せんようの\nヨットを　かってもらおうかな？\lポケモンと　いっしょに　のれる　ヨット！"
	.byte EOS
	.if (. - SSTidalRooms_Text_GarretPostBattle) > 0x37
	.error "SSTidalRooms_Text_GarretPostBattle may not grow beyond its original slot"
	.endif
	.if (. - SSTidalRooms_Text_GarretPostBattle) < 0x37
	.space 0x37 - (. - SSTidalRooms_Text_GarretPostBattle)
	.endif

	@ trainerbattle-cfg:0x21E5D2 TrainerBattleText_21E86B
	.globl TrainerBattleText_21E86B
TrainerBattleText_21E86B: @ 0x0821E86B
	.string "あら　かわいい　トレーナーさん\nおちゃに　なさる？\lそれとも　しょうぶ　かしら？"
	.byte EOS
	.if (. - TrainerBattleText_21E86B) > 0x29
	.error "TrainerBattleText_21E86B may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_21E86B) < 0x29
	.space 0x29 - (. - TrainerBattleText_21E86B)
	.endif

	@ trainerbattle-cfg:0x21E5D2 TrainerBattleText_21E894
	.globl TrainerBattleText_21E894
TrainerBattleText_21E894: @ 0x0821E894
	.string "かっぱつで　いらっしゃるのね"
	.byte EOS
	.if (. - TrainerBattleText_21E894) > 0xf
	.error "TrainerBattleText_21E894 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_21E894) < 0xf
	.space 0xf - (. - TrainerBattleText_21E894)
	.endif
