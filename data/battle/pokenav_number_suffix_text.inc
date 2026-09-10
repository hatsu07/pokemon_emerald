	@ asm/pokenav_match_call_gfx.s:6801 UnusedPrintNumberString
	.globl gText_Number2
gText_Number2: @ 0x085CB7CE
	.string "ばんめ{EOS}"
	.if (. - gText_Number2) > 0x4
	.error "gText_Number2 may not grow beyond its original slot"
	.endif
	.if (. - gText_Number2) < 0x4
	.space 0x4 - (. - gText_Number2)
	.endif
