	@ src/data/pokemon/species_info/gen_1_families.h:6068 gen_1_families_line_6068 (+1 aliases)
	.globl sScriptMenuText_TrickHouse_Mechadoll_Oddish
sScriptMenuText_TrickHouse_Mechadoll_Oddish: @ 0x0824C395
	.string "ナゾノクサ{EOS}"
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_Oddish) > 0x6
	.error "sScriptMenuText_TrickHouse_Mechadoll_Oddish may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_Oddish) < 0x6
	.space 0x6 - (. - sScriptMenuText_TrickHouse_Mechadoll_Oddish)
	.endif
