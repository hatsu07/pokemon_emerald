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
	@ pret/pokeemerald-jp direct xref for 0x085F41A8: pokenav_match_call_gfx.s: LoadCallWindowAndFade
	.globl gPokenavUnk4Data_085F41A8
gPokenavUnk4Data_085F41A8: @ 0x085F41A8
	@ analyzed canonical ROM range 0x085F41A8-0x085F41AF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0101, 0x1C0C, 0x0104, 0x000A
	@ pret/pokeemerald-jp direct xref for 0x085F41B0: pokenav_match_call_gfx.s: AllocMatchCallSprites
	.globl gPokenavUnk4Data_085F41B0
gPokenavUnk4Data_085F41B0: @ 0x085F41B0
	@ analyzed canonical ROM range 0x085F41B0-0x085F41B7
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x8 bytes=8
	.byte 0x58, 0x40, 0x5F, 0x08, 0x40, 0x00, 0x07, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085F41B8: pokenav_match_call_gfx.s: AllocMatchCallSprites
	.globl gPokenavUnk4Data_085F41B8
gPokenavUnk4Data_085F41B8: @ 0x085F41B8
	@ analyzed canonical ROM range 0x085F41B8-0x085F41CF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x18 entries=12
	.2byte 0x4038, 0x085F, 0x000C, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x8000, 0x0000, 0x0400, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085F41D0: pokenav_match_call_gfx.s: CreateOptionsCursorSprite
	.globl gPokenavUnk4Data_085F41D0
gPokenavUnk4Data_085F41D0: @ 0x085F41D0
	@ analyzed canonical ROM range 0x085F41D0-0x085F41EF
	@ pointer/nullable table
	.4byte 0x000C0007 @ +0x0
	.4byte gPokenavUnk4Data_085F41B8 + 0x10 @ +0x4
	.4byte gDummySpriteAnimTable @ +0x8
	@ ANALYSIS: ZERO_PADDING size=0x4
	.space 0x4, 0
	.4byte gDummySpriteAffineAnimTable @ +0x10
	.4byte SpriteCB_OptionsCursor @ +0x14
	.4byte 0xC0000000 @ +0x18
	.4byte 0x00000400 @ +0x1C
	@ pret/pokeemerald-jp direct xref for 0x085F41F0: pokenav_match_call_gfx.s: CreateMatchCallTrainerPicSprite
	.globl gPokenavUnk4Data_085F41F0
gPokenavUnk4Data_085F41F0: @ 0x085F41F0
	@ analyzed canonical ROM range 0x085F41F0-0x085F4207
sSpriteTemplate_085F41F0: @ 0x085F41F0
	rodata_sprite_template 0x0008, 0x000D, 0x085F41E8, gDummySpriteAnimTable, 0, gDummySpriteAffineAnimTable, SpriteCallbackDummy
	@ pret/pokeemerald-jp direct xref for 0x085F4208: pokenav_match_call_gfx.s: LoadPokenavRegionMapGfx
	.globl gPokenavUnk4Data_085F4208
gPokenavUnk4Data_085F4208: @ 0x085F4208
	@ analyzed canonical ROM range 0x085F4208-0x085F4227
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x20 entries=16
	.2byte 0x0000, 0x7FFF, 0x0000, 0x6B5A, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085F4228: pokenav_match_call_gfx.s: LoadPokenavRegionMapGfx
	.globl gPokenavUnk4Data_085F4228
gPokenavUnk4Data_085F4228:
	.globl gPokenavUnk4Data_085F4228
	@ analyzed canonical ROM range 0x085F4228-0x085F4247
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x00, 0x00, 0x00, 0x00, 0x1F, 0x02, 0x1F, 0x21, 0x70, 0x7A, 0x42, 0x7C, 0x32, 0x4A, 0xFF, 0x7F
	.byte 0x00, 0x03, 0x16, 0x36, 0x1B, 0x70, 0xF3, 0x7F, 0x9C, 0x73, 0x8E, 0x14, 0x08, 0x26, 0x19, 0x2A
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
	@ pret/pokeemerald-jp direct xref for 0x085F4CFC: pokenav_match_call_gfx.s: LoopedTask_OpenRegionMap
	.globl gPokenavUnk4Data_085F4CFC
