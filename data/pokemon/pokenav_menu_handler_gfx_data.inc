	@ upstream pokenav_menu_handler_gfx.c: 16-color background dots palette
	.globl sPokenavBgDotsPal
sPokenavBgDotsPal: @ 0x085F163C
	.byte 0x00, 0x00, 0xFF, 0x7F, 0xFB, 0x7B, 0x18, 0x67, 0x5E, 0x02, 0x1E, 0x1B, 0xBF, 0x33, 0x9D, 0x7F
	.byte 0x1A, 0x7F, 0x7F, 0x6B, 0xFF, 0x5A, 0x57, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ semantic exact asset for 0x085F165C: sPokenavBgDotsTiles
	.globl sPokenavBgDotsTiles
sPokenavBgDotsTiles:
	.incbin "build/graphics/pokenav/bg_dots.4bpp.lz"
	.if (. - sPokenavBgDotsTiles) != 0x14
	.error "sPokenavBgDotsTiles compressed size mismatch"
	.endif
	@ semantic exact asset for 0x085F1670: sPokenavBgDotsTilemap
	.globl sPokenavBgDotsTilemap
sPokenavBgDotsTilemap:
	.incbin "build/graphics/pokenav/bg_dots.bin.lz"
	.if (. - sPokenavBgDotsTilemap) != 0xA0
	.error "sPokenavBgDotsTilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F1710: pokenav_menu_handler_gfx.s: LoopedTask_OpenMenu
	.globl gPokenavMessageBox_Pal
gPokenavMessageBox_Pal: @ 0x085F1710
	@ analyzed canonical ROM range 0x085F1710-0x085F172F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x00, 0x00, 0x6A, 0x31, 0x07, 0x25, 0xAA, 0x35, 0xEC, 0x41, 0x5A, 0x57, 0xDF, 0x6B, 0x38, 0x67
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ semantic exact asset for 0x085F1730: gPokenavMessageBox_Gfx
	.globl gPokenavMessageBox_Gfx
gPokenavMessageBox_Gfx:
	.incbin "build/graphics/pokenav/message.4bpp.lz"
	.if (. - gPokenavMessageBox_Gfx) != 0x50
	.error "gPokenavMessageBox_Gfx compressed size mismatch"
	.endif
	@ semantic exact asset for 0x085F1780: gPokenavMessageBox_Tilemap
	.globl gPokenavMessageBox_Tilemap
gPokenavMessageBox_Tilemap:
	.incbin "build/graphics/pokenav/message.bin.lz"
	.if (. - gPokenavMessageBox_Tilemap) != 0xB8
	.error "gPokenavMessageBox_Tilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F1838: pokenav_menu_handler_gfx.s: LoopedTask_OpenMenu
	.globl sPokenavDeviceBgPal
sPokenavDeviceBgPal: @ 0x085F1838
	@ analyzed canonical ROM range 0x085F1838-0x085F1857
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0xFF, 0x7F, 0x95, 0x15, 0x55, 0x4A, 0xB6, 0x56, 0x1F, 0x3B, 0xFE, 0x31, 0x94, 0x66, 0x8C, 0x79
	.byte 0xFF, 0x7F, 0xC1, 0x7E, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x39, 0x6B, 0xB5, 0x5E
	@ semantic exact asset for 0x085F1858: sPokenavDeviceBgTiles
	.globl sPokenavDeviceBgTiles
sPokenavDeviceBgTiles:
	.incbin "build/graphics/pokenav/device_outline.4bpp.lz"
	.if (. - sPokenavDeviceBgTiles) != 0x288
	.error "sPokenavDeviceBgTiles compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085F1AE0: pokenav_menu_handler_gfx.s: LoopedTask_OpenMenu
