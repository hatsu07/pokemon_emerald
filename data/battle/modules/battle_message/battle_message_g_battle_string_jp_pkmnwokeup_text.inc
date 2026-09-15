	@ src/data/easy_chat/easy_chat_group_endings.h:184 easy_chat_group_endings_line_184
	.globl gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9DE0
gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9DE0: @ 0x085A9DE0
	.string "ている{EOS}"
	.if (. - gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9DE0) > 0x4
	.error "gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9DE0 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9DE0) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9DE0)
	.endif

	@ src/battle_message.c:283 battle_message_line_283
	.globl gBattleStringJP_PKMNWOKEUP
	.globl gBattleStringJP_PKMNWOKEUP
gBattleStringJP_PKMNWOKEUP: @ STRINGID STRINGID_PKMNWOKEUP semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNUPROARKEPTAWAKE
	.set gBattleStringJP_PKMNUPROARKEPTAWAKE, gBattleStringJP_PKMNWOKEUP + 0xD @ STRINGID STRINGID_PKMNUPROARKEPTAWAKE; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は めを さました！{EOS}"
	.if (. - gBattleStringJP_PKMNWOKEUP) > 0xd
	.error "gBattleStringJP_PKMNWOKEUP may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNWOKEUP) < 0xd
	.space 0xd - (. - gBattleStringJP_PKMNWOKEUP)
	.endif
	@ analyzed canonical ROM range 0x085A9DF1-0x085A9E03
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x0C, 0x06, 0x0C, 0x00, 0xFD, 0x13, 0x37, 0xFE, 0x0B, 0x2C, 0x02, 0x44, 0x02, 0x13, 0x00, 0x18
	.byte 0x21, 0x2A, 0x15
