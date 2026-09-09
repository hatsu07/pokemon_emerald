	@ field-script:0x21E550 SSTidalRooms_Text_ColtonPostBattle
	.globl SSTidalRooms_Text_ColtonPostBattle
SSTidalRooms_Text_ColtonPostBattle: @ 0x0821E637
	.string "つぎの　コンテストには\nどんな　ポケモンが　でるのか\lたのしみで　たまらないよ"
	.byte EOS
	.if (. - SSTidalRooms_Text_ColtonPostBattle) > 0x28
	.error "SSTidalRooms_Text_ColtonPostBattle may not grow beyond its original slot"
	.endif
	.if (. - SSTidalRooms_Text_ColtonPostBattle) < 0x28
	.space 0x28 - (. - SSTidalRooms_Text_ColtonPostBattle)
	.endif

	@ trainerbattle-cfg:0x21E557 TrainerBattleText_21E65F
	.globl TrainerBattleText_21E65F
TrainerBattleText_21E65F: @ 0x0821E65F
	.string "きみの　ともだちは　つよいのかね？"
	.byte EOS
	.if (. - TrainerBattleText_21E65F) > 0x12
	.error "TrainerBattleText_21E65F may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_21E65F) < 0x12
	.space 0x12 - (. - TrainerBattleText_21E65F)
	.endif

	@ trainerbattle-cfg:0x21E557 TrainerBattleText_21E671
	.globl TrainerBattleText_21E671
TrainerBattleText_21E671: @ 0x0821E671
	.string "つよい　ともだち　だね！"
	.byte EOS
	.if (. - TrainerBattleText_21E671) > 0xd
	.error "TrainerBattleText_21E671 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_21E671) < 0xd
	.space 0xd - (. - TrainerBattleText_21E671)
	.endif
