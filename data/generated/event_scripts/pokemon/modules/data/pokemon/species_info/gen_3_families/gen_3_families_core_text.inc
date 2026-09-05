	@ src/data/pokemon/species_info/gen_3_families.h:958 gen_3_families_line_958 (+3 aliases)
	.globl sScriptMenuText_TrickHouse_Mechadoll_Poochyena
sScriptMenuText_TrickHouse_Mechadoll_Poochyena: @ 0x0824C39B
	.string "ポチエナ{EOS}"
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_Poochyena) > 0x5
	.error "sScriptMenuText_TrickHouse_Mechadoll_Poochyena may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_Poochyena) < 0x5
	.space 0x5 - (. - sScriptMenuText_TrickHouse_Mechadoll_Poochyena)
	.endif
	@ src/data/pokemon/species_info/gen_3_families.h:2382 gen_3_families_line_2382 (+1 aliases)
	.globl sScriptMenuText_TrickHouse_Mechadoll_Taillow
sScriptMenuText_TrickHouse_Mechadoll_Taillow: @ 0x0824C3A0
	.string "スバメ{EOS}"
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_Taillow) > 0x4
	.error "sScriptMenuText_TrickHouse_Mechadoll_Taillow may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_Taillow) < 0x4
	.space 0x4 - (. - sScriptMenuText_TrickHouse_Mechadoll_Taillow)
	.endif