.globl sPokenavDeviceBgTilemap
sPokenavDeviceBgTilemap: @ 0x085F1AE0
	@ confirmed GBA LZ77 stream: compressed=0x10D, decompressed=0x500
	@ analyzed canonical ROM range 0x085F1AE0-0x085F26FB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: 3 exact LZ77 assets extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/pokenav/device_outline_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x7F, 0x4A, 0x25, 0xB5, 0x56, 0x1E, 0x1B, 0xBF, 0x33, 0x5C
	.byte 0x02, 0x00, 0x00, 0x04, 0x37, 0xF2, 0x33, 0x29, 0x1E, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0xFF, 0x7F, 0x00, 0x00, 0xFF, 0x7F, 0x4A, 0x25, 0xB5, 0x56, 0x1E, 0x1B, 0xBF, 0x33, 0x5C
	.byte 0x02, 0x00, 0x00, 0x4D, 0x6D, 0xD8, 0x7E, 0x0A, 0x51, 0x0C, 0x7B, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0xFF, 0x7F, 0x00, 0x00, 0xFF, 0x7F, 0x4A, 0x25, 0xB5, 0x56, 0x1E, 0x1B, 0xBF, 0x33, 0x5C
	.byte 0x02, 0x00, 0x00, 0xBE, 0x35, 0xBF, 0x52, 0x39, 0x21, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0xFF, 0x7F, 0x00, 0x00, 0xFF, 0x7F, 0x4A, 0x25, 0xB5, 0x56, 0x1E, 0x1B, 0xBF, 0x33, 0x5C
	.byte 0x02, 0x00, 0x00, 0xB6, 0x3E, 0x5B, 0x53, 0xF0, 0x25, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0xFF, 0x7F, 0x00, 0x00, 0xFF, 0x7F, 0x4A, 0x25, 0xB5, 0x56, 0x1E, 0x1B, 0xBF, 0x33, 0x5C
	.byte 0x02, 0x00, 0x00, 0x1F, 0x11, 0x5F, 0x2E, 0x16, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00
	.globl gPokenavOptions_Gfx
gPokenavOptions_Gfx: @ 0x085F1C90
	.incbin "build/graphics/pokenav/options/options_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0xFF, 0x7F, 0x95, 0x15, 0x55, 0x4A, 0xB6, 0x56, 0x1F, 0x3B, 0xFE, 0x31, 0x94, 0x66
	.byte 0x8C, 0x79, 0xFF, 0x7F, 0xC1, 0x7E, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x39, 0x6B
	.byte 0xB5, 0x5E
	.globl sMatchCallBlueLightTiles
sMatchCallBlueLightTiles: @ 0x085F268C
	.incbin "build/graphics/pokenav/blue_light_rom_exact.4bpp.lz"
	@ pret/pokeemerald-jp direct xref for 0x085F26FC: pokenav_menu_handler_gfx.s: LoopedTask_OpenMenu
	.globl sPokenavMainMenuBgTemplates
sPokenavMainMenuBgTemplates: @ 0x085F26FC
	@ analyzed canonical ROM range 0x085F26FC-0x085F2707
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x10F5, 0x0000, 0x217A, 0x0000, 0x31FF, 0x0000
	.globl sMenuHandlerLoopTaskFuncs
sMenuHandlerLoopTaskFuncs: @ 0x085F2708
	.4byte NULL
	.4byte LoopedTask_MoveMenuCursor
	.4byte LoopedTask_OpenConditionMenu
	.4byte LoopedTask_ReturnToMainMenu
	.4byte LoopedTask_OpenConditionSearchMenu
	.4byte LoopedTask_ReturnToConditionMenu
	.4byte LoopedTask_SelectRibbonsNoWinners
	.4byte LoopedTask_ReShowDescription
	.4byte LoopedTask_OpenPokenavFeature
	@ pret/pokeemerald-jp direct xref for 0x085F272C: pokenav_menu_handler_gfx.s: LoadPokenavOptionPalettes
	.globl sPokenavOptionsSpriteSheets
sPokenavOptionsSpriteSheets: @ 0x085F272C
	@ analyzed canonical ROM range 0x085F272C-0x085F273B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ struct CompressedSpriteSheet[2]; LoadPokenavOptionPalettes loads both entries.
	@ ANALYSIS: SEMANTIC_COMPRESSED_SPRITE_SHEET_TABLE addr=0x085F272C size=0x10 count=2
	compressed_sprite_sheet gPokenavOptions_Gfx, 0x3400, 0x0003
	compressed_sprite_sheet sMatchCallBlueLightTiles, 0x100, 0x0001
	@ pret/pokeemerald-jp direct xref for 0x085F273C: pokenav_menu_handler_gfx.s: LoadPokenavOptionPalettes
	@ semantic aliases for palettes embedded immediately before their gfx streams
	.globl gPokenavOptions_Pal
	.set gPokenavOptions_Pal, gPokenavOptions_Gfx - 0xA0
	.globl sMatchCallBlueLightPal
	.set sMatchCallBlueLightPal, sMatchCallBlueLightTiles - 0x20

	.globl sPokenavOptionsSpritePalettes
