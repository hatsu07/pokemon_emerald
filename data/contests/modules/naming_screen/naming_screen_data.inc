	.globl gText_None
gText_None: @ 0x085C93ED
	@ Decoded text from ROM range: offset=0x5C93ED, size=0x8
	.string "なし{EOS}"
	.globl gMenuText_Deselect
gMenuText_Deselect: @ 0x085C93F0
	.string "かいじょ{EOS}"

	@ asm/berry_tag_screen.s:704 BerryTagScreen_PrintBerrySize
	.globl gText_ThreeMarks
gText_ThreeMarks: @ 0x085C93F5
	.string "？？？{EOS}"
	.if (. - gText_ThreeMarks) > 0x4
	.error "gText_ThreeMarks may not grow beyond its original slot"
	.endif
	.if (. - gText_ThreeMarks) < 0x4
	.space 0x4 - (. - gText_ThreeMarks)
	.endif

	@ asm/trader.s:150 DrawTraderDecorationMenu
	.globl gText_FiveMarks
gText_FiveMarks: @ 0x085C93F9
	.string "？？？？？{EOS}"
	.if (. - gText_FiveMarks) > 0x6
	.error "gText_FiveMarks may not grow beyond its original slot"
	.endif
	.if (. - gText_FiveMarks) < 0x6
	.space 0x6 - (. - gText_FiveMarks)
	.endif

	@ asm/battle_interface.s:1482 UpdateHpTextInHealthboxInDoubles
	.globl gText_Slash
gText_Slash: @ 0x085C93FF
	.string "/{EOS}"
	.if (. - gText_Slash) > 0x2
	.error "gText_Slash may not grow beyond its original slot"
	.endif
	.if (. - gText_Slash) < 0x2
	.space 0x2 - (. - gText_Slash)
	.endif

	@ asm/contest.s:10884 ContestDebugDoPrint
	.globl gText_OneDash
gText_OneDash: @ 0x085C9401
	.string "ー{EOS}"
	.if (. - gText_OneDash) > 0x2
	.error "gText_OneDash may not grow beyond its original slot"
	.endif
	.if (. - gText_OneDash) < 0x2
	.space 0x2 - (. - gText_OneDash)
	.endif
	.globl gText_TwoDashes
gText_TwoDashes: @ 0x085C9403
	@ Decoded text from ROM range: offset=0x5C9403, size=0x3
	.string "ーー{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:52 easy_chat_group_voices_line_52 (+3 aliases)
	.globl gText_ThreeDashes
gText_ThreeDashes: @ 0x085C9406
	.string "ーーー{EOS}"
	.if (. - gText_ThreeDashes) > 0x4
	.error "gText_ThreeDashes may not grow beyond its original slot"
	.endif
	.if (. - gText_ThreeDashes) < 0x4
	.space 0x4 - (. - gText_ThreeDashes)
	.endif

	@ asm/naming_screen.s:3629 DrawGenderIcon
	.globl gText_MaleSymbol
gText_MaleSymbol: @ 0x085C940A
	.string "♂{EOS}"
	.if (. - gText_MaleSymbol) > 0x2
	.error "gText_MaleSymbol may not grow beyond its original slot"
	.endif
	.if (. - gText_MaleSymbol) < 0x2
	.space 0x2 - (. - gText_MaleSymbol)
	.endif

	@ asm/naming_screen.s:3641 DrawGenderIcon
	.globl gText_FemaleSymbol
gText_FemaleSymbol: @ 0x085C940C
	.string "♀{EOS}"
	.if (. - gText_FemaleSymbol) > 0x2
	.error "gText_FemaleSymbol may not grow beyond its original slot"
	.endif
	.if (. - gText_FemaleSymbol) < 0x2
	.space 0x2 - (. - gText_FemaleSymbol)
	.endif
