	@ src/pokenav_match_call_gfx.c:213 sText_CallingDots
	.globl sText_CallingDots
sText_CallingDots: @ 0x085F4194
	.string "・{PAUSE 4}・{PAUSE 4}・{PAUSE 4}・{PAUSE 4}・\p{EOS}"
	.if (. - sText_CallingDots) > 0x13
	.error "sText_CallingDots may not grow beyond its original slot"
	.endif
	.if (. - sText_CallingDots) < 0x13
	.space 0x13 - (. - sText_CallingDots)
	.endif
	.space 0x1, 0x00
	@ Match Call message-box WindowTemplate.
	.globl sCallMsgBoxWindowTemplate
sCallMsgBoxWindowTemplate: @ 0x085F41A8
	.byte 1, 1, 12, 28, 4, 1
	.2byte 10
	.if (. - sCallMsgBoxWindowTemplate) != 8
	.error "sCallMsgBoxWindowTemplate must retain its original byte length"
	.endif
	@ Match Call options-cursor CompressedSpriteSheet[1].
	.globl sOptionsCursorSpriteSheets
sOptionsCursorSpriteSheets: @ 0x085F41B0
	.4byte sOptionsCursor_Gfx
	.2byte 0x40, 7
	.if (. - sOptionsCursorSpriteSheets) != 8
	.error "sOptionsCursorSpriteSheets must retain its original byte length"
	.endif
	@ Match Call options-cursor SpritePalette[2].
	.globl sOptionsCursorSpritePalettes
sOptionsCursorSpritePalettes: @ 0x085F41B8
	.4byte sOptionsCursor_Pal
	.2byte 12, 0
	.4byte 0
	.2byte 0, 0
	.if (. - sOptionsCursorSpritePalettes) != 0x10
	.error "sOptionsCursorSpritePalettes must retain its original byte length"
	.endif

	@ Match Call options-cursor OamData: 8x16, priority 1.
	.globl sOptionsCursorOamData
sOptionsCursorOamData: @ 0x085F41C8
	.2byte 0x8000, 0x0000, 0x0400, 0x0000
	.if (. - sOptionsCursorOamData) != 0x08
	.error "sOptionsCursorOamData must retain its original byte length"
	.endif

	@ Match Call options-cursor SpriteTemplate.
	.globl sOptionsCursorSpriteTemplate
sOptionsCursorSpriteTemplate: @ 0x085F41D0
	rodata_sprite_template 0x0007, 0x000C, sOptionsCursorOamData, gDummySpriteAnimTable, 0, gDummySpriteAffineAnimTable, SpriteCB_OptionsCursor
	.if (. - sOptionsCursorSpriteTemplate) != 0x18
	.error "sOptionsCursorSpriteTemplate must retain its original byte length"
	.endif

	@ Match Call trainer-picture OamData: 64x64, priority 1.
	.globl sTrainerPicOamData
sTrainerPicOamData: @ 0x085F41E8
	.2byte 0x0000, 0xC000, 0x0400, 0x0000
	.if (. - sTrainerPicOamData) != 0x08
	.error "sTrainerPicOamData must retain its original byte length"
	.endif

	@ Match Call trainer-picture SpriteTemplate.
	.globl sTrainerPicSpriteTemplate
sTrainerPicSpriteTemplate: @ 0x085F41F0
	rodata_sprite_template 0x0008, 0x000D, sTrainerPicOamData, gDummySpriteAnimTable, 0, gDummySpriteAffineAnimTable, SpriteCallbackDummy
	.if (. - sTrainerPicSpriteTemplate) != 0x18
	.error "sTrainerPicSpriteTemplate must retain its original byte length"
	.endif
	@ Pokenav Region Map section-info window palette; 16 colors.
	.globl sMapSecInfoWindow_Pal
sMapSecInfoWindow_Pal: @ 0x085F4208
	.2byte 0x0000, 0x7FFF, 0x0000, 0x6B5A, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.if (. - sMapSecInfoWindow_Pal) != 0x20
	.error "sMapSecInfoWindow_Pal must retain its original byte length"
	.endif
	@ Pokenav Region Map city-zoom tile palette; 16 colors.
	.globl gRegionMapCityZoomTiles_Pal
