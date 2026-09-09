	@ src/pokenav_menu_handler_gfx.c:277 pokenav_menu_handler_gfx_line_277
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_PokenavDescPartyPokemon
gText_PokenavDescPartyPokemon: @ 0x085CB606
	.string "てもちポケモンを くわしく しらべます{EOS}"
	.if (. - gText_PokenavDescPartyPokemon) != 0x14
	.error "gText_PokenavDescPartyPokemon must retain its original byte length"
	.endif

	@ src/pokenav_menu_handler_gfx.c:278 pokenav_menu_handler_gfx_line_278
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_PokenavDescAllPokemon
gText_PokenavDescAllPokemon: @ 0x085CB61A
	.string "すべてのポケモンを くわしく しらべます{EOS}"
	.if (. - gText_PokenavDescAllPokemon) != 0x15
	.error "gText_PokenavDescAllPokemon must retain its original byte length"
	.endif

	@ src/pokenav_menu_handler_gfx.c:279 pokenav_menu_handler_gfx_line_279
	.globl gText_PokenavDescReturnToMenu
gText_PokenavDescReturnToMenu: @ 0x085CB62F
	.string "ポケナビの メニューに もどります{EOS}"
	.if (. - gText_PokenavDescReturnToMenu) > 0x12
	.error "gText_PokenavDescReturnToMenu may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescReturnToMenu) < 0x12
	.space 0x12 - (. - gText_PokenavDescReturnToMenu)
	.endif

	@ src/pokenav_menu_handler_gfx.c:280 pokenav_menu_handler_gfx_line_280
	.globl gText_PokenavDescFindCool
gText_PokenavDescFindCool: @ 0x085CB641
	.string "かっこいい ポケモンを みつけます{EOS}"
	.if (. - gText_PokenavDescFindCool) > 0x12
	.error "gText_PokenavDescFindCool may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescFindCool) < 0x12
	.space 0x12 - (. - gText_PokenavDescFindCool)
	.endif

	@ src/pokenav_menu_handler_gfx.c:281 pokenav_menu_handler_gfx_line_281
	.globl gText_PokenavDescFindBeautiful
gText_PokenavDescFindBeautiful: @ 0x085CB653
	.string "うつくしい ポケモンを みつけます{EOS}"
	.if (. - gText_PokenavDescFindBeautiful) > 0x12
	.error "gText_PokenavDescFindBeautiful may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescFindBeautiful) < 0x12
	.space 0x12 - (. - gText_PokenavDescFindBeautiful)
	.endif

	@ src/pokenav_menu_handler_gfx.c:282 pokenav_menu_handler_gfx_line_282
	.globl gText_PokenavDescFindCute
gText_PokenavDescFindCute: @ 0x085CB665
	.string "かわいい ポケモンを みつけます{EOS}"
	.if (. - gText_PokenavDescFindCute) > 0x11
	.error "gText_PokenavDescFindCute may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescFindCute) < 0x11
	.space 0x11 - (. - gText_PokenavDescFindCute)
	.endif

	@ src/pokenav_menu_handler_gfx.c:283 pokenav_menu_handler_gfx_line_283
	.globl gText_PokenavDescFindSmart
gText_PokenavDescFindSmart: @ 0x085CB676
	.string "かしこい ポケモンを みつけます{EOS}"
	.if (. - gText_PokenavDescFindSmart) > 0x11
	.error "gText_PokenavDescFindSmart may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescFindSmart) < 0x11
	.space 0x11 - (. - gText_PokenavDescFindSmart)
	.endif

	@ src/pokenav_menu_handler_gfx.c:284 pokenav_menu_handler_gfx_line_284
	.globl gText_PokenavDescFindTough
gText_PokenavDescFindTough: @ 0x085CB687
	.string "たくましい ポケモンを みつけます{EOS}"
	.if (. - gText_PokenavDescFindTough) > 0x12
	.error "gText_PokenavDescFindTough may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescFindTough) < 0x12
	.space 0x12 - (. - gText_PokenavDescFindTough)
	.endif

	@ src/pokenav_menu_handler_gfx.c:285 pokenav_menu_handler_gfx_line_285
	.globl gText_PokenavDescReturnToConditionMenu
gText_PokenavDescReturnToConditionMenu: @ 0x085CB699
	.string "コンディションの メニューに もどります{EOS}"
	.if (. - gText_PokenavDescReturnToConditionMenu) > 0x15
	.error "gText_PokenavDescReturnToConditionMenu may not grow beyond its original slot"
	.endif
	.if (. - gText_PokenavDescReturnToConditionMenu) < 0x15
	.space 0x15 - (. - gText_PokenavDescReturnToConditionMenu)
	.endif
