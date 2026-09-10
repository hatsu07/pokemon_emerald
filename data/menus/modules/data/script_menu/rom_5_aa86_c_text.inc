	@ src/data/script_menu.h:770 script_menu_line_770
	@ Unreferenced standalone raw symbol removed; byte stream preserved.
	.string "かった！{EOS}"
@ Proven direct battle string 0x085AA871-0x085AA876.
.globl gBattleStringJP_STATSHARPLY
gBattleStringJP_STATSHARPLY: @ 0x085AA871
.string "ぐーんと　{EOS}"
.if (. - gBattleStringJP_STATSHARPLY) != 0x6
.error "gBattleStringJP_STATSHARPLY must retain its proven 0x6-byte span"
.endif