gRegionMapCityZoomTiles_Pal: @ 0x085F4228
	.2byte 0x0000, 0x0000, 0x021F, 0x211F, 0x7A70, 0x7C42, 0x4A32, 0x7FFF
	.2byte 0x0300, 0x3616, 0x701B, 0x7FF3, 0x739C, 0x148E, 0x2608, 0x2A19
	.if (. - gRegionMapCityZoomTiles_Pal) != 0x20
	.error "gRegionMapCityZoomTiles_Pal must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F4248: pokenav_match_call_gfx.s: LoadPokenavRegionMapGfx
.globl sRegionMapCityZoomTiles_Gfx
sRegionMapCityZoomTiles_Gfx: @ 0x085F4248
	@ confirmed GBA LZ77 stream: compressed=0x1F3, decompressed=0x800
	@ analyzed canonical ROM range 0x085F4248-0x085F4CFB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: 24 exact LZ77 assets extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/pokenav/region_map/zoom_tiles_rom_exact.4bpp.lz"
	.byte 0x00
	.globl gPokenavCityMap_Lavaridge_0
gPokenavCityMap_Lavaridge_0: @ 0x085F443C
	.incbin "build/graphics/pokenav/region_map/city_maps/lavaridge_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00
	.globl gPokenavCityMap_Fallarbor_0
gPokenavCityMap_Fallarbor_0: @ 0x085F4480
	.incbin "build/graphics/pokenav/region_map/city_maps/fallarbor_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00
	.globl gPokenavCityMap_Fortree_0
gPokenavCityMap_Fortree_0: @ 0x085F44C8
	.incbin "build/graphics/pokenav/region_map/city_maps/fortree_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gPokenavCityMap_Slateport_0
gPokenavCityMap_Slateport_0: @ 0x085F4518
	.incbin "build/graphics/pokenav/region_map/city_maps/slateport_0_rom_exact.tilemap.lz"
	.globl gPokenavCityMap_Slateport_1
gPokenavCityMap_Slateport_1: @ 0x085F4578
	.incbin "build/graphics/pokenav/region_map/city_maps/slateport_1_rom_exact.tilemap.lz"
	.byte 0x00
	.globl gPokenavCityMap_Rustboro_0
gPokenavCityMap_Rustboro_0: @ 0x085F45C4
	.incbin "build/graphics/pokenav/region_map/city_maps/rustboro_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gPokenavCityMap_Rustboro_1
gPokenavCityMap_Rustboro_1: @ 0x085F4618
	.incbin "build/graphics/pokenav/region_map/city_maps/rustboro_1_rom_exact.tilemap.lz"
	.byte 0x00
	.globl gPokenavCityMap_Pacifidlog_0
gPokenavCityMap_Pacifidlog_0: @ 0x085F466C
	.incbin "build/graphics/pokenav/region_map/city_maps/pacifidlog_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00
	.globl gPokenavCityMap_Mauville_1
gPokenavCityMap_Mauville_1: @ 0x085F46AC
	.incbin "build/graphics/pokenav/region_map/city_maps/mauville_1_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gPokenavCityMap_Mauville_0
gPokenavCityMap_Mauville_0: @ 0x085F4704
	.incbin "build/graphics/pokenav/region_map/city_maps/mauville_0_rom_exact.tilemap.lz"
	.byte 0x00
	.globl gPokenavCityMap_Oldale_0
gPokenavCityMap_Oldale_0: @ 0x085F4758
	.incbin "build/graphics/pokenav/region_map/city_maps/oldale_0_rom_exact.tilemap.lz"
	.globl gPokenavCityMap_Lilycove_1
gPokenavCityMap_Lilycove_1: @ 0x085F4788
	.incbin "build/graphics/pokenav/region_map/city_maps/lilycove_1_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gPokenavCityMap_Lilycove_0
gPokenavCityMap_Lilycove_0: @ 0x085F47D4
	.incbin "build/graphics/pokenav/region_map/city_maps/lilycove_0_rom_exact.tilemap.lz"
	.globl gPokenavCityMap_Littleroot_0
gPokenavCityMap_Littleroot_0: @ 0x085F482C
	.incbin "build/graphics/pokenav/region_map/city_maps/littleroot_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gPokenavCityMap_Dewford_0
gPokenavCityMap_Dewford_0: @ 0x085F485C
	.incbin "build/graphics/pokenav/region_map/city_maps/dewford_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gPokenavCityMap_Sootopolis_0
