	.globl sPictureFrameTilemap_Smart
	@ confirmed GBA RLE stream: compressed=0x509, decompressed=0x800
sPictureFrameTilemap_Smart:
	@ ANALYSIS: RAW_RANGE offset=0x58E6A8, size=0x50C
	@ Contest picture-frame smart_map; exact GBA RLE rebuilt from editable asset.
	.incbin "build/graphics/picture_frame/smart_map.bin.rl"
	.globl sPictureFrameTilemap_Tough
	@ confirmed GBA RLE stream: compressed=0x509, decompressed=0x800
sPictureFrameTilemap_Tough:
	@ ANALYSIS: RAW_RANGE offset=0x58EBB4, size=0x50C
	@ Contest picture-frame tough_map; exact GBA RLE rebuilt from editable asset.
	.incbin "build/graphics/picture_frame/tough_map.bin.rl"
	.globl sPictureFrameTilemap_HallLobby
	@ confirmed GBA RLE stream: compressed=0x50F, decompressed=0x800
sPictureFrameTilemap_HallLobby:
	@ ANALYSIS: RAW_RANGE offset=0x58F0C0, size=0x510
	@ Contest picture-frame lobby_map; exact GBA RLE rebuilt from editable asset.
	.incbin "build/graphics/picture_frame/lobby_map.bin.rl"
	.globl sContestPaintingCategoryNamesUnused
sContestPaintingCategoryNamesUnused: @ 0x0858F5D0
	.4byte gText_ContestPainting_CategoryCoolness
	.4byte gText_ContestPainting_CategoryBeauty
	.4byte gText_ContestPainting_CategoryCuteness
	.4byte gText_ContestPainting_CategorySmartness
	.4byte gText_ContestPainting_CategoryToughness
	.globl sContestPaintingRankNames
sContestPaintingRankNames: @ 0x0858F5E4
	.4byte gText_ContestPainting_RankNormal
	.4byte gText_ContestPainting_RankSuper
	.4byte gText_ContestPainting_RankHyper
	.4byte gText_ContestPainting_RankMaster
	.4byte gText_ContestPainting_RankLink
	.globl sContestPaintingBgTemplates
sContestPaintingBgTemplates: @ 0x0858F5F8
	@ ANALYSIS: RAW_RANGE offset=0x58F5F8, size=0x4
	.byte 0xA5, 0x10, 0x00, 0x00
	.globl sContestPaintingWindowTemplate
sContestPaintingWindowTemplate: @ 0x0858F5FC
	@ ANALYSIS: RAW_RANGE offset=0x58F5FC, size=0x8
	.byte 0x01, 0x05, 0x0E, 0x14, 0x04, 0x0F, 0x01, 0x00
	.globl sContestPaintingMuseumCaptions
sContestPaintingMuseumCaptions: @ 0x0858F604
	.4byte gText_ContestPainting_TitleSuperCoolNonstop
	.4byte gText_ContestPainting_TitleGoodLookingPokemon
	.4byte gText_ContestPainting_TitleMarvelousWonderfulGreat
	.4byte gText_ContestPainting_TitleVenusBeauty
	.4byte gText_ContestPainting_TitleDazzlingSmile
	.4byte gText_ContestPainting_TitlePokemonCenterSuperIdol
	.4byte gText_ContestPainting_TitleLovelySweet
	.4byte gText_ContestPainting_TitlePrettyMonTan
	.4byte gText_ContestPainting_TitleLookThisWayCutePokemon
	.4byte gText_ContestPainting_TitleSmartnessMaestro
	.4byte gText_ContestPainting_TitleChosenPokemonAmongPokemon
	.4byte gText_ContestPainting_TitleExcellentElegantMoment
	.4byte gText_ContestPainting_TitlePowerfulMuscleHustle
	.4byte gText_ContestPainting_TitleStrongStrongerStrongest
	.4byte gText_ContestPainting_TitleToughnessMightyHyperPokemon
	.globl sContestPaintingMonOamData
sContestPaintingMonOamData: @ 0x0858F640
	@ ANALYSIS: RAW_RANGE offset=0x58F640, size=0x8
	.byte 0x00, 0x30, 0x00, 0xC0, 0x00, 0x00, 0x00, 0x00
	.globl sContestPaintingBgPalette
