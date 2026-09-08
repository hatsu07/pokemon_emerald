	@ src/data/script_menu.h:770 script_menu_line_770
	.globl gText_Rom_5A9783
gText_Rom_5A9783: @ 0x085A9783
	.globl gBattleStringJP_ITDOESNTAFFECT
	.set gBattleStringJP_ITDOESNTAFFECT, gText_Rom_5A9783 + 0x5 @ STRINGID STRINGID_ITDOESNTAFFECT; non-emitting semantic alias
	.globl gBattleStringJP_TARGETFAINTED
	.set gBattleStringJP_TARGETFAINTED, gText_Rom_5A9783 + 0x24 @ STRINGID STRINGID_TARGETFAINTED; non-emitting interior alias

	.globl gBattleStringJP_ATTACKERFAINTED
	.set gBattleStringJP_ATTACKERFAINTED, gText_Rom_5A9783 + 0x19 @ STRINGID STRINGID_ATTACKERFAINTED; non-emitting interior alias

	.string "かった！{EOS}"
	.if (. - gText_Rom_5A9783) > 0x5
	.error "gText_Rom_5A9783 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5A9783) < 0x5
	.space 0x5 - (. - gText_Rom_5A9783)
	.endif
	@ analyzed canonical ROM range 0x085A9788-0x085A97B1
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x10, 0x16, 0x1A, 0xFE, 0x0A, 0x03, 0x06, 0x37, 0x00, 0x15, 0x02, 0x00, 0x20, 0x10, 0x02
	.byte 0x41, 0xB0, 0xB0, 0xFF, 0xFD, 0x0F, 0x1A, 0x00, 0x10, 0x05, 0x2A, 0x10, 0xAB, 0xFB, 0xFF, 0xFD
	.byte 0x10, 0x1A, 0x00, 0x10, 0x05, 0x2A, 0x10, 0xAB, 0xFB, 0xFF
