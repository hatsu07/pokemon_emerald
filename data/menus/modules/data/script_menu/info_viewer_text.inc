	@ src/data/info_viewer.h:120 sInfoText_ChoiceClose (+4 aliases)
	.globl sInfoText_ChoiceClose_Copy1
sInfoText_ChoiceClose_Copy1: @ 0x084E8B77
	.string "とじる{EOS}"
	.if (. - sInfoText_ChoiceClose_Copy1) > 0x4
	.error "sInfoText_ChoiceClose_Copy1 may not grow beyond its original slot"
	.endif
	.if (. - sInfoText_ChoiceClose_Copy1) < 0x4
	.space 0x4 - (. - sInfoText_ChoiceClose_Copy1)
	.endif