gPokenavCityMap_Sootopolis_0: @ 0x085F4894
	.incbin "build/graphics/pokenav/region_map/city_maps/sootopolis_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00
	.globl gPokenavCityMap_EverGrande_0
gPokenavCityMap_EverGrande_0: @ 0x085F48D4
	.incbin "build/graphics/pokenav/region_map/city_maps/ever_grande_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gPokenavCityMap_EverGrande_1
gPokenavCityMap_EverGrande_1: @ 0x085F491C
	.incbin "build/graphics/pokenav/region_map/city_maps/ever_grande_1_rom_exact.tilemap.lz"
	.byte 0x00
	.globl gPokenavCityMap_Verdanturf_0
gPokenavCityMap_Verdanturf_0: @ 0x085F4960
	.incbin "build/graphics/pokenav/region_map/city_maps/verdanturf_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gPokenavCityMap_Mossdeep_1
gPokenavCityMap_Mossdeep_1: @ 0x085F4998
	.incbin "build/graphics/pokenav/region_map/city_maps/mossdeep_1_rom_exact.tilemap.lz"
	.globl gPokenavCityMap_Mossdeep_0
gPokenavCityMap_Mossdeep_0: @ 0x085F49E0
	.incbin "build/graphics/pokenav/region_map/city_maps/mossdeep_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00
	.globl gPokenavCityMap_Petalburg_0
gPokenavCityMap_Petalburg_0: @ 0x085F4A3C
	.incbin "build/graphics/pokenav/region_map/city_maps/petalburg_0_rom_exact.tilemap.lz"
	.byte 0x00, 0x00
	.globl gRegionMapCityZoomText_Gfx
gRegionMapCityZoomText_Gfx: @ 0x085F4A98
	.incbin "build/graphics/pokenav/region_map/city_zoom_text_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00
	@ Pokenav Region Map BG templates.
	.globl sRegionMapBgTemplates
sRegionMapBgTemplates: @ 0x085F4CFC
	.4byte 0x000011F5
	.4byte 0x0000206A
	.4byte 0x00003402
	.if (. - sRegionMapBgTemplates) != 0x0C
	.error "sRegionMapBgTemplates must retain its original byte length"
	.endif

	@ Pokenav Region Map looped-task function table.
	.globl sRegionMapLoopTaskFuncs
sRegionMapLoopTaskFuncs: @ 0x085F4D08
	.4byte NULL
	.4byte LoopedTask_UpdateInfoAfterCursorMove
	.4byte LoopedTask_RegionMapZoomOut
	.4byte LoopedTask_RegionMapZoomIn
	.4byte LoopedTask_ExitRegionMap
	.if (. - sRegionMapLoopTaskFuncs) != 0x14
	.error "sRegionMapLoopTaskFuncs must retain its original byte length"
	.endif

	.globl sCityZoomTextSpriteSheet
sCityZoomTextSpriteSheet: @ 0x085F4D1C
	.4byte gRegionMapCityZoomText_Gfx
	.2byte 0x0800, 6
	.if (. - sCityZoomTextSpriteSheet) != 0x08
	.error "sCityZoomTextSpriteSheet must retain its original byte length"
	.endif

	@ Pokenav Region Map city-zoom tile SpritePalette[2].
	.globl sCityZoomTilesSpritePalette
sCityZoomTilesSpritePalette: @ 0x085F4D24
	.4byte gRegionMapCityZoomTiles_Pal
	.2byte 11, 0
	.4byte 0
	.2byte 0, 0
	.if (. - sCityZoomTilesSpritePalette) != 0x10
	.error "sCityZoomTilesSpritePalette must retain its original byte length"
	.endif

	@ Pokenav Region Map section-info WindowTemplate.
	.globl sMapSecInfoWindowTemplate
sMapSecInfoWindowTemplate: @ 0x085F4D34
	.byte 1, 17, 4, 12, 13, 1
	.2byte 0x4C
	.if (. - sMapSecInfoWindowTemplate) != 0x08
	.error "sMapSecInfoWindowTemplate must retain its original byte length"
	.endif
	@ Pokenav Region Map city-map lookup table; 22 CityMapEntry records.
	.globl sPokenavCityMaps