sContestPaintingBgPalette: @ 0x0858F648
	.space 0x4, 0x00
	.globl sBattleAICmdTable
sBattleAICmdTable: @ 0x0858F64C
	@ Upstream battle_ai_script_commands.c 99-entry command dispatch table.
	.4byte BattleAICmd_if_random_less_than
	.4byte BattleAICmd_if_random_greater_than
	.4byte BattleAICmd_if_random_equal
	.4byte BattleAICmd_if_random_not_equal
	.4byte BattleAICmd_score
	.4byte BattleAICmd_if_hp_less_than
	.4byte BattleAICmd_if_hp_more_than
	.4byte BattleAICmd_if_hp_equal
	.4byte BattleAICmd_if_hp_not_equal
	.4byte BattleAICmd_if_status
	.4byte BattleAICmd_if_not_status
	.4byte BattleAICmd_if_status2
	.4byte BattleAICmd_if_not_status2
	.4byte BattleAICmd_if_status3
	.4byte BattleAICmd_if_not_status3
	.4byte BattleAICmd_if_side_affecting
	.4byte BattleAICmd_if_not_side_affecting
	.4byte BattleAICmd_if_less_than
	.4byte BattleAICmd_if_more_than
	.4byte BattleAICmd_if_equal
	.4byte BattleAICmd_if_not_equal
	.4byte BattleAICmd_if_less_than_ptr
	.4byte BattleAICmd_if_more_than_ptr
	.4byte BattleAICmd_if_equal_ptr
	.4byte BattleAICmd_if_not_equal_ptr
	.4byte BattleAICmd_if_move
	.4byte BattleAICmd_if_not_move
	.4byte BattleAICmd_if_in_bytes
	.4byte BattleAICmd_if_not_in_bytes
	.4byte BattleAICmd_if_in_hwords
	.4byte BattleAICmd_if_not_in_hwords
	.4byte BattleAICmd_if_user_has_attacking_move
	.4byte BattleAICmd_if_user_has_no_attacking_moves
	.4byte BattleAICmd_get_turn_count
	.4byte BattleAICmd_get_type
	.4byte BattleAICmd_get_considered_move_power
	.4byte BattleAICmd_get_how_powerful_move_is
	.4byte BattleAICmd_get_last_used_battler_move
	.4byte BattleAICmd_if_equal_
	.4byte BattleAICmd_if_not_equal_
	.4byte BattleAICmd_if_user_goes
	.4byte BattleAICmd_if_user_doesnt_go
	.4byte BattleAICmd_nullsub_2B
	.4byte BattleAICmd_nullsub_32
	.4byte BattleAICmd_count_usable_party_mons
	.4byte BattleAICmd_get_considered_move
	.4byte BattleAICmd_get_considered_move_effect
	.4byte BattleAICmd_get_ability
	.4byte BattleAICmd_get_highest_type_effectiveness
	.4byte BattleAICmd_if_type_effectiveness
	.4byte BattleAICmd_nullsub_33
	.4byte BattleAICmd_nullsub_52
	.4byte BattleAICmd_if_status_in_party
	.4byte BattleAICmd_if_status_not_in_party
	.4byte BattleAICmd_get_weather
	.4byte BattleAICmd_if_effect
	.4byte BattleAICmd_if_not_effect
	.4byte BattleAICmd_if_stat_level_less_than
	.4byte BattleAICmd_if_stat_level_more_than
	.4byte BattleAICmd_if_stat_level_equal
	.4byte BattleAICmd_if_stat_level_not_equal
	.4byte BattleAICmd_if_can_faint
	.4byte BattleAICmd_if_cant_faint
	.4byte BattleAICmd_if_has_move
	.4byte BattleAICmd_if_doesnt_have_move
	.4byte BattleAICmd_if_has_move_with_effect
	.4byte BattleAICmd_if_doesnt_have_move_with_effect
	.4byte BattleAICmd_if_any_move_disabled_or_encored
	.4byte BattleAICmd_if_curr_move_disabled_or_encored
	.4byte BattleAICmd_flee
	.4byte BattleAICmd_if_random_safari_flee
	.4byte BattleAICmd_watch
	.4byte BattleAICmd_get_hold_effect
	.4byte BattleAICmd_get_gender
	.4byte BattleAICmd_is_first_turn_for
	.4byte BattleAICmd_get_stockpile_count
	.4byte BattleAICmd_is_double_battle
	.4byte BattleAICmd_get_used_held_item
	.4byte BattleAICmd_get_move_type_from_result
	.4byte BattleAICmd_get_move_power_from_result
	.4byte BattleAICmd_get_move_effect_from_result
	.4byte BattleAICmd_get_protect_count
	.4byte BattleAICmd_nullsub_53
	.4byte BattleAICmd_nullsub_54
	.4byte BattleAICmd_nullsub_55
	.4byte BattleAICmd_nullsub_56
	.4byte BattleAICmd_nullsub_57
	.4byte BattleAICmd_nullsub_2A
	.4byte BattleAICmd_call
	.4byte BattleAICmd_goto
	.4byte BattleAICmd_end
	.4byte BattleAICmd_if_level_cond
	.4byte BattleAICmd_if_target_taunted
	.4byte BattleAICmd_if_target_not_taunted
	.4byte BattleAICmd_if_target_is_ally
	.4byte BattleAICmd_is_of_type
	.4byte BattleAICmd_check_ability
	.4byte BattleAICmd_if_flash_fired
	.4byte BattleAICmd_if_holds_item
	@ ANALYSIS: RAW_RANGE offset=0x58F7D8, size=0x1C
	.globl sIgnoredPowerfulMoveEffects