sPokenavOptionsSpritePalettes: @ 0x085F273C
	.4byte gPokenavOptions_Pal
	.2byte 0x0004, 0x0000
	.4byte gPokenavOptions_Pal + 0x20
	.2byte 0x0005, 0x0000
	.4byte gPokenavOptions_Pal + 0x40
	.2byte 0x0006, 0x0000
	.4byte gPokenavOptions_Pal + 0x60
	.2byte 0x0007, 0x0000
	.4byte gPokenavOptions_Pal + 0x80
	.2byte 0x0008, 0x0000
	.4byte sMatchCallBlueLightPal
	.2byte 0x0003, 0x0000
	.4byte 0
	.2byte 0x0000, 0x0000

	.globl sOptionsLabelGfx_RegionMap
sOptionsLabelGfx_RegionMap: @ 0x085F2774
	.2byte 0x0000, 0x0000
	.globl sOptionsLabelGfx_Condition
sOptionsLabelGfx_Condition: @ 0x085F2778
	.2byte 0x0020, 0x0001
	.globl sOptionsLabelGfx_MatchCall
sOptionsLabelGfx_MatchCall: @ 0x085F277C
	.2byte 0x0040, 0x0004
	.globl sOptionsLabelGfx_Ribbons
sOptionsLabelGfx_Ribbons: @ 0x085F2780
	.2byte 0x0060, 0x0002
	.globl sOptionsLabelGfx_SwitchOff
sOptionsLabelGfx_SwitchOff: @ 0x085F2784
	.2byte 0x0080, 0x0003
	.globl sOptionsLabelGfx_Party
sOptionsLabelGfx_Party: @ 0x085F2788
	.2byte 0x00A0, 0x0001
	.globl sOptionsLabelGfx_Search
sOptionsLabelGfx_Search: @ 0x085F278C
	.2byte 0x00C0, 0x0001
	.globl sOptionsLabelGfx_Cool
sOptionsLabelGfx_Cool: @ 0x085F2790
	.2byte 0x00E0, 0x0004
	.globl sOptionsLabelGfx_Beauty
sOptionsLabelGfx_Beauty: @ 0x085F2794
	.2byte 0x0100, 0x0001
	.globl sOptionsLabelGfx_Cute
sOptionsLabelGfx_Cute: @ 0x085F2798
	.2byte 0x0120, 0x0002
	.globl sOptionsLabelGfx_Smart
sOptionsLabelGfx_Smart: @ 0x085F279C
	.2byte 0x0140, 0x0000
	.globl sOptionsLabelGfx_Tough
sOptionsLabelGfx_Tough: @ 0x085F27A0
	.2byte 0x0160, 0x0000
	.globl sOptionsLabelGfx_Cancel
sOptionsLabelGfx_Cancel: @ 0x085F27A4
	.2byte 0x0180, 0x0003
	.globl sPokenavMenuOptionLabelGfx
sPokenavMenuOptionLabelGfx: @ 0x085F27A8
	@ POKENAV_MENU_TYPE_DEFAULT
	.2byte 42, 20
	.4byte sOptionsLabelGfx_RegionMap
	.4byte sOptionsLabelGfx_Condition
	.4byte sOptionsLabelGfx_SwitchOff
	.4byte 0, 0, 0
	@ POKENAV_MENU_TYPE_UNLOCK_MC
	.2byte 42, 20
	.4byte sOptionsLabelGfx_RegionMap
	.4byte sOptionsLabelGfx_Condition
	.4byte sOptionsLabelGfx_MatchCall
	.4byte sOptionsLabelGfx_SwitchOff
	.4byte 0, 0
	@ POKENAV_MENU_TYPE_UNLOCK_MC_RIBBONS
	.2byte 42, 20
	.4byte sOptionsLabelGfx_RegionMap
	.4byte sOptionsLabelGfx_Condition
	.4byte sOptionsLabelGfx_MatchCall
	.4byte sOptionsLabelGfx_Ribbons
	.4byte sOptionsLabelGfx_SwitchOff
	.4byte 0
	@ POKENAV_MENU_TYPE_CONDITION
	.2byte 56, 20
	.4byte sOptionsLabelGfx_Party
	.4byte sOptionsLabelGfx_Search
	.4byte sOptionsLabelGfx_Cancel
	.4byte 0, 0, 0
	@ POKENAV_MENU_TYPE_CONDITION_SEARCH
	.2byte 40, 16
	.4byte sOptionsLabelGfx_Cool
	.4byte sOptionsLabelGfx_Beauty
	.4byte sOptionsLabelGfx_Cute
	.4byte sOptionsLabelGfx_Smart
	.4byte sOptionsLabelGfx_Tough
	.4byte sOptionsLabelGfx_Cancel
	@ pret/pokeemerald-jp direct xref for 0x085F2834: pokenav_menu_handler_gfx.s: AddOptionDescriptionWindow
	.globl sOptionDescWindowTemplate
