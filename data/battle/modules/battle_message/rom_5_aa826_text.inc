	@ src/battle_message.c:499 battle_message_line_499
	.globl gText_Rom_5AA826
	.globl gBattleStringJP_PKMNSXPREVENTSFLINCHING
gBattleStringJP_PKMNSXPREVENTSFLINCHING: @ STRINGID STRINGID_PKMNSXPREVENTSFLINCHING semantic alias; opaque base retained
gText_Rom_5AA826: @ 0x085AA826
	.globl gBattleStringJP_PKMNSXPREVENTSYSZ
	.set gBattleStringJP_PKMNSXPREVENTSYSZ, gText_Rom_5AA826 + 0xF @ STRINGID STRINGID_PKMNSXPREVENTSYSZ; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSXCUREDITSYPROBLEM
	.set gBattleStringJP_PKMNSXCUREDITSYPROBLEM, gText_Rom_5AA826 + 0x25 @ STRINGID STRINGID_PKMNSXCUREDITSYPROBLEM; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSXHADNOEFFECTONY
	.set gBattleStringJP_PKMNSXHADNOEFFECTONY, gText_Rom_5AA826 + 0x37 @ STRINGID STRINGID_PKMNSXHADNOEFFECTONY; non-emitting semantic alias
	.string "{B_EFF_NAME_WITH_PREFIX}は {B_EFF_ABILITY}で\nひるまない!{EOS}"
	.if (. - gText_Rom_5AA826) > 0xf
	.error "gText_Rom_5AA826 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5AA826) < 0xf
	.space 0xf - (. - gText_Rom_5AA826)
	.endif
	@ analyzed canonical ROM range 0x085AA835-0x085AA86B
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x19, 0x00, 0xFD, 0x18, 0x44, 0xFE, 0xFD, 0x10, 0x19, 0x00, 0xFD, 0x19, 0x1A, 0x00
	.byte 0x07, 0x06, 0x15, 0x02, 0xAB, 0xFF, 0xFD, 0x13, 0x1A, 0x00, 0xFD, 0x1A, 0x44, 0xFE, 0xFD, 0x00
	.byte 0x37, 0x00, 0x15, 0x05, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x13, 0x19, 0x00, 0xFD, 0x1A, 0x1A, 0xFE
	.byte 0xFD, 0x11, 0x16, 0x00, 0x07, 0x06, 0x15