sIgnoredPowerfulMoveEffects: @ 0x0858F7D8
	@ Upstream battle_ai_script_commands.c ignored-powerful-move effect list.
	@ 13 u16 values through 0xFFFF terminator, followed by 2 alignment bytes.
	.byte 0x07, 0x00, 0x08, 0x00, 0x27, 0x00, 0x4B, 0x00, 0x50, 0x00, 0x91, 0x00, 0x97, 0x00, 0xA1, 0x00
	.byte 0xAA, 0x00, 0xB6, 0x00, 0xBE, 0x00, 0xCC, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.globl sDefaultTraderNames
	@ confirmed contiguous ROM pointer table: 4 entries from this address
sDefaultTraderNames:
	@ ANALYSIS: SOURCE_RANGE offset=0x58F7F4, size=0x10
	@ semanticized-mass: resolved embedded ROM pointers
	.4byte gTrainerNameJP_Hiromi @ ROM pointer 0x085CA88C
	.4byte gTrainerNameJP_Yuuri @ ROM pointer 0x085CA890
	.4byte gTrainerNameJP_Yoshio @ ROM pointer 0x085CA894
	.byte 0x98, 0xA8, 0x5C, 0x08
	@ ANALYSIS: RAW_RANGE offset=0x58F804, size=0x4
	.globl sDefaultTraderDecorations
sDefaultTraderDecorations: @ 0x0858F804
	@ Upstream trader.c default decoration IDs for the four Trader slots.
	.byte 0x5B, 0x6B, 0x25, 0x15
	@ ANALYSIS: RAW_RANGE offset=0x58F808, size=0x8
	.globl sTraderDecorationMenuWindowTemplate
