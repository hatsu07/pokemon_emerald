.if .L__merged_file_select_734848f43c88 == 1
	.globl gPokedexBgHoenn_Pal
	.set gPokedexBgHoenn_Pal, . - 0x2
	@ color index 1 begins at 0x08537422
	@ analyzed canonical ROM range 0x08537422-0x08537481
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x60 bytes=96
	.byte 0xFF, 0x7F, 0x7B, 0x6F, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0xE5, 0x34, 0x00, 0x14
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x46, 0x27, 0x03, 0x12, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0xE5, 0x34, 0x00, 0x14
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x46, 0x27, 0x03, 0x12, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0xE5, 0x34, 0x00, 0x14
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x36, 0x7B, 0x26, 0x7E, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	@ pret/pokeemerald-jp direct xref for 0x08537482: pokedex.s: Task_HandleCaughtMonPageInput
	@ gPokedexBgHoenn_Pal color index 49 begins at 0x08537482
	@ analyzed canonical ROM range 0x08537482-0x085374E1
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x60 bytes=96
	.byte 0xFF, 0x7F, 0xBF, 0x03, 0xFF, 0x02, 0xDF, 0x01, 0x8C, 0x39, 0xE5, 0x20, 0xE5, 0x34, 0x00, 0x14
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x46, 0x27, 0x03, 0x12, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0xE5, 0x34, 0x00, 0x14
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x17, 0x00, 0x49, 0x5A, 0x61, 0x41, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0xE5, 0x34, 0x00, 0x14
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x36, 0x7B, 0x26, 0x7E, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	@ pret/pokeemerald-jp direct xref for 0x085374E2: pokedex.s: LoadPokedexBgPalette
	.globl gPokedexSearchResults_Pal
	.set gPokedexSearchResults_Pal, . - 0x2
	@ color index 1 begins at 0x085374E2
	@ analyzed canonical ROM range 0x085374E2-0x085375A1
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0xC0 bytes=192
	.byte 0xFF, 0x7F, 0x7B, 0x6F, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x8C, 0x39, 0xC6, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x4F, 0x12, 0x45, 0x01, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x8C, 0x39, 0xC6, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x4F, 0x12, 0x45, 0x01, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x8C, 0x39, 0xC6, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x36, 0x7B, 0x26, 0x7E, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0xBF, 0x03, 0xFF, 0x02, 0xDF, 0x01, 0x8C, 0x39, 0xE5, 0x20, 0x8C, 0x39, 0xC6, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x4F, 0x12, 0x45, 0x01, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x8C, 0x39, 0xC6, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x16, 0x00, 0x49, 0x5A, 0x61, 0x41, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x8C, 0x39, 0xC6, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x16, 0x00, 0x36, 0x7B, 0x26, 0x7E, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	@ pret/pokeemerald-jp direct xref for 0x085375A2: pokedex.s: LoadPokedexBgPalette
	.globl gPokedexBgNational_Pal
	.set gPokedexBgNational_Pal, . - 0x2
	@ color index 1 begins at 0x085375A2
	@ analyzed canonical ROM range 0x085375A2-0x0853765F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0xBE bytes=190
	.byte 0xFF, 0x7F, 0x7B, 0x6F, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x94, 0x52, 0xE5, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x8F, 0x3A, 0xC9, 0x21, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x94, 0x52, 0xE5, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x8F, 0x3A, 0xC9, 0x21, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x94, 0x52, 0xE5, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x36, 0x7B, 0x26, 0x7E, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0xBF, 0x03, 0xFF, 0x02, 0xDF, 0x01, 0x8C, 0x39, 0xE5, 0x20, 0x94, 0x52, 0xE5, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x8F, 0x3A, 0xC9, 0x21, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x94, 0x52, 0xE5, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x17, 0x00, 0x49, 0x5A, 0x61, 0x41, 0x77, 0x2E, 0x00, 0x00, 0x0F, 0x02
	.byte 0xFF, 0x7F, 0x98, 0x10, 0xF7, 0x5E, 0x94, 0x52, 0x8C, 0x39, 0xE5, 0x20, 0x94, 0x52, 0xE5, 0x20
	.byte 0xFF, 0x7F, 0xDD, 0x1F, 0x1F, 0x5C, 0x36, 0x7B, 0x26, 0x7E, 0x77, 0x2E, 0x00, 0x00
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537660-0x0853772F
	.globl gPokedexStartMenuMain_Tilemap
gPokedexStartMenuMain_Tilemap: @ 0x08537660
	.incbin "build/graphics/pokedex/start_menu_main.bin.lz"
	.if (. - gPokedexStartMenuMain_Tilemap) != 0xD0
	.error "gPokedexStartMenuMain_Tilemap compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537730-0x08537803
	.globl gPokedexStartMenuSearchResults_Tilemap
gPokedexStartMenuSearchResults_Tilemap: @ 0x08537730
	.incbin "build/graphics/pokedex/start_menu_search_results.bin.lz"
	.if (. - gPokedexStartMenuSearchResults_Tilemap) != 0xD4
	.error "gPokedexStartMenuSearchResults_Tilemap compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537804-0x08537953
	.globl gPokedexList_Tilemap
gPokedexList_Tilemap: @ 0x08537804
	.incbin "build/graphics/pokedex/list.bin.lz"
	.if (. - gPokedexList_Tilemap) != 0x150
	.error "gPokedexList_Tilemap compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537954-0x08537A0F
	.globl gPokedexListUnderlay_Tilemap
gPokedexListUnderlay_Tilemap: @ 0x08537954
	.incbin "build/graphics/pokedex/list_underlay.bin.lz"
	.if (. - gPokedexListUnderlay_Tilemap) != 0xBC
	.error "gPokedexListUnderlay_Tilemap compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537A10-0x08537B43
	.globl gPokedexInfoScreen_Tilemap
gPokedexInfoScreen_Tilemap: @ 0x08537A10
	.incbin "build/graphics/pokedex/info_screen.bin.lz"
	.if (. - gPokedexInfoScreen_Tilemap) != 0x134
	.error "gPokedexInfoScreen_Tilemap compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537B44-0x08537C2F
	.globl gPokedexCryScreen_Tilemap
gPokedexCryScreen_Tilemap: @ 0x08537B44
	.incbin "build/graphics/pokedex/cry_screen.bin.lz"
	.if (. - gPokedexCryScreen_Tilemap) != 0xEC
	.error "gPokedexCryScreen_Tilemap compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537C30-0x08537D23
	.globl gPokedexSizeScreen_Tilemap
gPokedexSizeScreen_Tilemap: @ 0x08537C30
	.incbin "build/graphics/pokedex/size_screen.bin.lz"
	.if (. - gPokedexSizeScreen_Tilemap) != 0xF4
	.error "gPokedexSizeScreen_Tilemap compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537D24-0x08537DB3
	.globl gPokedexScreenSelectBarMain_Tilemap
gPokedexScreenSelectBarMain_Tilemap: @ 0x08537D24
	.incbin "build/graphics/pokedex/screen_select_bar_main.bin.lz"
	.if (. - gPokedexScreenSelectBarMain_Tilemap) != 0x90
	.error "gPokedexScreenSelectBarMain_Tilemap compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537DB4-0x08537E43
	.globl gPokedexScreenSelectBarSubmenu_Tilemap
gPokedexScreenSelectBarSubmenu_Tilemap: @ 0x08537DB4
	.incbin "build/graphics/pokedex/screen_select_bar_submenu.bin.lz"
	.if (. - gPokedexScreenSelectBarSubmenu_Tilemap) != 0x90
	.error "gPokedexScreenSelectBarSubmenu_Tilemap compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537E44-0x08537E8B
	.globl gUnused_PokedexNoBall
gUnused_PokedexNoBall: @ 0x08537E44
	.incbin "build/graphics/pokedex/noball_unused.4bpp.lz"
	.if (. - gUnused_PokedexNoBall) != 0x48
	.error "gUnused_PokedexNoBall compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x08537E8C-0x085388EB
	.globl gPokedexMenu_Gfx
gPokedexMenu_Gfx: @ 0x08537E8C
	.incbin "build/graphics/pokedex/menu.4bpp.lz"
	.if (. - gPokedexMenu_Gfx) != 0xA60
	.error "gPokedexMenu_Gfx compressed slot size mismatch"
	.endif
	@ semantic Pokédex asset; proven from JP consumer behavior and exact ROM slot
	@ canonical ROM range 0x085388EC-0x08538FF3
	.globl gPokedexInterface_Gfx
gPokedexInterface_Gfx: @ 0x085388EC
	.incbin "build/graphics/pokedex/interface.4bpp.lz"
	.if (. - gPokedexInterface_Gfx) != 0x708
	.error "gPokedexInterface_Gfx compressed slot size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x08538FF4: pokedex.s: CreatePokedexList
	.globl gPokedexOrder_Alphabetical
gPokedexOrder_Alphabetical: @ 0x08538FF4
	@ analyzed canonical ROM range 0x08538FF4-0x08539329
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x336 entries=411
	.2byte 0x0183, 0x0184, 0x0185, 0x0186, 0x0187, 0x0188, 0x0189, 0x018A
	.2byte 0x018B, 0x018C, 0x018D, 0x018E, 0x018F, 0x0190, 0x0191, 0x0192
	.2byte 0x0193, 0x0194, 0x0195, 0x0196, 0x0197, 0x0198, 0x0199, 0x019A
	.2byte 0x019B, 0x0017, 0x0018, 0x015C, 0x010B, 0x0133, 0x0077, 0x00FF
	.2byte 0x015B, 0x0167, 0x011B, 0x011C, 0x00A8, 0x009F, 0x00C9, 0x0085
	.2byte 0x004A, 0x00A7, 0x00DD, 0x013A, 0x005F, 0x003B, 0x00B9, 0x0046
	.2byte 0x0047, 0x00C2, 0x00DC, 0x00E3, 0x00BE, 0x00C4, 0x012C, 0x012D
	.2byte 0x006B, 0x00EF, 0x007D, 0x00F4, 0x0115, 0x00A0, 0x00A2, 0x00E0
	.2byte 0x0039, 0x00A1, 0x00EA, 0x016A, 0x0015, 0x0016, 0x008B, 0x008A
	.2byte 0x003A, 0x017E, 0x0044, 0x0095, 0x007F, 0x0160, 0x0161, 0x008F
	.2byte 0x008C, 0x008D, 0x00ED, 0x0008, 0x0009, 0x0053, 0x0068, 0x0069
	.2byte 0x010A, 0x0073, 0x011E, 0x011D, 0x013E, 0x00C0, 0x00FC, 0x000A
	.2byte 0x0116, 0x0082, 0x004E, 0x0026, 0x00CB, 0x0119, 0x00B6, 0x00E6
	.2byte 0x0063, 0x002C, 0x012F, 0x00CC, 0x017F, 0x00CF, 0x0106, 0x0062
	.2byte 0x00D2, 0x00A9, 0x003F, 0x0121, 0x0109, 0x005E, 0x0080, 0x0081
	.2byte 0x0051, 0x005C, 0x005D, 0x0144, 0x0043, 0x000E, 0x013C, 0x0130
	.2byte 0x0036, 0x0131, 0x0125, 0x0112, 0x00E7, 0x0174, 0x0013, 0x0037
	.2byte 0x002A, 0x004C, 0x004B, 0x0030, 0x011A, 0x0070, 0x006F, 0x0170
	.2byte 0x00F7, 0x00DE, 0x014B, 0x0164, 0x013F, 0x006A, 0x014F, 0x0091
	.2byte 0x0087, 0x001B, 0x001C, 0x0075, 0x0171, 0x005A, 0x0107, 0x0156
	.2byte 0x0086, 0x00FE, 0x0057, 0x00FD, 0x0162, 0x0181, 0x00F5, 0x0079
	.2byte 0x007B, 0x0029, 0x0114, 0x000F, 0x0061, 0x0060, 0x0007, 0x00FB
	.2byte 0x0168, 0x00CA, 0x0152, 0x0113, 0x0033, 0x0074, 0x0173, 0x0111
	.2byte 0x016B, 0x0066, 0x0176, 0x0098, 0x0134, 0x00AA, 0x0166, 0x014E
	.2byte 0x014D, 0x0122, 0x00D5, 0x0032, 0x0182, 0x0123, 0x00DF, 0x00E1
	.2byte 0x00E4, 0x00B5, 0x0054, 0x0055, 0x00EB, 0x006D, 0x0049, 0x010D
	.2byte 0x00B0, 0x00AF, 0x0126, 0x0076, 0x0153, 0x016C, 0x016D, 0x000B
	.2byte 0x0165, 0x00E8, 0x0142, 0x002B, 0x0148, 0x0067, 0x011F, 0x0154
	.2byte 0x0022, 0x001F, 0x001D, 0x0020, 0x001E, 0x0021, 0x0034, 0x00D7
	.2byte 0x003D, 0x00BA, 0x003E, 0x003C, 0x00C3, 0x0124, 0x0103, 0x00B1
	.2byte 0x00B2, 0x0158, 0x014C, 0x00CE, 0x012B, 0x016E, 0x0056, 0x00D0
	.2byte 0x0143, 0x0127, 0x009D, 0x0094, 0x0101, 0x010F, 0x010E, 0x000C
	.2byte 0x00D4, 0x0147, 0x00BB, 0x0145, 0x00F2, 0x0150, 0x002E, 0x002F
	.2byte 0x00D3, 0x0129, 0x007A, 0x00EC, 0x005B, 0x0139, 0x00F8, 0x016F
	.2byte 0x00AD, 0x000D, 0x0019, 0x0024, 0x0012, 0x0011, 0x00AC, 0x0023
	.2byte 0x0004, 0x0078, 0x009B, 0x0149, 0x00BF, 0x00D8, 0x0064, 0x015D
	.2byte 0x0092, 0x0088, 0x0041, 0x007E, 0x0146, 0x00CD, 0x0028, 0x0002
	.2byte 0x0001, 0x0003, 0x008E, 0x00F0, 0x00AE, 0x014A, 0x0137, 0x00C5
	.2byte 0x0090, 0x0027, 0x00D1, 0x0155, 0x0099, 0x0058, 0x0059, 0x00D6
	.2byte 0x0117, 0x00E5, 0x0035, 0x006C, 0x00FA, 0x0141, 0x0140, 0x00A3
	.2byte 0x0175, 0x0132, 0x0105, 0x0010, 0x004D, 0x00BC, 0x0089, 0x00E9
	.2byte 0x015F, 0x0138, 0x00DB, 0x0128, 0x00DA, 0x009C, 0x0045, 0x006E
	.2byte 0x0108, 0x010C, 0x00B7, 0x00B8, 0x013D, 0x0065, 0x0038, 0x00E2
	.2byte 0x0102, 0x0093, 0x0097, 0x0096, 0x00F1, 0x015E, 0x00C8, 0x00EE
	.2byte 0x009A, 0x0178, 0x0084, 0x0177, 0x0048, 0x00B3, 0x00B4, 0x0031
	.2byte 0x0072, 0x0157, 0x00C7, 0x0050, 0x004F, 0x00C6, 0x012E, 0x0120
	.2byte 0x00C1, 0x0169, 0x015A, 0x0040, 0x00F6, 0x0163, 0x00A4, 0x00F3
	.2byte 0x001A, 0x0136, 0x0104, 0x0135, 0x0071, 0x0014, 0x017C, 0x017D
	.2byte 0x0172, 0x0083, 0x002D, 0x0118, 0x00AB, 0x0005, 0x0006, 0x0159
	.2byte 0x00D9, 0x007C, 0x00F9, 0x0151, 0x012A, 0x0110, 0x0052, 0x017A
	.2byte 0x017B, 0x0179, 0x0180, 0x00A6, 0x00A5, 0x0025, 0x013B, 0x0100
	.2byte 0x00BD, 0x009E, 0x0042
	@ pret/pokeemerald-jp direct xref for 0x0853932A: pokedex.s: CreatePokedexList
	.globl gPokedexOrder_Weight
