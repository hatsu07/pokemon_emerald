	@ src/data/script_menu.h:770 script_menu_line_770
	.globl gText_Rom_5A9E04
gText_Rom_5A9E04: @ 0x085A9E04
	.globl gBattleStringJP_PKMNWOKEUPINUPROAR
	.set gBattleStringJP_PKMNWOKEUPINUPROAR, gText_Rom_5A9E04 + 0x5 @ STRINGID STRINGID_PKMNWOKEUPINUPROAR; non-emitting semantic alias
	.globl gBattleStringJP_PKMNCAUSEDUPROAR
	.set gBattleStringJP_PKMNCAUSEDUPROAR, gText_Rom_5A9E04 + 0x18 @ STRINGID STRINGID_PKMNCAUSEDUPROAR; non-emitting semantic alias
	.string "かった！{EOS}"
	.if (. - gText_Rom_5A9E04) > 0x5
	.error "gText_Rom_5A9E04 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5A9E04) < 0x5
	.space 0x5 - (. - gText_Rom_5A9E04)
	.endif
	@ analyzed canonical ROM range 0x085A9E09-0x085A9E27
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0x0B, 0x2C, 0x37, 0x0C, 0x08, 0x13, 0xFE, 0x22, 0x37, 0x00, 0x0B, 0x22
	.byte 0x10, 0xAB, 0xFF, 0xFD, 0x0F, 0x1A, 0x00, 0x0B, 0x2C, 0x38, 0x41, 0x0C, 0x10, 0xAB, 0xFF