sPokenavCityMaps: @ 0x085F4D3C
	.2byte 0, 0 @ Littleroot
	.4byte gPokenavCityMap_Littleroot_0
	.2byte 1, 0 @ Oldale
	.4byte gPokenavCityMap_Oldale_0
	.2byte 2, 0 @ Dewford
	.4byte gPokenavCityMap_Dewford_0
	.2byte 3, 0 @ Lavaridge
	.4byte gPokenavCityMap_Lavaridge_0
	.2byte 4, 0 @ Fallarbor
	.4byte gPokenavCityMap_Fallarbor_0
	.2byte 5, 0 @ Verdanturf
	.4byte gPokenavCityMap_Verdanturf_0
	.2byte 6, 0 @ Pacifidlog
	.4byte gPokenavCityMap_Pacifidlog_0
	.2byte 7, 0 @ Petalburg
	.4byte gPokenavCityMap_Petalburg_0
	.2byte 8, 0 @ Slateport 0
	.4byte gPokenavCityMap_Slateport_0
	.2byte 8, 1 @ Slateport 1
	.4byte gPokenavCityMap_Slateport_1
	.2byte 9, 0 @ Mauville 0
	.4byte gPokenavCityMap_Mauville_0
	.2byte 9, 1 @ Mauville 1
	.4byte gPokenavCityMap_Mauville_1
	.2byte 10, 0 @ Rustboro 0
	.4byte gPokenavCityMap_Rustboro_0
	.2byte 10, 1 @ Rustboro 1
	.4byte gPokenavCityMap_Rustboro_1
	.2byte 11, 0 @ Fortree
	.4byte gPokenavCityMap_Fortree_0
	.2byte 12, 0 @ Lilycove 0
	.4byte gPokenavCityMap_Lilycove_0
	.2byte 12, 1 @ Lilycove 1
	.4byte gPokenavCityMap_Lilycove_1
	.2byte 13, 0 @ Mossdeep 0
	.4byte gPokenavCityMap_Mossdeep_0
	.2byte 13, 1 @ Mossdeep 1
	.4byte gPokenavCityMap_Mossdeep_1
	.2byte 14, 0 @ Sootopolis
	.4byte gPokenavCityMap_Sootopolis_0
	.2byte 15, 0 @ Ever Grande 0
	.4byte gPokenavCityMap_EverGrande_0
	.2byte 15, 1 @ Ever Grande 1
	.4byte gPokenavCityMap_EverGrande_1
	.if (. - sPokenavCityMaps) != 0xB0
	.error "sPokenavCityMaps must retain its original byte length"
	.endif

	.globl sCityZoomTextSprite_OamData
sCityZoomTextSprite_OamData: @ 0x085F4DEC
	.2byte 0x4000, 0x4000, 0x0400, 0x0000
	.if (. - sCityZoomTextSprite_OamData) != 0x08
	.error "sCityZoomTextSprite_OamData must retain its original byte length"
	.endif
	@ Pokenav Region Map city-zoom text SpriteTemplate.
	.globl sCityZoomTextSpriteTemplate
sCityZoomTextSpriteTemplate: @ 0x085F4DF4
	rodata_sprite_template 0x0006, 0x000B, sCityZoomTextSprite_OamData, gDummySpriteAnimTable, 0, gDummySpriteAffineAnimTable, SpriteCB_CityZoomText
	.if (. - sCityZoomTextSpriteTemplate) != 0x18
	.error "sCityZoomTextSpriteTemplate must retain its original byte length"
	.endif
	.globl gPokenavCondition_Pal
gPokenavCondition_Pal: @ 0x085F4E0C
	@ analyzed canonical ROM range 0x085F4E0C-0x085F4E2B
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x0C, 0x33, 0x8C, 0x39, 0xD7, 0x62, 0x77, 0x7B, 0xFE, 0x7F, 0x10, 0x4A, 0x7F, 0x32, 0x5F, 0x5B
	.byte 0xDF, 0x1F, 0xFF, 0x5B, 0x8E, 0x3B, 0xFA, 0x5F, 0xBF, 0x6A, 0x7F, 0x7F, 0x70, 0x7E, 0xBB, 0x7F
	.if (. - gPokenavCondition_Pal) != 0x20
	.error "gPokenavCondition_Pal must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F4E2C: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu; use_pokeblock.s: LoadUsePokeblockMenuGfx
	.globl gConditionGraphData_Pal