gPokedexOrder_Weight: @ 0x0853932A
	@ analyzed canonical ROM range 0x0853932A-0x0853962D
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x304 entries=386
	.2byte 0x005C, 0x005D, 0x00BB, 0x0032, 0x015F, 0x006D, 0x00AE, 0x00C8
	.2byte 0x0166, 0x00BC, 0x0181, 0x014D, 0x0124, 0x00AF, 0x011B, 0x0010
	.2byte 0x00BF, 0x0153, 0x00AC, 0x012A, 0x013B, 0x00B1, 0x0015, 0x00C6
	.2byte 0x0161, 0x0114, 0x0066, 0x00FF, 0x010E, 0x000A, 0x00BD, 0x00AD
	.2byte 0x000D, 0x00B0, 0x0093, 0x0013, 0x011C, 0x0109, 0x00D3, 0x0097
	.2byte 0x005A, 0x0111, 0x0084, 0x0045, 0x0137, 0x0034, 0x0138, 0x011D
	.2byte 0x00FB, 0x00DE, 0x00FC, 0x0147, 0x00C9, 0x002E, 0x002B, 0x0027
	.2byte 0x0122, 0x00B6, 0x0051, 0x0019, 0x00EE, 0x00A1, 0x0046, 0x0098
	.2byte 0x00DC, 0x0085, 0x0062, 0x0068, 0x0118, 0x0001, 0x0017, 0x001D
	.2byte 0x00CC, 0x015D, 0x008A, 0x0029, 0x0023, 0x0102, 0x00D1, 0x00B3
	.2byte 0x009B, 0x0074, 0x0004, 0x00C0, 0x00B7, 0x00C2, 0x00A7, 0x002C
	.2byte 0x0172, 0x00D8, 0x0020, 0x0007, 0x0116, 0x009E, 0x006E, 0x0025
	.2byte 0x000B, 0x010A, 0x0081, 0x000E, 0x013C, 0x0064, 0x00A5, 0x00E4
	.2byte 0x012C, 0x012E, 0x0133, 0x0155, 0x00BE, 0x010C, 0x012F, 0x008C
	.2byte 0x0028, 0x001B, 0x00DF, 0x0123, 0x00AA, 0x003C, 0x015B, 0x0031
	.2byte 0x0162, 0x0002, 0x00B4, 0x0105, 0x0168, 0x00CE, 0x00B2, 0x0163
	.2byte 0x0053, 0x0148, 0x0076, 0x0135, 0x0149, 0x0047, 0x0099, 0x00E1
	.2byte 0x0125, 0x0094, 0x0169, 0x0107, 0x013A, 0x0139, 0x0014, 0x002D
	.2byte 0x009C, 0x0005, 0x003A, 0x0100, 0x0042, 0x003F, 0x0021, 0x0036
	.2byte 0x0115, 0x0026, 0x001E, 0x003D, 0x004A, 0x0119, 0x00D5, 0x014E
	.2byte 0x013E, 0x00EC, 0x00A3, 0x00F0, 0x0157, 0x00FD, 0x0160, 0x00AB
	.2byte 0x0008, 0x0170, 0x0171, 0x00EF, 0x0154, 0x0159, 0x0142, 0x011F
	.2byte 0x0087, 0x009F, 0x0088, 0x0075, 0x00C4, 0x016F, 0x00C5, 0x0103
	.2byte 0x0112, 0x00D7, 0x0038, 0x0117, 0x010B, 0x00E0, 0x00B8, 0x00CA
	.2byte 0x0086, 0x001C, 0x002F, 0x000F, 0x0059, 0x0011, 0x0058, 0x001A
	.2byte 0x004D, 0x007D, 0x0030, 0x0145, 0x0164, 0x0134, 0x010D, 0x0035
	.2byte 0x000C, 0x0039, 0x0060, 0x00A2, 0x00E9, 0x010F, 0x0108, 0x012D
	.2byte 0x0156, 0x0033, 0x00A8, 0x00E7, 0x00BA, 0x0078, 0x0071, 0x008B
	.2byte 0x0072, 0x00DA, 0x00E5, 0x00A6, 0x004F, 0x0089, 0x0106, 0x00C1
	.2byte 0x0016, 0x00B9, 0x0077, 0x011E, 0x0054, 0x0012, 0x016B, 0x0024
	.2byte 0x017C, 0x0136, 0x014F, 0x008D, 0x005E, 0x0126, 0x007C, 0x00A4
	.2byte 0x00CB, 0x0173, 0x007E, 0x0069, 0x0048, 0x0120, 0x00F2, 0x0167
	.2byte 0x0041, 0x00ED, 0x011A, 0x00D2, 0x006A, 0x006B, 0x00E3, 0x014B
	.2byte 0x0101, 0x00FE, 0x0150, 0x016E, 0x0091, 0x00D6, 0x003E, 0x007A
	.2byte 0x007F, 0x0110, 0x0049, 0x002A, 0x00DB, 0x0090, 0x00DD, 0x007B
	.2byte 0x0040, 0x00EB, 0x008E, 0x0113, 0x0063, 0x001F, 0x0052, 0x0130
	.2byte 0x017D, 0x0092, 0x015A, 0x0182, 0x00B5, 0x0022, 0x00CF, 0x0018
	.2byte 0x006C, 0x0065, 0x015C, 0x0043, 0x00EA, 0x0146, 0x00F6, 0x00A9
	.2byte 0x00C3, 0x00F1, 0x0061, 0x0037, 0x014C, 0x0050, 0x009D, 0x00C7
	.2byte 0x0073, 0x0079, 0x013D, 0x0144, 0x0104, 0x014A, 0x0127, 0x0055
	.2byte 0x0009, 0x0128, 0x016C, 0x0080, 0x013F, 0x00A0, 0x0056, 0x0006
	.2byte 0x004E, 0x0176, 0x012B, 0x0003, 0x0165, 0x009A, 0x0175, 0x004B
	.2byte 0x0158, 0x0174, 0x006F, 0x00D4, 0x0057, 0x0070, 0x00E8, 0x0067
	.2byte 0x0131, 0x0096, 0x00D9, 0x00CD, 0x0044, 0x0140, 0x0121, 0x005B
	.2byte 0x016D, 0x00F7, 0x00E6, 0x0152, 0x003B, 0x015E, 0x0151, 0x017A
	.2byte 0x00F3, 0x00F5, 0x00F4, 0x00FA, 0x00F8, 0x0177, 0x017B, 0x0180
	.2byte 0x005F, 0x0095, 0x00F9, 0x0083, 0x0143, 0x00E2, 0x0179, 0x0082
	.2byte 0x0129, 0x016A, 0x004C, 0x017E, 0x0132, 0x0141, 0x00D0, 0x008F
	.2byte 0x0178, 0x017F
	@ pret/pokeemerald-jp direct xref for 0x0853962E: pokedex.s: CreatePokedexList
	.globl gPokedexOrder_Height
