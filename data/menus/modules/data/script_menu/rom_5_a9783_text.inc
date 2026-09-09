	@ src/data/script_menu.h:770 script_menu_line_770
.globl gText_Rom_5A9783
gText_Rom_5A9783: @ 0x085A9783
.string "かった！{EOS}"
.if (. - gText_Rom_5A9783) > 0x5
.error "gText_Rom_5A9783 may not grow beyond its original slot"
.endif
.if (. - gText_Rom_5A9783) < 0x5
.space 0x5 - (. - gText_Rom_5A9783)
.endif

@ Proven resegmentation of three contiguous battle strings 0x085A9788-0x085A97B1
.globl gBattleStringJP_ITDOESNTAFFECT
gBattleStringJP_ITDOESNTAFFECT: @ 0x085A9788
.byte 0xFD, 0x10, 0x16, 0x1A, 0xFE, 0x0A, 0x03, 0x06, 0x37, 0x00, 0x15, 0x02, 0x00, 0x20, 0x10, 0x02, 0x41, 0xB0, 0xB0, 0xFF
.if (. - gBattleStringJP_ITDOESNTAFFECT) != 0x14
.error "gBattleStringJP_ITDOESNTAFFECT must retain its proven 0x14-byte text span"
.endif

.globl gBattleStringJP_ATTACKERFAINTED
gBattleStringJP_ATTACKERFAINTED: @ 0x085A979C
.byte 0xFD, 0x0F, 0x1A, 0x00, 0x10, 0x05, 0x2A, 0x10, 0xAB, 0xFB, 0xFF
.if (. - gBattleStringJP_ATTACKERFAINTED) != 0xB
.error "gBattleStringJP_ATTACKERFAINTED must retain its proven 0xB-byte text span"
.endif

.globl gBattleStringJP_TARGETFAINTED
gBattleStringJP_TARGETFAINTED: @ 0x085A97A7
.byte 0xFD, 0x10, 0x1A, 0x00, 0x10, 0x05, 0x2A, 0x10, 0xAB, 0xFB, 0xFF
.if (. - gBattleStringJP_TARGETFAINTED) != 0xB
.error "gBattleStringJP_TARGETFAINTED must retain its proven 0xB-byte text span"
.endif