gConditionGraphData_Pal: @ 0x085F4E2C
	@ 16-color condition graph data palette.
	.2byte 0x03E0, 0x03E0, 0x03E0, 0x03E0, 0x03E0, 0x03E0, 0x03E0, 0x03E0
	.2byte 0x03E0, 0x03E0, 0x03E0, 0x03E0, 0x03E0, 0x03E0, 0x03E0, 0x03E0
	.if (. - gConditionGraphData_Pal) != 0x20
	.error "gConditionGraphData_Pal size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F4E4C: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu; use_pokeblock.s: LoadUsePokeblockMenuGfx
	.globl gConditionText_Pal
gConditionText_Pal: @ 0x085F4E4C
	@ 16-color text palette used by the condition graph / Pokeblock screen.
	.2byte 0x0000, 0x7FFF, 0x318C, 0x675A, 0x7F28, 0x5E20, 0x4A7F, 0x2977
	.2byte 0x398C, 0x7FFE, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.if (. - gConditionText_Pal) != 0x20
	.error "gConditionText_Pal size mismatch"
	.endif
	@ semantic exact asset for 0x085F4E6C: gPokenavCondition_Gfx
	.globl gPokenavCondition_Gfx
gPokenavCondition_Gfx:
	.incbin "build/graphics/pokenav/condition/graph.4bpp.lz"
	.if (. - gPokenavCondition_Gfx) != 0x794
	.error "gPokenavCondition_Gfx compressed size mismatch"
	.endif
	@ semantic exact asset for 0x085F5600: gPokenavCondition_Tilemap
	.globl gPokenavCondition_Tilemap
gPokenavCondition_Tilemap:
	.incbin "build/graphics/pokenav/condition/graph.bin.lz"
	.if (. - gPokenavCondition_Tilemap) != 0x1EC
	.error "gPokenavCondition_Tilemap compressed size mismatch"
	.endif
	@ semantic exact asset for 0x085F57EC: sConditionGraphData_Gfx
	.globl sConditionGraphData_Gfx
sConditionGraphData_Gfx:
	.incbin "build/graphics/pokenav/condition/graph_data.4bpp.lz"
	.if (. - sConditionGraphData_Gfx) != 0x14
	.error "sConditionGraphData_Gfx compressed size mismatch"
	.endif
	@ semantic exact asset for 0x085F5800: sConditionGraphData_Tilemap
	.globl sConditionGraphData_Tilemap
sConditionGraphData_Tilemap:
	.incbin "build/graphics/pokenav/condition/graph_data.bin.lz"
	.if (. - sConditionGraphData_Tilemap) != 0xFC
	.error "sConditionGraphData_Tilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F58FC: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl gPokenavOptions_Tilemap
gPokenavOptions_Tilemap: @ 0x085F58FC
	@ analyzed canonical ROM range 0x085F58FC-0x085F5943
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x48 entries=36
	.2byte 0x1071, 0x1072, 0x1072, 0x1072, 0x1072, 0x1072, 0x1072, 0x1072
	.2byte 0x1073, 0x1074, 0x1005, 0x1005, 0x1005, 0x1005, 0x1005, 0x1005
	.2byte 0x1005, 0x1075, 0x1074, 0x1005, 0x1005, 0x1005, 0x1005, 0x1005
	.2byte 0x1005, 0x1005, 0x1075, 0x1076, 0x1077, 0x1077, 0x1077, 0x1077
	.2byte 0x1077, 0x1077, 0x1077, 0x1078
	.if (. - gPokenavOptions_Tilemap) != 0x48
	.error "gPokenavOptions_Tilemap must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F5944: pokenav_match_call_gfx.s: CreateMonMarkingsOrPokeballIndicators
	.globl sConditionMonMarkings_Pal
sConditionMonMarkings_Pal: @ 0x085F5944
	@ analyzed canonical ROM range 0x085F5944-0x085F5963
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x77, 0x7B, 0x14, 0x73, 0x35, 0x73, 0xFF, 0x7F, 0xBC, 0x7B, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.if (. - sConditionMonMarkings_Pal) != 0x20
	.error "sConditionMonMarkings_Pal must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F5964: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl sMenuBgTemplates
sMenuBgTemplates: @ 0x085F5964
	@ analyzed canonical ROM range 0x085F5964-0x085F596F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x11F5, 0x0000, 0x21DE, 0x0000, 0x31EB, 0x0000
	.if (. - sMenuBgTemplates) != 0x0C
	.error "sMenuBgTemplates must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F5970: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl sMonNameGenderWindowTemplate
