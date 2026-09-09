	.space 0x2, 0x00
	.globl sOptionMenuItemsNames
sOptionMenuItemsNames:
	.4byte gText_OptionMenuTextSpeed
	.4byte gText_OptionMenuBattleEffects
	.4byte gText_OptionMenuBattleStyle
	.4byte gText_OptionMenuSound
	.4byte gText_OptionMenuButtonMode
	.4byte gText_OptionMenuWindowType
	.4byte gText_OptionMenuExit
	@ src/option_menu.c:76 gText_TextSpeedSlow
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_TextSpeedSlow
gText_TextSpeedSlow: @ 0x0853736C
	.string "{COLOR GREEN}{SHADOW LIGHT_GREEN}おそい{EOS}"
	.if (. - gText_TextSpeedSlow) != 0xa
	.error "gText_TextSpeedSlow must retain its original byte length"
	.endif

	@ src/option_menu.c:77 gText_TextSpeedMid
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_TextSpeedMid
gText_TextSpeedMid: @ 0x08537376
	.string "{COLOR GREEN}{SHADOW LIGHT_GREEN}ふつう{EOS}"
	.if (. - gText_TextSpeedMid) != 0xa
	.error "gText_TextSpeedMid must retain its original byte length"
	.endif

	@ src/option_menu.c:78 gText_TextSpeedFast
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_TextSpeedFast
gText_TextSpeedFast: @ 0x08537380
	.string "{COLOR GREEN}{SHADOW LIGHT_GREEN}はやい{EOS}"
	.if (. - gText_TextSpeedFast) != 0xa
	.error "gText_TextSpeedFast must retain its original byte length"
	.endif