sOptionDescWindowTemplate: @ 0x085F2834
	@ analyzed canonical ROM range 0x085F2834-0x085F283B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0401, 0x1611, 0x0102, 0x0008
	.globl sPageDescriptions
sPageDescriptions: @ 0x085F283C
	.4byte gText_PokenavDescMap
	.4byte gText_PokenavDescPokemon
	.4byte gText_PokenavDescMatchCall
	.4byte gText_PokenavDescRibbons
	.4byte gText_PokenavDescExit
	.4byte gText_PokenavDescPartyPokemon
	.4byte gText_PokenavDescAllPokemon
	.4byte gText_PokenavDescReturnToMenu
	.4byte gText_PokenavDescFindCool
	.4byte gText_PokenavDescFindBeautiful
	.4byte gText_PokenavDescFindCute
	.4byte gText_PokenavDescFindSmart
	.4byte gText_PokenavDescFindTough
	.4byte gText_PokenavDescReturnToConditionMenu
	@ pret/pokeemerald-jp direct xref for 0x085F2874: pokenav_menu_handler_gfx.s: PrintCurrentOptionDescription
	.globl sOptionDescTextColors
sOptionDescTextColors: @ 0x085F2874
	@ analyzed canonical ROM range 0x085F2874-0x085F2876
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x3 bytes=3
	.byte 0x06, 0x08, 0x07
	.globl sOptionDescTextColors2
sOptionDescTextColors2: @ 0x085F2877
	.byte 0x06, 0x08, 0x07
	.align 2, 0
	.globl sOamData_MenuOption
sOamData_MenuOption: @ 0x085F287C
	.byte 0x00, 0x40, 0x00, 0x80, 0x00, 0x08, 0x00, 0x00
	.globl sAffineAnim_MenuOption_Normal
sAffineAnim_MenuOption_Normal: @ 0x085F2884
	.byte 0x00, 0x01, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00
	.byte 0xFF, 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.globl sAffineAnim_MenuOption_Zoom
sAffineAnim_MenuOption_Zoom: @ 0x085F2894
	.byte 0x00, 0x01, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00
	.byte 0x10, 0x00, 0x10, 0x00, 0x00, 0x12, 0x00, 0x00
	.byte 0xFF, 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.globl sAffineAnims_MenuOption
sAffineAnims_MenuOption: @ 0x085F28AC
	.4byte sAffineAnim_MenuOption_Normal
	.4byte sAffineAnim_MenuOption_Zoom
	.globl sMenuOptionSpriteTemplate
sMenuOptionSpriteTemplate: @ 0x085F28B4
	.4byte 0x00040003
	.4byte sOamData_MenuOption
	.4byte gDummySpriteAnimTable
	.4byte 0
	.4byte sAffineAnims_MenuOption
	.4byte SpriteCallbackDummy
	.globl sBlueLightOamData
sBlueLightOamData: @ 0x085F28CC
	.4byte 0x80004000
	.4byte 0x00000800
	@ pret/pokeemerald-jp direct xref for 0x085F28D4: pokenav_menu_handler_gfx.s: CreateMatchCallBlueLightSprite
	.globl sMatchCallBlueLightSpriteTemplate
sMatchCallBlueLightSpriteTemplate: @ 0x085F28D4
	@ analyzed canonical ROM range 0x085F28D4-0x085F28EB
	rodata_sprite_template 0x0001, 0x0003, sBlueLightOamData, gDummySpriteAnimTable, 0, gDummySpriteAffineAnimTable, SpriteCallbackDummy
	@ pret/pokeemerald-jp direct xref for 0x085F28EC: pokenav_menu_handler_gfx.s: SetupPokenavMenuScanlineEffects
	.globl sPokenavMainMenuScanlineEffectParams
sPokenavMainMenuScanlineEffectParams: @ 0x085F28EC
	@ analyzed canonical ROM range 0x085F28EC-0x085F28F7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x0040, 0x0400, 0x0001, 0xA260, 0x0001, 0x0000
