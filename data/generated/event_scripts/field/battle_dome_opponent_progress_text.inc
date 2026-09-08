	@ field-script:0x226A0B BattleFacilityProgress_Text_ReadyFor2ndOpponent
	.globl BattleFacilityProgress_Text_ReadyFor2ndOpponent
BattleFacilityProgress_Text_ReadyFor2ndOpponent: @ 0x08226BFD
	.string "つぎは　2くみめの　あいてです\nじゅんびは　いいですか？{EOS}"
	.if (. - BattleFacilityProgress_Text_ReadyFor2ndOpponent) > 0x1d
	.error "BattleFacilityProgress_Text_ReadyFor2ndOpponent may not grow beyond its original slot"
	.endif
	.if (. - BattleFacilityProgress_Text_ReadyFor2ndOpponent) < 0x1d
	.space 0x1d - (. - BattleFacilityProgress_Text_ReadyFor2ndOpponent)
	.endif
	@ field-script:0x226A12 BattleFacilityProgress_Text_ReadyFor3rdOpponent
	.globl BattleFacilityProgress_Text_ReadyFor3rdOpponent
BattleFacilityProgress_Text_ReadyFor3rdOpponent: @ 0x08226C1A
	.string "つぎは　3くみめの　あいてです\nじゅんびは　いいですか？{EOS}"
	.if (. - BattleFacilityProgress_Text_ReadyFor3rdOpponent) > 0x1d
	.error "BattleFacilityProgress_Text_ReadyFor3rdOpponent may not grow beyond its original slot"
	.endif
	.if (. - BattleFacilityProgress_Text_ReadyFor3rdOpponent) < 0x1d
	.space 0x1d - (. - BattleFacilityProgress_Text_ReadyFor3rdOpponent)
	.endif
	@ field-script:0x226A19 BattleFacilityProgress_Text_ReadyFor4thOpponent
	.globl BattleFacilityProgress_Text_ReadyFor4thOpponent
BattleFacilityProgress_Text_ReadyFor4thOpponent: @ 0x08226C37
	.string "つぎは　4くみめの　あいてです\nじゅんびは　いいですか？{EOS}"
	.if (. - BattleFacilityProgress_Text_ReadyFor4thOpponent) > 0x1d
	.error "BattleFacilityProgress_Text_ReadyFor4thOpponent may not grow beyond its original slot"
	.endif
	.if (. - BattleFacilityProgress_Text_ReadyFor4thOpponent) < 0x1d
	.space 0x1d - (. - BattleFacilityProgress_Text_ReadyFor4thOpponent)
	.endif
	@ field-script:0x226A20 BattleFacilityProgress_Text_ReadyFor5thOpponent
	.globl BattleFacilityProgress_Text_ReadyFor5thOpponent
BattleFacilityProgress_Text_ReadyFor5thOpponent: @ 0x08226C54
	.string "つぎは　5くみめの　あいてです\nじゅんびは　いいですか？{EOS}"
	.if (. - BattleFacilityProgress_Text_ReadyFor5thOpponent) > 0x1d
	.error "BattleFacilityProgress_Text_ReadyFor5thOpponent may not grow beyond its original slot"
	.endif
	.if (. - BattleFacilityProgress_Text_ReadyFor5thOpponent) < 0x1d
	.space 0x1d - (. - BattleFacilityProgress_Text_ReadyFor5thOpponent)
	.endif
	@ field-script:0x226A27 BattleFacilityProgress_Text_ReadyFor6thOpponent
	.globl BattleFacilityProgress_Text_ReadyFor6thOpponent
BattleFacilityProgress_Text_ReadyFor6thOpponent: @ 0x08226C71
	.string "つぎは　6くみめの　あいてです\nじゅんびは　いいですか？{EOS}"
	.if (. - BattleFacilityProgress_Text_ReadyFor6thOpponent) > 0x1d
	.error "BattleFacilityProgress_Text_ReadyFor6thOpponent may not grow beyond its original slot"
	.endif
	.if (. - BattleFacilityProgress_Text_ReadyFor6thOpponent) < 0x1d
	.space 0x1d - (. - BattleFacilityProgress_Text_ReadyFor6thOpponent)
	.endif
	@ field-script:0x226A2E BattleFacilityProgress_Text_ReadyFor7thOpponent
	.globl BattleFacilityProgress_Text_ReadyFor7thOpponent
BattleFacilityProgress_Text_ReadyFor7thOpponent: @ 0x08226C8E
	.string "つぎは　7くみめの　あいてです\nじゅんびは　いいですか？{EOS}"
	.if (. - BattleFacilityProgress_Text_ReadyFor7thOpponent) > 0x1d
	.error "BattleFacilityProgress_Text_ReadyFor7thOpponent may not grow beyond its original slot"
	.endif
	.if (. - BattleFacilityProgress_Text_ReadyFor7thOpponent) < 0x1d
	.space 0x1d - (. - BattleFacilityProgress_Text_ReadyFor7thOpponent)
	.endif
	@ analyzed canonical ROM range 0x08226CAB-0x08226D52
	@ semantic recovery: script_data; byte-verified against linked ROM
BattleFacilityProgress_Text_GoodLuckFor2ndOpponent: @ 0x08226CAB
	.string "つぎは　2くみめの　あいてです\nがんばって　ください!{EOS}"
BattleFacilityProgress_Text_GoodLuckFor3rdOpponent: @ 0x08226CC7
	.string "つぎは　3くみめの　あいてです\nがんばって　ください!{EOS}"
BattleFacilityProgress_Text_GoodLuckFor4thOpponent: @ 0x08226CE3
	.string "つぎは　4くみめの　あいてです\nがんばって　ください!{EOS}"
BattleFacilityProgress_Text_GoodLuckFor5thOpponent: @ 0x08226CFF
	.string "つぎは　5くみめの　あいてです\nがんばって　ください!{EOS}"
BattleFacilityProgress_Text_GoodLuckFor6thOpponent: @ 0x08226D1B
	.string "つぎは　6くみめの　あいてです\nがんばって　ください!{EOS}"
BattleFacilityProgress_Text_GoodLuckFor7thOpponent: @ 0x08226D37
	.string "つぎは　7くみめの　あいてです\nがんばって　ください!{EOS}"