sMonNameGenderWindowTemplate: @ 0x085F5970
	@ analyzed canonical ROM range 0x085F5970-0x085F5977
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0D01, 0x0C01, 0x0F04, 0x0002
	.if (. - sMonNameGenderWindowTemplate) != 0x08
	.error "sMonNameGenderWindowTemplate must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F5978: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl sListIndexWindowTemplate
sListIndexWindowTemplate: @ 0x085F5978
	@ analyzed canonical ROM range 0x085F5978-0x085F597F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0101, 0x0706, 0x0F02, 0x0032
	.if (. - sListIndexWindowTemplate) != 0x08
	.error "sListIndexWindowTemplate must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F5980: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl sUnusedWindowTemplate1
sUnusedWindowTemplate1: @ 0x085F5980
	@ analyzed canonical ROM range 0x085F5980-0x085F5987
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0101, 0x051C, 0x0F02, 0x0040
	.if (. - sUnusedWindowTemplate1) != 0x08
	.error "sUnusedWindowTemplate1 must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F5988: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl sUnusedWindowTemplate2
sUnusedWindowTemplate2: @ 0x085F5988
	@ analyzed canonical ROM range 0x085F5988-0x085F598F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0D01, 0x031C, 0x0F02, 0x0040
	.if (. - sUnusedWindowTemplate2) != 0x08
	.error "sUnusedWindowTemplate2 must retain its original byte length"
	.endif

	@ Condition Graph menu looped-task function table.
	.globl sLoopedTaskFuncs
sLoopedTaskFuncs: @ 0x085F5990
	.4byte NULL
	.4byte LoopedTask_TransitionMons
	.4byte LoopedTask_ExitConditionGraphMenu
	.4byte LoopedTask_MoveCursorNoTransition
	.4byte LoopedTask_SlideMonOut
	.4byte LoopedTask_OpenMonMarkingsWindow
	.4byte LoopedTask_CloseMonMarkingsWindow
	.if (. - sLoopedTaskFuncs) != 0x1C
	.error "sLoopedTaskFuncs must retain its original byte length"
	.endif
	@ Condition Search mon-data selectors.
	.globl sSearchMonDataIds
sSearchMonDataIds: @ 0x085F59AC
	.4byte 0x00000016 @ MON_DATA_COOL
	.4byte 0x00000017 @ MON_DATA_BEAUTY
	.4byte 0x00000018 @ MON_DATA_CUTE
	.4byte 0x00000021 @ MON_DATA_SMART
	.4byte 0x0000002F @ MON_DATA_TOUGH
	.if (. - sSearchMonDataIds) != 0x14
	.error "sSearchMonDataIds must retain its original byte length"
	.endif

	@ Condition Search result-building looped-task table.
	.globl sConditionSearchLoopedTaskFuncs
sConditionSearchLoopedTaskFuncs: @ 0x085F59C0
	.4byte BuildPartyMonSearchResults
	.4byte InitBoxMonSearchResults
	.4byte BuildBoxMonSearchResults
	.4byte ConvertConditionsToListRanks
	.if (. - sConditionSearchLoopedTaskFuncs) != 0x10
	.error "sConditionSearchLoopedTaskFuncs must retain its original byte length"
	.endif

	@ pret/pokeemerald-jp direct xref for 0x085F59D0: pokenav_match_call_gfx.s: LoopedTask_OpenConditionSearchResults
	.globl sConditionSearchResultFramePal
sConditionSearchResultFramePal: @ 0x085F59D0
	@ analyzed canonical ROM range 0x085F59D0-0x085F59EF
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x00, 0x03, 0xAC, 0x72, 0xFF, 0x7F, 0xCD, 0x3D, 0x00, 0x00, 0xEB, 0x51, 0x06, 0x25, 0x78, 0x7F
	.byte 0x72, 0x66, 0x93, 0x66, 0x18, 0x63, 0xFF, 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.if (. - sConditionSearchResultFramePal) != 0x20
	.error "sConditionSearchResultFramePal must retain its original byte length"
	.endif
	@ semantic exact asset for 0x085F59F0: sConditionSearchResultTiles
	.globl sConditionSearchResultTiles
sConditionSearchResultTiles:
	.incbin "build/graphics/pokenav/condition/search_results.4bpp.lz"
	.if (. - sConditionSearchResultTiles) != 0xC8
	.error "sConditionSearchResultTiles compressed size mismatch"
	.endif
	@ semantic exact asset for 0x085F5AB8: sConditionSearchResultTilemap
	.globl sConditionSearchResultTilemap
