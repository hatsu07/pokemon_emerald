	@ field-script:0x21E567 SSTidalRooms_Text_MicahPostBattle
	.globl SSTidalRooms_Text_MicahPostBattle
SSTidalRooms_Text_MicahPostBattle: @ 0x0821E67E
	.string "にんげん　だけが　ともだち　じゃない\nわたしに　とっては　ポケモンが\lたいせつな　ともだち　なんだよ！"
	.byte EOS
	.if (. - SSTidalRooms_Text_MicahPostBattle) > 0x34
	.error "SSTidalRooms_Text_MicahPostBattle may not grow beyond its original slot"
	.endif
	.if (. - SSTidalRooms_Text_MicahPostBattle) < 0x34
	.space 0x34 - (. - SSTidalRooms_Text_MicahPostBattle)
	.endif

	@ trainerbattle-cfg:0x21E56E TrainerBattleText_21E6B2
	.globl TrainerBattleText_21E6B2
TrainerBattleText_21E6B2: @ 0x0821E6B2
	.string "おきゃくさん\nノックは　したかね？"
	.byte EOS
	.if (. - TrainerBattleText_21E6B2) > 0x12
	.error "TrainerBattleText_21E6B2 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_21E6B2) < 0x12
	.space 0x12 - (. - TrainerBattleText_21E6B2)
	.endif

	@ trainerbattle-cfg:0x21E56E TrainerBattleText_21E6C4
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl TrainerBattleText_21E6C4
TrainerBattleText_21E6C4: @ 0x0821E6C4
	.string "まけても\nあわてず　さわがず"
	.byte EOS
	.if (. - TrainerBattleText_21E6C4) != 0xf
	.error "TrainerBattleText_21E6C4 must retain its original byte length"
	.endif
