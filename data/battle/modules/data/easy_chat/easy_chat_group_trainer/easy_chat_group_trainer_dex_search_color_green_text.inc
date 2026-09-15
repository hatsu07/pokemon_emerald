	@ src/data/easy_chat/easy_chat_group_trainer.h:142 easy_chat_group_trainer_line_142 (+1 aliases)
	.globl gText_DexSearchColorGreen
gText_DexSearchColorGreen: @ 0x085C918A
	.string "みどり{EOS}"
	.if (. - gText_DexSearchColorGreen) > 0x4
	.error "gText_DexSearchColorGreen may not grow beyond its original slot"
	.endif
	.if (. - gText_DexSearchColorGreen) < 0x4
	.space 0x4 - (. - gText_DexSearchColorGreen)
	.endif

	.globl gText_DexSearchColorBlack
	.set gText_DexSearchColorBlack, gText_DexSearchColorGreen + 0x4 @ 0x085C918E
@ Decoded text from ROM range: offset=0x5C918E, size=0x3
	.string "くろ{EOS}"
