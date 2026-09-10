
	@ src/data/script_menu.h:654 script_menu_line_654 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_FrontierPassBattlePointsLabel
gText_FrontierPassBattlePointsLabel: @ 0x085CCAA8
	.string "バトルポイント{EOS}"
	.if (. - gText_FrontierPassBattlePointsLabel) != 0x8
	.error "gText_FrontierPassBattlePointsLabel must retain its original byte length"
	.endif
	@ src/data/info_viewer.h:120 sInfoText_ChoiceClose (+4 aliases)
	.globl sInfoText_ChoiceClose_Copy_Rom_5CCAB0
sInfoText_ChoiceClose_Copy_Rom_5CCAB0: @ 0x085CCAB0
	.string "とじる{EOS}"
	.if (. - sInfoText_ChoiceClose_Copy_Rom_5CCAB0) > 0x4
	.error "sInfoText_ChoiceClose_Copy_Rom_5CCAB0 may not grow beyond its original slot"
	.endif
	.if (. - sInfoText_ChoiceClose_Copy_Rom_5CCAB0) < 0x4
	.space 0x4 - (. - sInfoText_ChoiceClose_Copy_Rom_5CCAB0)
	.endif
	.globl gFrontierPassTextEmptyString
	.set gFrontierPassTextEmptyString, sInfoText_ChoiceClose_Copy_Rom_5CCAB0 + 4
	.space 0x1, 0xFF