gPokenavUnk4Data_085F4CFC: @ 0x085F4CFC
	@ analyzed canonical ROM range 0x085F4CFC-0x085F4D07
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x11F5, 0x0000, 0x206A, 0x0000, 0x3402, 0x0000
	.4byte NULL
	.4byte LoopedTask_UpdateInfoAfterCursorMove
	.4byte LoopedTask_RegionMapZoomOut
	.4byte LoopedTask_RegionMapZoomIn
	.4byte LoopedTask_ExitRegionMap
	@ pret/pokeemerald-jp direct xref for 0x085F4D1C: pokenav_match_call_gfx.s: LoadCityZoomViewGfx
	.globl gPokenavUnk4Data_085F4D1C
gPokenavUnk4Data_085F4D1C: @ 0x085F4D1C
	@ analyzed canonical ROM range 0x085F4D1C-0x085F4D23
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x8 bytes=8
	@ CompressedSpriteSheet: city zoom text gfx, size 0x800, tag 6
	.4byte gRegionMapCityZoomText_Gfx
	.2byte 0x0800
	.2byte 6
	@ Resolved pointer table; original ROM range 0x5F4D24..0x5F4D33.
	.4byte gPokenavUnk4Data_085F4228
	.4byte TYPE_WATER
	@ ANALYSIS: ZERO_PADDING size=0x8
	.space 0x8, 0
	@ pret/pokeemerald-jp direct xref for 0x085F4D34: pokenav_match_call_gfx.s: LoadPokenavRegionMapGfx
	.globl gPokenavUnk4Data_085F4D34
gPokenavUnk4Data_085F4D34: @ 0x085F4D34
	@ analyzed canonical ROM range 0x085F4D34-0x085F4D3B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x1101, 0x0C04, 0x010D, 0x004C
	@ pret/pokeemerald-jp direct xref for 0x085F4D3C: pokenav_match_call_gfx.s: LoopedTask_DecompressCityMaps, DrawCityMap
	.globl gPokenavUnk4Data_085F4D3C
