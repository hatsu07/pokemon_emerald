	@ asm/scanline_effect.s:2188 DrawOptionMenuTexts (+1 aliases)
	.globl gText_OptionMenuTextSpeed
gText_OptionMenuTextSpeed: @ 0x0853731A
	.string "はなしの　はやさ{EOS}"
	.if (. - gText_OptionMenuTextSpeed) > 0x9
	.error "gText_OptionMenuTextSpeed may not grow beyond its original slot"
	.endif
	.if (. - gText_OptionMenuTextSpeed) < 0x9
	.space 0x9 - (. - gText_OptionMenuTextSpeed)
	.endif

	@ asm/scanline_effect.s:2188 DrawOptionMenuTexts
	.globl gText_OptionMenuBattleEffects
gText_OptionMenuBattleEffects: @ 0x08537323
	.string "せんとうエフェクト{EOS}"
	.if (. - gText_OptionMenuBattleEffects) > 0xa
	.error "gText_OptionMenuBattleEffects may not grow beyond its original slot"
	.endif
	.if (. - gText_OptionMenuBattleEffects) < 0xa
	.space 0xa - (. - gText_OptionMenuBattleEffects)
	.endif

	@ asm/scanline_effect.s:2188 DrawOptionMenuTexts (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_OptionMenuBattleStyle
gText_OptionMenuBattleStyle: @ 0x0853732D
	.string "しあいの　ルール{EOS}"
	.if (. - gText_OptionMenuBattleStyle) != 0x9
	.error "gText_OptionMenuBattleStyle must retain its original byte length"
	.endif

	@ asm/scanline_effect.s:2188 DrawOptionMenuTexts (+1 aliases)
	.globl gText_OptionMenuSound
gText_OptionMenuSound: @ 0x08537336
	.string "サウンド{EOS}"
	.if (. - gText_OptionMenuSound) > 0x5
	.error "gText_OptionMenuSound may not grow beyond its original slot"
	.endif
	.if (. - gText_OptionMenuSound) < 0x5
	.space 0x5 - (. - gText_OptionMenuSound)
	.endif

	@ asm/scanline_effect.s:2188 DrawOptionMenuTexts
	.globl gText_OptionMenuWindowType
gText_OptionMenuWindowType: @ 0x0853733B
	.string "ウインドウ{EOS}"
	.if (. - gText_OptionMenuWindowType) > 0x6
	.error "gText_OptionMenuWindowType may not grow beyond its original slot"
	.endif
	.if (. - gText_OptionMenuWindowType) < 0x6
	.space 0x6 - (. - gText_OptionMenuWindowType)
	.endif

	@ asm/scanline_effect.s:2188 DrawOptionMenuTexts (+2 aliases)
	.globl gText_OptionMenuExit
gText_OptionMenuExit: @ 0x08537341
	.string "おわる{EOS}"
	.if (. - gText_OptionMenuExit) > 0x4
	.error "gText_OptionMenuExit may not grow beyond its original slot"
	.endif
	.if (. - gText_OptionMenuExit) < 0x4
	.space 0x4 - (. - gText_OptionMenuExit)
	.endif

	@ asm/scanline_effect.s:2188 DrawOptionMenuTexts
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_OptionMenuButtonMode
gText_OptionMenuButtonMode: @ 0x08537345
	.string "ボタンの　モード{EOS}"
	.if (. - gText_OptionMenuButtonMode) != 0x9
	.error "gText_OptionMenuButtonMode must retain its original byte length"
	.endif
