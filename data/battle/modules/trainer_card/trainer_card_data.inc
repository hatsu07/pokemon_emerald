.if .L__merged_file_select_86f1543a12f3 == 1
	@ src/main_menu.c:275 gText_ContinueMenuTime (+3 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContinueMenuTime_Copy_Rom_5CC341
gText_ContinueMenuTime_Copy_Rom_5CC341: @ 0x085CC341
	.string "プレイじかん{EOS}"
	.if (. - gText_ContinueMenuTime_Copy_Rom_5CC341) != 0x7
	.error "gText_ContinueMenuTime_Copy_Rom_5CC341 must retain its original byte length"
	.endif
	@ src/strings.c:677 gJPText_BattlePoints
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gJPText_BattlePoints
gJPText_BattlePoints: @ 0x085CC348
	.string "ゲームポイント{EOS}"
	.if (. - gJPText_BattlePoints) != 0x8
	.error "gJPText_BattlePoints must retain its original byte length"
	.endif

	@ asm/trainer_card.s:2612 BufferNameForCardBack
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_TrainerCardTitleSuffix
gText_TrainerCardTitleSuffix: @ 0x085CC350
@ Suffix appended to the player's name on the back of the Trainer Card.
	.string "のトレーナーカード{EOS}"
	.if (. - gText_TrainerCardTitleSuffix) != 0xa
	.error "gText_TrainerCardTitleSuffix must retain its original byte length"
	.endif
	.globl gText_HallOfFameDebut
gText_HallOfFameDebut: @ 0x085CC35A
	@ Decoded text from ROM range: offset=0x5CC35A, size=0xD
	.string "はじめてのでんどういり　{EOS}"

	@ asm/trainer_card.s:2808 BufferLinkBattleResults (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_LinkBattles
gText_LinkBattles: @ 0x085CC367
	.string "つうしんたいせん{EOS}"
	.if (. - gText_LinkBattles) != 0x9
	.error "gText_LinkBattles must retain its original byte length"
	.endif

	@ asm/trainer_card.s:2808 BufferLinkBattleResults (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_LinkCableBattles
gText_LinkCableBattles: @ 0x085CC370
	.string "ケーブルたいせん{EOS}"
	.if (. - gText_LinkCableBattles) != 0x9
	.error "gText_LinkCableBattles must retain its original byte length"
	.endif
.elseif .L__merged_file_select_86f1543a12f3 == 2
	@ src/strings.c:83 gText_DexSearchAlphaABC
	@ Preserve exact byte length: internal label.
	.globl gText_DexSearchAlphaABC_Copy_Pokemon
gText_DexSearchAlphaABC_Copy_Pokemon: @ 0x085443B3
	.string "あいうえお{EOS}"
	.if (. - gText_DexSearchAlphaABC_Copy_Pokemon) != 0x6
	.error "gText_DexSearchAlphaABC_Copy_Pokemon must retain its original byte length"
	.endif
	@ Pokédex search-order IDs. JP ROM shares bytes 0x085443B3-0x085443B7
	@ with the first five bytes of the search-name text immediately above.
	.globl sOrderOptions
	.set sOrderOptions, gText_DexSearchAlphaABC_Copy_Pokemon - 1
	@ Pokédex type-search IDs. TYPE_NONE (0xFF) is the shared byte at
	@ gText_DexSearchAlphaABC_Copy_Pokemon + 0x5, supplied by the preceding text terminator.
	.globl sDexSearchTypeIds
	.set sDexSearchTypeIds, gText_DexSearchAlphaABC_Copy_Pokemon + 0x5
	.byte TYPE_NORMAL, TYPE_FIGHT, TYPE_FLYING, TYPE_POISON, TYPE_GROUND, TYPE_ROCK
	.byte TYPE_BUG, TYPE_GHOST, TYPE_STEEL, TYPE_FIRE, TYPE_WATER, TYPE_GRASS
	.byte TYPE_ELECTRIC, TYPE_PSYCHIC, TYPE_ICE, TYPE_DRAGON, TYPE_DARK
	.balign 4, 0
	@ pret/pokeemerald-jp direct xref for 0x085443CC: pokedex.s: Task_SelectSearchMenuItem, Task_HandleSearchParameterInput, PrintSearchParameterText, GetSearchModeSelection, SearchParamCantScrollUp (+1 more)
	.globl sSearchOptions
sSearchOptions: @ 0x085443CC
	@ analyzed canonical ROM range 0x085443CC-0x085443FB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085443CC size=0x4 source=v54_multi_pointer
	.4byte sDexSearchNameOptions
	@ ANALYSIS: POKEDEX_LIST_DESCRIPTOR_META size=0x4 addr=0x085443D0 parent=sSearchOptions scrollDataIndex=6 cursorDataIndex=7 entryCount=10
	@ ANALYSIS: SOURCE_RANGE addr=0x085443D0 size=0x4
	.byte 6, 7 @ scrollDataIndex, cursorDataIndex
	.2byte 10 @ entryCount
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085443D4 size=0x4 source=v54_multi_pointer
	.4byte sDexSearchColorOptions
	@ ANALYSIS: POKEDEX_LIST_DESCRIPTOR_META size=0x4 addr=0x085443D8 parent=sSearchOptions scrollDataIndex=8 cursorDataIndex=9 entryCount=11
	@ ANALYSIS: SOURCE_RANGE addr=0x085443D8 size=0x4
	.byte 8, 9 @ scrollDataIndex, cursorDataIndex
	.2byte 11 @ entryCount
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085443DC size=0x4 source=v54_multi_pointer
	.4byte sDexSearchTypeOptions
	@ ANALYSIS: POKEDEX_LIST_DESCRIPTOR_META size=0x4 addr=0x085443E0 parent=sSearchOptions scrollDataIndex=10 cursorDataIndex=11 entryCount=18
	@ ANALYSIS: SOURCE_RANGE addr=0x085443E0 size=0x4
	.byte 10, 11 @ scrollDataIndex, cursorDataIndex
	.2byte 18 @ entryCount
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085443E4 size=0x4 source=v54_multi_pointer
	.4byte sDexSearchTypeOptions
	@ ANALYSIS: POKEDEX_LIST_DESCRIPTOR_META size=0x4 addr=0x085443E8 parent=sSearchOptions scrollDataIndex=12 cursorDataIndex=13 entryCount=18
	@ ANALYSIS: SOURCE_RANGE addr=0x085443E8 size=0x4
	.byte 12, 13 @ scrollDataIndex, cursorDataIndex
	.2byte 18 @ entryCount
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085443EC size=0x4 source=v54_multi_pointer
	.4byte sDexOrderOptions
	@ ANALYSIS: POKEDEX_LIST_DESCRIPTOR_META size=0x4 addr=0x085443F0 parent=sSearchOptions scrollDataIndex=4 cursorDataIndex=5 entryCount=6
	@ ANALYSIS: SOURCE_RANGE addr=0x085443F0 size=0x4
	.byte 4, 5 @ scrollDataIndex, cursorDataIndex
	.2byte 6 @ entryCount
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085443F4 size=0x4 source=v54_multi_pointer
	.4byte sDexModeOptions
	@ ANALYSIS: POKEDEX_LIST_DESCRIPTOR_META size=0x4 addr=0x085443F8 parent=sSearchOptions scrollDataIndex=2 cursorDataIndex=3 entryCount=2
	@ ANALYSIS: SOURCE_RANGE addr=0x085443F8 size=0x4
	.byte 2, 3 @ scrollDataIndex, cursorDataIndex
	.2byte 2 @ entryCount
	@ pret/pokeemerald-jp direct xref for 0x085443FC: pokedex.s: Task_LoadSearchMenu
	.globl gPokedexSearchMenuBgTemplates
gPokedexSearchMenuBgTemplates: @ 0x085443FC
	@ analyzed canonical ROM range 0x085443FC-0x0854440B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x00C8, 0x0000, 0x10D1, 0x0000, 0x20EA, 0x0000, 0x30F3, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0854440C: pokedex.s: Task_LoadSearchMenu
	.globl gPokedexSearchMenuWindowTemplates
gPokedexSearchMenuWindowTemplates: @ 0x0854440C
	@ analyzed canonical ROM range 0x0854440C-0x0854441B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x0002, 0x2000, 0x0014, 0x0001, 0x00FF, 0x0000, 0x0000, 0x0000
	@ semantic exact asset for 0x0854441C: gHoennTrainerCard_Gfx
	.globl gHoennTrainerCard_Gfx
gHoennTrainerCard_Gfx:
	.incbin "build/graphics/trainer_card/tiles.4bpp.lz"
	.if (. - gHoennTrainerCard_Gfx) != 0x740
	.error "gHoennTrainerCard_Gfx compressed size mismatch"
	.endif
	@ semantic exact asset for 0x08544B5C: gKantoTrainerCard_Gfx
	.globl gKantoTrainerCard_Gfx
gKantoTrainerCard_Gfx:
	.incbin "build/graphics/trainer_card/frlg/tiles.4bpp.lz"
	.if (. - gKantoTrainerCard_Gfx) != 0x6C0
	.error "gKantoTrainerCard_Gfx compressed size mismatch"
	.endif
	@ semantic exact asset for 0x0854521C: sTrainerCardStickers_Gfx
	.globl sTrainerCardStickers_Gfx
sTrainerCardStickers_Gfx:
	.incbin "build/graphics/trainer_card/frlg/stickers.4bpp.lz"
	.if (. - sTrainerCardStickers_Gfx) != 0x174
	.error "sTrainerCardStickers_Gfx compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x08545390: trainer_card.s: LoadCardGfx
	.globl gHoennTrainerCardFront_Tilemap
gHoennTrainerCardFront_Tilemap: @ 0x08545390
	.incbin "build/graphics/trainer_card/front.tilemap.lz"
	.byte 0x00, 0x00
	.globl gKantoTrainerCardFront_Tilemap
gKantoTrainerCardFront_Tilemap: @ 0x08545530
	.incbin "build/graphics/trainer_card/frlg/front.tilemap.lz"
	.byte 0x00, 0x00
	.globl gHoennTrainerCardBack_Tilemap
gHoennTrainerCardBack_Tilemap: @ 0x085456E8
	.incbin "build/graphics/trainer_card/back.tilemap.lz"
	.byte 0x00
	.globl gKantoTrainerCardBack_Tilemap
gKantoTrainerCardBack_Tilemap: @ 0x085457C4
	.incbin "build/graphics/trainer_card/frlg/back.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gHoennTrainerCardFrontLink_Tilemap
gHoennTrainerCardFrontLink_Tilemap: @ 0x085458F0
	.incbin "build/graphics/trainer_card/front_link.tilemap.lz"
	.byte 0x00, 0x00
	.globl gKantoTrainerCardFrontLink_Tilemap
gKantoTrainerCardFrontLink_Tilemap: @ 0x08545A70
	.incbin "build/graphics/trainer_card/frlg/front_link.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gHoennTrainerCardBg_Tilemap
gHoennTrainerCardBg_Tilemap: @ 0x08545BFC
	.incbin "build/graphics/trainer_card/bg.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gKantoTrainerCardBg_Tilemap
gKantoTrainerCardBg_Tilemap: @ 0x08545C94
	.incbin "build/graphics/trainer_card/frlg/bg.tilemap.lz"
	@ 3-byte alignment padding after the compressed Kanto background tilemap.
	.byte 0x00, 0x00, 0x00
	@ Unclassified 16-color Trainer Card palette; kept neutral because no role-specific xref is proven.
	.incbin "build/graphics/trainer_card/palette_08545d2c.gbapal"
	@ Five Hoenn and five Kanto 3-bank Trainer Card theme palettes.
	.incbin "build/graphics/trainer_card/green.gbapal"
	.incbin "build/graphics/trainer_card/frlg/blue.gbapal"
	.incbin "build/graphics/trainer_card/bronze.gbapal"
	.incbin "build/graphics/trainer_card/frlg/green.gbapal"
	.incbin "build/graphics/trainer_card/copper.gbapal"
	.incbin "build/graphics/trainer_card/frlg/bronze.gbapal"
	.incbin "build/graphics/trainer_card/silver.gbapal"
	.incbin "build/graphics/trainer_card/frlg/silver.gbapal"
	.incbin "build/graphics/trainer_card/gold.gbapal"
	.incbin "build/graphics/trainer_card/frlg/gold.gbapal"

	.globl sHoennTrainerCardFemaleBg_Pal
sHoennTrainerCardFemaleBg_Pal: @ 0x0854610C
	.incbin "build/graphics/trainer_card/female_bg.gbapal"
	.globl sKantoTrainerCardFemaleBg_Pal
sKantoTrainerCardFemaleBg_Pal: @ 0x0854612C
	.incbin "build/graphics/trainer_card/frlg/female_bg.gbapal"
	.globl sHoennTrainerCardBadges_Pal
sHoennTrainerCardBadges_Pal: @ 0x0854614C
	.incbin "build/graphics/trainer_card/badges.gbapal"
	.globl sKantoTrainerCardBadges_Pal
sKantoTrainerCardBadges_Pal: @ 0x0854616C
	.incbin "build/graphics/trainer_card/frlg/badges.gbapal"
	.globl sTrainerCardStar_Pal
sTrainerCardStar_Pal: @ 0x0854618C
	.incbin "build/graphics/trainer_card/star.gbapal"
	.globl sTrainerCardSticker1_Pal
sTrainerCardSticker1_Pal: @ 0x085461AC
	.incbin "build/graphics/trainer_card/frlg/stickers1.gbapal"
	.globl sTrainerCardSticker2_Pal
sTrainerCardSticker2_Pal: @ 0x085461CC
	.incbin "build/graphics/trainer_card/frlg/stickers2.gbapal"
	.globl sTrainerCardSticker3_Pal
sTrainerCardSticker3_Pal: @ 0x085461EC
	.incbin "build/graphics/trainer_card/frlg/stickers3.gbapal"
	.globl sTrainerCardSticker4_Pal
sTrainerCardSticker4_Pal: @ 0x0854620C
	.incbin "build/graphics/trainer_card/frlg/stickers4.gbapal"
	.globl sHoennTrainerCardBadges_Gfx
sHoennTrainerCardBadges_Gfx:
	.incbin "build/graphics/trainer_card/badges.4bpp.lz"
	.if (. - sHoennTrainerCardBadges_Gfx) != 0x248
	.error "sHoennTrainerCardBadges_Gfx compressed size mismatch"
	.endif
	.globl sKantoTrainerCardBadges_Gfx
sKantoTrainerCardBadges_Gfx:
	.incbin "build/graphics/trainer_card/frlg/badges.4bpp.lz"
	.if (. - sKantoTrainerCardBadges_Gfx) != 0x2A0
	.error "sKantoTrainerCardBadges_Gfx compressed size mismatch"
	.endif
	.globl sTrainerCardBgTemplates
sTrainerCardBgTemplates: @ 0x08546714
	.2byte 0x25B0, 0x0000, 0x01D9, 0x0000, 0x31E2, 0x0000, 0x11F3, 0x0030
	.globl sTrainerCardWindowTemplates
sTrainerCardWindowTemplates: @ 0x08546724
	.2byte 0x0401, 0x160F, 0x0F04, 0x0241, 0x0101, 0x1B01, 0x0F12, 0x0001
	.2byte 0x1303, 0x0905, 0x080A, 0x0150, 0x00FF, 0x0000, 0x0000, 0x0000
@ Semantic aliases for the five Hoenn and five Kanto 3-palette card themes.
@ These are zero-byte aliases into the existing ROM-exact palette region.
.globl gHoennTrainerCardGreen_Pal
.set gHoennTrainerCardGreen_Pal, gKantoTrainerCardBg_Tilemap + 0xB8 @ 0x08545D4C
.globl gKantoTrainerCardBlue_Pal
.set gKantoTrainerCardBlue_Pal, gKantoTrainerCardBg_Tilemap + 0x118 @ 0x08545DAC
.globl sHoennTrainerCardBronze_Pal
.set sHoennTrainerCardBronze_Pal, gKantoTrainerCardBg_Tilemap + 0x178 @ 0x08545E0C
.globl sKantoTrainerCardGreen_Pal
.set sKantoTrainerCardGreen_Pal, gKantoTrainerCardBg_Tilemap + 0x1D8 @ 0x08545E6C
.globl sHoennTrainerCardCopper_Pal
.set sHoennTrainerCardCopper_Pal, gKantoTrainerCardBg_Tilemap + 0x238 @ 0x08545ECC
.globl sKantoTrainerCardBronze_Pal
.set sKantoTrainerCardBronze_Pal, gKantoTrainerCardBg_Tilemap + 0x298 @ 0x08545F2C
.globl sHoennTrainerCardSilver_Pal
.set sHoennTrainerCardSilver_Pal, gKantoTrainerCardBg_Tilemap + 0x2F8 @ 0x08545F8C
.globl sKantoTrainerCardSilver_Pal
.set sKantoTrainerCardSilver_Pal, gKantoTrainerCardBg_Tilemap + 0x358 @ 0x08545FEC
.globl sHoennTrainerCardGold_Pal
.set sHoennTrainerCardGold_Pal, gKantoTrainerCardBg_Tilemap + 0x3B8 @ 0x0854604C
.globl sKantoTrainerCardGold_Pal
.set sKantoTrainerCardGold_Pal, gKantoTrainerCardBg_Tilemap + 0x418 @ 0x085460AC

	.globl sHoennTrainerCardPals
sHoennTrainerCardPals: @ 0x08546744
	.4byte gHoennTrainerCardGreen_Pal
	.4byte sHoennTrainerCardBronze_Pal
	.4byte sHoennTrainerCardCopper_Pal
	.4byte sHoennTrainerCardSilver_Pal
	.4byte sHoennTrainerCardGold_Pal
	.globl sKantoTrainerCardPals
sKantoTrainerCardPals: @ 0x08546758
	.4byte gKantoTrainerCardBlue_Pal
	.4byte sKantoTrainerCardGreen_Pal
	.4byte sKantoTrainerCardBronze_Pal
	.4byte sKantoTrainerCardSilver_Pal
	.4byte sKantoTrainerCardGold_Pal
	.globl sTrainerCardTextColors
sTrainerCardTextColors:
	@ Text colors used for normal Trainer Card text.
	.byte 0x00, 0x02, 0x03
	.globl sTrainerCardStatColors
sTrainerCardStatColors: @ 0x0854676F
	@ Text colors used for highlighted Trainer Card statistics.
	.byte 0x00, 0x04, 0x05
	.byte 0x00, 0x00, 0x00
	.globl sTrainerCardFontIds
sTrainerCardFontIds: @ 0x08546775
@ Font IDs used by Trainer Card text printers.
.byte 0x00, 0x01
@ Unreferenced padding byte retained for exact ROM layout.
.byte 0x00
	.globl sTrainerPicOffset
sTrainerPicOffset: @ 0x08546778
	@ Trainer portrait X/Y offsets by card origin and gender.
	.byte 13, 4, 13, 4 @ Kanto: male/female {x,y}
	.byte 1, 0, 1, 0   @ Hoenn: male/female {x,y}
	.globl sTrainerPicFacilityClass
sTrainerPicFacilityClass: @ 0x08546780
	@ Facility classes by card type and gender: FRLG, RS, Emerald.
	.byte 0x4E, 0x4F @ FRLG: male, female
	.byte 0x50, 0x51 @ RS: male, female
	.byte 0x3C, 0x3F @ Emerald: male, female
	.2byte 0x0000   @ alignment
	.globl sTrainerCardFlipTasks
sTrainerCardFlipTasks: @ 0x08546788
	.4byte Task_BeginCardFlip
	.4byte Task_AnimateCardFlipDown
	.4byte Task_DrawFlippedCardSide
	.4byte Task_SetCardFlipped
	.4byte Task_AnimateCardFlipUp
	.4byte Task_EndCardFlip
	.globl sTrainerCardNameXByLayout
sTrainerCardNameXByLayout: @ 0x085467A0
	.byte 0x3C, 0x2D
	.globl sTrainerCardNameYByLayout
sTrainerCardNameYByLayout: @ 0x085467A2
	.byte 0x1E, 0x22
	.globl sTimeColonTextColors
sTimeColonTextColors: @ 0x085467A4
	.4byte sTrainerCardTextColors @ +0x0
	.4byte sTrainerCardStatColors + 0x3 @ +0x4
	.globl sTrainerCardTimeHoursXByLayout
sTrainerCardTimeHoursXByLayout: @ 0x085467AC
	.byte 0x60, 0x46
	.globl sTrainerCardTimeColonXByLayout
sTrainerCardTimeColonXByLayout: @ 0x085467AE
	.byte 0x78, 0x5E
	.globl sTrainerCardTimeMinutesXByLayout
sTrainerCardTimeMinutesXByLayout: @ 0x085467B0
	.byte 0x80, 0x66
	.globl sTrainerCardTimeYByLayout
sTrainerCardTimeYByLayout: @ 0x085467B2
	.byte 0x58, 0x5A
	.globl sProfilePhraseLine1YByLayout
sProfilePhraseLine1YByLayout: @ 0x085467B4
	.byte 0x73, 0x69
	.globl sProfilePhraseLine2YByLayout
sProfilePhraseLine2YByLayout: @ 0x085467B6
	.byte 0x82, 0x78
	.globl sText_HofTime
.elseif .L__merged_file_select_86f1543a12f3 == 3
	@ src/trainer_card.c:1184 sText_HofTime
	.globl sText_HofTime
sText_HofTime: @ 0x085467B8
	.string "{STR_VAR_1}:{STR_VAR_2}:{STR_VAR_3}{EOS}"
	.if (. - sText_HofTime) > 0x9
	.error "sText_HofTime may not grow beyond its original slot"
	.endif
	.if (. - sText_HofTime) < 0x9
	.space 0x9 - (. - sText_HofTime)
	.endif
	.globl sTrainerCardStatLabelXByLayout
sTrainerCardStatLabelXByLayout: @ 0x085467C1
	.byte 0x0A, 0x10, 0x00
	.globl sTrainerCardLinkBattleTypeTexts
	sTrainerCardLinkBattleTypeTexts: @ 0x085467C4
	@ Link-battle heading selected by BufferLinkBattleResults.
	.4byte gText_LinkBattles
	.4byte gText_LinkCableBattles
	.4byte gText_LinkBattles
	.globl sTrainerCardPokemonIconPaletteSlots
sTrainerCardPokemonIconPaletteSlots: @ 0x085467D0
	@ Palette slots used by the six party Pokémon icons.
	.byte 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A
	.globl sTrainerCardPokemonIconXOffsets
sTrainerCardPokemonIconXOffsets: @ 0x085467D6
	@ X offsets used by the six party Pokémon icons.
	.byte 0x00, 0x04, 0x08, 0x0C, 0x10, 0x14
	.globl sTrainerCardStickerPaletteSlots
sTrainerCardStickerPaletteSlots: @ 0x085467DC
	@ OBJ palette slots used by the four Trainer Card stickers.
	.byte 0x0B, 0x0C, 0x0D, 0x0E
	.globl sTrainerCardStarsAndBadgesYOffsets
sTrainerCardStarsAndBadgesYOffsets: @ 0x085467E0
	@ Y offsets used when drawing Trainer Card stars and badges.
	.byte 0x07, 0x07, 0x00, 0x00
	.globl gFrontierPassBg_Pal
gFrontierPassBg_Pal: @ 0x085467E4
	.incbin "build/graphics/priority_a/frontier_pass/bg.gbapal"

	.globl gFrontierPassBg_Gfx
gFrontierPassBg_Gfx: @ 0x085469A4
	.incbin "build/graphics/priority_a/frontier_pass/bg.4bpp.lz"
	.byte 0 @ alignment before gFrontierPassMapScreen_Gfx @ 0x08548168
.endif
