	@ asm/start_menu.s:361 ShowPyramidFloorWindow (+1 aliases)
	.globl gText_BattlePyramidCurrentFloor1
gText_BattlePyramidCurrentFloor1: @ 0x084E8BA8
	.string "げんざい　1だんめ{EOS}"
	.if (. - gText_BattlePyramidCurrentFloor1) > 0xa
	.error "gText_BattlePyramidCurrentFloor1 may not grow beyond its original slot"
	.endif
	.if (. - gText_BattlePyramidCurrentFloor1) < 0xa
	.space 0xa - (. - gText_BattlePyramidCurrentFloor1)
	.endif

	@ asm/start_menu.s:361 ShowPyramidFloorWindow (+1 aliases)
	.globl gText_BattlePyramidCurrentFloor2
gText_BattlePyramidCurrentFloor2: @ 0x084E8BB2
	.string "げんざい　2だんめ{EOS}"
	.if (. - gText_BattlePyramidCurrentFloor2) > 0xa
	.error "gText_BattlePyramidCurrentFloor2 may not grow beyond its original slot"
	.endif
	.if (. - gText_BattlePyramidCurrentFloor2) < 0xa
	.space 0xa - (. - gText_BattlePyramidCurrentFloor2)
	.endif

	@ asm/start_menu.s:361 ShowPyramidFloorWindow (+1 aliases)
	.globl gText_BattlePyramidCurrentFloor3
gText_BattlePyramidCurrentFloor3: @ 0x084E8BBC
	.string "げんざい　3だんめ{EOS}"
	.if (. - gText_BattlePyramidCurrentFloor3) > 0xa
	.error "gText_BattlePyramidCurrentFloor3 may not grow beyond its original slot"
	.endif
	.if (. - gText_BattlePyramidCurrentFloor3) < 0xa
	.space 0xa - (. - gText_BattlePyramidCurrentFloor3)
	.endif

	@ asm/start_menu.s:361 ShowPyramidFloorWindow (+1 aliases)
	.globl gText_BattlePyramidCurrentFloor4
gText_BattlePyramidCurrentFloor4: @ 0x084E8BC6
	.string "げんざい　4だんめ{EOS}"
	.if (. - gText_BattlePyramidCurrentFloor4) > 0xa
	.error "gText_BattlePyramidCurrentFloor4 may not grow beyond its original slot"
	.endif
	.if (. - gText_BattlePyramidCurrentFloor4) < 0xa
	.space 0xa - (. - gText_BattlePyramidCurrentFloor4)
	.endif

	@ asm/start_menu.s:361 ShowPyramidFloorWindow (+1 aliases)
	.globl gText_BattlePyramidCurrentFloor5
gText_BattlePyramidCurrentFloor5: @ 0x084E8BD0
	.string "げんざい　5だんめ{EOS}"
	.if (. - gText_BattlePyramidCurrentFloor5) > 0xa
	.error "gText_BattlePyramidCurrentFloor5 may not grow beyond its original slot"
	.endif
	.if (. - gText_BattlePyramidCurrentFloor5) < 0xa
	.space 0xa - (. - gText_BattlePyramidCurrentFloor5)
	.endif

	@ asm/start_menu.s:361 ShowPyramidFloorWindow (+1 aliases)
	.globl gText_BattlePyramidCurrentFloor6
gText_BattlePyramidCurrentFloor6: @ 0x084E8BDA
	.string "げんざい　6だんめ{EOS}"
	.if (. - gText_BattlePyramidCurrentFloor6) > 0xa
	.error "gText_BattlePyramidCurrentFloor6 may not grow beyond its original slot"
	.endif
	.if (. - gText_BattlePyramidCurrentFloor6) < 0xa
	.space 0xa - (. - gText_BattlePyramidCurrentFloor6)
	.endif

	@ asm/start_menu.s:361 ShowPyramidFloorWindow (+1 aliases)
	.globl gText_BattlePyramidCurrentFloor7
gText_BattlePyramidCurrentFloor7: @ 0x084E8BE4
	.string "げんざい　7だんめ{EOS}"
	.if (. - gText_BattlePyramidCurrentFloor7) > 0xa
	.error "gText_BattlePyramidCurrentFloor7 may not grow beyond its original slot"
	.endif
	.if (. - gText_BattlePyramidCurrentFloor7) < 0xa
	.space 0xa - (. - gText_BattlePyramidCurrentFloor7)
	.endif

	@ asm/start_menu.s:361 ShowPyramidFloorWindow (+1 aliases)
	.globl gText_BattlePyramidCurrentPeak
gText_BattlePyramidCurrentPeak: @ 0x084E8BEE
	.string "げんざい　ちょうじょう{EOS}"
	.if (. - gText_BattlePyramidCurrentPeak) > 0xc
	.error "gText_BattlePyramidCurrentPeak may not grow beyond its original slot"
	.endif
	.if (. - gText_BattlePyramidCurrentPeak) < 0xc
	.space 0xc - (. - gText_BattlePyramidCurrentPeak)
	.endif
	.space 0x2, 0x00