gPokenavUnk4Data_085F4D3C: @ 0x085F4D3C
	@ analyzed canonical ROM range 0x085F4D3C-0x085F4DF3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D3C parent=gPokenavUnk4Data_085F4D3C offset=0x0 key0=0 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D3C size=0x4
	.byte 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D40 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Littleroot_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D44 parent=gPokenavUnk4Data_085F4D3C offset=0x8 key0=1 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D44 size=0x4
	.2byte 1, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D48 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Oldale_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D4C parent=gPokenavUnk4Data_085F4D3C offset=0x10 key0=2 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D4C size=0x4
	.2byte 2, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D50 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Dewford_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D54 parent=gPokenavUnk4Data_085F4D3C offset=0x18 key0=3 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D54 size=0x4
	.2byte 3, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D58 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Lavaridge_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D5C parent=gPokenavUnk4Data_085F4D3C offset=0x20 key0=4 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D5C size=0x4
	.2byte 4, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D60 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Fallarbor_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D64 parent=gPokenavUnk4Data_085F4D3C offset=0x28 key0=5 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D64 size=0x4
	.2byte 5, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D68 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Verdanturf_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D6C parent=gPokenavUnk4Data_085F4D3C offset=0x30 key0=6 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D6C size=0x4
	.2byte 6, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D70 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Pacifidlog_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D74 parent=gPokenavUnk4Data_085F4D3C offset=0x38 key0=7 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D74 size=0x4
	.2byte 7, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D78 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Petalburg_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D7C parent=gPokenavUnk4Data_085F4D3C offset=0x40 key0=8 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D7C size=0x4
	.2byte 8, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D80 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Slateport_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D84 parent=gPokenavUnk4Data_085F4D3C offset=0x48 key0=8 key1=1
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D84 size=0x4
	.2byte 8, 1 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D88 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Slateport_1
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D8C parent=gPokenavUnk4Data_085F4D3C offset=0x50 key0=9 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D8C size=0x4
	.2byte 9, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D90 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Mauville_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D94 parent=gPokenavUnk4Data_085F4D3C offset=0x58 key0=9 key1=1
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D94 size=0x4
	.2byte 9, 1 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4D98 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Mauville_1
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4D9C parent=gPokenavUnk4Data_085F4D3C offset=0x60 key0=10 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4D9C size=0x4
	.2byte 10, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DA0 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Rustboro_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4DA4 parent=gPokenavUnk4Data_085F4D3C offset=0x68 key0=10 key1=1
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4DA4 size=0x4
	.2byte 10, 1 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DA8 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Rustboro_1
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4DAC parent=gPokenavUnk4Data_085F4D3C offset=0x70 key0=11 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4DAC size=0x4
	.2byte 11, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DB0 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Fortree_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4DB4 parent=gPokenavUnk4Data_085F4D3C offset=0x78 key0=12 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4DB4 size=0x4
	.2byte 12, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DB8 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Lilycove_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4DBC parent=gPokenavUnk4Data_085F4D3C offset=0x80 key0=12 key1=1
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4DBC size=0x4
	.2byte 12, 1 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DC0 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Lilycove_1
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4DC4 parent=gPokenavUnk4Data_085F4D3C offset=0x88 key0=13 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4DC4 size=0x4
	.2byte 13, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DC8 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Mossdeep_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4DCC parent=gPokenavUnk4Data_085F4D3C offset=0x90 key0=13 key1=1
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4DCC size=0x4
	.2byte 13, 1 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DD0 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Mossdeep_1
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4DD4 parent=gPokenavUnk4Data_085F4D3C offset=0x98 key0=14 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4DD4 size=0x4
	.2byte 14, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DD8 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_Sootopolis_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4DDC parent=gPokenavUnk4Data_085F4D3C offset=0xA0 key0=15 key1=0
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4DDC size=0x4
	.2byte 15, 0 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DE0 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_EverGrande_0
	@ ANALYSIS: POKENAV_MAP_TILE_LOOKUP_KEYS size=0x4 addr=0x085F4DE4 parent=gPokenavUnk4Data_085F4D3C offset=0xA8 key0=15 key1=1
	@ ANALYSIS: SOURCE_RANGE addr=0x085F4DE4 size=0x4
	.2byte 15, 1 @ lookup key0, lookup key1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085F4DE8 size=0x4 source=v54_multi_pointer
	.4byte gPokenavCityMap_EverGrande_1
	.globl gPokenavMapUiSpriteOam
gPokenavMapUiSpriteOam: @ 0x085F4DEC
	.2byte 0x4000, 0x4000, 0x0400, 0x0000 @ OamData
	@ pret/pokeemerald-jp direct xref for 0x085F4DF4: pokenav_match_call_gfx.s: CreateCityZoomTextSprites
	.globl gPokenavUnk4Data_085F4DF4
gPokenavUnk4Data_085F4DF4: @ 0x085F4DF4
	@ analyzed canonical ROM range 0x085F4DF4-0x085F4E0B
sSpriteTemplate_085F4DF4: @ 0x085F4DF4
	rodata_sprite_template 0x0006, 0x000B, gPokenavMapUiSpriteOam, gDummySpriteAnimTable, 0, gDummySpriteAffineAnimTable, SpriteCB_CityZoomText
	@ pret/pokeemerald-jp direct xref for 0x085F4E0C: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl gPokenavUnk4Data_085F4E0C