gPokedexOrder_Height: @ 0x0853962E
	@ analyzed canonical ROM range 0x0853962E-0x08539AE3
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x4B6 entries=603
	.2byte 0x0032, 0x012A, 0x00B1, 0x000D, 0x00AC, 0x00AD, 0x00AF, 0x015F
	.2byte 0x00AE, 0x000A, 0x0114, 0x0084, 0x0085, 0x013B, 0x0015, 0x0010
	.2byte 0x00BF, 0x005A, 0x0013, 0x0051, 0x002E, 0x0109, 0x0181, 0x0068
	.2byte 0x0102, 0x00C2, 0x0074, 0x0034, 0x001D, 0x00DC, 0x0097, 0x014D
	.2byte 0x0130, 0x0137, 0x0138, 0x0066, 0x0019, 0x00B6, 0x013C, 0x0107
	.2byte 0x011D, 0x008A, 0x014B, 0x0062, 0x0118, 0x00BB, 0x00FF, 0x016E
	.2byte 0x004A, 0x00B7, 0x0153, 0x00EE, 0x0064, 0x0122, 0x012E, 0x00C6
	.2byte 0x00D3, 0x0007, 0x00FC, 0x0157, 0x002B, 0x010E, 0x0027, 0x011B
	.2byte 0x009B, 0x008C, 0x0108, 0x0144, 0x0020, 0x00A7, 0x0038, 0x0111
	.2byte 0x0105, 0x00E7, 0x00C9, 0x00AA, 0x00E9, 0x003C, 0x0173, 0x015D
	.2byte 0x0161, 0x009E, 0x00FB, 0x0168, 0x001B, 0x0166, 0x0172, 0x00E4
	.2byte 0x010A, 0x0135, 0x0004, 0x0133, 0x0116, 0x00DF, 0x0155, 0x00DE
	.2byte 0x013A, 0x00D1, 0x0025, 0x00F6, 0x0176, 0x0125, 0x00CC, 0x00EF
	.2byte 0x0023, 0x00D5, 0x00D8, 0x000E, 0x012C, 0x00B0, 0x0076, 0x012F
	.2byte 0x00B3, 0x00BC, 0x006D, 0x0033, 0x010C, 0x0142, 0x015B, 0x0139
	.2byte 0x00A3, 0x0148, 0x0145, 0x000B, 0x0045, 0x0169, 0x0014, 0x0103
	.2byte 0x0115, 0x00F0, 0x003A, 0x00C8, 0x0001, 0x00EC, 0x00DA, 0x011F
	.2byte 0x0119, 0x00BE, 0x0087, 0x001E, 0x00B8, 0x0124, 0x0042, 0x0123
	.2byte 0x011C, 0x0163, 0x00C0, 0x00BD, 0x0078, 0x00B4, 0x016B, 0x0036
	.2byte 0x00DB, 0x0053, 0x0029, 0x0089, 0x00A1, 0x013E, 0x002C, 0x001A
	.2byte 0x0081, 0x00D7, 0x0131, 0x0100, 0x00E0, 0x0021, 0x0088, 0x00E1
	.2byte 0x0048, 0x003F, 0x00FD, 0x0154, 0x009C, 0x00C4, 0x0058, 0x0098
	.2byte 0x0146, 0x012B, 0x0035, 0x0106, 0x0030, 0x0052, 0x004D, 0x0128
	.2byte 0x0151, 0x001C, 0x0060, 0x0072, 0x0039, 0x00A5, 0x0028, 0x002F
	.2byte 0x008B, 0x0126, 0x0008, 0x004B, 0x00C5, 0x0159, 0x003D, 0x0086
	.2byte 0x000F, 0x0069, 0x0046, 0x0171, 0x006F, 0x0002, 0x0160, 0x0112
	.2byte 0x010B, 0x0011, 0x00A8, 0x0056, 0x00BA, 0x009F, 0x0071, 0x0162
	.2byte 0x00E8, 0x0079, 0x0005, 0x00DD, 0x000C, 0x0149, 0x007D, 0x0156
	.2byte 0x012D, 0x014E, 0x0174, 0x0026, 0x00CF, 0x016C, 0x0147, 0x00F7
	.2byte 0x004F, 0x0152, 0x00F1, 0x0016, 0x002D, 0x0059, 0x00CD, 0x00B9
	.2byte 0x0167, 0x00C1, 0x010D, 0x006C, 0x00EB, 0x00AB, 0x0065, 0x010F
	.2byte 0x011E, 0x0099, 0x0075, 0x006E, 0x0117, 0x0177, 0x001F, 0x014C
	.2byte 0x0113, 0x0134, 0x014F, 0x008D, 0x0063, 0x0040, 0x0077, 0x0024
	.2byte 0x007E, 0x00CA, 0x005C, 0x007A, 0x003E, 0x0080, 0x017C, 0x00B5
	.2byte 0x0120, 0x00A6, 0x004C, 0x016D, 0x0054, 0x00E5, 0x0022, 0x007C
	.2byte 0x006B, 0x00EA, 0x00D2, 0x00ED, 0x00C3, 0x0158, 0x0104, 0x00F2
	.2byte 0x0110, 0x0127, 0x00CE, 0x007F, 0x005B, 0x0043, 0x00CB, 0x0012
	.2byte 0x00B2, 0x015A, 0x006A, 0x0031, 0x005E, 0x00D6, 0x016A, 0x007B
	.2byte 0x0175, 0x0136, 0x015C, 0x0041, 0x0061, 0x00A4, 0x0049, 0x0164
	.2byte 0x0091, 0x002A, 0x0178, 0x011A, 0x0009, 0x0050, 0x005D, 0x0044
	.2byte 0x0179, 0x013D, 0x00FE, 0x00E3, 0x0037, 0x0182, 0x0047, 0x004E
	.2byte 0x0006, 0x016F, 0x0057, 0x0090, 0x009D, 0x008E, 0x0170, 0x00D9
	.2byte 0x009A, 0x017A, 0x00D4, 0x00E6, 0x0093, 0x0055, 0x013F, 0x00A9
	.2byte 0x00A2, 0x003B, 0x00F3, 0x0101, 0x0143, 0x0070, 0x017B, 0x0017
	.2byte 0x014A, 0x0165, 0x017D, 0x00F5, 0x0092, 0x0003, 0x0067, 0x00C7
	.2byte 0x00F8, 0x0121, 0x0140, 0x0096, 0x0132, 0x008F, 0x00E2, 0x00F4
	.2byte 0x0095, 0x0073, 0x0129, 0x00A0, 0x0083, 0x0150, 0x0018, 0x017F
	.2byte 0x00FA, 0x0094, 0x017E, 0x00F9, 0x015E, 0x0082, 0x0180, 0x005F
	.2byte 0x00D0, 0x0141, 0x0000, 0x00A0, 0x0000, 0x0400, 0x0000, 0x40A0
	.2byte 0x0000, 0x0000, 0x0000, 0x40A0, 0x8000, 0x0000, 0x0000, 0x08A0
	.2byte 0x8000, 0x0400, 0x0000, 0x40A0, 0xC000, 0x0000, 0x0000, 0x80A0
	.2byte 0x0000, 0x0000, 0x0000, 0x0003, 0x001E, 0xFFFF, 0x0000, 0x0001
	.2byte 0x001E, 0xFFFF, 0x0000, 0x0010, 0x001E, 0xFFFF, 0x0000, 0x0030
	.2byte 0x001E, 0xFFFF, 0x0000, 0x0028, 0x001E, 0xFFFF, 0x0000, 0x0020
	.2byte 0x001E, 0xFFFF, 0x0000, 0x0038, 0x001E, 0xFFFF, 0x0000, 0x0040
	.2byte 0x001E, 0xFFFF, 0x0000, 0x0060, 0x001E, 0xFFFF, 0x0000, 0x00A0
	.2byte 0x001E, 0xFFFF, 0x0000, 0x00A8, 0x001E, 0xFFFF, 0x0000, 0x0080
	.2byte 0x001E, 0xFFFF, 0x0000, 0x0082, 0x001E, 0xFFFF, 0x0000, 0x0084
	.2byte 0x001E, 0xFFFF, 0x0000, 0x0086, 0x001E, 0xFFFF, 0x0000, 0x0088
	.2byte 0x001E, 0xFFFF, 0x0000, 0x008A, 0x001E, 0xFFFF, 0x0000, 0x008C
	.2byte 0x001E, 0xFFFF, 0x0000, 0x008E, 0x001E, 0xFFFF, 0x0000, 0x0090
	.2byte 0x001E, 0xFFFF, 0x0000, 0x0092, 0x001E, 0xFFFF, 0x0000, 0x00B0
	.2byte 0x001E, 0xFFFF, 0x0000, 0x00B2, 0x001E, 0xFFFF, 0x0000, 0x00B4
	.2byte 0x001E, 0xFFFF, 0x0000, 0x00B6, 0x001E, 0xFFFF, 0x0000, 0x00B8
	.2byte 0x001E, 0xFFFF, 0x0000, 0x00BA, 0x001E, 0xFFFF, 0x0000, 0x00BC
	.2byte 0x001E, 0xFFFF, 0x0000, 0x00BE, 0x001E, 0xFFFF, 0x0000, 0x00C0
	.2byte 0x001E, 0xFFFF, 0x0000, 0x00C2, 0x001E, 0xFFFF, 0x0000, 0x0004
	.2byte 0x001E, 0xFFFF, 0x0000, 0x9964, 0x0853, 0x996C, 0x0853, 0x9974
	.2byte 0x0853, 0x997C, 0x0853, 0x9984, 0x0853, 0x998C, 0x0853, 0x9994
	.2byte 0x0853, 0x999C, 0x0853, 0x99A4, 0x0853, 0x99AC, 0x0853, 0x99B4
	.2byte 0x0853, 0x99BC, 0x0853, 0x99C4, 0x0853, 0x99CC, 0x0853, 0x99D4
	.2byte 0x0853, 0x99DC, 0x0853, 0x99E4, 0x0853, 0x99EC, 0x0853, 0x99F4
	.2byte 0x0853, 0x99FC, 0x0853, 0x9A04, 0x0853, 0x9A0C, 0x0853, 0x9A14
	.2byte 0x0853, 0x9A1C, 0x0853, 0x9A24, 0x0853, 0x9A2C, 0x0853, 0x9A34
	.2byte 0x0853, 0x9A3C, 0x0853, 0x9A44, 0x0853, 0x9A4C, 0x0853, 0x9A54
	.2byte 0x0853, 0x9A5C, 0x0853
	@ pret/pokeemerald-jp direct xref for 0x08539AE4: pokedex.s: CreateInterfaceSprites
@ semantic aliases into gPokedexOrder_Height (no bytes emitted)
	.set sOamData_ScrollBar, gPokedexOrder_Height + 0x306 @ 0x08539934
	.set sOamData_ScrollArrow, gPokedexOrder_Height + 0x30E @ 0x0853993C
	.set sOamData_InterfaceText, gPokedexOrder_Height + 0x316 @ 0x08539944
	.set sOamData_RotatingPokeBall, gPokedexOrder_Height + 0x31E @ 0x0853994C
	.set sOamData_SeenOwnText, gPokedexOrder_Height + 0x326 @ 0x08539954
	.set sOamData_Dex8x16, gPokedexOrder_Height + 0x32E @ 0x0853995C
	.set sSpriteAnimTable_ScrollBar, gPokedexOrder_Height + 0x436 @ 0x08539A64
	.set sSpriteAnimTable_ScrollArrow, gPokedexOrder_Height + 0x43A @ 0x08539A68
	.set sSpriteAnimTable_RotatingPokeBall, gPokedexOrder_Height + 0x43E @ 0x08539A6C
	.set sSpriteAnimTable_InterfaceText, gPokedexOrder_Height + 0x442 @ 0x08539A70
	.set sSpriteAnimTable_SeenOwnText, gPokedexOrder_Height + 0x452 @ 0x08539A80
	.set sSpriteAnimTable_HoennNationalText, gPokedexOrder_Height + 0x45A @ 0x08539A88
	.set sSpriteAnimTable_HoennSeenOwnNumber, gPokedexOrder_Height + 0x462 @ 0x08539A90
	.set sSpriteAnimTable_NationalSeenOwnNumber, gPokedexOrder_Height + 0x48A @ 0x08539AB8
	.set sSpriteAnimTable_DexListStartMenuCursor, gPokedexOrder_Height + 0x4B2 @ 0x08539AE0

	.globl gPokedexScrollBarSpriteTemplate
gPokedexScrollBarSpriteTemplate: @ 0x08539AE4
	@ analyzed canonical ROM range 0x08539AE4-0x08539AFB
sScrollBarSpriteTemplate: @ 0x08539AE4
	rodata_sprite_template 0x1000, 0x1000, sOamData_ScrollBar, sSpriteAnimTable_ScrollBar, 0, gDummySpriteAffineAnimTable, SpriteCB_Scrollbar
	@ pret/pokeemerald-jp direct xref for 0x08539AFC: pokedex.s: CreateInterfaceSprites, CreateSearchParameterScrollArrows
	.globl gPokedexScrollArrowSpriteTemplate
gPokedexScrollArrowSpriteTemplate: @ 0x08539AFC
	@ analyzed canonical ROM range 0x08539AFC-0x08539B13
sScrollArrowSpriteTemplate: @ 0x08539AFC
	rodata_sprite_template 0x1000, 0x1000, sOamData_ScrollArrow, sSpriteAnimTable_ScrollArrow, 0, gDummySpriteAffineAnimTable, SpriteCB_ScrollArrow
	@ pret/pokeemerald-jp direct xref for 0x08539B14: pokedex.s: CreateInterfaceSprites
	.globl gPokedexInterfaceTextSpriteTemplate
gPokedexInterfaceTextSpriteTemplate: @ 0x08539B14
	@ analyzed canonical ROM range 0x08539B14-0x08539B2B
sInterfaceTextSpriteTemplate: @ 0x08539B14
	rodata_sprite_template 0x1000, 0x1000, sOamData_InterfaceText, sSpriteAnimTable_InterfaceText, 0, gDummySpriteAffineAnimTable, SpriteCB_DexListInterfaceText
	@ pret/pokeemerald-jp direct xref for 0x08539B2C: pokedex.s: CreateInterfaceSprites
	.globl gPokedexRotatingPokeBallSpriteTemplate
gPokedexRotatingPokeBallSpriteTemplate: @ 0x08539B2C
	@ analyzed canonical ROM range 0x08539B2C-0x08539B43
sRotatingPokeBallSpriteTemplate: @ 0x08539B2C
	rodata_sprite_template 0x1000, 0x1000, sOamData_RotatingPokeBall, sSpriteAnimTable_RotatingPokeBall, 0, gDummySpriteAffineAnimTable, SpriteCB_RotatingPokeBall
	@ pret/pokeemerald-jp direct xref for 0x08539B44: pokedex.s: CreateInterfaceSprites
	.globl gPokedexSeenOwnTextSpriteTemplate
gPokedexSeenOwnTextSpriteTemplate: @ 0x08539B44
	@ analyzed canonical ROM range 0x08539B44-0x08539B5B
sSeenOwnTextSpriteTemplate: @ 0x08539B44
	rodata_sprite_template 0x1000, 0x1000, sOamData_SeenOwnText, sSpriteAnimTable_SeenOwnText, 0, gDummySpriteAffineAnimTable, SpriteCB_SeenOwnInfo
	@ pret/pokeemerald-jp direct xref for 0x08539B5C: pokedex.s: CreateInterfaceSprites
	.globl gPokedexHoennNationalTextSpriteTemplate
gPokedexHoennNationalTextSpriteTemplate: @ 0x08539B5C
	@ analyzed canonical ROM range 0x08539B5C-0x08539B73
sHoennNationalTextSpriteTemplate: @ 0x08539B5C
	rodata_sprite_template 0x1000, 0x1000, sOamData_InterfaceText, sSpriteAnimTable_HoennNationalText, 0, gDummySpriteAffineAnimTable, SpriteCB_SeenOwnInfo
	@ pret/pokeemerald-jp direct xref for 0x08539B74: pokedex.s: CreateInterfaceSprites
	.globl gPokedexHoennDexSeenOwnNumberSpriteTemplate
gPokedexHoennDexSeenOwnNumberSpriteTemplate: @ 0x08539B74
	@ analyzed canonical ROM range 0x08539B74-0x08539B8B
