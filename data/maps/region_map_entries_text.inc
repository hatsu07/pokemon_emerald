.if .L__inc_fragment_select_d9c3ee19fced == 1
	@ src/data/region_map/region_map_entries.h:427 region_map_entries_line_427
	.globl gText_RegionMap_PetalburgWoods
gText_RegionMap_PetalburgWoods: @ 0x0859885D
	.string "トウカのもり{EOS}"
	.if (. - gText_RegionMap_PetalburgWoods) > 0x7
	.error "gText_RegionMap_PetalburgWoods may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_PetalburgWoods) < 0x7
	.space 0x7 - (. - gText_RegionMap_PetalburgWoods)
	.endif
	@ Region-map landmark name: Mr. Briney's cottage
	.globl gText_RegionMap_MrBrineysCottage
gText_RegionMap_MrBrineysCottage: @ 0x08598864
	.string "ハギろうじんのこや{EOS}"
	.if (. - gText_RegionMap_MrBrineysCottage) > 0xA
	.error "gText_RegionMap_MrBrineysCottage may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_MrBrineysCottage) < 0xA
	.space 0xA - (. - gText_RegionMap_MrBrineysCottage)
	.endif

	@ src/data/region_map/region_map_entries.h:441 region_map_entries_line_441
	.globl gText_RegionMap_AbandonedShip
gText_RegionMap_AbandonedShip: @ 0x0859886E
	.string "すてられぶね{EOS}"
	.if (. - gText_RegionMap_AbandonedShip) > 0x7
	.error "gText_RegionMap_AbandonedShip may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_AbandonedShip) < 0x7
	.space 0x7 - (. - gText_RegionMap_AbandonedShip)
	.endif
	@ Region-map landmark name: Seashore House
	.globl gText_RegionMap_SeashoreHouse
gText_RegionMap_SeashoreHouse: @ 0x08598875
	.string "うみのいえ{EOS}"
	.if (. - gText_RegionMap_SeashoreHouse) > 0x6
	.error "gText_RegionMap_SeashoreHouse may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_SeashoreHouse) < 0x6
	.space 0x6 - (. - gText_RegionMap_SeashoreHouse)
	.endif
	@ Region-map landmark name: Slateport beach
	.globl gText_RegionMap_SlateportBeach
gText_RegionMap_SlateportBeach: @ 0x0859887B
	.string "カイナのすなはま{EOS}"
	.if (. - gText_RegionMap_SlateportBeach) > 0x9
	.error "gText_RegionMap_SlateportBeach may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_SlateportBeach) < 0x9
	.space 0x9 - (. - gText_RegionMap_SlateportBeach)
	.endif
	@ Region-map landmark name: Cycling Road
	.globl gText_RegionMap_CyclingRoad
gText_RegionMap_CyclingRoad: @ 0x08598884
	.string "サイクリング　ロード{EOS}"
	.if (. - gText_RegionMap_CyclingRoad) > 0xB
	.error "gText_RegionMap_CyclingRoad may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_CyclingRoad) < 0xB
	.space 0xB - (. - gText_RegionMap_CyclingRoad)
	.endif

	@ src/data/region_map/region_map_entries.h:448 region_map_entries_line_448
	.globl gText_RegionMap_NewMauville
gText_RegionMap_NewMauville: @ 0x0859888F
	.string "ニューキンセツ{EOS}"
	.if (. - gText_RegionMap_NewMauville) > 0x8
	.error "gText_RegionMap_NewMauville may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_NewMauville) < 0x8
	.space 0x8 - (. - gText_RegionMap_NewMauville)
	.endif
	@ Region-map landmark name: Trick House
	.globl gText_RegionMap_TrickHouse
gText_RegionMap_TrickHouse: @ 0x08598897
	.string "カラクリやしき{EOS}"
	.if (. - gText_RegionMap_TrickHouse) > 0x8
	.error "gText_RegionMap_TrickHouse may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_TrickHouse) < 0x8
	.space 0x8 - (. - gText_RegionMap_TrickHouse)
	.endif
	@ Region-map landmark name: Old Lady's Rest Stop
	.globl gText_RegionMap_OldLadysRestStop
gText_RegionMap_OldLadysRestStop: @ 0x0859889F
	.string "ケンコーばあさん{EOS}"
	.if (. - gText_RegionMap_OldLadysRestStop) > 0x9
	.error "gText_RegionMap_OldLadysRestStop may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_OldLadysRestStop) < 0x9
	.space 0x9 - (. - gText_RegionMap_OldLadysRestStop)
	.endif

.elseif .L__inc_fragment_select_d9c3ee19fced == 2
	@ src/data/region_map/region_map_entries.h:455 region_map_entries_line_455
	.globl gText_RegionMap_MeteorFalls
gText_RegionMap_MeteorFalls: @ 0x085988D6
	.string "りゅうせいのたき{EOS}"
	.if (. - gText_RegionMap_MeteorFalls) > 0x9
	.error "gText_RegionMap_MeteorFalls may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_MeteorFalls) < 0x9
	.space 0x9 - (. - gText_RegionMap_MeteorFalls)
	.endif
	@ Region-map landmark name: Tunnelers' Rest House
	.globl gText_RegionMap_TunnelersRestHouse
gText_RegionMap_TunnelersRestHouse: @ 0x085988DF
	.string "さぎょういんつめしょ{EOS}"
	.if (. - gText_RegionMap_TunnelersRestHouse) > 0xB
	.error "gText_RegionMap_TunnelersRestHouse may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_TunnelersRestHouse) < 0xB
	.space 0xB - (. - gText_RegionMap_TunnelersRestHouse)
	.endif

	@ src/data/region_map/region_map_entries.h:434 region_map_entries_line_434
	.globl gText_RegionMap_RusturfTunnel
gText_RegionMap_RusturfTunnel: @ 0x085988EA
	.string "カナシダトンネル{EOS}"
	.if (. - gText_RegionMap_RusturfTunnel) > 0x9
	.error "gText_RegionMap_RusturfTunnel may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_RusturfTunnel) < 0x9
	.space 0x9 - (. - gText_RegionMap_RusturfTunnel)
	.endif
	@ Region-map landmark name: Pokémon Day Care
	.globl gText_RegionMap_PokemonDayCare
gText_RegionMap_PokemonDayCare: @ 0x085988F3
	.string "ポケモンそだてや{EOS}"
	.if (. - gText_RegionMap_PokemonDayCare) > 0x9
	.error "gText_RegionMap_PokemonDayCare may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_PokemonDayCare) < 0x9
	.space 0x9 - (. - gText_RegionMap_PokemonDayCare)
	.endif
	@ Region-map landmark name: Safari Zone Entrance
	.globl gText_RegionMap_SafariZoneEntrance
gText_RegionMap_SafariZoneEntrance: @ 0x085988FC
	.string "サファリゾーンいりぐち{EOS}"
	.if (. - gText_RegionMap_SafariZoneEntrance) > 0xC
	.error "gText_RegionMap_SafariZoneEntrance may not grow beyond its original slot"
	.endif
	.if (. - gText_RegionMap_SafariZoneEntrance) < 0xC
	.space 0xC - (. - gText_RegionMap_SafariZoneEntrance)
	.endif
.endif