gPokenavUnk4Data_085F4E0C: @ 0x085F4E0C
	@ analyzed canonical ROM range 0x085F4E0C-0x085F4E2B
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x0C, 0x33, 0x8C, 0x39, 0xD7, 0x62, 0x77, 0x7B, 0xFE, 0x7F, 0x10, 0x4A, 0x7F, 0x32, 0x5F, 0x5B
	.byte 0xDF, 0x1F, 0xFF, 0x5B, 0x8E, 0x3B, 0xFA, 0x5F, 0xBF, 0x6A, 0x7F, 0x7F, 0x70, 0x7E, 0xBB, 0x7F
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
	.globl gPokenavUnk4Data_085F58FC
gPokenavUnk4Data_085F58FC: @ 0x085F58FC
	@ analyzed canonical ROM range 0x085F58FC-0x085F5943
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x48 entries=36
	.2byte 0x1071, 0x1072, 0x1072, 0x1072, 0x1072, 0x1072, 0x1072, 0x1072
	.2byte 0x1073, 0x1074, 0x1005, 0x1005, 0x1005, 0x1005, 0x1005, 0x1005
	.2byte 0x1005, 0x1075, 0x1074, 0x1005, 0x1005, 0x1005, 0x1005, 0x1005
	.2byte 0x1005, 0x1005, 0x1075, 0x1076, 0x1077, 0x1077, 0x1077, 0x1077
	.2byte 0x1077, 0x1077, 0x1077, 0x1078
	@ pret/pokeemerald-jp direct xref for 0x085F5944: pokenav_match_call_gfx.s: CreateMonMarkingsOrPokeballIndicators
	.globl gPokenavUnk4Data_085F5944
gPokenavUnk4Data_085F5944: @ 0x085F5944
	@ analyzed canonical ROM range 0x085F5944-0x085F5963
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x77, 0x7B, 0x14, 0x73, 0x35, 0x73, 0xFF, 0x7F, 0xBC, 0x7B, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085F5964: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl gPokenavUnk4Data_085F5964
gPokenavUnk4Data_085F5964: @ 0x085F5964
	@ analyzed canonical ROM range 0x085F5964-0x085F596F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x11F5, 0x0000, 0x21DE, 0x0000, 0x31EB, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085F5970: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl gPokenavUnk4Data_085F5970
gPokenavUnk4Data_085F5970: @ 0x085F5970
	@ analyzed canonical ROM range 0x085F5970-0x085F5977
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0D01, 0x0C01, 0x0F04, 0x0002
	@ pret/pokeemerald-jp direct xref for 0x085F5978: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl gPokenavUnk4Data_085F5978
gPokenavUnk4Data_085F5978: @ 0x085F5978
	@ analyzed canonical ROM range 0x085F5978-0x085F597F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0101, 0x0706, 0x0F02, 0x0032
	@ pret/pokeemerald-jp direct xref for 0x085F5980: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl gPokenavUnk4Data_085F5980
gPokenavUnk4Data_085F5980: @ 0x085F5980
	@ analyzed canonical ROM range 0x085F5980-0x085F5987
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0101, 0x051C, 0x0F02, 0x0040
	@ pret/pokeemerald-jp direct xref for 0x085F5988: pokenav_match_call_gfx.s: LoopedTask_OpenConditionGraphMenu
	.globl gPokenavUnk4Data_085F5988
gPokenavUnk4Data_085F5988: @ 0x085F5988
	@ analyzed canonical ROM range 0x085F5988-0x085F598F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0D01, 0x031C, 0x0F02, 0x0040
	.4byte NULL
	.4byte LoopedTask_TransitionMons
	.4byte LoopedTask_ExitConditionGraphMenu
	.4byte LoopedTask_MoveCursorNoTransition
	.4byte LoopedTask_SlideMonOut
	.4byte LoopedTask_OpenMonMarkingsWindow
	.4byte LoopedTask_CloseMonMarkingsWindow
	@ Resolved pointer table; original ROM range 0x5F59AC..0x5F59BF.
	.4byte MAP_NUM_ROUTE107
	.4byte PSR_ABT_MODE
	.4byte MAP_NUM_ROUTE109
	.4byte MAP_NUM_ROUTE118
	.4byte MAP_NUM_ROUTE132
	.4byte BuildPartyMonSearchResults
	.4byte InitBoxMonSearchResults
	.4byte BuildBoxMonSearchResults
	.4byte ConvertConditionsToListRanks
	@ pret/pokeemerald-jp direct xref for 0x085F59D0: pokenav_match_call_gfx.s: LoopedTask_OpenConditionSearchResults
	.globl gPokenavUnk4Data_085F59D0