sHoennDexSeenOwnNumberSpriteTemplate: @ 0x08539B74
	rodata_sprite_template 0x1000, 0x1000, sOamData_Dex8x16, sSpriteAnimTable_HoennSeenOwnNumber, 0, gDummySpriteAffineAnimTable, SpriteCB_SeenOwnInfo
	@ pret/pokeemerald-jp direct xref for 0x08539B8C: pokedex.s: CreateInterfaceSprites
	.globl gPokedexNationalDexSeenOwnNumberSpriteTemplate
gPokedexNationalDexSeenOwnNumberSpriteTemplate: @ 0x08539B8C
	@ analyzed canonical ROM range 0x08539B8C-0x08539BA3
sNationalDexSeenOwnNumberSpriteTemplate: @ 0x08539B8C
	rodata_sprite_template 0x1000, 0x1000, sOamData_Dex8x16, sSpriteAnimTable_NationalSeenOwnNumber, 0, gDummySpriteAffineAnimTable, SpriteCB_SeenOwnInfo
	@ pret/pokeemerald-jp direct xref for 0x08539BA4: pokedex.s: CreateInterfaceSprites
	.globl gPokedexListStartMenuCursorSpriteTemplate
gPokedexListStartMenuCursorSpriteTemplate: @ 0x08539BA4
	@ analyzed canonical ROM range 0x08539BA4-0x08539BBB
sDexListStartMenuCursorSpriteTemplate: @ 0x08539BA4
	rodata_sprite_template 0x1000, 0x1000, sOamData_Dex8x16, sSpriteAnimTable_DexListStartMenuCursor, 0, gDummySpriteAffineAnimTable, SpriteCB_DexListStartMenuCursor
	@ pret/pokeemerald-jp direct xref for 0x08539BBC: pokedex.s: LoadPokedexListPage, Task_LoadSearchMenu
	.globl gPokedexInterfaceSpriteSheet
gPokedexInterfaceSpriteSheet: @ 0x08539BBC
	@ analyzed canonical ROM range 0x08539BBC-0x08539BCB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x88EC, 0x0853, 0x2000, 0x1000, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x08539BCC: pokedex.s: LoadPokedexListPage, Task_LoadSearchMenu
	.globl gPokedexInterfaceSpritePalette
gPokedexInterfaceSpritePalette: @ 0x08539BCC
	@ analyzed canonical ROM range 0x08539BCC-0x08539BDB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x7420, 0x0853, 0x1000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x08539BDC: pokedex.s: TryDoPokedexScroll
	.globl gPokedexScrollMonIncrements
gPokedexScrollMonIncrements: @ 0x08539BDC
	@ analyzed canonical ROM range 0x08539BDC-0x08539BE0
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x5 bytes=5
	.byte 0x04, 0x08, 0x10, 0x20, 0x20
	@ pret/pokeemerald-jp direct xref for 0x08539BE1: pokedex.s: TryDoPokedexScroll
	.globl gPokedexScrollTimers
gPokedexScrollTimers: @ 0x08539BE1
	@ analyzed canonical ROM range 0x08539BE1-0x08539BE7
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x7 bytes=7
	.byte 0x08, 0x04, 0x02, 0x01, 0x01, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x08539BE8: pokedex.s: LoadPokedexListPage
	.globl gPokedexListBgTemplates
gPokedexListBgTemplates: @ 0x08539BE8
	@ analyzed canonical ROM range 0x08539BE8-0x08539BF7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x00C0, 0x0000, 0x10D1, 0x0000, 0x20EA, 0x0000, 0x30F3, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x08539BF8: pokedex.s: LoadPokedexListPage
	.globl gPokedexListWindowTemplates
gPokedexListWindowTemplates: @ 0x08539BF8
	@ analyzed canonical ROM range 0x08539BF8-0x08539C07
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x0002, 0x2000, 0x0020, 0x0001, 0x00FF, 0x0000, 0x0000, 0x0000
	.globl sText_No000
	@ src/pokedex.c:850 sText_No000
	.globl sText_No000
sText_No000: @ 0x08539C08
	.string "{NO}000{EOS}"
	.if (. - sText_No000) > 0x6
	.error "sText_No000 may not grow beyond its original slot"
	.endif
	.if (. - sText_No000) < 0x6
	.space 0x6 - (. - sText_No000)
	.endif
	@ pret/pokeemerald-jp direct xref for 0x08539C0E: pokedex.s: CreateCaughtBall
	.globl sCaughtBall_Gfx
sCaughtBall_Gfx: @ 0x08539C0E
	@ analyzed canonical ROM range 0x08539C0E-0x08539C4F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x42 entries=33
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0xFF00, 0x000F, 0xBBF0, 0x00FB, 0xFFBF, 0x0FBB
	.2byte 0x1FFF, 0x0FFF, 0xF11F, 0x0F1F, 0x11F0, 0x00F1, 0xFF00, 0x000F
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000
.elseif .L__merged_file_select_734848f43c88 == 2
	@ 16-color black silhouette palette for the Pokedex size screen.
	.globl sSizeScreenSilhouettePalJP
sSizeScreenSilhouettePalJP: @ 0x085430F0
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x08543110: pokedex.s: LoadInfoScreen
	.globl gPokedexInfoScreenBgTemplates
gPokedexInfoScreenBgTemplates: @ 0x08543110
	@ analyzed canonical ROM range 0x08543110-0x0854311F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x30C8, 0x0000, 0x00D1, 0x0000, 0x10EA, 0x0000, 0x20F3, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x08543120: pokedex.s: LoadInfoScreen
	.globl gPokedexInfoScreenWindowTemplates
gPokedexInfoScreenWindowTemplates: @ 0x08543120
	@ analyzed canonical ROM range 0x08543120-0x08543147
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x28 entries=20
	.2byte 0x0002, 0x2000, 0x0014, 0x0001, 0x1902, 0x0208, 0x0F02, 0x0281
	.2byte 0x0000, 0x200C, 0x0807, 0x0285, 0x1202, 0x0A03, 0x0908, 0x0365
	.2byte 0x00FF, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x08543148: pokedex.s: Task_DisplayCaughtMonDexPage
	.globl gPokedexNewEntryInfoScreenBgTemplates
gPokedexNewEntryInfoScreenBgTemplates: @ 0x08543148
	@ analyzed canonical ROM range 0x08543148-0x0854314F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x20EA, 0x0000, 0x30F7, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x08543150: pokedex.s: Task_DisplayCaughtMonDexPage
	.globl gPokedexNewEntryInfoScreenWindowTemplates
gPokedexNewEntryInfoScreenWindowTemplates: @ 0x08543150
	@ analyzed canonical ROM range 0x08543150-0x08543167
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x18 entries=12
	.2byte 0x0002, 0x2000, 0x0014, 0x0001, 0x1902, 0x0208, 0x0F02, 0x0281
	.2byte 0x00FF, 0x0000, 0x0000, 0x0000
	@ duplicate Pokédex footprint/palette semantic group removed; canonical definitions follow
	.globl gMonFootprintTable
