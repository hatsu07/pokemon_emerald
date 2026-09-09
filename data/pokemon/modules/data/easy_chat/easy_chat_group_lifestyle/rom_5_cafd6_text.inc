	@ src/data/script_menu.h:558 script_menu_line_558 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl sScriptMenuText_BattleBag2
sScriptMenuText_BattleBag2: @ 0x085CAFC0
	.string "バトルバッグ{EOS}"
	.if (. - sScriptMenuText_BattleBag2) != 0x7
	.error "sScriptMenuText_BattleBag2 must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5CAFC7, size=0x5
	.byte 0x9F, 0x59, 0x65, 0x97, 0x14

	@ src/pokedex_plus_hgss.c:6790 pokedex_plus_hgss_line_6790
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_Rom_5CAFCC
gText_Rom_5CAFCC: @ 0x085CAFCC
	.string " バッグ{EOS}"
	.if (. - gText_Rom_5CAFCC) != 0x5
	.error "gText_Rom_5CAFCC must retain its original byte length"
	.endif
@ Proven direct held-items menu text 0x085CAFD1-0x085CAFD9
.globl sScriptMenuText_HeldItems
sScriptMenuText_HeldItems: @ 0x085CAFD1
.byte 0x23, 0x10, 0x0E, 0x10, 0x00, 0x45, 0x03, 0x39, 0xFF
.if (. - sScriptMenuText_HeldItems) != 0x9
.error "sScriptMenuText_HeldItems must retain its proven 0x9-byte text span"
.endif

@ Proven direct Pokemon-order menu text 0x085CAFDA-0x085CAFE5
.globl sScriptMenuText_PokemonOrder
sScriptMenuText_PokemonOrder: @ 0x085CAFDA
.string "ポケモンの　じゅんばん{EOS}"
.if (. - sScriptMenuText_PokemonOrder) != 0xC
.error "sScriptMenuText_PokemonOrder must retain its proven 0xC-byte text span"
.endif
