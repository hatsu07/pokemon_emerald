	@ asm/contest_painting.s:452 PrintContestPaintingCaption
	.globl gText_ContestPainting_CaptionPlayerMonMove
gText_ContestPainting_CaptionPlayerMonMove: @ 0x0824C1F5
	.string "{0xFD}{0x02}\n{0xFD}{0x03}　の　{0xFD}{0x04}{EOS}"
	.if (. - gText_ContestPainting_CaptionPlayerMonMove) > 0xb
	.error "gText_ContestPainting_CaptionPlayerMonMove may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_CaptionPlayerMonMove) < 0xb
	.space 0xb - (. - gText_ContestPainting_CaptionPlayerMonMove)
	.endif