gMonFootprintTable: @ 0x08543168
	@ 413 species-indexed footprint pointers through SPECIES_EGG.
	.4byte gMonIcon_None + 0x400 @ [SPECIES_NONE]
	.4byte gMonIcon_None + 0x400 @ [SPECIES_BULBASAUR]
	.4byte gMonIcon_Ivysaur + 0x400 @ [SPECIES_IVYSAUR]
	.4byte gMonIcon_Venusaur + 0x400 @ [SPECIES_VENUSAUR]
	.4byte gMonIcon_Charmander + 0x400 @ [SPECIES_CHARMANDER]
	.4byte gMonIcon_Charmeleon + 0x400 @ [SPECIES_CHARMELEON]
	.4byte gMonIcon_Charizard + 0x400 @ [SPECIES_CHARIZARD]
	.4byte gMonIcon_Squirtle + 0x400 @ [SPECIES_SQUIRTLE]
	.4byte gMonFootprint_Wartortle @ [SPECIES_WARTORTLE]
	.4byte gMonFootprint_Blastoise @ [SPECIES_BLASTOISE]
	.4byte gMonFootprint_Caterpie @ [SPECIES_CATERPIE]
	.4byte gMonFootprint_Metapod @ [SPECIES_METAPOD]
	.4byte gMonFootprint_Butterfree @ [SPECIES_BUTTERFREE]
	.4byte gMonFootprint_Weedle @ [SPECIES_WEEDLE]
	.4byte gMonFootprint_Kakuna @ [SPECIES_KAKUNA]
	.4byte gMonFootprint_Beedrill @ [SPECIES_BEEDRILL]
	.4byte gMonFootprint_Pidgey @ [SPECIES_PIDGEY]
	.4byte gMonFootprint_Pidgeotto @ [SPECIES_PIDGEOTTO]
	.4byte gMonFootprint_Pidgeot @ [SPECIES_PIDGEOT]
	.4byte gMonFootprint_Rattata @ [SPECIES_RATTATA]
	.4byte gMonFootprint_Raticate @ [SPECIES_RATICATE]
	.4byte gMonFootprint_Spearow @ [SPECIES_SPEAROW]
	.4byte gMonFootprint_Fearow @ [SPECIES_FEAROW]
	.4byte gMonFootprint_Ekans @ [SPECIES_EKANS]
	.4byte gMonFootprint_Arbok @ [SPECIES_ARBOK]
	.4byte gMonFootprint_Pikachu @ [SPECIES_PIKACHU]
	.4byte gMonFootprint_Raichu @ [SPECIES_RAICHU]
	.4byte gMonFootprint_Sandshrew @ [SPECIES_SANDSHREW]
	.4byte gMonFootprint_Sandslash @ [SPECIES_SANDSLASH]
	.4byte gMonFootprint_NidoranF @ [SPECIES_NIDORAN_F]
	.4byte gMonFootprint_Nidorina @ [SPECIES_NIDORINA]
	.4byte gMonFootprint_Nidoqueen @ [SPECIES_NIDOQUEEN]
	.4byte gMonFootprint_NidoranM @ [SPECIES_NIDORAN_M]
	.4byte gMonFootprint_Nidorino @ [SPECIES_NIDORINO]
	.4byte gMonFootprint_Nidoking @ [SPECIES_NIDOKING]
	.4byte gMonFootprint_Clefairy @ [SPECIES_CLEFAIRY]
	.4byte gMonFootprint_Clefable @ [SPECIES_CLEFABLE]
	.4byte gMonFootprint_Vulpix @ [SPECIES_VULPIX]
	.4byte gMonFootprint_Ninetales @ [SPECIES_NINETALES]
	.4byte gMonFootprint_Jigglypuff @ [SPECIES_JIGGLYPUFF]
	.4byte gMonFootprint_Wigglytuff @ [SPECIES_WIGGLYTUFF]
	.4byte gMonFootprint_Zubat @ [SPECIES_ZUBAT]
	.4byte gMonFootprint_Golbat @ [SPECIES_GOLBAT]
	.4byte gMonFootprint_Oddish @ [SPECIES_ODDISH]
	.4byte gMonFootprint_Gloom @ [SPECIES_GLOOM]
	.4byte gMonFootprint_Vileplume @ [SPECIES_VILEPLUME]
	.4byte gMonFootprint_Paras @ [SPECIES_PARAS]
	.4byte gMonFootprint_Parasect @ [SPECIES_PARASECT]
	.4byte gMonFootprint_Venonat @ [SPECIES_VENONAT]
	.4byte gMonFootprint_Venomoth @ [SPECIES_VENOMOTH]
	.4byte gMonFootprint_Diglett @ [SPECIES_DIGLETT]
	.4byte gMonFootprint_Dugtrio @ [SPECIES_DUGTRIO]
	.4byte gMonFootprint_Meowth @ [SPECIES_MEOWTH]
	.4byte gMonFootprint_Persian @ [SPECIES_PERSIAN]
	.4byte gMonFootprint_Psyduck @ [SPECIES_PSYDUCK]
	.4byte gMonFootprint_Golduck @ [SPECIES_GOLDUCK]
	.4byte gMonFootprint_Mankey @ [SPECIES_MANKEY]
	.4byte gMonFootprint_Primeape @ [SPECIES_PRIMEAPE]
	.4byte gMonFootprint_Growlithe @ [SPECIES_GROWLITHE]
	.4byte gMonFootprint_Arcanine @ [SPECIES_ARCANINE]
	.4byte gMonFootprint_Poliwag @ [SPECIES_POLIWAG]
	.4byte gMonFootprint_Poliwhirl @ [SPECIES_POLIWHIRL]
	.4byte gMonFootprint_Poliwrath @ [SPECIES_POLIWRATH]
	.4byte gMonFootprint_Abra @ [SPECIES_ABRA]
	.4byte gMonFootprint_Kadabra @ [SPECIES_KADABRA]
	.4byte gMonFootprint_Alakazam @ [SPECIES_ALAKAZAM]
	.4byte gMonFootprint_Machop @ [SPECIES_MACHOP]
	.4byte gMonFootprint_Machoke @ [SPECIES_MACHOKE]
	.4byte gMonFootprint_Machamp @ [SPECIES_MACHAMP]
	.4byte gMonFootprint_Bellsprout @ [SPECIES_BELLSPROUT]
	.4byte gMonFootprint_Weepinbell @ [SPECIES_WEEPINBELL]
	.4byte gMonFootprint_Victreebel @ [SPECIES_VICTREEBEL]
	.4byte gMonFootprint_Tentacool @ [SPECIES_TENTACOOL]
	.4byte gMonFootprint_Tentacruel @ [SPECIES_TENTACRUEL]
	.4byte gMonFootprint_Geodude @ [SPECIES_GEODUDE]
	.4byte gMonFootprint_Graveler @ [SPECIES_GRAVELER]
	.4byte gMonFootprint_Golem @ [SPECIES_GOLEM]
	.4byte gMonFootprint_Ponyta @ [SPECIES_PONYTA]
	.4byte gMonFootprint_Rapidash @ [SPECIES_RAPIDASH]
	.4byte gMonFootprint_Slowpoke @ [SPECIES_SLOWPOKE]
	.4byte gMonFootprint_Slowbro @ [SPECIES_SLOWBRO]
	.4byte gMonFootprint_Magnemite @ [SPECIES_MAGNEMITE]
	.4byte gMonFootprint_Magneton @ [SPECIES_MAGNETON]
	.4byte gMonFootprint_Farfetchd @ [SPECIES_FARFETCHD]
	.4byte gMonFootprint_Doduo @ [SPECIES_DODUO]
	.4byte gMonFootprint_Dodrio @ [SPECIES_DODRIO]
	.4byte gMonFootprint_Seel @ [SPECIES_SEEL]
	.4byte gMonFootprint_Dewgong @ [SPECIES_DEWGONG]
	.4byte gMonFootprint_Grimer @ [SPECIES_GRIMER]
	.4byte gMonFootprint_Muk @ [SPECIES_MUK]
	.4byte gMonFootprint_Shellder @ [SPECIES_SHELLDER]
	.4byte gMonFootprint_Cloyster @ [SPECIES_CLOYSTER]
	.4byte gMonFootprint_Gastly @ [SPECIES_GASTLY]
	.4byte gMonFootprint_Haunter @ [SPECIES_HAUNTER]
	.4byte gMonFootprint_Gengar @ [SPECIES_GENGAR]
	.4byte gMonFootprint_Onix @ [SPECIES_ONIX]
	.4byte gMonFootprint_Drowzee @ [SPECIES_DROWZEE]
	.4byte gMonFootprint_Hypno @ [SPECIES_HYPNO]
	.4byte gMonFootprint_Krabby @ [SPECIES_KRABBY]
	.4byte gMonFootprint_Kingler @ [SPECIES_KINGLER]
	.4byte gMonFootprint_Voltorb @ [SPECIES_VOLTORB]
	.4byte gMonFootprint_Electrode @ [SPECIES_ELECTRODE]
	.4byte gMonFootprint_Exeggcute @ [SPECIES_EXEGGCUTE]
	.4byte gMonFootprint_Exeggutor @ [SPECIES_EXEGGUTOR]
	.4byte gMonFootprint_Cubone @ [SPECIES_CUBONE]
	.4byte gMonFootprint_Marowak @ [SPECIES_MAROWAK]
	.4byte gMonFootprint_Hitmonlee @ [SPECIES_HITMONLEE]
	.4byte gMonFootprint_Hitmonchan @ [SPECIES_HITMONCHAN]
	.4byte gMonFootprint_Lickitung @ [SPECIES_LICKITUNG]
	.4byte gMonFootprint_Koffing @ [SPECIES_KOFFING]
	.4byte gMonFootprint_Weezing @ [SPECIES_WEEZING]
	.4byte gMonFootprint_Rhyhorn @ [SPECIES_RHYHORN]
	.4byte gMonFootprint_Rhydon @ [SPECIES_RHYDON]
	.4byte gMonFootprint_Chansey @ [SPECIES_CHANSEY]
	.4byte gMonFootprint_Tangela @ [SPECIES_TANGELA]
	.4byte gMonFootprint_Kangaskhan @ [SPECIES_KANGASKHAN]
	.4byte gMonFootprint_Horsea @ [SPECIES_HORSEA]
	.4byte gMonFootprint_Seadra @ [SPECIES_SEADRA]
	.4byte gMonFootprint_Goldeen @ [SPECIES_GOLDEEN]
	.4byte gMonFootprint_Seaking @ [SPECIES_SEAKING]
	.4byte gMonFootprint_Staryu @ [SPECIES_STARYU]
	.4byte gMonFootprint_Starmie @ [SPECIES_STARMIE]
	.4byte gMonFootprint_MrMime @ [SPECIES_MR_MIME]
	.4byte gMonFootprint_Scyther @ [SPECIES_SCYTHER]
	.4byte gMonFootprint_Jynx @ [SPECIES_JYNX]
	.4byte gMonFootprint_Electabuzz @ [SPECIES_ELECTABUZZ]
	.4byte gMonFootprint_Magmar @ [SPECIES_MAGMAR]
	.4byte gMonFootprint_Pinsir @ [SPECIES_PINSIR]
	.4byte gMonFootprint_Tauros @ [SPECIES_TAUROS]
	.4byte gMonFootprint_Magikarp @ [SPECIES_MAGIKARP]
	.4byte gMonFootprint_Gyarados @ [SPECIES_GYARADOS]
	.4byte gMonFootprint_Lapras @ [SPECIES_LAPRAS]
	.4byte gMonFootprint_Ditto @ [SPECIES_DITTO]
	.4byte gMonFootprint_Eevee @ [SPECIES_EEVEE]
	.4byte gMonFootprint_Vaporeon @ [SPECIES_VAPOREON]
	.4byte gMonFootprint_Jolteon @ [SPECIES_JOLTEON]
	.4byte gMonFootprint_Flareon @ [SPECIES_FLAREON]
	.4byte gMonFootprint_Porygon @ [SPECIES_PORYGON]
	.4byte gMonFootprint_Omanyte @ [SPECIES_OMANYTE]
	.4byte gMonFootprint_Omastar @ [SPECIES_OMASTAR]
	.4byte gMonFootprint_Kabuto @ [SPECIES_KABUTO]
	.4byte gMonFootprint_Kabutops @ [SPECIES_KABUTOPS]
	.4byte gMonFootprint_Aerodactyl @ [SPECIES_AERODACTYL]
	.4byte gMonFootprint_Snorlax @ [SPECIES_SNORLAX]
	.4byte gMonFootprint_Articuno @ [SPECIES_ARTICUNO]
	.4byte gMonFootprint_Zapdos @ [SPECIES_ZAPDOS]
	.4byte gMonFootprint_Moltres @ [SPECIES_MOLTRES]
	.4byte gMonFootprint_Dratini @ [SPECIES_DRATINI]
	.4byte gMonFootprint_Dragonair @ [SPECIES_DRAGONAIR]
	.4byte gMonFootprint_Dragonite @ [SPECIES_DRAGONITE]
	.4byte gMonFootprint_Mewtwo @ [SPECIES_MEWTWO]
	.4byte gMonFootprint_Mew @ [SPECIES_MEW]
	.4byte gMonFootprint_Chikorita @ [SPECIES_CHIKORITA]
	.4byte gMonFootprint_Bayleef @ [SPECIES_BAYLEEF]
	.4byte gMonFootprint_Meganium @ [SPECIES_MEGANIUM]
	.4byte gMonFootprint_Cyndaquil @ [SPECIES_CYNDAQUIL]
	.4byte gMonFootprint_Quilava @ [SPECIES_QUILAVA]
	.4byte gMonFootprint_Typhlosion @ [SPECIES_TYPHLOSION]
	.4byte gMonFootprint_Totodile @ [SPECIES_TOTODILE]
	.4byte gMonFootprint_Croconaw @ [SPECIES_CROCONAW]
	.4byte gMonFootprint_Feraligatr @ [SPECIES_FERALIGATR]
	.4byte gMonFootprint_Sentret @ [SPECIES_SENTRET]
	.4byte gMonFootprint_Furret @ [SPECIES_FURRET]
	.4byte gMonFootprint_Hoothoot @ [SPECIES_HOOTHOOT]
	.4byte gMonFootprint_Noctowl @ [SPECIES_NOCTOWL]
	.4byte gMonFootprint_Ledyba @ [SPECIES_LEDYBA]
	.4byte gMonFootprint_Ledian @ [SPECIES_LEDIAN]
	.4byte gMonFootprint_Spinarak @ [SPECIES_SPINARAK]
	.4byte gMonFootprint_Ariados @ [SPECIES_ARIADOS]
	.4byte gMonFootprint_Crobat @ [SPECIES_CROBAT]
	.4byte gMonFootprint_Chinchou @ [SPECIES_CHINCHOU]
	.4byte gMonFootprint_Lanturn @ [SPECIES_LANTURN]
	.4byte gMonFootprint_Pichu @ [SPECIES_PICHU]
	.4byte gMonFootprint_Cleffa @ [SPECIES_CLEFFA]
	.4byte gMonFootprint_Igglybuff @ [SPECIES_IGGLYBUFF]
	.4byte gMonFootprint_Togepi @ [SPECIES_TOGEPI]
	.4byte gMonFootprint_Togetic @ [SPECIES_TOGETIC]
	.4byte gMonFootprint_Natu @ [SPECIES_NATU]
	.4byte gMonFootprint_Xatu @ [SPECIES_XATU]
	.4byte gMonFootprint_Mareep @ [SPECIES_MAREEP]
	.4byte gMonFootprint_Flaaffy @ [SPECIES_FLAAFFY]
	.4byte gMonFootprint_Ampharos @ [SPECIES_AMPHAROS]
	.4byte gMonFootprint_Bellossom @ [SPECIES_BELLOSSOM]
	.4byte gMonFootprint_Marill @ [SPECIES_MARILL]
	.4byte gMonFootprint_Azumarill @ [SPECIES_AZUMARILL]
	.4byte gMonFootprint_Sudowoodo @ [SPECIES_SUDOWOODO]
	.4byte gMonFootprint_Politoed @ [SPECIES_POLITOED]
	.4byte gMonFootprint_Hoppip @ [SPECIES_HOPPIP]
	.4byte gMonFootprint_Skiploom @ [SPECIES_SKIPLOOM]
	.4byte gMonFootprint_Jumpluff @ [SPECIES_JUMPLUFF]
	.4byte gMonFootprint_Aipom @ [SPECIES_AIPOM]
	.4byte gMonFootprint_Sunkern @ [SPECIES_SUNKERN]
	.4byte gMonFootprint_Sunflora @ [SPECIES_SUNFLORA]
	.4byte gMonFootprint_Yanma @ [SPECIES_YANMA]
	.4byte gMonFootprint_Wooper @ [SPECIES_WOOPER]
	.4byte gMonFootprint_Quagsire @ [SPECIES_QUAGSIRE]
	.4byte gMonFootprint_Espeon @ [SPECIES_ESPEON]
	.4byte gMonFootprint_Umbreon @ [SPECIES_UMBREON]
	.4byte gMonFootprint_Murkrow @ [SPECIES_MURKROW]
	.4byte gMonFootprint_Slowking @ [SPECIES_SLOWKING]
	.4byte gMonFootprint_Misdreavus @ [SPECIES_MISDREAVUS]
	.4byte gMonFootprint_Unown @ [SPECIES_UNOWN]
	.4byte gMonFootprint_Wobbuffet @ [SPECIES_WOBBUFFET]
	.4byte gMonFootprint_Girafarig @ [SPECIES_GIRAFARIG]
	.4byte gMonFootprint_Pineco @ [SPECIES_PINECO]
	.4byte gMonFootprint_Forretress @ [SPECIES_FORRETRESS]
	.4byte gMonFootprint_Dunsparce @ [SPECIES_DUNSPARCE]
	.4byte gMonFootprint_Gligar @ [SPECIES_GLIGAR]
	.4byte gMonFootprint_Steelix @ [SPECIES_STEELIX]
	.4byte gMonFootprint_Snubbull @ [SPECIES_SNUBBULL]
	.4byte gMonFootprint_Granbull @ [SPECIES_GRANBULL]
	.4byte gMonFootprint_Qwilfish @ [SPECIES_QWILFISH]
	.4byte gMonFootprint_Scizor @ [SPECIES_SCIZOR]
	.4byte gMonFootprint_Shuckle @ [SPECIES_SHUCKLE]
	.4byte gMonFootprint_Heracross @ [SPECIES_HERACROSS]
	.4byte gMonFootprint_Sneasel @ [SPECIES_SNEASEL]
	.4byte gMonFootprint_Teddiursa @ [SPECIES_TEDDIURSA]
	.4byte gMonFootprint_Ursaring @ [SPECIES_URSARING]
	.4byte gMonFootprint_Slugma @ [SPECIES_SLUGMA]
	.4byte gMonFootprint_Magcargo @ [SPECIES_MAGCARGO]
	.4byte gMonFootprint_Swinub @ [SPECIES_SWINUB]
	.4byte gMonFootprint_Piloswine @ [SPECIES_PILOSWINE]
	.4byte gMonFootprint_Corsola @ [SPECIES_CORSOLA]
	.4byte gMonFootprint_Remoraid @ [SPECIES_REMORAID]
	.4byte gMonFootprint_Octillery @ [SPECIES_OCTILLERY]
	.4byte gMonFootprint_Delibird @ [SPECIES_DELIBIRD]
	.4byte gMonFootprint_Mantine @ [SPECIES_MANTINE]
	.4byte gMonFootprint_Skarmory @ [SPECIES_SKARMORY]
	.4byte gMonFootprint_Houndour @ [SPECIES_HOUNDOUR]
	.4byte gMonFootprint_Houndoom @ [SPECIES_HOUNDOOM]
	.4byte gMonFootprint_Kingdra @ [SPECIES_KINGDRA]
	.4byte gMonFootprint_Phanpy @ [SPECIES_PHANPY]
	.4byte gMonFootprint_Donphan @ [SPECIES_DONPHAN]
	.4byte gMonFootprint_Porygon2 @ [SPECIES_PORYGON2]
	.4byte gMonFootprint_Stantler @ [SPECIES_STANTLER]
	.4byte gMonFootprint_Smeargle @ [SPECIES_SMEARGLE]
	.4byte gMonFootprint_Tyrogue @ [SPECIES_TYROGUE]
	.4byte gMonFootprint_Hitmontop @ [SPECIES_HITMONTOP]
	.4byte gMonFootprint_Smoochum @ [SPECIES_SMOOCHUM]
	.4byte gMonFootprint_Elekid @ [SPECIES_ELEKID]
	.4byte gMonFootprint_Magby @ [SPECIES_MAGBY]
	.4byte gMonFootprint_Miltank @ [SPECIES_MILTANK]
	.4byte gMonFootprint_Blissey @ [SPECIES_BLISSEY]
	.4byte gMonFootprint_Raikou @ [SPECIES_RAIKOU]
	.4byte gMonFootprint_Entei @ [SPECIES_ENTEI]
	.4byte gMonFootprint_Suicune @ [SPECIES_SUICUNE]
	.4byte gMonFootprint_Larvitar @ [SPECIES_LARVITAR]
	.4byte gMonFootprint_Pupitar @ [SPECIES_PUPITAR]
	.4byte gMonFootprint_Tyranitar @ [SPECIES_TYRANITAR]
	.4byte gMonFootprint_Lugia @ [SPECIES_LUGIA]
	.4byte gMonFootprint_HoOh @ [SPECIES_HO_OH]
	.4byte gMonIcon_Celebi + 0x400 @ [SPECIES_CELEBI]
	.4byte gMonFootprint_OldUnownB @ [SPECIES_OLD_UNOWN_B]
	.4byte gMonFootprint_OldUnownC @ [SPECIES_OLD_UNOWN_C]
	.4byte gMonFootprint_OldUnownD @ [SPECIES_OLD_UNOWN_D]
	.4byte gMonFootprint_OldUnownE @ [SPECIES_OLD_UNOWN_E]
	.4byte gMonFootprint_OldUnownF @ [SPECIES_OLD_UNOWN_F]
	.4byte gMonFootprint_OldUnownG @ [SPECIES_OLD_UNOWN_G]
	.4byte gMonFootprint_OldUnownH @ [SPECIES_OLD_UNOWN_H]
	.4byte gMonFootprint_OldUnownI @ [SPECIES_OLD_UNOWN_I]
	.4byte gMonFootprint_OldUnownJ @ [SPECIES_OLD_UNOWN_J]
	.4byte gMonFootprint_OldUnownK @ [SPECIES_OLD_UNOWN_K]
	.4byte gMonFootprint_OldUnownL @ [SPECIES_OLD_UNOWN_L]
	.4byte gMonFootprint_OldUnownM @ [SPECIES_OLD_UNOWN_M]
	.4byte gMonFootprint_OldUnownN @ [SPECIES_OLD_UNOWN_N]
	.4byte gMonFootprint_OldUnownO @ [SPECIES_OLD_UNOWN_O]
	.4byte gMonFootprint_OldUnownP @ [SPECIES_OLD_UNOWN_P]
	.4byte gMonFootprint_OldUnownQ @ [SPECIES_OLD_UNOWN_Q]
	.4byte gMonFootprint_OldUnownR @ [SPECIES_OLD_UNOWN_R]
	.4byte gMonFootprint_OldUnownS @ [SPECIES_OLD_UNOWN_S]
	.4byte gMonFootprint_OldUnownT @ [SPECIES_OLD_UNOWN_T]
	.4byte gMonFootprint_OldUnownU @ [SPECIES_OLD_UNOWN_U]
	.4byte gMonFootprint_OldUnownV @ [SPECIES_OLD_UNOWN_V]
	.4byte gMonFootprint_OldUnownW @ [SPECIES_OLD_UNOWN_W]
	.4byte gMonFootprint_OldUnownX @ [SPECIES_OLD_UNOWN_X]
	.4byte gMonFootprint_OldUnownY @ [SPECIES_OLD_UNOWN_Y]
	.4byte gMonFootprint_OldUnownZ @ [SPECIES_OLD_UNOWN_Z]
	.4byte gMonFootprint_Treecko @ [SPECIES_TREECKO]
	.4byte gMonFootprint_Grovyle @ [SPECIES_GROVYLE]
	.4byte gMonFootprint_Sceptile @ [SPECIES_SCEPTILE]
	.4byte gMonFootprint_Torchic @ [SPECIES_TORCHIC]
	.4byte gMonFootprint_Combusken @ [SPECIES_COMBUSKEN]
	.4byte gMonFootprint_Blaziken @ [SPECIES_BLAZIKEN]
	.4byte gMonFootprint_Mudkip @ [SPECIES_MUDKIP]
	.4byte gMonFootprint_Marshtomp @ [SPECIES_MARSHTOMP]
	.4byte gMonFootprint_Swampert @ [SPECIES_SWAMPERT]
	.4byte gMonFootprint_Poochyena @ [SPECIES_POOCHYENA]
	.4byte gMonFootprint_Mightyena @ [SPECIES_MIGHTYENA]
	.4byte gMonFootprint_Zigzagoon @ [SPECIES_ZIGZAGOON]
	.4byte gMonFootprint_Linoone @ [SPECIES_LINOONE]
	.4byte gMonFootprint_Wurmple @ [SPECIES_WURMPLE]
	.4byte gMonFootprint_Silcoon @ [SPECIES_SILCOON]
	.4byte gMonFootprint_Beautifly @ [SPECIES_BEAUTIFLY]
	.4byte gMonFootprint_Cascoon @ [SPECIES_CASCOON]
	.4byte gMonFootprint_Dustox @ [SPECIES_DUSTOX]
	.4byte gMonFootprint_Lotad @ [SPECIES_LOTAD]
	.4byte gMonFootprint_Lombre @ [SPECIES_LOMBRE]
	.4byte gMonFootprint_Ludicolo @ [SPECIES_LUDICOLO]
	.4byte gMonFootprint_Seedot @ [SPECIES_SEEDOT]
	.4byte gMonFootprint_Nuzleaf @ [SPECIES_NUZLEAF]
	.4byte gMonFootprint_Shiftry @ [SPECIES_SHIFTRY]
	.4byte gMonFootprint_Nincada @ [SPECIES_NINCADA]
	.4byte gMonFootprint_Ninjask @ [SPECIES_NINJASK]
	.4byte gMonFootprint_Shedinja @ [SPECIES_SHEDINJA]
	.4byte gMonFootprint_Taillow @ [SPECIES_TAILLOW]
	.4byte gMonFootprint_Swellow @ [SPECIES_SWELLOW]
	.4byte gMonFootprint_Shroomish @ [SPECIES_SHROOMISH]
	.4byte gMonFootprint_Breloom @ [SPECIES_BRELOOM]
	.4byte gMonFootprint_Spinda @ [SPECIES_SPINDA]
	.4byte gMonFootprint_Wingull @ [SPECIES_WINGULL]
	.4byte gMonFootprint_Pelipper @ [SPECIES_PELIPPER]
	.4byte gMonFootprint_Surskit @ [SPECIES_SURSKIT]
	.4byte gMonFootprint_Masquerain @ [SPECIES_MASQUERAIN]
	.4byte gMonFootprint_Wailmer @ [SPECIES_WAILMER]
	.4byte gMonFootprint_Wailord @ [SPECIES_WAILORD]
	.4byte gMonFootprint_Skitty @ [SPECIES_SKITTY]
	.4byte gMonFootprint_Delcatty @ [SPECIES_DELCATTY]
	.4byte gMonFootprint_Kecleon @ [SPECIES_KECLEON]
	.4byte gMonFootprint_Baltoy @ [SPECIES_BALTOY]
	.4byte gMonFootprint_Claydol @ [SPECIES_CLAYDOL]
	.4byte gMonFootprint_Nosepass @ [SPECIES_NOSEPASS]
	.4byte gMonFootprint_Torkoal @ [SPECIES_TORKOAL]
	.4byte gMonFootprint_Sableye @ [SPECIES_SABLEYE]
	.4byte gMonFootprint_Barboach @ [SPECIES_BARBOACH]
	.4byte gMonFootprint_Whiscash @ [SPECIES_WHISCASH]
	.4byte gMonFootprint_Luvdisc @ [SPECIES_LUVDISC]
	.4byte gMonFootprint_Corphish @ [SPECIES_CORPHISH]
	.4byte gMonFootprint_Crawdaunt @ [SPECIES_CRAWDAUNT]
	.4byte gMonFootprint_Feebas @ [SPECIES_FEEBAS]
	.4byte gMonFootprint_Milotic @ [SPECIES_MILOTIC]
	.4byte gMonFootprint_Carvanha @ [SPECIES_CARVANHA]
	.4byte gMonFootprint_Sharpedo @ [SPECIES_SHARPEDO]
	.4byte gMonFootprint_Trapinch @ [SPECIES_TRAPINCH]
	.4byte gMonFootprint_Vibrava @ [SPECIES_VIBRAVA]
	.4byte gMonFootprint_Flygon @ [SPECIES_FLYGON]
	.4byte gMonFootprint_Makuhita @ [SPECIES_MAKUHITA]
	.4byte gMonFootprint_Hariyama @ [SPECIES_HARIYAMA]
	.4byte gMonFootprint_Electrike @ [SPECIES_ELECTRIKE]
	.4byte gMonFootprint_Manectric @ [SPECIES_MANECTRIC]
	.4byte gMonFootprint_Numel @ [SPECIES_NUMEL]
	.4byte gMonFootprint_Camerupt @ [SPECIES_CAMERUPT]
	.4byte gMonFootprint_Spheal @ [SPECIES_SPHEAL]
	.4byte gMonFootprint_Sealeo @ [SPECIES_SEALEO]
	.4byte gMonFootprint_Walrein @ [SPECIES_WALREIN]
	.4byte gMonFootprint_Cacnea @ [SPECIES_CACNEA]
	.4byte gMonFootprint_Cacturne @ [SPECIES_CACTURNE]
	.4byte gMonFootprint_Snorunt @ [SPECIES_SNORUNT]
	.4byte gMonFootprint_Glalie @ [SPECIES_GLALIE]
	.4byte gMonFootprint_Lunatone @ [SPECIES_LUNATONE]
	.4byte gMonFootprint_Solrock @ [SPECIES_SOLROCK]
	.4byte gMonFootprint_Azurill @ [SPECIES_AZURILL]
	.4byte gMonFootprint_Spoink @ [SPECIES_SPOINK]
	.4byte gMonFootprint_Grumpig @ [SPECIES_GRUMPIG]
	.4byte gMonFootprint_Plusle @ [SPECIES_PLUSLE]
	.4byte gMonFootprint_Minun @ [SPECIES_MINUN]
	.4byte gMonFootprint_Mawile @ [SPECIES_MAWILE]
	.4byte gMonFootprint_Meditite @ [SPECIES_MEDITITE]
	.4byte gMonFootprint_Medicham @ [SPECIES_MEDICHAM]
	.4byte gMonFootprint_Swablu @ [SPECIES_SWABLU]
	.4byte gMonFootprint_Altaria @ [SPECIES_ALTARIA]
	.4byte gMonFootprint_Wynaut @ [SPECIES_WYNAUT]
	.4byte gMonFootprint_Duskull @ [SPECIES_DUSKULL]
	.4byte gMonFootprint_Dusclops @ [SPECIES_DUSCLOPS]
	.4byte gMonFootprint_Roselia @ [SPECIES_ROSELIA]
	.4byte gMonFootprint_Slakoth @ [SPECIES_SLAKOTH]
	.4byte gMonFootprint_Vigoroth @ [SPECIES_VIGOROTH]
	.4byte gMonFootprint_Slaking @ [SPECIES_SLAKING]
	.4byte gMonFootprint_Gulpin @ [SPECIES_GULPIN]
	.4byte gMonFootprint_Swalot @ [SPECIES_SWALOT]
	.4byte gMonFootprint_Tropius @ [SPECIES_TROPIUS]
	.4byte gMonFootprint_Whismur @ [SPECIES_WHISMUR]
	.4byte gMonFootprint_Loudred @ [SPECIES_LOUDRED]
	.4byte gMonFootprint_Exploud @ [SPECIES_EXPLOUD]
	.4byte gMonFootprint_Clamperl @ [SPECIES_CLAMPERL]
	.4byte gMonFootprint_Huntail @ [SPECIES_HUNTAIL]
	.4byte gMonFootprint_Gorebyss @ [SPECIES_GOREBYSS]
	.4byte gMonFootprint_Absol @ [SPECIES_ABSOL]
	.4byte gMonFootprint_Shuppet @ [SPECIES_SHUPPET]
	.4byte gMonFootprint_Banette @ [SPECIES_BANETTE]
	.4byte gMonFootprint_Seviper @ [SPECIES_SEVIPER]
	.4byte gMonFootprint_Zangoose @ [SPECIES_ZANGOOSE]
	.4byte gMonFootprint_Relicanth @ [SPECIES_RELICANTH]
	.4byte gMonFootprint_Aron @ [SPECIES_ARON]
	.4byte gMonFootprint_Lairon @ [SPECIES_LAIRON]
	.4byte gMonFootprint_Aggron @ [SPECIES_AGGRON]
	.4byte gMonFootprint_CastformNormal @ [SPECIES_CASTFORM_NORMAL]
	.4byte gMonFootprint_Volbeat @ [SPECIES_VOLBEAT]
	.4byte gMonFootprint_Illumise @ [SPECIES_ILLUMISE]
	.4byte gMonFootprint_Lileep @ [SPECIES_LILEEP]
	.4byte gMonFootprint_Cradily @ [SPECIES_CRADILY]
	.4byte gMonFootprint_Anorith @ [SPECIES_ANORITH]
	.4byte gMonFootprint_Armaldo @ [SPECIES_ARMALDO]
	.4byte gMonFootprint_Ralts @ [SPECIES_RALTS]
	.4byte gMonFootprint_Kirlia @ [SPECIES_KIRLIA]
	.4byte gMonFootprint_Gardevoir @ [SPECIES_GARDEVOIR]
	.4byte gMonFootprint_Bagon @ [SPECIES_BAGON]
	.4byte gMonFootprint_Shelgon @ [SPECIES_SHELGON]
	.4byte gMonFootprint_Salamence @ [SPECIES_SALAMENCE]
	.4byte gMonFootprint_Beldum @ [SPECIES_BELDUM]
	.4byte gMonFootprint_Metang @ [SPECIES_METANG]
	.4byte gMonFootprint_Metagross @ [SPECIES_METAGROSS]
	.4byte gMonFootprint_Regirock @ [SPECIES_REGIROCK]
	.4byte gMonFootprint_Regice @ [SPECIES_REGICE]
	.4byte gMonFootprint_Registeel @ [SPECIES_REGISTEEL]
	.4byte gMonFootprint_Kyogre @ [SPECIES_KYOGRE]
	.4byte gMonFootprint_Groudon @ [SPECIES_GROUDON]
	.4byte gMonFootprint_Rayquaza @ [SPECIES_RAYQUAZA]
	.4byte gMonFootprint_Latias @ [SPECIES_LATIAS]
	.4byte gMonFootprint_Latios @ [SPECIES_LATIOS]
	.4byte gMonFootprint_Jirachi @ [SPECIES_JIRACHI]
	.4byte gMonIcon_DeoxysNormal + 0x8400 @ [SPECIES_DEOXYS_NORMAL]
	.4byte gMonIcon_Chimecho + 0x400 @ [SPECIES_CHIMECHO]
	.4byte gMonIcon_None + 0x400 @ [SPECIES_EGG]
	.globl sPokedexUiPalettes
