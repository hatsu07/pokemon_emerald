	@ src/strings.c:134 gMenuText_Confirm (+2 aliases)
	.globl gText_ResetRtcConfirm
gText_ResetRtcConfirm: @ 0x084E8A71
	.string "けってい{EOS}"
	.if (. - gText_ResetRtcConfirm) > 0x5
	.error "gText_ResetRtcConfirm may not grow beyond its original slot"
	.endif
	.if (. - gText_ResetRtcConfirm) < 0x5
	.space 0x5 - (. - gText_ResetRtcConfirm)
	.endif
