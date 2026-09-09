	@ src/data/script_menu.h:770 script_menu_line_770
	.globl gText_Rom_5AA86C
gText_Rom_5AA86C: @ 0x085AA86C
	.string "かった！{EOS}"
	.if (. - gText_Rom_5AA86C) > 0x5
	.error "gText_Rom_5AA86C may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5AA86C) < 0x5
	.space 0x5 - (. - gText_Rom_5AA86C)
	.endif
@ Proven direct battle string 0x085AA871-0x085AA876.
.globl gBattleStringJP_STATSHARPLY
gBattleStringJP_STATSHARPLY: @ 0x085AA871
.string "ぐーんと　{EOS}"
.if (. - gBattleStringJP_STATSHARPLY) != 0x6
.error "gBattleStringJP_STATSHARPLY must retain its proven 0x6-byte span"
.endif