sTraderDecorationMenuWindowTemplate: @ 0x0858F808
	@ JP-local label for upstream CreateAvailableDecorationsMenu local windowTemplate initializer.
	.byte 0x00, 0x01, 0x01, 0x0A, 0x0A, 0x0F, 0x01, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x58F810, size=0x2
	.byte 0x0E, 0x53
	@ ANALYSIS: RAW_RANGE offset=0x58F812, size=0x7E
	.byte 0x5F, 0x4B, 0x1F, 0x2F, 0xBB, 0x2E, 0x77, 0x2E, 0xD2, 0x29, 0x50, 0x25, 0x67, 0x31, 0xC9, 0x1C
	.byte 0x80, 0x45, 0xC0, 0x20, 0x5A, 0x6F, 0x73, 0x4A, 0x8C, 0x39, 0x40, 0x39, 0x00, 0x00, 0x71, 0x3B
	.byte 0x98, 0x4B, 0x71, 0x3B, 0xFF, 0x03, 0xEE, 0x32, 0x6C, 0x2A, 0xE9, 0x21, 0x67, 0x19, 0xE4, 0x10
	.byte 0xFF, 0x03, 0xFF, 0x03, 0xFF, 0x03, 0xFF, 0x03, 0xFF, 0x03, 0xFF, 0x03, 0xCA, 0x21, 0x0E, 0x53
	.byte 0x5C, 0x19, 0x18, 0x19, 0xD4, 0x18, 0xB0, 0x18, 0x5A, 0x6F, 0xB5, 0x5A, 0x10, 0x4A, 0x8C, 0x39
	.byte 0xBF, 0x5A, 0xE3, 0x20, 0x67, 0x31, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x7F, 0x00, 0x00, 0xE9, 0x60
	.byte 0x42, 0x08, 0x84, 0x10, 0xC6, 0x18, 0x08, 0x21, 0x4A, 0x29, 0x8C, 0x31, 0xCE, 0x39, 0x10, 0x42
	.byte 0x52, 0x4A, 0x94, 0x52, 0xD6, 0x5A, 0x18, 0x63, 0x5A, 0x6B, 0x9C, 0x73, 0xFF, 0x7F
	.globl gBirchBagTilemap
	@ confirmed GBA LZ77 stream: compressed=0x189, decompressed=0x500
gBirchBagTilemap: @ 0x0858F890
	.global gStarterChoosePokemonAffineAnims
	.set gStarterChoosePokemonAffineAnims, gBirchBagTilemap + 0x1450
	.global gStarterChooseCursorCoords
	.set gStarterChooseCursorCoords, gBirchBagTilemap + 0x13A8
	.global gStarterChooseTextColors
	.set gStarterChooseTextColors, gBirchBagTilemap + 0x138C
	.global gStarterChooseLabelCoords
	.set gStarterChooseLabelCoords, gBirchBagTilemap + 0x1372
	.global gStarterChooseLabelWindowTemplate
	.set gStarterChooseLabelWindowTemplate, gBirchBagTilemap + 0x1364
	.global gStarterChooseConfirmWindowTemplate
	.set gStarterChooseConfirmWindowTemplate, gBirchBagTilemap + 0x135C
	.global gStarterChooseCircleSpriteTemplate
	.set gStarterChooseCircleSpriteTemplate, gBirchBagTilemap + 0x14C0
	.global gStarterChoosePokeballSpriteTemplate
	.set gStarterChoosePokeballSpriteTemplate, gBirchBagTilemap + 0x14A8
	.global gStarterChooseHandSpriteTemplate
	.set gStarterChooseHandSpriteTemplate, gBirchBagTilemap + 0x1490
	.global gStarterChooseSpritePalettes
	.set gStarterChooseSpritePalettes, gBirchBagTilemap + 0x1478
	.global gStarterChooseCircleSpriteSheet
	.set gStarterChooseCircleSpriteSheet, gBirchBagTilemap + 0x1468
	.global gStarterChoosePokeballSpriteSheet
	.set gStarterChoosePokeballSpriteSheet, gBirchBagTilemap + 0x1458
	.global gStarterChooseBgTemplates
	.set gStarterChooseBgTemplates, gBirchBagTilemap + 0x1380
	.global gStarterChooseWindowTemplates
	.set gStarterChooseWindowTemplates, gBirchBagTilemap + 0x134C
	.global gBirchBagGrass_Pal
	.set gBirchBagGrass_Pal, gBirchBagTilemap - 0x80
	@ ANALYSIS: SEMANTIC_NUMERIC_TILEMAP_ASSET
	@ ANALYSIS: 1 exact LZ77 asset extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/starter_choose/birch_bag_rom_exact.tilemap.lz"
	.byte 0x00, 0x00, 0x00
	.globl gBirchGrassTilemap
	@ confirmed GBA LZ77 stream: compressed=0x1F7, decompressed=0x800
