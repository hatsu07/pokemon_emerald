	@ src/data/script_menu.h:770 script_menu_line_770
	.globl gText_Rom_5A987D
gText_Rom_5A987D: @ 0x085A987D
	.globl gBattleStringJP_PKMNWASPOISONED
	.set gBattleStringJP_PKMNWASPOISONED, gText_Rom_5A987D + 0x5 @ STRINGID STRINGID_PKMNWASPOISONED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNPOISONEDBY
	.set gBattleStringJP_PKMNPOISONEDBY, gText_Rom_5A987D + 0x11 @ STRINGID STRINGID_PKMNPOISONEDBY; non-emitting semantic alias
	.globl gBattleStringJP_PKMNALREADYPOISONED
	.set gBattleStringJP_PKMNALREADYPOISONED, gText_Rom_5A987D + 0x3A @ STRINGID STRINGID_PKMNALREADYPOISONED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNHURTBYPOISON
	.set gBattleStringJP_PKMNHURTBYPOISON, gText_Rom_5A987D + 0x25 @ STRINGID STRINGID_PKMNHURTBYPOISON; non-emitting interior alias

	.string "かった！{EOS}"
	.if (. - gText_Rom_5A987D) > 0x5
	.error "gText_Rom_5A987D may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5A987D) < 0x5
	.space 0x5 - (. - gText_Rom_5A987D)
	.endif
	@ analyzed canonical ROM range 0x085A9882-0x085A98C4
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x11, 0x1A, 0x00, 0x45, 0x08, 0x2D, 0x01, 0x47, 0x10, 0xAB, 0xFF, 0xFD, 0x13, 0x19, 0x00
	.byte 0xFD, 0x1A, 0x44, 0xFE, 0xFD, 0x11, 0x1A, 0x00, 0x45, 0x08, 0x2D, 0x01, 0x47, 0x10, 0xAB, 0xFF
	.byte 0xFD, 0x0F, 0x1A, 0xFE, 0x45, 0x08, 0x19, 0x00, 0x91, 0x72, 0xAE, 0x8D, 0x2D, 0x00, 0x03, 0x09
	.byte 0x13, 0x02, 0x29, 0xAB, 0xFF, 0xFD, 0x10, 0x1A, 0x00, 0x0D, 0x44, 0x16, 0xFE, 0x45, 0x08, 0x2D
	.byte 0x00, 0x01, 0x47
