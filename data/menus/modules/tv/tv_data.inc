
	@ src/strings.c: gText_Excellent; used by DoTVShow3CheersForPokeblocks
	.globl gText_Excellent
gText_Excellent: @ 0x085CBFC0
	.string "さいこう{EOS}"
	.if (. - gText_Excellent) > 0x5
	.error "gText_Excellent may not grow beyond its original slot"
	.endif
	.if (. - gText_Excellent) < 0x5
	.space 0x5 - (. - gText_Excellent)
	.endif

	@ src/data/script_menu.h:294 script_menu_line_294
	.globl gText_SoSo
gText_SoSo: @ 0x085CBFC5
	.string "いまいち{EOS}"
	.if (. - gText_SoSo) > 0x5
	.error "gText_SoSo may not grow beyond its original slot"
	.endif
	.if (. - gText_SoSo) < 0x5
	.space 0x5 - (. - gText_SoSo)
	.endif

	@ src/strings.c: gText_Bad; used by DoTVShow3CheersForPokeblocks
	.globl gText_Bad
gText_Bad: @ 0x085CBFCA
	.string "まずい{EOS}"
	.if (. - gText_Bad) > 0x4
	.error "gText_Bad may not grow beyond its original slot"
	.endif
	.if (. - gText_Bad) < 0x4
	.space 0x4 - (. - gText_Bad)
	.endif

	@ src/strings.c: gText_TheWorst; used by DoTVShow3CheersForPokeblocks
	.globl gText_TheWorst
gText_TheWorst: @ 0x085CBFCE
	.string "さいあく{EOS}"
	.if (. - gText_TheWorst) > 0x5
	.error "gText_TheWorst may not grow beyond its original slot"
	.endif
	.if (. - gText_TheWorst) < 0x5
	.space 0x5 - (. - gText_TheWorst)
	.endif

	@ src/strings.c: gText_Spicy2; used by DoTVShow3CheersForPokeblocks
	.globl gText_Spicy2
gText_Spicy2: @ 0x085CBFD3
	.string "から{EOS}"
	.if (. - gText_Spicy2) > 0x3
	.error "gText_Spicy2 may not grow beyond its original slot"
	.endif
	.if (. - gText_Spicy2) < 0x3
	.space 0x3 - (. - gText_Spicy2)
	.endif

	@ src/strings.c:651 gText_Dry2
	.globl gText_Dry2
gText_Dry2: @ 0x085CBFD6
	.string "しぶ{EOS}"
	.if (. - gText_Dry2) > 0x3
	.error "gText_Dry2 may not grow beyond its original slot"
	.endif
	.if (. - gText_Dry2) < 0x3
	.space 0x3 - (. - gText_Dry2)
	.endif

	@ src/strings.c: gText_Sweet2; used by DoTVShow3CheersForPokeblocks
	.globl gText_Sweet2
gText_Sweet2: @ 0x085CBFD9
	.string "あま{EOS}"
	.if (. - gText_Sweet2) > 0x3
	.error "gText_Sweet2 may not grow beyond its original slot"
	.endif
	.if (. - gText_Sweet2) < 0x3
	.space 0x3 - (. - gText_Sweet2)
	.endif

	@ src/strings.c: gText_Bitter2; used by DoTVShow3CheersForPokeblocks
	.globl gText_Bitter2
gText_Bitter2: @ 0x085CBFDC
	.string "にが{EOS}"
	.if (. - gText_Bitter2) > 0x3
	.error "gText_Bitter2 may not grow beyond its original slot"
	.endif
	.if (. - gText_Bitter2) < 0x3
	.space 0x3 - (. - gText_Bitter2)
	.endif
