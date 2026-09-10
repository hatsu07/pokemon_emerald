
	@ src/data/pokemon/species_info/gen_3_families.h:12768 gen_3_families_line_12768 (+2 aliases)
	.globl gText_ExpandedPlaceholder_Kyogre
gText_ExpandedPlaceholder_Kyogre: @ 0x085C8C4E
	.string "カイオーガ{EOS}"
	.if (. - gText_ExpandedPlaceholder_Kyogre) > 0x6
	.error "gText_ExpandedPlaceholder_Kyogre may not grow beyond its original slot"
	.endif
	.if (. - gText_ExpandedPlaceholder_Kyogre) < 0x6
	.space 0x6 - (. - gText_ExpandedPlaceholder_Kyogre)
	.endif

	@ src/data/pokemon/species_info/gen_3_families.h:12923 gen_3_families_line_12923 (+2 aliases)
	.globl gText_ExpandedPlaceholder_Groudon
gText_ExpandedPlaceholder_Groudon: @ 0x085C8C54
	.string "グラードン{EOS}"
	.if (. - gText_ExpandedPlaceholder_Groudon) > 0x6
	.error "gText_ExpandedPlaceholder_Groudon may not grow beyond its original slot"
	.endif
	.if (. - gText_ExpandedPlaceholder_Groudon) < 0x6
	.space 0x6 - (. - gText_ExpandedPlaceholder_Groudon)
	.endif
