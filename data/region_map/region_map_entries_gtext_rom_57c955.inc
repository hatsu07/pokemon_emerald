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
	.globl gRegionMapTextJP_Dekobokosandou
gRegionMapTextJP_Dekobokosandou: @ Region Map semantic alias; opaque base retained for internal offsets
	.string "デコボコさんどう{EOS}"
	.if (. - gRegionMapTextJP_Dekobokosandou) > 0x9
	.error "gRegionMapTextJP_Dekobokosandou may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Dekobokosandou) < 0x9
	.space 0x9 - (. - gRegionMapTextJP_Dekobokosandou)
	.endif
	@ Decoded text from ROM range: offset=0x57C95E, size=0x9
	.string "おふれのせきしつ{EOS}"
