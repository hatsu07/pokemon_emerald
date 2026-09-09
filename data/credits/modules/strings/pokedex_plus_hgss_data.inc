	@ src/pokedex_plus_hgss.c:6706 pokedex_plus_hgss_line_6706 (+1 aliases)
	.globl gText_RegionNameHoenn
gText_RegionNameHoenn: @ 0x085C8BB1
	.string "ホウエン{EOS}"
	.if (. - gText_RegionNameHoenn) > 0x5
	.error "gText_RegionNameHoenn may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionNameHoenn) < 0x5
	.space 0x5 - (. - gText_RegionNameHoenn)
	.endif