sConditionSearchResultTilemap:
	.incbin "build/graphics/pokenav/condition/search_results.bin.lz"
	.if (. - sConditionSearchResultTilemap) != 0xC4
	.error "sConditionSearchResultTilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F5B7C: pokenav_match_call_gfx.s: LoopedTask_OpenConditionSearchResults
	.globl sListBg_Pal
sListBg_Pal: @ 0x085F5B7C
	@ analyzed canonical ROM range 0x085F5B7C-0x085F5B9B
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x00, 0x03, 0xAC, 0x72, 0xFF, 0x7F, 0xCD, 0x3D, 0x00, 0x00, 0x65, 0x7F, 0x60, 0x55, 0x9F, 0x66
	.byte 0x72, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.if (. - sListBg_Pal) != 0x20
	.error "sListBg_Pal must retain its original byte length"
	.endif
	@ Condition Search Results BG templates.
	.globl sConditionSearchResultBgTemplates
sConditionSearchResultBgTemplates: @ 0x085F5B9C
	.4byte 0x00002065
	.4byte 0x0000307A
	.if (. - sConditionSearchResultBgTemplates) != 0x08
	.error "sConditionSearchResultBgTemplates must retain its original byte length"
	.endif

	@ Condition Search Results looped-task table.
	.globl sSearchResultLoopTaskFuncs
sSearchResultLoopTaskFuncs: @ 0x085F5BA4
	.4byte NULL
	.4byte LoopedTask_MoveSearchListCursorUp
	.4byte LoopedTask_MoveSearchListCursorDown
	.4byte LoopedTask_MoveSearchListPageUp
	.4byte LoopedTask_MoveSearchListPageDown
	.4byte LoopedTask_ExitConditionSearchMenu
	.4byte LoopedTask_SelectSearchResult
	.if (. - sSearchResultLoopTaskFuncs) != 0x1C
	.error "sSearchResultLoopTaskFuncs must retain its original byte length"
	.endif

	@ pret/pokeemerald-jp direct xref for 0x085F5BC0: pokenav_match_call_gfx.s: AddSearchResultListMenuWindow
	.globl sSearchResultListMenuWindowTemplate
sSearchResultListMenuWindowTemplate: @ 0x085F5BC0
	@ analyzed canonical ROM range 0x085F5BC0-0x085F5BC7
	@ structured WindowTemplate; JP bytes preserved exactly.
	.2byte 0x0101, 0x0706, 0x0102, 0x0014
	.if (. - sSearchResultListMenuWindowTemplate) != 0x08
	.error "sSearchResultListMenuWindowTemplate must retain its original byte length"
	.endif
	.4byte BuildPartyMonRibbonList
	.4byte InitBoxMonRibbonList
	.4byte BuildBoxMonRibbonList
	@ pret/pokeemerald-jp direct xref for 0x085F5BD4: pokenav_match_call_gfx.s: LoopedTask_OpenRibbonsMonList
	.globl gPokenavUnk4Data_085F5BD4
gPokenavUnk4Data_085F5BD4: @ 0x085F5BD4
	@ analyzed canonical ROM range 0x085F5BD4-0x085F5BF3
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x20 entries=16
	.2byte 0x0300, 0x367F, 0x7FFF, 0x3DCD, 0x0000, 0x21B7, 0x2506, 0x4F7F
	.2byte 0x2A16, 0x3637, 0x6318, 0x7FFF, 0x0000, 0x0000, 0x0000, 0x0000
	@ semantic exact asset for 0x085F5BF4: sMonRibbonListFrameTiles
	.globl sMonRibbonListFrameTiles
sMonRibbonListFrameTiles:
	.incbin "build/graphics/pokenav/ribbons/list_bg.4bpp.lz"
	.if (. - sMonRibbonListFrameTiles) != 0xC8
	.error "sMonRibbonListFrameTiles compressed size mismatch"
	.endif
	@ semantic exact asset for 0x085F5CBC: sMonRibbonListFrameTilemap
	.globl sMonRibbonListFrameTilemap
sMonRibbonListFrameTilemap:
	.incbin "build/graphics/pokenav/ribbons/list_bg.bin.lz"
	.if (. - sMonRibbonListFrameTilemap) != 0xC4
	.error "sMonRibbonListFrameTilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F5D80: pokenav_match_call_gfx.s: LoopedTask_OpenRibbonsMonList
	.globl gPokenavUnk4Data_085F5D80
