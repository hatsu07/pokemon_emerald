	@ src/data/region_map/region_map_entries.h:1463 region_map_entries_line_1463 (+1 aliases)
	.globl gRegionMapTextJP_Hesonoiwa
gRegionMapTextJP_Hesonoiwa: @ 0x0857CC55
	.string "へそのいわ{EOS}"
	.if (. - gRegionMapTextJP_Hesonoiwa) > 0x6
	.error "gRegionMapTextJP_Hesonoiwa may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Hesonoiwa) < 0x6
	.space 0x6 - (. - gRegionMapTextJP_Hesonoiwa)
	.endif
	@ analyzed canonical ROM range 0x0857CC5B-0x0857CC6D
	.globl gText_Rom_57CC5B
	.globl gRegionMapTextJP_Tomoshibiyama
gRegionMapTextJP_Tomoshibiyama: @ Region Map semantic alias; opaque/raw base retained
gText_Rom_57CC5B: @ 0x0857CC5B
	@ text fragments: "ともしびやま$", "きのみのもり$", "いてだきの"
	.byte 0x14, 0x23, 0x0C, 0x47, 0x24, 0x1F, 0xFF, 0x07, 0x19, 0x20, 0x19, 0x23, 0x28, 0xFF, 0x02, 0x13
	.byte 0x41, 0x07, 0x19