gPokenavUnk4Data_085F59D0: @ 0x085F59D0
	@ analyzed canonical ROM range 0x085F59D0-0x085F59EF
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x00, 0x03, 0xAC, 0x72, 0xFF, 0x7F, 0xCD, 0x3D, 0x00, 0x00, 0xEB, 0x51, 0x06, 0x25, 0x78, 0x7F
	.byte 0x72, 0x66, 0x93, 0x66, 0x18, 0x63, 0xFF, 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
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
	.globl gPokenavUnk4Data_085F5B7C
gPokenavUnk4Data_085F5B7C: @ 0x085F5B7C
	@ analyzed canonical ROM range 0x085F5B7C-0x085F5B9B
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x00, 0x03, 0xAC, 0x72, 0xFF, 0x7F, 0xCD, 0x3D, 0x00, 0x00, 0x65, 0x7F, 0x60, 0x55, 0x9F, 0x66
	.byte 0x72, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085F5B9C: pokenav_match_call_gfx.s: LoopedTask_OpenConditionSearchResults
	.globl gPokenavUnk4Data_085F5B9C
gPokenavUnk4Data_085F5B9C: @ 0x085F5B9C
	@ analyzed canonical ROM range 0x085F5B9C-0x085F5B9F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x65, 0x20, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085F5BA0: pokenav_match_call_gfx.s: CreateSearchResultsList
	.globl gPokenavUnk4Data_085F5BA0
gPokenavUnk4Data_085F5BA0: @ 0x085F5BA0
	@ analyzed canonical ROM range 0x085F5BA0-0x085F5BA3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x7A, 0x30, 0x00, 0x00
	.4byte NULL
	.4byte LoopedTask_MoveSearchListCursorUp
	.4byte LoopedTask_MoveSearchListCursorDown
	.4byte LoopedTask_MoveSearchListPageUp
	.4byte LoopedTask_MoveSearchListPageDown
	.4byte LoopedTask_ExitConditionSearchMenu
	.4byte LoopedTask_SelectSearchResult
	@ pret/pokeemerald-jp direct xref for 0x085F5BC0: pokenav_match_call_gfx.s: AddSearchResultListMenuWindow
	.globl gPokenavUnk4Data_085F5BC0
gPokenavUnk4Data_085F5BC0: @ 0x085F5BC0
	@ analyzed canonical ROM range 0x085F5BC0-0x085F5BC7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0101, 0x0706, 0x0102, 0x0014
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
	@ pret/pokeemerald-jp direct xref for 0x085F5E14: pokenav_ribbons_summary.s: GetMonRibbons
	.globl gPokenavUnk10Data_085F5E14
gPokenavUnk10Data_085F5E14: @ 0x085F5E14
	@ analyzed canonical ROM range 0x085F5E14-0x085F5E57
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x44 entries=34
	.2byte 0x0101, 0x0000, 0x0403, 0x0001, 0x0403, 0x0005, 0x0403, 0x0009
	.2byte 0x0403, 0x000D, 0x0403, 0x0011, 0x0101, 0x0015, 0x0101, 0x0016
	.2byte 0x0101, 0x0017, 0x0101, 0x0018, 0x0101, 0x0119, 0x0101, 0x011A
	.2byte 0x0101, 0x011B, 0x0101, 0x011C, 0x0101, 0x011D, 0x0101, 0x011E
	.2byte 0x0101, 0x011F