gBirchGrassTilemap: @ 0x0858FA1C
	@ ANALYSIS: SEMANTIC_NUMERIC_TILEMAP_ASSET
	@ ANALYSIS: 1 exact LZ77 asset extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/starter_choose/birch_grass_rom_exact.tilemap.lz"
	.byte 0x00
	.globl gBirchBagGrass_Gfx
	@ confirmed GBA LZ77 stream: compressed=0xAA5, decompressed=0x2000
gBirchBagGrass_Gfx: @ 0x0858FC14
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	@ ANALYSIS: 3 exact LZ77 assets extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/starter_choose/tiles_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00
	.globl gPokeballSelection_Gfx
gPokeballSelection_Gfx: @ 0x085906BC
	.incbin "build/graphics/starter_choose/pokeball_selection_rom_exact.4bpp.lz"
	.byte 0x00
sStarterCircle_Gfx: @ 0x085909DC
	.incbin "build/graphics/starter_choose/starter_circle_rom_exact.4bpp.lz"
	@ ANALYSIS: RAW_RANGE offset=0x590BDC, size=0x10
	.byte 0x00, 0x03, 0x0F, 0x18, 0x04, 0x0E, 0x00, 0x02, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x590BEC, size=0x8
	.byte 0x00, 0x18, 0x09, 0x05, 0x04, 0x0E, 0x60, 0x02
	@ ANALYSIS: RAW_RANGE offset=0x590BF4, size=0x8
	.byte 0x00, 0x00, 0x00, 0x09, 0x04, 0x0E, 0x74, 0x02
	.globl gStarterPokemonSpritePositions
gStarterPokemonSpritePositions: @ 0x08590BFC
	.byte SPECIES_POLIWAG, SPECIES_KADABRA, SPECIES_STARYU, SPECIES_GRIMER, SPECIES_FLAAFFY, SPECIES_KADABRA
	@ ANALYSIS: RAW_RANGE offset=0x590C02, size=0x6
	.byte 0x03, 0x09, 0x11, 0x0A, 0x0C, 0x04



	.include "data/pokemon/starter_pokemon.inc"

	@ ANALYSIS: RAW_RANGE offset=0x590C10, size=0xC
	.byte 0xF8, 0x01, 0x00, 0x00, 0x72, 0x30, 0x00, 0x00, 0x63, 0x10, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x590C1C, size=0x1C
	.byte 0x00, 0x01, 0x03, 0x00, 0xA0, 0x00, 0x00, 0x80, 0x00, 0x04, 0x00, 0x00, 0xA0, 0x00, 0x00, 0x80
	.byte 0x00, 0x04, 0x00, 0x00, 0xA0, 0x03, 0x00, 0xC0, 0x00, 0x04, 0x00, 0x00
	@ ANALYSIS: SOURCE_RANGE offset=0x590C38, size=0xA8
	@ semanticized-mass: resolved embedded ROM pointers
	@ ANALYSIS: U8_DATA size=0x3F bytes=63
	.byte 0x3C, 0x20, 0x78, 0x38, 0xB4, 0x20, 0x00, 0x00, 0x30, 0x00, 0x1E, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.byte 0x00, 0x00, 0x1E, 0x00, 0xFF, 0xFF, 0x00, 0x00, 0x10, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00
	.byte 0x20, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x10, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00
	.byte 0x20, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x20, 0x00, 0x10, 0x00, 0x08
	.4byte _start @ ROM pointer 0x08000000
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0x20, 0x00, 0x08
	.4byte _start @ ROM pointer 0x08000000
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0x10, 0x00, 0x08
	.4byte _start @ ROM pointer 0x08000000
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0x20, 0x00, 0x08
	.4byte _start @ ROM pointer 0x08000000
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0xFE, 0xFF, 0x00
	.4byte _start @ ROM pointer 0x08000000
	@ ANALYSIS: U8_DATA size=0x45 bytes=69
	.byte 0x00, 0xFF, 0xFF, 0x00, 0x00, 0x40, 0x0C, 0x59, 0x08, 0x48, 0x0C, 0x59, 0x08, 0x50, 0x0C, 0x59
	.byte 0x08, 0x98, 0x0C, 0x59, 0x08, 0x10, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x10
	.byte 0x00, 0x00, 0x0F, 0x00, 0x00, 0xFF, 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x14, 0x00, 0x14
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x14, 0x00, 0x14, 0x00, 0x00, 0x0F, 0x00, 0x00, 0xFF, 0x7F, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x590CE0, size=0x8
	.byte 0xB0, 0x0C, 0x59, 0x08, 0xC8, 0x0C, 0x59, 0x08
	@ ANALYSIS: RAW_RANGE offset=0x590CE8, size=0x10
	.byte 0xBC, 0x06, 0x59, 0x08, 0x00, 0x08, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x590CF8, size=0x10
	.byte 0xDC, 0x09, 0x59, 0x08, 0x00, 0x08, 0x01, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x590D08, size=0x18
	.byte 0x50, 0xF8, 0x58, 0x08, 0x00, 0x10, 0x00, 0x00, 0x70, 0xF8, 0x58, 0x08, 0x01, 0x10, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: SOURCE_RANGE offset=0x590D20, size=0x18
	@ semanticized-mass: resolved embedded ROM pointers
	@ ANALYSIS: U8_DATA size=0x10 bytes=16
	.byte 0x00, 0x10, 0x00, 0x10, 0x20, 0x0C, 0x59, 0x08, 0xA0, 0x0C, 0x59, 0x08, 0x00, 0x00, 0x00, 0x00
	.4byte gDummySpriteAffineAnimTable @ ROM pointer 0x082BF310
	.4byte SpriteCB_SelectionHand @ ROM pointer 0x08134725
	@ ANALYSIS: SOURCE_RANGE offset=0x590D38, size=0x18
	@ semanticized-mass: resolved embedded ROM pointers
	@ ANALYSIS: U8_DATA size=0x10 bytes=16
	.byte 0x00, 0x10, 0x00, 0x10, 0x28, 0x0C, 0x59, 0x08, 0xA4, 0x0C, 0x59, 0x08, 0x00, 0x00, 0x00, 0x00
	.4byte gDummySpriteAffineAnimTable @ ROM pointer 0x082BF310
	.4byte SpriteCB_Pokeball @ ROM pointer 0x08134785
	@ ANALYSIS: RAW_RANGE offset=0x590D50, size=0x18
	.byte 0x01, 0x10, 0x01, 0x10, 0x30, 0x0C, 0x59, 0x08, 0xAC, 0x0C, 0x59, 0x08, 0x00, 0x00, 0x00, 0x00
	.byte 0xE4, 0x0C, 0x59, 0x08, 0xBD, 0x47, 0x13, 0x08
	@ ANALYSIS: RAW_RANGE offset=0x590D68, size=0x20
	.globl gWallClockMale_Pal
