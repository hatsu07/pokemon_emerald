	@ src/data/script_menu.h:770 script_menu_line_770
.globl gText_Rom_5A9E04
gText_Rom_5A9E04: @ 0x085A9E04
.string "かった！{EOS}"
.if (. - gText_Rom_5A9E04) > 0x5
.error "gText_Rom_5A9E04 may not grow beyond its original slot"
.endif
.if (. - gText_Rom_5A9E04) < 0x5
.space 0x5 - (. - gText_Rom_5A9E04)
.endif

@ Proven resegmentation of two contiguous uproar battle strings 0x085A9E09-0x085A9E27
.globl gBattleStringJP_PKMNWOKEUPINUPROAR
gBattleStringJP_PKMNWOKEUPINUPROAR: @ 0x085A9E09
.byte 0xFD, 0x0F, 0x1A, 0x00, 0x0B, 0x2C, 0x37, 0x0C, 0x08, 0x13, 0xFE, 0x22, 0x37, 0x00, 0x0B, 0x22, 0x10, 0xAB, 0xFF
.if (. - gBattleStringJP_PKMNWOKEUPINUPROAR) != 0x13
.error "gBattleStringJP_PKMNWOKEUPINUPROAR must retain its proven 0x13-byte text span"
.endif

.globl gBattleStringJP_PKMNCAUSEDUPROAR
gBattleStringJP_PKMNCAUSEDUPROAR: @ 0x085A9E1C
.byte 0xFD, 0x0F, 0x1A, 0x00, 0x0B, 0x2C, 0x38, 0x41, 0x0C, 0x10, 0xAB, 0xFF
.if (. - gBattleStringJP_PKMNCAUSEDUPROAR) != 0xC
.error "gBattleStringJP_PKMNCAUSEDUPROAR must retain its proven 0xC-byte text span"
.endif