sPokedexUiPalettes: @ 0x085437DC, 4 banks x 16 RGB555 colors
	rodata_rgb5 15, 16,  0 @ [00] raw=0x020F
	.globl sPokedexUiPalettes_Continuation
sPokedexUiPalettes_Continuation:
	@ Continuation of sPokedexUiPalettes; entry 0 is at 0x085437DC.
	rodata_rgb5  0,  0,  0 @ [01] raw=0x0000
	rodata_rgb5 21, 21, 21 @ [02] raw=0x56B5
	rodata_rgb5 31, 31, 31 @ [03] raw=0x7FFF
	rodata_rgb5 31, 31, 31 @ [04] raw=0x7FFF
	rodata_rgb5 12, 12, 14 @ [05] raw=0x398C
	rodata_rgb5  7,  7,  7 @ [06] raw=0x1CE7
	rodata_rgb5 15, 14,  9 @ [07] raw=0x25CF
	rodata_rgb5 19, 28,  0 @ [08] raw=0x0393
	rodata_rgb5  7, 14,  0 @ [09] raw=0x01C7
	rodata_rgb5 31, 21,  0 @ [10] raw=0x02BF
	rodata_rgb5 16,  4,  4 @ [11] raw=0x1090
	rodata_rgb5 10, 23, 11 @ [12] raw=0x2EEA
	rodata_rgb5  3, 16,  4 @ [13] raw=0x1203
	rodata_rgb5 31,  4,  4 @ [14] raw=0x109F
	rodata_rgb5  0,  0,  0 @ [15] raw=0x0000
	rodata_rgb5 15, 16,  0 @ [16] raw=0x020F
	rodata_rgb5  0,  0,  0 @ [17] raw=0x0000
	rodata_rgb5 21, 21, 21 @ [18] raw=0x56B5
	rodata_rgb5 31, 31, 31 @ [19] raw=0x7FFF
	rodata_rgb5 31, 31, 31 @ [20] raw=0x7FFF
	rodata_rgb5 12, 12, 14 @ [21] raw=0x398C
	rodata_rgb5  7,  7,  7 @ [22] raw=0x1CE7
	rodata_rgb5 15, 14,  9 @ [23] raw=0x25CF
	rodata_rgb5  5, 14,  0 @ [24] raw=0x01C5
	rodata_rgb5  4,  6,  4 @ [25] raw=0x10C4
	rodata_rgb5 22, 13,  0 @ [26] raw=0x01B6
	rodata_rgb5  2,  0,  0 @ [27] raw=0x0002
	rodata_rgb5 10, 23, 11 @ [28] raw=0x2EEA
	rodata_rgb5  3, 16,  4 @ [29] raw=0x1203
	rodata_rgb5  0,  0,  0 @ [30] raw=0x0000
	rodata_rgb5  0,  0,  0 @ [31] raw=0x0000
	rodata_rgb5 15, 16,  0 @ [32] raw=0x020F
	rodata_rgb5  0,  0,  0 @ [33] raw=0x0000
	rodata_rgb5 21, 21, 21 @ [34] raw=0x56B5
	rodata_rgb5 21, 21, 21 @ [35] raw=0x56B5
	rodata_rgb5 21, 21, 21 @ [36] raw=0x56B5
	rodata_rgb5 12, 12, 14 @ [37] raw=0x398C
	rodata_rgb5  7,  7,  7 @ [38] raw=0x1CE7
	rodata_rgb5 15, 14,  9 @ [39] raw=0x25CF
	rodata_rgb5  4,  6,  4 @ [40] raw=0x10C4
	rodata_rgb5  4,  4,  4 @ [41] raw=0x1084
	rodata_rgb5  9,  4,  4 @ [42] raw=0x1089
	rodata_rgb5  4,  4,  4 @ [43] raw=0x1084
	rodata_rgb5 10, 23, 11 @ [44] raw=0x2EEA
	rodata_rgb5  3, 16,  4 @ [45] raw=0x1203
	rodata_rgb5 31,  4,  4 @ [46] raw=0x109F
	rodata_rgb5  0,  0,  0 @ [47] raw=0x0000
	rodata_rgb5 15, 16,  0 @ [48] raw=0x020F
	rodata_rgb5  0,  0,  0 @ [49] raw=0x0000
	rodata_rgb5 21, 21, 21 @ [50] raw=0x56B5
	rodata_rgb5 21, 21, 21 @ [51] raw=0x56B5
	rodata_rgb5 21, 21, 21 @ [52] raw=0x56B5
	rodata_rgb5 12, 12, 14 @ [53] raw=0x398C
	rodata_rgb5  7,  7,  7 @ [54] raw=0x1CE7
	rodata_rgb5 15, 14,  9 @ [55] raw=0x25CF
	rodata_rgb5  4,  6,  4 @ [56] raw=0x10C4
	rodata_rgb5  4,  4,  4 @ [57] raw=0x1084
	rodata_rgb5  9,  4,  4 @ [58] raw=0x1089
	rodata_rgb5  4,  4,  4 @ [59] raw=0x1084
	rodata_rgb5 10, 23, 11 @ [60] raw=0x2EEA
	rodata_rgb5  3, 16,  4 @ [61] raw=0x1203
	rodata_rgb5  0,  0,  0 @ [62] raw=0x0000
	rodata_rgb5  0,  0,  0 @ [63] raw=0x0000
	@ semantic exact asset for 0x0854385C: Pokedex search-menu graphics
	.globl gPokedexSearchMenu_Gfx
