	@ pret/pokeemerald-jp direct xref for 0x08D96B54: party_menu.s: AllocPartyMiscGfx
.globl gPartyMenuBg_Tilemap
gPartyMenuBg_Tilemap: @ 0x08D96B54
	@ confirmed GBA LZ77 stream: compressed=0x138, decompressed=0x800
	@ analyzed canonical ROM range 0x08D96B54-0x08D97C53
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: 7 exact LZ77 assets extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/party_menu/bg_rom_exact.tilemap.lz"
	.globl gPartyMenuPokeball_Gfx
gPartyMenuPokeball_Gfx: @ 0x08D96C8C
	.incbin "build/graphics/party_menu/pokeball_rom_exact.4bpp.lz"
	.byte 0x00, 0x00
	.globl gPartyMenuPokeballSmall_Gfx
gPartyMenuPokeballSmall_Gfx: @ 0x08D96E0C
	.incbin "build/graphics/party_menu/pokeball_small_rom_exact.4bpp.lz"
	.globl gPartyMenuPokeball_Pal
gPartyMenuPokeball_Pal: @ 0x08D96F20
	.incbin "build/graphics/party_menu/pokeball_palette_rom_exact.gbapal.lz"
	.byte 0x00, 0x00
	.globl gStatusGfx_Icons
gStatusGfx_Icons: @ 0x08D96F44
	.incbin "build/graphics/interface/status_icons_rom_exact.4bpp.lz"
	.globl gStatusPal_Icons
gStatusPal_Icons: @ 0x08D971A4
	.incbin "build/graphics/interface/status_icons_palette_rom_exact.gbapal.lz"
	.globl gMoveTypes_Gfx
gMoveTypes_Gfx: @ 0x08D971CC
	.incbin "build/graphics/types/move_types_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00
