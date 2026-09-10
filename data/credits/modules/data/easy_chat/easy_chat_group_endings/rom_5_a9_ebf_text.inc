	@ src/data/easy_chat/easy_chat_group_endings.h:184 easy_chat_group_endings_line_184
	.globl gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9EBF
gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9EBF: @ 0x085A9EBF
	.globl gBattleStringJP_PKMNUNLEASHEDENERGY
	.globl gBattleStringJP_PKMNFATIGUECONFUSION
	.globl gBattleStringJP_PLAYERPICKEDUPMONEY
	.string "ている{EOS}"
	.if (. - gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9EBF) > 0x4
	.error "gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9EBF may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9EBF) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A9EBF)
	.endif
@ Proven resegmentation of contiguous battle-string chain 0x085A9EC3-0x085A9EF3
gBattleStringJP_PKMNUNLEASHEDENERGY: @ 0x085A9EC3
.byte 0xFD, 0x0F, 0x19, 0xFE, 0x37, 0x1F, 0x2E, 0x37, 0x00, 0x14, 0x06, 0x2A, 0x10, 0xAB, 0xFF
.if (. - gBattleStringJP_PKMNUNLEASHEDENERGY) != 0xF
.error "gBattleStringJP_PKMNUNLEASHEDENERGY must retain its proven 0xF-byte text span"
.endif

gBattleStringJP_PKMNFATIGUECONFUSION: @ 0x085A9ED2
.byte 0xFD, 0x0F, 0x1A, 0xFE, 0x12, 0x06, 0x2A, 0x1A, 0x13, 0x13, 0x00, 0x0A, 0x2E, 0x27, 0x2E, 0x0C, 0x10, 0xAB, 0xFF
.if (. - gBattleStringJP_PKMNFATIGUECONFUSION) != 0x13
.error "gBattleStringJP_PKMNFATIGUECONFUSION must retain its proven 0x13-byte text span"
.endif

gBattleStringJP_PLAYERPICKEDUPMONEY: @ 0x085A9EE5
@ Full string includes the formerly separate 11-byte suffix.
.byte 0xFD, 0x23, 0x1A, 0x00, 0xFD, 0x00, 0xB7, 0xFE, 0x1B, 0x2B, 0x50, 0x10, 0xAB, 0xFB, 0xFF
.if (. - gBattleStringJP_PLAYERPICKEDUPMONEY) != 0xF
.error "gBattleStringJP_PLAYERPICKEDUPMONEY must retain its proven 0xF-byte text span"
.endif
