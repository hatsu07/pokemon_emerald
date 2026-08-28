
	.globl gMonIcon_OldUnownB
gMonIcon_OldUnownB: @ 0x08D77574 [252]
	.globl gMonIcon_OldUnownC
gMonIcon_OldUnownC: @ 0x08D77574 [253]
	.globl gMonIcon_OldUnownD
gMonIcon_OldUnownD: @ 0x08D77574 [254]
	.globl gMonIcon_OldUnownE
gMonIcon_OldUnownE: @ 0x08D77574 [255]
	.globl gMonIcon_OldUnownF
gMonIcon_OldUnownF: @ 0x08D77574 [256]
	.globl gMonIcon_OldUnownG
gMonIcon_OldUnownG: @ 0x08D77574 [257]
	.globl gMonIcon_OldUnownH
gMonIcon_OldUnownH: @ 0x08D77574 [258]
	.globl gMonIcon_OldUnownI
gMonIcon_OldUnownI: @ 0x08D77574 [259]
	.globl gMonIcon_OldUnownJ
gMonIcon_OldUnownJ: @ 0x08D77574 [260]
	.globl gMonIcon_OldUnownK
gMonIcon_OldUnownK: @ 0x08D77574 [261]
	.globl gMonIcon_OldUnownL
gMonIcon_OldUnownL: @ 0x08D77574 [262]
	.globl gMonIcon_OldUnownM
gMonIcon_OldUnownM: @ 0x08D77574 [263]
	.globl gMonIcon_OldUnownN
gMonIcon_OldUnownN: @ 0x08D77574 [264]
	.globl gMonIcon_OldUnownO
gMonIcon_OldUnownO: @ 0x08D77574 [265]
	.globl gMonIcon_OldUnownP
gMonIcon_OldUnownP: @ 0x08D77574 [266]
	.globl gMonIcon_OldUnownQ
gMonIcon_OldUnownQ: @ 0x08D77574 [267]
	.globl gMonIcon_OldUnownR
gMonIcon_OldUnownR: @ 0x08D77574 [268]
	.globl gMonIcon_OldUnownS
gMonIcon_OldUnownS: @ 0x08D77574 [269]
	.globl gMonIcon_OldUnownT
gMonIcon_OldUnownT: @ 0x08D77574 [270]
	.globl gMonIcon_OldUnownU
gMonIcon_OldUnownU: @ 0x08D77574 [271]
	.globl gMonIcon_OldUnownV
gMonIcon_OldUnownV: @ 0x08D77574 [272]
	.globl gMonIcon_OldUnownW
gMonIcon_OldUnownW: @ 0x08D77574 [273]
	.globl gMonIcon_OldUnownX
gMonIcon_OldUnownX: @ 0x08D77574 [274]
	.globl gMonIcon_OldUnownY
gMonIcon_OldUnownY: @ 0x08D77574 [275]
	.globl gMonIcon_OldUnownZ
gMonIcon_OldUnownZ: @ 0x08D77574 [276]
	.incbin "build/graphics/pokemon/old_unown_b/icon.4bpp"
	@ analyzed canonical ROM range 0x08D77974-0x08D77993
	@ structured u8 payload; no safe higher-level semantic type was provable
	.globl gMonFootprint_OldUnownB
gMonFootprint_OldUnownB:
	.globl gMonFootprint_OldUnownC
gMonFootprint_OldUnownC:
	.globl gMonFootprint_OldUnownD
gMonFootprint_OldUnownD:
	.globl gMonFootprint_OldUnownE
gMonFootprint_OldUnownE:
	.globl gMonFootprint_OldUnownF
gMonFootprint_OldUnownF:
	.globl gMonFootprint_OldUnownG
gMonFootprint_OldUnownG:
	.globl gMonFootprint_OldUnownH
gMonFootprint_OldUnownH:
	.globl gMonFootprint_OldUnownI
gMonFootprint_OldUnownI:
	.globl gMonFootprint_OldUnownJ
gMonFootprint_OldUnownJ:
	.globl gMonFootprint_OldUnownK
gMonFootprint_OldUnownK:
	.globl gMonFootprint_OldUnownL
gMonFootprint_OldUnownL:
	.globl gMonFootprint_OldUnownM
gMonFootprint_OldUnownM:
	.globl gMonFootprint_OldUnownN
gMonFootprint_OldUnownN:
	.globl gMonFootprint_OldUnownO
gMonFootprint_OldUnownO:
	.globl gMonFootprint_OldUnownP
gMonFootprint_OldUnownP:
	.globl gMonFootprint_OldUnownQ
gMonFootprint_OldUnownQ:
	.globl gMonFootprint_OldUnownR
gMonFootprint_OldUnownR:
	.globl gMonFootprint_OldUnownS
gMonFootprint_OldUnownS:
	.globl gMonFootprint_OldUnownT
gMonFootprint_OldUnownT:
	.globl gMonFootprint_OldUnownU
gMonFootprint_OldUnownU:
	.globl gMonFootprint_OldUnownV
gMonFootprint_OldUnownV:
	.globl gMonFootprint_OldUnownW
gMonFootprint_OldUnownW:
	.globl gMonFootprint_OldUnownX
gMonFootprint_OldUnownX:
	.globl gMonFootprint_OldUnownY
gMonFootprint_OldUnownY:
	.globl gMonFootprint_OldUnownZ
gMonFootprint_OldUnownZ:
	.incbin "build/graphics/pokemon/old_unown_b/footprint.1bpp"
	.globl gBattleVSFrame_Gfx
