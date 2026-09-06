	@ src/pokedex_plus_hgss.c:6512 pokedex_plus_hgss_line_6512 (+2 aliases)
	.globl gText_Rom_5CB808
gText_Rom_5CB808: @ 0x085CB808
	.string "ふめい{EOS}"
	.if (. - gText_Rom_5CB808) > 0x4
	.error "gText_Rom_5CB808 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CB808) < 0x4
	.space 0x4 - (. - gText_Rom_5CB808)
	.endif
	@ asm/pokenav_match_call_gfx.s:1653 PrintMatchCallSelectionOptions (+1 aliases)
	.globl gText_Call
gText_Call: @ 0x085CB80C
	.string "よびだし{EOS}"
	.if (. - gText_Call) > 0x5
	.error "gText_Call may not grow beyond its original slot"
	.endif
	.if (. - gText_Call) < 0x5
	.space 0x5 - (. - gText_Call)
	.endif

	@ asm/pokenav_match_call_gfx.s:1653 PrintMatchCallSelectionOptions (+1 aliases)
	.globl gText_Check
gText_Check: @ 0x085CB811
	.string "しょうさい{EOS}"
	.if (. - gText_Check) > 0x6
	.error "gText_Check may not grow beyond its original slot"
	.endif
	.if (. - gText_Check) < 0x6
	.space 0x6 - (. - gText_Check)
	.endif

	@ asm/pokenav_match_call_gfx.s:1653 PrintMatchCallSelectionOptions (+6 aliases)
	.globl gText_Cancel6
gText_Cancel6: @ 0x085CB817
	.string "もどる{EOS}"
	.if (. - gText_Cancel6) > 0x4
	.error "gText_Cancel6 may not grow beyond its original slot"
	.endif
	.if (. - gText_Cancel6) < 0x4
	.space 0x4 - (. - gText_Cancel6)
	.endif
