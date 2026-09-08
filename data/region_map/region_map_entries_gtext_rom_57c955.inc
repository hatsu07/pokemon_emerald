	@ src/data/region_map/region_map_entries.h:532 region_map_entries_line_532
	.globl gRegionMapTextJP_Honoononukemichi
gRegionMapTextJP_Honoononukemichi: @ 0x0857C94C
	.string "ほのおのぬけみち{EOS}"
	.if (. - gRegionMapTextJP_Honoononukemichi) > 0x9
	.error "gRegionMapTextJP_Honoononukemichi may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Honoononukemichi) < 0x9
	.space 0x9 - (. - gRegionMapTextJP_Honoononukemichi)
	.endif
	@ src/data/region_map/region_map_entries.h:546 region_map_entries_line_546
	.globl gText_Rom_57C955
	.globl gRegionMapTextJP_Dekobokosandou
gRegionMapTextJP_Dekobokosandou: @ Region Map semantic alias; opaque base retained for internal offsets
gText_Rom_57C955: @ 0x0857C955
	.string "デコボコさんどう{EOS}"
	.if (. - gText_Rom_57C955) > 0x9
	.error "gText_Rom_57C955 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_57C955) < 0x9
	.space 0x9 - (. - gText_Rom_57C955)
	.endif
	@ Decoded text from ROM range: offset=0x57C95E, size=0x9
	.string "おふれのせきしつ{EOS}"
