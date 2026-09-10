
	@ src/contest.c:2071 contest_line_2071
	.globl gText_ColorLightShadowDarkGray
gText_ColorLightShadowDarkGray: @ 0x085CC48C
	.string "{COLOR LIGHT_GRAY}{SHADOW DARK_GRAY}{EOS}"
	.if (. - gText_ColorLightShadowDarkGray) > 0x7
	.error "gText_ColorLightShadowDarkGray may not grow beyond its original slot"
	.endif
	.if (. - gText_ColorLightShadowDarkGray) < 0x7
	.space 0x7 - (. - gText_ColorLightShadowDarkGray)
	.endif

	@ src/contest.c:2078 contest_line_2078 (+1 aliases)
	.globl gText_ColorBlue
gText_ColorBlue: @ 0x085CC493
	.string "{COLOR BLUE}{EOS}"
	.if (. - gText_ColorBlue) > 0x4
	.error "gText_ColorBlue may not grow beyond its original slot"
	.endif
	.if (. - gText_ColorBlue) < 0x4
	.space 0x4 - (. - gText_ColorBlue)
	.endif

	@ asm/contest.s:6814 Contest_CopyStringWithColor
	@ Preserve exact byte length: internal label, semantic suffix text pointer, internal terminator.
	.globl gText_HighlightTransparentColorTemplate
gText_HighlightTransparentColorTemplate: @ 0x085CC497
	.string "{HIGHLIGHT}{0x00}{COLOR}{0xFF}"
	.if (. - gText_HighlightTransparentColorTemplate) != 0x6
	.error "gText_HighlightTransparentColorTemplate must retain its original byte length"
	.endif

	.globl gText_ContestDebugCComma
gText_ContestDebugCComma: @ 0x085CC49D
	.string "C,{EOS}"
	.if (. - gText_ContestDebugCComma) != 0x3
	.error "gText_ContestDebugCComma must retain its original byte length"
	.endif