gPokenavUnk4Data_085F5D80: @ 0x085F5D80
	@ analyzed canonical ROM range 0x085F5D80-0x085F5D9F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x20 entries=16
	.2byte 0x0300, 0x367F, 0x7FFF, 0x3DCD, 0x0000, 0x7F65, 0x5560, 0x669F
	.2byte 0x1072, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085F5DA0: pokenav_match_call_gfx.s: LoopedTask_OpenRibbonsMonList
	.globl gPokenavUnk4Data_085F5DA0
gPokenavUnk4Data_085F5DA0: @ 0x085F5DA0
	@ analyzed canonical ROM range 0x085F5DA0-0x085F5DA3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x65, 0x20, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085F5DA4: pokenav_match_call_gfx.s: CreateRibbonMonsList
	.globl gPokenavUnk4Data_085F5DA4
gPokenavUnk4Data_085F5DA4: @ 0x085F5DA4
	@ analyzed canonical ROM range 0x085F5DA4-0x085F5DA7
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x7A, 0x30, 0x00, 0x00
	.4byte NULL
	.4byte LoopedTask_RibbonsListMoveCursorUp
	.4byte LoopedTask_RibbonsListMoveCursorDown
	.4byte LoopedTask_RibbonsListMovePageUp
	.4byte LoopedTask_RibbonsListMovePageDown
	.4byte LoopedTask_RibbonsListReturnToMainMenu
	.4byte LoopedTask_RibbonsListOpenSummary
	@ pret/pokeemerald-jp direct xref for 0x085F5DC4: pokenav_match_call_gfx.s: AddRibbonsMonListWindow
	.globl gPokenavUnk4Data_085F5DC4
gPokenavUnk4Data_085F5DC4: @ 0x085F5DC4
	@ analyzed canonical ROM range 0x085F5DC4-0x085F5DCB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0101, 0x0706, 0x0102, 0x0014
	@ pret/pokeemerald-jp direct xref for 0x085F5DCC: pokenav_match_call_gfx.s: AddRibbonsMonListWindow
	.globl gPokenavUnk4Data_085F5DCC
gPokenavUnk4Data_085F5DCC: @ 0x085F5DCC
	@ analyzed canonical ROM range 0x085F5DCC-0x085F5DD2
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x7 bytes=7
	.byte 0x00, 0x00, 0x00, 0xBA, 0xF7, 0x00, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x085F5DD3: pokenav_match_call_gfx.s: BufferRibbonMonInfoText
	.globl gPokenavUnk4Data_085F5DD3
gPokenavUnk4Data_085F5DD3: @ 0x085F5DD3
	@ analyzed canonical ROM range 0x085F5DD3-0x085F5DEA
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x18 bytes=24
	.byte 0xF7, 0x00, 0x00, 0xFC, 0x04, 0x05, 0x01, 0x06, 0xB5, 0xFC, 0x04, 0x02, 0x01, 0x03, 0xBA, 0xF9
	.byte 0x05, 0xF7, 0x01, 0x00, 0xF7, 0x02, 0x0A, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x085F5DEB: pokenav_match_call_gfx.s: BufferRibbonMonInfoText
	.globl gPokenavUnk4Data_085F5DEB
gPokenavUnk4Data_085F5DEB: @ 0x085F5DEB
	@ analyzed canonical ROM range 0x085F5DEB-0x085F5E02
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x18 bytes=24
	.byte 0xF7, 0x00, 0x00, 0xFC, 0x04, 0x07, 0x01, 0x08, 0xB6, 0xFC, 0x04, 0x02, 0x01, 0x03, 0xBA, 0xF9
	.byte 0x05, 0xF7, 0x01, 0x00, 0xF7, 0x02, 0x0A, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x085F5E03: pokenav_match_call_gfx.s: BufferRibbonMonInfoText
	.globl gPokenavUnk4Data_085F5E03
gPokenavUnk4Data_085F5E03: @ 0x085F5E03
	@ analyzed canonical ROM range 0x085F5E03-0x085F5E13
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x11 bytes=17
	.byte 0xF7, 0x00, 0x00, 0x00, 0xBA, 0xF9, 0x05, 0xF7, 0x01, 0x00, 0xF7, 0x02, 0x0A, 0xFF, 0x00, 0x00
	.byte 0x00
