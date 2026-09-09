	@ src/data/region_map/region_map_entries.h:609 region_map_entries_line_609 (+1 aliases)
	.globl gText_RegionMap_SkyPillar
gText_RegionMap_SkyPillar: @ 0x08598948
	.string "そらのはしら{EOS}"
	.if (. - gText_RegionMap_SkyPillar) > 0x7
	.error "gText_RegionMap_SkyPillar may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_SkyPillar) < 0x7
	.space 0x7 - (. - gText_RegionMap_SkyPillar)
	.endif
	@ Region-map landmark name: Berry Master's House
	.globl gText_RegionMap_BerryMastersHouse
gText_RegionMap_BerryMastersHouse: @ 0x0859894F
	.string "きのみ　めいじんのいえ{EOS}"
	.if (. - gText_RegionMap_BerryMastersHouse) > 0xC
	.error "gText_RegionMap_BerryMastersHouse may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_BerryMastersHouse) < 0xC
	.space 0xC - (. - gText_RegionMap_BerryMastersHouse)
	.endif