gPokedexSearchMenu_Gfx:
	.incbin "build/graphics/pokedex/search_menu.4bpp.lz"
	.if (. - gPokedexSearchMenu_Gfx) != 0x58C
	.error "gPokedexSearchMenu_Gfx compressed size mismatch"
	.endif
	@ semantic exact asset for 0x08543DE8: National Pokedex search-menu tilemap
	.globl gPokedexSearchMenuNational_Tilemap
gPokedexSearchMenuNational_Tilemap:
	.incbin "build/graphics/pokedex/search_menu_national.bin.lz"
	.if (. - gPokedexSearchMenuNational_Tilemap) != 0x19C
	.error "gPokedexSearchMenuNational_Tilemap compressed size mismatch"
	.endif
	@ semantic exact asset for 0x08543F84: gPokedexSearchMenuHoenn_Tilemap
	.globl gPokedexSearchMenuHoenn_Tilemap
gPokedexSearchMenuHoenn_Tilemap:
	.incbin "build/graphics/pokedex/search_menu_hoenn.bin.lz"
	.if (. - gPokedexSearchMenuHoenn_Tilemap) != 0x188
	.error "gPokedexSearchMenuHoenn_Tilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x0854410C: pokedex.s: DoPokedexSearch
	.globl sLetterSearchRanges
sLetterSearchRanges: @ 0x0854410C
	@ analyzed canonical ROM range 0x0854410C-0x08544133
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x28 entries=20
	.2byte 0x0000, 0x0000, 0x0551, 0x0000, 0x0556, 0x0587, 0x055B, 0x058C
	.2byte 0x0560, 0x0591, 0x0565, 0x0000, 0x056A, 0x0A96, 0x056F, 0x0000
	.2byte 0x0577, 0x0000, 0x0374, 0x037C
	@ pret/pokeemerald-jp direct xref for 0x08544134: pokedex.s: DrawSearchMenuItemBgHighlight, HighlightSelectedSearchTopBarItem
	.globl sSearchMenuTopBarItems
sSearchMenuTopBarItems: @ 0x08544134
	@ analyzed canonical ROM range 0x08544134-0x0854414B
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x08544134 size=0x4 source=v54_multi_pointer
	.4byte gText_SearchForPkmnBasedOnParameters
	@ ANALYSIS: POKEDEX_TILEMAP_PALETTE_REGION size=0x4 addr=0x08544138 parent=sSearchMenuTopBarItems x=0 y=0 width=5 padding=0
	@ ANALYSIS: SOURCE_RANGE addr=0x08544138 size=0x4
	.byte 0, 0, 5, 0 @ x, y, width, padding
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0854413C size=0x4 source=v54_multi_pointer
	.4byte gText_SwitchPokedexListings
	@ ANALYSIS: POKEDEX_TILEMAP_PALETTE_REGION size=0x4 addr=0x08544140 parent=sSearchMenuTopBarItems x=6 y=0 width=5 padding=0
	@ ANALYSIS: SOURCE_RANGE addr=0x08544140 size=0x4
	.byte 6, 0, 5, 0 @ x, y, width, padding
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x08544144 size=0x4 source=v54_multi_pointer
	.4byte gText_ReturnToPokedex
	@ ANALYSIS: POKEDEX_TILEMAP_PALETTE_REGION size=0x4 addr=0x08544148 parent=sSearchMenuTopBarItems x=12 y=0 width=5 padding=0
	@ ANALYSIS: SOURCE_RANGE addr=0x08544148 size=0x4
	.byte 12, 0, 5, 0 @ x, y, width, padding
	@ pret/pokeemerald-jp direct xref for 0x0854414C: pokedex.s: DrawSearchMenuItemBgHighlight, HighlightSelectedSearchMenuItem
	.globl sSearchMenuItems
