	@ src/pokemon_storage_system.c:8103 pokemon_storage_system_line_8103
	.globl gText_RegionMap_Desert
gText_RegionMap_Desert: @ 0x085988A8
	.string "さばく{EOS}"
	.if (. - gText_RegionMap_Desert) > 0x4
	.error "gText_RegionMap_Desert may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_Desert) < 0x4
	.space 0x4 - (. - gText_RegionMap_Desert)
	.endif
	@ Region-map landmark name: Winstrate Family
	.globl gText_RegionMap_WinstrateFamily
gText_RegionMap_WinstrateFamily: @ 0x085988AC
	.string "カチヌキ　ファミリー{EOS}"
	.if (. - gText_RegionMap_WinstrateFamily) > 0xB
	.error "gText_RegionMap_WinstrateFamily may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_WinstrateFamily) < 0xB
	.space 0xB - (. - gText_RegionMap_WinstrateFamily)
	.endif
	@ Region-map landmark name: Cable Car station
	.globl gText_RegionMap_CableCarStation
gText_RegionMap_CableCarStation: @ 0x085988B7
	.string "ロープウェイのりば{EOS}"
	.if (. - gText_RegionMap_CableCarStation) > 0xA
	.error "gText_RegionMap_CableCarStation may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_CableCarStation) < 0xA
	.space 0xA - (. - gText_RegionMap_CableCarStation)
	.endif
	@ Region-map landmark name: Glass Workshop
	.globl gText_RegionMap_GlassWorkshop
gText_RegionMap_GlassWorkshop: @ 0x085988C1
	.string "ガラスざいくのみせ{EOS}"
	.if (. - gText_RegionMap_GlassWorkshop) > 0xA
	.error "gText_RegionMap_GlassWorkshop may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_GlassWorkshop) < 0xA
	.space 0xA - (. - gText_RegionMap_GlassWorkshop)
	.endif
	@ Region-map landmark name: Weather Institute
	.globl gText_RegionMap_WeatherInstitute
gText_RegionMap_WeatherInstitute: @ 0x085988CB
	.string "てんきけんきゅうじょ{EOS}"
	.if (. - gText_RegionMap_WeatherInstitute) > 0xB
	.error "gText_RegionMap_WeatherInstitute may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_WeatherInstitute) < 0xB
	.space 0xB - (. - gText_RegionMap_WeatherInstitute)
	.endif