gBattleVSFrame_Gfx: @ 0x08D77994
	@ Semantic exact-LZ battle background/interface asset.
	.incbin "build/graphics/battle_interface/link_vs_frame.4bpp.lz"
	.if (. - gBattleVSFrame_Gfx) != 0xE8
	.error "gBattleVSFrame_Gfx compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x08D77A7C: battle_bg.s: DrawBattleEntryBackground
	.globl gBattleVSFrame_Tilemap
gBattleVSFrame_Tilemap: @ 0x08D77A7C
	@ Semantic exact-LZ battle background/interface asset.
	.incbin "build/graphics/battle_interface/link_vs_frame.bin.lz"
	.if (. - gBattleVSFrame_Tilemap) != 0x10C
	.error "gBattleVSFrame_Tilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x08D77B88: battle_bg.s: DrawBattleEntryBackground
	.globl gBattleVSFrame_Pal
gBattleVSFrame_Pal: @ 0x08D77B88
	@ Semantic exact-LZ battle background/interface asset.
	.incbin "build/graphics/battle_interface/link_vs_frame.gbapal.lz"
	.if (. - gBattleVSFrame_Pal) != 0x28
	.error "gBattleVSFrame_Pal compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x08D77BB0: battle_bg.s: DrawBattleEntryBackground
.globl gVsLettersGfx
gVsLettersGfx:
	@ confirmed GBA LZ77 stream: compressed=0x25B, decompressed=0x1000
	@ analyzed canonical ROM range 0x08D77BB0-0x08D7A1AB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: 13 exact LZ77 assets extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/battle_transitions/vs_rom_exact.4bpp.lz"
	.byte 0x00
	.globl gBattleEnvironmentTiles_TallGrass
gBattleEnvironmentTiles_TallGrass: @ 0x08D77E0C
	.incbin "build/graphics/battle_environment/tall_grass/tiles_rom_exact.4bpp.lz"
	.byte 0x00
	.globl gBattleEnvironmentPalette_TallGrass
gBattleEnvironmentPalette_TallGrass: @ 0x08D783BC
	.incbin "build/graphics/battle_environment/tall_grass/palette_rom_exact.gbapal.lz"
	.byte 0x00, 0x00, 0x00
	.globl gBattleEnvironmentTilemap_TallGrass
gBattleEnvironmentTilemap_TallGrass: @ 0x08D783F4
	.incbin "build/graphics/battle_environment/tall_grass/tilemap_rom_exact.tilemap.lz"
	.byte 0x00
	.globl gBattleEnvironmentTiles_LongGrass
gBattleEnvironmentTiles_LongGrass: @ 0x08D786A4
	.incbin "build/graphics/battle_environment/long_grass/tiles_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00
	.globl gBattleEnvironmentPalette_LongGrass
gBattleEnvironmentPalette_LongGrass: @ 0x08D78D1C
	.incbin "build/graphics/battle_environment/long_grass/palette_rom_exact.gbapal.lz"
	.byte 0x00
	.globl gBattleEnvironmentTilemap_LongGrass
gBattleEnvironmentTilemap_LongGrass: @ 0x08D78D5C
	.incbin "build/graphics/battle_environment/long_grass/tilemap_rom_exact.tilemap.lz"
	.byte 0x00
	.globl gBattleEnvironmentTiles_Sand
gBattleEnvironmentTiles_Sand: @ 0x08D7900C
	.incbin "build/graphics/battle_environment/sand/tiles_rom_exact.4bpp.lz"
	.byte 0x00
	.globl gBattleEnvironmentPalette_Sand
gBattleEnvironmentPalette_Sand: @ 0x08D79604
	.incbin "build/graphics/battle_environment/sand/palette_rom_exact.gbapal.lz"
	.byte 0x00
	.globl gBattleEnvironmentTilemap_Sand
gBattleEnvironmentTilemap_Sand: @ 0x08D7964C
	.incbin "build/graphics/battle_environment/sand/tilemap_rom_exact.tilemap.lz"
	.byte 0x00, 0x00
	.globl gBattleEnvironmentTiles_Underwater
gBattleEnvironmentTiles_Underwater: @ 0x08D798FC
	.incbin "build/graphics/battle_environment/underwater/tiles_rom_exact.4bpp.lz"
	.byte 0x00
	.globl gBattleEnvironmentPalette_Underwater
gBattleEnvironmentPalette_Underwater: @ 0x08D79EB4
	.incbin "build/graphics/battle_environment/underwater/palette_rom_exact.gbapal.lz"
	.byte 0x00, 0x00, 0x00
	.globl gBattleEnvironmentTilemap_Underwater
gBattleEnvironmentTilemap_Underwater: @ 0x08D79EFC
	.incbin "build/graphics/battle_environment/underwater/tilemap_rom_exact.tilemap.lz"
	.byte 0x00
	@ pret/pokeemerald-jp direct xref for 0x08D7A1AC: battle_bg.s: DrawMainBattleBackground
.globl gBattleEnvironmentTiles_Water
gBattleEnvironmentTiles_Water:
	@ confirmed GBA LZ77 stream: compressed=0x5D2, decompressed=0x2000
	@ analyzed canonical ROM range 0x08D7A1AC-0x08D7A7C3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: 2 exact LZ77 assets extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/battle_environment/water/tiles_rom_exact.4bpp.lz"
	.byte 0x00, 0x00
	.globl gBattleEnvironmentPalette_Water
gBattleEnvironmentPalette_Water: @ 0x08D7A780
	.incbin "build/graphics/battle_environment/water/palette_rom_exact.gbapal.lz"
	.byte 0x00, 0x00