sSearchMenuItems: @ 0x0854414C
	@ analyzed canonical ROM range 0x0854414C-0x0854419F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0854414C size=0x4 source=v54_multi_pointer
	.4byte gText_ListByFirstLetter
	@ ANALYSIS: POKEDEX_DUAL_TILEMAP_PALETTE_REGIONS size=0x8 addr=0x08544150 parent=sSearchMenuItems primary=0,2,5 secondary=5,2,12 padding=0,0
	@ ANALYSIS: SOURCE_RANGE addr=0x08544150 size=0x8
	.byte 0, 2, 5 @ primary x, y, width
	.byte 5, 2, 12 @ secondary x, y, width
	.byte 0, 0 @ padding
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x08544158 size=0x4 source=v54_multi_pointer
	.4byte gText_ListByBodyColor
	@ ANALYSIS: POKEDEX_DUAL_TILEMAP_PALETTE_REGIONS size=0x8 addr=0x0854415C parent=sSearchMenuItems primary=0,4,5 secondary=5,4,12 padding=0,0
	@ ANALYSIS: SOURCE_RANGE addr=0x0854415C size=0x8
	.byte 0, 4, 5 @ primary x, y, width
	.byte 5, 4, 12 @ secondary x, y, width
	.byte 0, 0 @ padding
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x08544164 size=0x4 source=v54_multi_pointer
	.4byte gText_ListByType
	@ ANALYSIS: POKEDEX_DUAL_TILEMAP_PALETTE_REGIONS size=0x8 addr=0x08544168 parent=sSearchMenuItems primary=0,6,5 secondary=5,6,6 padding=0,0
	@ ANALYSIS: SOURCE_RANGE addr=0x08544168 size=0x8
	.byte 0, 6, 5 @ primary x, y, width
	.byte 5, 6, 6 @ secondary x, y, width
	.byte 0, 0 @ padding
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x08544170 size=0x4 source=v54_multi_pointer
	.4byte gText_ListByType
	@ ANALYSIS: POKEDEX_DUAL_TILEMAP_PALETTE_REGIONS size=0x8 addr=0x08544174 parent=sSearchMenuItems primary=0,6,5 secondary=11,6,6 padding=0,0
	@ ANALYSIS: SOURCE_RANGE addr=0x08544174 size=0x8
	.byte 0, 6, 5 @ primary x, y, width
	.byte 11, 6, 6 @ secondary x, y, width
	.byte 0, 0 @ padding
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0854417C size=0x4 source=v54_multi_pointer
	.4byte gText_SelectPokedexListingMode
	@ ANALYSIS: POKEDEX_DUAL_TILEMAP_PALETTE_REGIONS size=0x8 addr=0x08544180 parent=sSearchMenuItems primary=0,8,5 secondary=5,8,12 padding=0,0
	@ ANALYSIS: SOURCE_RANGE addr=0x08544180 size=0x8
	.byte 0, 8, 5 @ primary x, y, width
	.byte 5, 8, 12 @ secondary x, y, width
	.byte 0, 0 @ padding
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x08544188 size=0x4 source=v54_multi_pointer
	.4byte gText_SelectPokedexMode
	@ ANALYSIS: POKEDEX_DUAL_TILEMAP_PALETTE_REGIONS size=0x8 addr=0x0854418C parent=sSearchMenuItems primary=0,10,5 secondary=5,10,12 padding=0,0
	@ ANALYSIS: SOURCE_RANGE addr=0x0854418C size=0x8
	.byte 0, 10, 5 @ primary x, y, width
	.byte 5, 10, 12 @ secondary x, y, width
	.byte 0, 0 @ padding
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x08544194 size=0x4 source=v54_multi_pointer
	.4byte gText_ExecuteSearchSwitch
	@ ANALYSIS: POKEDEX_DUAL_TILEMAP_PALETTE_REGIONS size=0x8 addr=0x08544198 parent=sSearchMenuItems primary=0,12,5 secondary=0,0,0 padding=0,0
	@ ANALYSIS: SOURCE_RANGE addr=0x08544198 size=0x8
	.byte 0, 12, 5 @ primary x, y, width
	.byte 0, 0, 0 @ secondary x, y, width
	.byte 0, 0 @ padding
	@ pret/pokeemerald-jp direct xref for 0x085441A0: pokedex.s: Task_HandleSearchMenuInput
	.globl sSearchMovementMap_SearchNatDex
sSearchMovementMap_SearchNatDex: @ 0x085441A0
	@ analyzed canonical ROM range 0x085441A0-0x085441BB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x1C entries=14
	.2byte 0xFFFF, 0x01FF, 0xFFFF, 0x0200, 0x03FF, 0x0401, 0xFF02, 0x0401
	.2byte 0xFFFF, 0x0502, 0xFFFF, 0x0604, 0xFFFF, 0xFF05
	@ pret/pokeemerald-jp direct xref for 0x085441BC: pokedex.s: Task_HandleSearchMenuInput
	.globl sSearchMovementMap_ShiftNatDex
sSearchMovementMap_ShiftNatDex: @ 0x085441BC
	@ analyzed canonical ROM range 0x085441BC-0x085441D7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x1C entries=14
	.2byte 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF
	.2byte 0xFFFF, 0x05FF, 0xFFFF, 0x0604, 0xFFFF, 0xFF05
	@ pret/pokeemerald-jp direct xref for 0x085441D8: pokedex.s: Task_HandleSearchMenuInput
	.globl sSearchMovementMap_SearchHoennDex
sSearchMovementMap_SearchHoennDex: @ 0x085441D8
	@ analyzed canonical ROM range 0x085441D8-0x085441F3
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x1C entries=14
	.2byte 0xFFFF, 0x01FF, 0xFFFF, 0x0200, 0x03FF, 0x0401, 0xFF02, 0x0401
	.2byte 0xFFFF, 0x0602, 0xFFFF, 0xFFFF, 0xFFFF, 0xFF04
	@ pret/pokeemerald-jp direct xref for 0x085441F4: pokedex.s: Task_HandleSearchMenuInput
	.globl sSearchMovementMap_ShiftHoennDex
sSearchMovementMap_ShiftHoennDex: @ 0x085441F4
	@ analyzed canonical ROM range 0x085441F4-0x0854420F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x1C entries=14
	.2byte 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF
	.2byte 0xFFFF, 0x06FF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFF04
	.globl sDexModeOptions
sDexModeOptions: @ 0x08544210
	@ struct SearchOptionText { description, title } for Pokedex mode.
	.4byte gText_DexHoennDescription
	.4byte gText_DexHoennTitle
	.4byte gText_DexNatDescription
	.4byte gText_DexNatTitle
	.4byte NULL
	.4byte NULL
	.if (. - sDexModeOptions) != 0x18
	.error "sDexModeOptions size mismatch"
	.endif
	.globl sDexOrderOptions
sDexOrderOptions: @ 0x08544228
	@ struct SearchOptionText { description, title } for Pokedex sort order.
	.4byte gText_DexSortNumericalDescription
	.4byte gText_DexSortNumericalTitle
	.4byte gText_DexSortAtoZDescription
	.4byte gText_DexSortAtoZTitle
	.4byte gText_DexSortHeaviestDescription
	.4byte gText_DexSortHeaviestTitle
	.4byte gText_DexSortLightestDescription
	.4byte gText_DexSortLightestTitle
	.4byte gText_DexSortTallestDescription
	.4byte gText_DexSortTallestTitle
	.4byte gText_DexSortSmallestDescription
	.4byte gText_DexSortSmallestTitle
	.4byte NULL
	.4byte NULL
	.if (. - sDexOrderOptions) != 0x38
	.error "sDexOrderOptions size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x08544260: pokedex.s: PrintSelectedSearchParameters
	.globl sDexSearchNameOptions
sDexSearchNameOptions: @ 0x08544260
	@ confirmed contiguous ROM pointer table: 20 entries from this address
	@ analyzed canonical ROM range 0x08544260-0x085442B7
	@ pointer/nullable table
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x0
	.4byte gText_DexSearchDontSpecify @ +0x4
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x8
	.4byte gText_DexSearchAlphaABC @ +0xC
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x10
	.4byte gText_DexSearchAlphaDEF @ +0x14
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x18
	.4byte gText_DexSearchAlphaGHI @ +0x1C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x20
	.4byte gText_DexSearchAlphaJKL @ +0x24
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x28
	.4byte gText_DexSearchAlphaMNO @ +0x2C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x30
	.4byte gText_DexSearchAlphaPQR @ +0x34
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x38
	.4byte gText_DexSearchAlphaSTU @ +0x3C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x40
	.4byte gText_DexSearchAlphaVWX @ +0x44
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x48
	.4byte gText_DexSearchAlphaYZ @ +0x4C
	.4byte 0 @ +0x50
	.4byte 0 @ +0x54
	@ pret/pokeemerald-jp direct xref for 0x085442B8: pokedex.s: PrintSelectedSearchParameters
	.globl sDexSearchColorOptions
sDexSearchColorOptions: @ 0x085442B8
	@ confirmed contiguous ROM pointer table: 22 entries from this address
	@ analyzed canonical ROM range 0x085442B8-0x08544317
	@ pointer/nullable table
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x0
	.4byte gText_DexSearchDontSpecify @ +0x4
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x8
	.4byte gText_DexSearchAlphaYZ + 0x7 @ +0xC
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x10
	.4byte gText_DexSearchAlphaYZ + 0xA @ +0x14
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x18
	.4byte gText_DexSearchColorYellow @ +0x1C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x20
	.4byte gText_DexSearchColorGreen @ +0x24
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x28
	.4byte gText_DexSearchColorBlack @ +0x2C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x30
	.4byte gText_DexSearchColorBrown @ +0x34
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x38
	.4byte gText_DexSearchColorPurple @ +0x3C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x40
	.4byte gText_DexSearchColorGray @ +0x44
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x48
	.4byte gText_DexSearchColorGray + 0x5 @ +0x4C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x50
	.4byte gText_DexSearchColorPink @ +0x54
	.4byte 0 @ +0x58
	.4byte 0 @ +0x5C
	@ pret/pokeemerald-jp direct xref for 0x08544318: pokedex.s: PrintSelectedSearchParameters
	.globl sDexSearchTypeOptions
sDexSearchTypeOptions: @ 0x08544318
	@ confirmed contiguous ROM pointer table: 36 entries from this address
	@ analyzed canonical ROM range 0x08544318-0x085443AF
	@ pointer/nullable table
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x0
	.4byte gText_DexSearchDontSpecify + 0x8 @ +0x4
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x8
	.4byte gTypeNames @ +0xC
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x10
	.4byte gTypeName_Fighting @ +0x14
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x18
	.4byte gTypeName_Flying @ +0x1C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x20
	.4byte gTypeName_Poison @ +0x24
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x28
	.4byte gTypeName_Ground @ +0x2C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x30
	.4byte gTypeName_Rock @ +0x34
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x38
	.4byte gTypeName_Bug @ +0x3C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x40
	.4byte gTypeName_Ghost @ +0x44
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x48
	.4byte gTypeName_Steel @ +0x4C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x50
	.4byte gTypeName_Fire @ +0x54
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x58
	.4byte gTypeName_Water @ +0x5C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x60
	.4byte gTypeName_Grass @ +0x64
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x68
	.4byte gTypeName_Electric @ +0x6C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x70
	.4byte gTypeName_Psychic @ +0x74
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x78
	.4byte gTypeName_Ice @ +0x7C
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x80
	.4byte gTypeName_Dragon @ +0x84
	.4byte gText_DexSortSmallestDescription + 0x25 @ +0x88
	.4byte gTypeName_Dark @ +0x8C
	.4byte 0 @ +0x90
	.4byte 0 @ +0x94
	@ pret/pokeemerald-jp direct xref for 0x085443B0: pokedex.s: GetSearchModeSelection
	.globl sPokedexModes
sPokedexModes: @ 0x085443B0
	@ analyzed canonical ROM range 0x085443B0-0x085443B1
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x2 bytes=2
	.byte 0x00, 0x01
	.space 0x1, 0x00
.elseif .L__merged_file_select_734848f43c88 == 3
	@ pret/pokeemerald-jp direct xref for 0x085C8FC5: pokedex.s: Task_LoadInfoScreen, Task_DisplayCaughtMonDexPage
	.globl sInfoTextHeightLabel
sInfoTextHeightLabel: @ 0x085C8FC5
	@ analyzed canonical ROM range 0x085C8FC5-0x085C8FCB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x7 bytes=7
	.byte 0x00, 0x00, 0x00, 0xB8, 0x00, 0xE1, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x085C8FCC: pokedex.s: Task_LoadInfoScreen, Task_DisplayCaughtMonDexPage
	.globl sInfoTextWeightLabel
sInfoTextWeightLabel: @ 0x085C8FCC
	@ analyzed canonical ROM range 0x085C8FCC-0x085C8FD3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x8 bytes=8
	.byte 0x00, 0x00, 0x00, 0xB8, 0x00, 0xDF, 0xDB, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x085C8FD4: pokedex.s: Task_LoadCryScreen
	.globl sText_CryScreenSpeciesNameSuffixJP
sText_CryScreenSpeciesNameSuffixJP: @ 0x085C8FD4
	@ analyzed canonical ROM range 0x085C8FD4-0x085C8FD5
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x2 bytes=2
	.byte 0x19, 0xFF
	.globl sText_CryScreenLabelJP
.endif
