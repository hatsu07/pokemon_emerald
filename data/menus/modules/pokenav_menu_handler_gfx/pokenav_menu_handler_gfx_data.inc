	@ src/pokenav_menu_handler_gfx.c:272 pokenav_menu_handler_gfx_line_272
	.globl gText_PokenavDescMap
gText_PokenavDescMap: @ 0x085CB589
	.string "ホウエンちほうの マップを みます{EOS}"
	.if (. - gText_PokenavDescMap) > 0x12
	.error "gText_PokenavDescMap may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescMap) < 0x12
	.space 0x12 - (. - gText_PokenavDescMap)
	.endif

	@ src/pokenav_menu_handler_gfx.c:273 pokenav_menu_handler_gfx_line_273
	.globl gText_PokenavDescPokemon
gText_PokenavDescPokemon: @ 0x085CB59B
	.string "ポケモンを くわしく しらべます{EOS}"
	.if (. - gText_PokenavDescPokemon) > 0x11
	.error "gText_PokenavDescPokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescPokemon) < 0x11
	.space 0x11 - (. - gText_PokenavDescPokemon)
	.endif

	@ src/pokenav_menu_handler_gfx.c:274 pokenav_menu_handler_gfx_line_274
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_PokenavDescMatchCall
gText_PokenavDescMatchCall: @ 0x085CB5AC
	.string "とうろくした ひとを よびだします{EOS}"
	.if (. - gText_PokenavDescMatchCall) != 0x12
	.error "gText_PokenavDescMatchCall must retain its original byte length"
	.endif

	@ src/pokenav_menu_handler_gfx.c:275 pokenav_menu_handler_gfx_line_275
	.globl gText_PokenavDescRibbons
gText_PokenavDescRibbons: @ 0x085CB5BE
	.string "てにいれた きねんリボンを みます{EOS}"
	.if (. - gText_PokenavDescRibbons) > 0x12
	.error "gText_PokenavDescRibbons may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescRibbons) < 0x12
	.space 0x12 - (. - gText_PokenavDescRibbons)
	.endif

	@ src/pokenav_menu_handler_gfx.c:276 pokenav_menu_handler_gfx_line_276
	.globl gText_PokenavDescExit
gText_PokenavDescExit: @ 0x085CB5D0
	.string "ポケナビを しまいます{EOS}"
	.if (. - gText_PokenavDescExit) > 0xc
	.error "gText_PokenavDescExit may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescExit) < 0xc
	.space 0xc - (. - gText_PokenavDescExit)
	.endif

	@ src/pokenav_menu_handler_gfx.c:111 gText_NoRibbonWinners
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_NoRibbonWinners
gText_NoRibbonWinners: @ 0x085CB5DC
	.string "リボンを もっている ポケモンが いません{EOS}"
	.if (. - gText_NoRibbonWinners) != 0x16
	.error "gText_NoRibbonWinners must retain its original byte length"
	.endif
