	@ src/data/easy_chat/easy_chat_group_endings.h:184 easy_chat_group_endings_line_184
	.globl gText_Rom_5A9EBF
gText_Rom_5A9EBF: @ 0x085A9EBF
	.globl gBattleStringJP_PKMNUNLEASHEDENERGY
	.set gBattleStringJP_PKMNUNLEASHEDENERGY, gText_Rom_5A9EBF + 0x4 @ STRINGID STRINGID_PKMNUNLEASHEDENERGY; non-emitting semantic alias
	.globl gBattleStringJP_PKMNFATIGUECONFUSION
	.set gBattleStringJP_PKMNFATIGUECONFUSION, gText_Rom_5A9EBF + 0x13 @ STRINGID STRINGID_PKMNFATIGUECONFUSION; non-emitting semantic alias
	.globl gBattleStringJP_PLAYERPICKEDUPMONEY
	.set gBattleStringJP_PLAYERPICKEDUPMONEY, gText_Rom_5A9EBF + 0x26 @ STRINGID STRINGID_PLAYERPICKEDUPMONEY; non-emitting semantic alias
	.string "ている{EOS}"
	.if (. - gText_Rom_5A9EBF) > 0x4
	.error "gText_Rom_5A9EBF may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5A9EBF) < 0x4
	.space 0x4 - (. - gText_Rom_5A9EBF)
	.endif
	@ analyzed canonical ROM range 0x085A9EC3-0x085A9EE8
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x19, 0xFE, 0x37, 0x1F, 0x2E, 0x37, 0x00, 0x14, 0x06, 0x2A, 0x10, 0xAB, 0xFF, 0xFD
	.byte 0x0F, 0x1A, 0xFE, 0x12, 0x06, 0x2A, 0x1A, 0x13, 0x13, 0x00, 0x0A, 0x2E, 0x27, 0x2E, 0x0C, 0x10
	.byte 0xAB, 0xFF, 0xFD, 0x23, 0x1A, 0x00
