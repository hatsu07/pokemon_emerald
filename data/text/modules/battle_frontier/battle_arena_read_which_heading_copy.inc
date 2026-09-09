	@ data/maps/BattleFrontier_BattleArenaLobby/scripts.inc:521 BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading (+7 aliases)
	.globl BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Data_2758F8
BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Data_2758F8: @ 0x082758F8
	.string "どの せつめいを よみますか?{EOS}"
	.if (. - BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Data_2758F8) > 0x10
	.error "BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Data_2758F8 may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Data_2758F8) < 0x10
	.space 0x10 - (. - BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Data_2758F8)
	.endif