gWallClockMale_Pal: @ 0x08590D68
	@ Upstream wallclock.c male Wall Clock background palette (16 colors).
	.byte 0x08, 0x2D, 0x9B, 0x77, 0x5A, 0x6F, 0x39, 0x6B, 0x18, 0x67, 0xD4, 0x7E, 0x2E, 0x7E, 0x89, 0x7D
	.byte 0x04, 0x7D, 0xC9, 0x5E, 0x9F, 0x1B, 0x6B, 0x3D, 0xEF, 0x55, 0x08, 0x2D, 0xFF, 0x7F, 0x00, 0x00
	@ ANALYSIS: RAW_RANGE offset=0x590D88, size=0x20
	.globl gWallClockFemale_Pal
gWallClockFemale_Pal: @ 0x08590D88
	@ Upstream wallclock.c female Wall Clock background palette (16 colors).
	.byte 0x08, 0x2D, 0x9B, 0x77, 0x5A, 0x6F, 0x39, 0x6B, 0x18, 0x67, 0x1F, 0x7F, 0x7F, 0x7E, 0xDF, 0x7D
	.byte 0x5F, 0x7D, 0xC9, 0x5E, 0x9F, 0x1B, 0x6B, 0x3D, 0xEF, 0x55, 0x08, 0x2D, 0xFF, 0x7F, 0x00, 0x00
	@ ANALYSIS: 1 exact LZ77 asset extracted from this former raw block; non-LZ residual bytes remain literal
	.globl gWallClockStart_Tilemap
gWallClockStart_Tilemap: @ 0x08590DA8
	.incbin "build/graphics/wallclock/start_rom_exact.tilemap.lz"
