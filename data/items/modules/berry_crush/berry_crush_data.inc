	.space 0x1, 0x00

	@ asm/berry_crush.s:2144 PrintResultsText
	.globl gText_BerryCrushFirstPlaceHighlightedPrefix
gText_BerryCrushFirstPlaceHighlightedPrefix: @ 0x085CC9C8
	.string "1,{COLOR}{0x08}{SHADOW}{0x09}{0xF7}{0x00}{EOS}"
	.if (. - gText_BerryCrushFirstPlaceHighlightedPrefix) > 0xb
	.error "gText_BerryCrushFirstPlaceHighlightedPrefix may not grow beyond its original slot"
	.endif
	.if (. - gText_BerryCrushFirstPlaceHighlightedPrefix) < 0xb
	.space 0xb - (. - gText_BerryCrushFirstPlaceHighlightedPrefix)
	.endif
	.space 0x1, 0x00

	@ asm/berry_crush.s:2157 PrintResultsText
	.globl gText_BerryCrushFirstPlacePrefix
gText_BerryCrushFirstPlacePrefix: @ 0x085CC9D4
	.string "1,{0xF7}{0x00}{EOS}"
	.if (. - gText_BerryCrushFirstPlacePrefix) > 0x5
	.error "gText_BerryCrushFirstPlacePrefix may not grow beyond its original slot"
	.endif
	.if (. - gText_BerryCrushFirstPlacePrefix) < 0x5
	.space 0x5 - (. - gText_BerryCrushFirstPlacePrefix)
	.endif
