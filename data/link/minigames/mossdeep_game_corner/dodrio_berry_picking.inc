	@ analyzed canonical ROM range 0x082C7CD8-0x082C7D27
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x50 entries=40
	.2byte 0x01E0, 0x0000, 0x12C9, 0x0000, 0x12EA, 0x0000, 0x21FF, 0x0000
	.2byte 0x00FF, 0x0000, 0x0000, 0x0000, 0x0100, 0x1C01, 0x0D03, 0x0013
	.2byte 0x0100, 0x1C06, 0x0D0D, 0x0067, 0x0100, 0x1C06, 0x0D07, 0x0067
	.2byte 0x0100, 0x1308, 0x0D03, 0x0013, 0x1600, 0x0607, 0x0D04, 0x004C
	.2byte 0x0400, 0x1606, 0x0D05, 0x0013, 0x0500, 0x1308, 0x0D03, 0x0013
	@ pret/pokeemerald-jp direct xref for 0x082C7D28: dodrio_berry_picking.s: HandlePickBerries, UpdateBerrySprites, ReadyToEndGame_Member
	.globl sDodrioBerryPickingActiveColumnMap
sDodrioBerryPickingActiveColumnMap: @ 0x082C7D28
	@ ANALYSIS: SEMANTIC_NUMERIC_DODRIO_BERRY_PICKING_TABLE
	@ canonical pret/pokeemerald: sActiveColumnMap
	.byte 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x03, 0x08
	.byte 0x09, 0x00, 0x00, 0x01, 0x02, 0x05, 0x06, 0x03, 0x04, 0x05, 0x08, 0x09, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01
	.byte 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x02, 0x09, 0x00, 0x00, 0x01, 0x04, 0x05, 0x06, 0x07, 0x02
	.byte 0x03, 0x04, 0x09, 0x00, 0x00, 0x01, 0x06, 0x07, 0x02, 0x03, 0x04, 0x05, 0x06, 0x09, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x01, 0x00
	.byte 0x00, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x01, 0x02, 0x03, 0x00, 0x00, 0x05, 0x06, 0x07, 0x08
	.byte 0x01, 0x02, 0x03, 0x04, 0x05, 0x00, 0x00, 0x07, 0x08, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x02, 0x03
	.byte 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x00, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x00
	.byte 0x01, 0x02, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x00, 0x01, 0x02, 0x03, 0x04, 0x06, 0x07, 0x08
	.byte 0x09, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x08, 0x09, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05
	.byte 0x06, 0x07, 0x08
	@ pret/pokeemerald-jp direct xref for 0x082C7E3B: dodrio_berry_picking.s: TryPickBerry
	.globl sDodrioBerryPickingHeadToColumnMap
sDodrioBerryPickingHeadToColumnMap: @ 0x082C7E3B
	@ ANALYSIS: SEMANTIC_NUMERIC_DODRIO_BERRY_PICKING_TABLE
	@ canonical pret/pokeemerald: sDodrioHeadToColumnMap
	.byte 0x04, 0x05, 0x06, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x03
	.byte 0x04, 0x05, 0x05, 0x06, 0x03, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x05
	.byte 0x06, 0x06, 0x07, 0x02, 0x02, 0x03, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x03, 0x04, 0x05
	.byte 0x05, 0x06, 0x07, 0x07, 0x08, 0x01, 0x01, 0x02, 0x03, 0x00, 0x00, 0x00, 0x04, 0x05, 0x06, 0x06
	.byte 0x07, 0x08, 0x08, 0x09, 0x00, 0x00, 0x01, 0x02, 0x02, 0x03, 0x04
	@ pret/pokeemerald-jp direct xref for 0x082C7E86: dodrio_berry_picking.s: GetNewBerryId
	.globl sDodrioBerryPickingNeighborMap
sDodrioBerryPickingNeighborMap: @ 0x082C7E86
	@ ANALYSIS: SEMANTIC_NUMERIC_DODRIO_BERRY_PICKING_TABLE
	@ canonical pret/pokeemerald: sDodrioNeighborMap
	.byte 0x01, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01
	.byte 0x00, 0x01, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00
	.byte 0x01, 0x00, 0x01, 0x02, 0x01, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x03, 0x00, 0x01
	.byte 0x00, 0x01, 0x02, 0x01, 0x02, 0x03, 0x02, 0x03, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x01, 0x00
	.byte 0x01, 0x02, 0x01, 0x02, 0x03, 0x02, 0x03, 0x04, 0x03, 0x04, 0x00
	.balign 4, 0
	@ pret/pokeemerald-jp direct xref for 0x082C7ED4: dodrio_berry_picking.s: GetPlayerIdAtColumn
	.globl sDodrioBerryPickingPlayerIdAtColumn
sDodrioBerryPickingPlayerIdAtColumn: @ 0x082C7ED4
	@ canonical pret/pokeemerald: sPlayerIdAtColumn
	.byte 0x09, 0x09, 0x09, 0x09, 0x01, 0x01, 0x01, 0x09, 0x09, 0x09, 0x09, 0x09, 0x09, 0x09, 0x00, 0x00
	.byte 0x01, 0x01, 0x00, 0x09, 0x09, 0x09, 0x09, 0x09, 0x02, 0x02, 0x00, 0x00, 0x01, 0x01, 0x01, 0x09
	.byte 0x09, 0x09, 0x03, 0x03, 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x03, 0x09, 0x03, 0x03, 0x04, 0x04
	.byte 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x03
	@ pret/pokeemerald-jp direct xref for 0x082C7F0B: dodrio_berry_picking.s: GetNewBerryId
	.globl sDodrioBerryPickingUnsharedColumns
sDodrioBerryPickingUnsharedColumns: @ 0x082C7F0B
	@ analyzed canonical ROM range 0x082C7F0B-0x082CB313
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: 9 exact LZ77 assets extracted from this former raw block; non-LZ residual bytes remain literal
	.byte 0x05, 0x00, 0x00, 0x00, 0x00, 0x04, 0x06, 0x00, 0x00, 0x00, 0x03, 0x05, 0x07, 0x00, 0x00, 0x02
	.byte 0x04, 0x06, 0x08, 0x00, 0x01, 0x03, 0x05, 0x06, 0x09, 0xDC, 0x7F, 0xCA, 0x56, 0x2A, 0x5F, 0x73
	.byte 0x42, 0x6D, 0x4A, 0xEF, 0x31, 0xB7, 0x32, 0xF7, 0x46, 0xA9, 0x4E, 0xB5, 0x42, 0x69, 0x3E, 0xCE
	.byte 0x29, 0x31, 0x36, 0x94, 0x3A, 0x18, 0x4B, 0xDC, 0x7F, 0xDC, 0x7F, 0xDE, 0x6F, 0x9C, 0x5B, 0xB1
	.byte 0x47, 0xDE, 0x5F, 0xD8, 0x53, 0x9E, 0x63, 0xDC, 0x7F, 0x5C, 0x5B, 0x19, 0x53, 0x72, 0x4B, 0xBB
	.byte 0x7F, 0x31, 0x47, 0xBA, 0x7B, 0xDB, 0x7F, 0x3A, 0x53, 0xFD, 0x77, 0xA5, 0x14, 0x1F, 0x3B, 0x9C
	.byte 0x26, 0x6E, 0x21, 0x1E, 0x52, 0x35, 0x25, 0xBF, 0x5F, 0x1A, 0x4B, 0xAE, 0x29, 0x52, 0x4A, 0x8D
	.byte 0x2D, 0x3F, 0x73, 0x36, 0x2E, 0x00, 0x00, 0xFF, 0x7F, 0xFD, 0x77, 0xA5, 0x14, 0x7A, 0x2F, 0xD5
	.byte 0x1A, 0x8B, 0x09, 0x1E, 0x52, 0x58, 0x29, 0xFF, 0x4F, 0x3F, 0x33, 0xB1, 0x09, 0x52, 0x4A, 0x4A
	.byte 0x29, 0x3F, 0x73, 0x30, 0x0A, 0x00, 0x00, 0xFF, 0x7F, 0xFC, 0x7F, 0x08, 0x21, 0xFF, 0x5F, 0xBF
	.byte 0x3B, 0x1F, 0x03, 0x18, 0x6B, 0x94, 0x5A, 0x10, 0x4A, 0x1F, 0x63, 0x3F, 0x46, 0xDF, 0x18, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xDF, 0x00, 0xFC, 0x7F, 0x08, 0x21, 0x73, 0x72, 0xCE
	.byte 0x5D, 0xD1, 0x6B, 0x4C, 0x57, 0x5F, 0x1F, 0xBE, 0x1E, 0xBD, 0x77, 0x40, 0x6A, 0x1C, 0x1A, 0x60
	.byte 0x5E, 0x5F, 0x46, 0x80, 0x7F, 0x9A, 0x2D, 0xA0, 0x7F
	@ unused duplicate of canonical sBerries_Gfx at 0x082CB73C
	.globl sBerries_Gfx_UnusedCopy
sBerries_Gfx_UnusedCopy: @ 0x082C7FE4
	.incbin "build/graphics/dodrio_berry_picking/berries_unused_copy_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0xDC, 0x7F, 0xFF, 0x7F, 0xFD, 0x7F, 0xFE, 0x7F, 0x9C, 0x7B, 0xBB
	.byte 0x7B, 0xDB, 0x7B, 0xBD, 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00
	.globl gLz77Asset_082C81B8
gLz77Asset_082C81B8: @ 0x082C81B8
	.incbin "build/graphics/dodrio_berry_picking/bg_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00
	.globl gLz77Asset_082C8A48
gLz77Asset_082C8A48: @ 0x082C8A48
	.incbin "build/graphics/dodrio_berry_picking/tree_border_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00
	.globl gLz77Asset_082C9814
gLz77Asset_082C9814: @ 0x082C9814
	.incbin "build/graphics/dodrio_berry_picking/status_rom_exact.4bpp.lz"
	.byte 0x00
	.globl gLz77Asset_082C98A8
gLz77Asset_082C98A8: @ 0x082C98A8
	.incbin "build/graphics/dodrio_berry_picking/cloud_rom_exact.4bpp.lz"
	.globl gLz77Asset_082C99F0
gLz77Asset_082C99F0: @ 0x082C99F0
	.incbin "build/graphics/dodrio_berry_picking/dodrio_rom_exact.4bpp.lz"
	.globl gLz77Asset_082CAC0C
gLz77Asset_082CAC0C: @ 0x082CAC0C
	.incbin "build/graphics/dodrio_berry_picking/bg_rom_exact.bin.lz"
	.byte 0x00, 0x00, 0x00
	.globl gLz77Asset_082CAE78
gLz77Asset_082CAE78: @ 0x082CAE78
	.incbin "build/graphics/dodrio_berry_picking/tree_border_right_rom_exact.bin.lz"
	.byte 0x00, 0x00, 0x00
	.globl gLz77Asset_082CB0C8
gLz77Asset_082CB0C8: @ 0x082CB0C8
	.incbin "build/graphics/dodrio_berry_picking/tree_border_left_rom_exact.bin.lz"
	.byte 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x082CB314: dodrio_berry_picking.s: HandlePickBerries, UpdateFallingBerries
	.globl sDodrioBerryPickingBerryFallDelays
sDodrioBerryPickingBerryFallDelays: @ 0x082CB314
	@ canonical pret/pokeemerald: sBerryFallDelays
	.byte 40, 24, 13
	.byte 32, 19, 10
	.byte 22, 13, 7
	.balign 4, 0
	@ pret/pokeemerald-jp direct xref for 0x082CB320: dodrio_berry_picking.s: SlideTreeBordersOut
	.globl sDodrioBerryPickingTreeBorderXPos
sDodrioBerryPickingTreeBorderXPos: @ 0x082CB320
	@ canonical pret/pokeemerald: sTreeBorderXPos
	.byte 8, 5, 8, 11, 15
	.balign 4, 0
	@ pret/pokeemerald-jp direct xref for 0x082CB328: dodrio_berry_picking.s: TryIncrementDifficulty
	.globl sDodrioBerryPickingDifficultyThresholds
sDodrioBerryPickingDifficultyThresholds: @ 0x082CB328
	@ canonical pret/pokeemerald: sDifficultyThresholds
	.byte 5, 10, 20, 30, 50, 70, 100
	.balign 4, 0
	@ pret/pokeemerald-jp direct xref for 0x082CB330: dodrio_berry_picking.s: SetRandomPrize
	.globl sDodrioBerryPickingPrizeBerryIds
sDodrioBerryPickingPrizeBerryIds: @ 0x082CB330
	@ canonical pret/pokeemerald: sPrizeBerryIds
	.byte 0x0F, 0x10, 0x11, 0x12, 0x13, 0x13, 0x12, 0x11, 0x10, 0x0F
	.byte 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D
	.byte 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x22, 0x21, 0x20, 0x1F, 0x1E
	.balign 4, 0
	.globl sDodrioBerryPickingLeaderFuncs
sDodrioBerryPickingLeaderFuncs: @ 0x082CB350
	@ canonical pret/pokeemerald: sLeaderFuncs
	.4byte DoGameIntro
	.4byte InitCountdown
	.4byte DoCountdown
	.4byte WaitGameStart
	.4byte PlayGame_Leader
	.4byte InitResults_Leader
	.4byte DoResults
	.4byte AskPlayAgain
	.4byte EndLink
	.4byte ExitGame
	.4byte ResetGame
	.4byte WaitEndGame_Leader
	.globl sDodrioBerryPickingMemberFuncs
sDodrioBerryPickingMemberFuncs: @ 0x082CB380
	@ canonical pret/pokeemerald: sMemberFuncs
	.4byte DoGameIntro
	.4byte InitCountdown
	.4byte DoCountdown
	.4byte WaitGameStart
	.4byte PlayGame_Member
	.4byte InitResults_Member
	.4byte DoResults
	.4byte AskPlayAgain
	.4byte EndLink
	.4byte ExitGame
	.4byte ResetGame
	.4byte WaitEndGame_Member
	@ pret/pokeemerald-jp direct xref for 0x082CB3B0: dodrio_berry_picking.s: GetScore
	.globl sDodrioBerryPickingBerryScoreMultipliers
sDodrioBerryPickingBerryScoreMultipliers: @ 0x082CB3B0
	@ canonical pret/pokeemerald: sBerryScoreMultipliers
	.2byte 10, 30, 50, 50
	@ pret/pokeemerald-jp direct xref for 0x082CB3B8: dodrio_berry_picking.s: Task_ShowDodrioBerryPickingRecords
	.globl sDodrioBerryPickingRecordsWindowTemplate
sDodrioBerryPickingRecordsWindowTemplate: @ 0x082CB3B8
	@ canonical pret/pokeemerald: sWindowTemplates_Records
	.byte 0, 5, 1, 20, 11, 15
	.2byte 1
	.globl sDodrioBerryPickingRecordsTexts
sDodrioBerryPickingRecordsTexts: @ 0x082CB3C0
	@ canonical pret/pokeemerald: sRecordsTexts
	.4byte gText_BerriesPicked
	.4byte gText_BestScore
	.4byte gText_BerriesInRowFivePlayers
	@ pret/pokeemerald-jp direct xref for 0x082CB3CC: dodrio_berry_picking.s: PrintRecordsText
	.globl sDodrioBerryPickingRecordNumMaxDigits
sDodrioBerryPickingRecordNumMaxDigits: @ 0x082CB3CC
	@ canonical pret/pokeemerald: sRecordNumMaxDigits
	.byte 4, 7, 4
	.balign 4, 0
	@ pret/pokeemerald-jp direct xref for 0x082CB3D0: dodrio_berry_picking.s: PrintRecordsText
	.globl sDodrioBerryPickingRecordTextYCoords
sDodrioBerryPickingRecordTextYCoords: @ 0x082CB3D0
	@ canonical pret/pokeemerald: sRecordTextYCoords
	.byte 26, 0, 42, 0, 58, 0
	@ pret/pokeemerald-jp direct xref for 0x082CB3D6: dodrio_berry_picking.s: PrintRecordsText
	.globl sDodrioBerryPickingRecordNumYCoords
sDodrioBerryPickingRecordNumYCoords: @ 0x082CB3D6
	@ canonical pret/pokeemerald: sRecordNumYCoords
	.byte 26, 0, 42, 0, 72, 0
	@ pret/pokeemerald-jp direct xref for 0x082CB3DC: dodrio_berry_picking.s: Debug_SetPlayerNamesAndResults
	.globl sDodrioBerryPickingDebugBerryResults
sDodrioBerryPickingDebugBerryResults: @ 0x082CB3DC
	@ canonical pret/pokeemerald: sDebug_BerryResults
	.2byte 9999, 0, 90, 9999
	.2byte 9999, 9999, 70, 9999
	.2byte 9999, 0, 9999, 0
	.2byte 9999, 9999, 60, 0
	.2byte 9999, 9999, 9999, 0
	@ canonical pret/pokeemerald: sJPText_Vowels (debug player-name seed text)
	.globl sDodrioBerryPickingJPTextVowels
sDodrioBerryPickingJPTextVowels: @ 0x082CB404
	.string "あいうえおかき{EOS}"
	.if (. - sDodrioBerryPickingJPTextVowels) > 0x8
	.error "sDodrioBerryPickingJPTextVowels may not grow beyond its original slot"
	.endif
	.if (. - sDodrioBerryPickingJPTextVowels) < 0x8
	.space 0x8 - (. - sDodrioBerryPickingJPTextVowels)
	.endif

	@ src/dodrio_berry_picking.c:3065 sText_Letters
	.globl sText_Letters
sText_Letters: @ 0x082CB40C
	.string "ABCDEFG{EOS}"
	.if (. - sText_Letters) > 0x8
	.error "sText_Letters may not grow beyond its original slot"
	.endif
	.if (. - sText_Letters) < 0x8
	.space 0x8 - (. - sText_Letters)
	.endif

	@ src/dodrio_berry_picking.c:3066 sText_Digits
	.globl sText_Digits
sText_Digits: @ 0x082CB414
	.string "0123456{EOS}"
	.if (. - sText_Digits) > 0x8
	.error "sText_Digits may not grow beyond its original slot"
	.endif
	.if (. - sText_Digits) < 0x8
	.space 0x8 - (. - sText_Digits)
	.endif
	@ canonical pret/pokeemerald: sDebug_PlayerNames; consumed by Debug_SetPlayerNamesAndResults
	.globl sDodrioBerryPickingDebugPlayerNames
sDodrioBerryPickingDebugPlayerNames: @ 0x082CB41C
	.4byte sDodrioBerryPickingJPTextVowels
	.4byte sDodrioBerryPickingJPTextVowels
	.4byte sDodrioBerryPickingJPTextVowels
	.4byte sText_Letters
	.4byte sText_Digits
	@ pret/pokeemerald-jp direct xref for 0x082CB430: dodrio_berry_picking.s: InitBgs
	.globl sDodrioBerryPickingBgTemplates
sDodrioBerryPickingBgTemplates: @ 0x082CB430
	@ analyzed canonical ROM range 0x082CB430-0x082CB447
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x18 entries=12
	.2byte 0x01E0, 0x0000, 0x12C9, 0x0000, 0x12EA, 0x0000, 0x21FF, 0x0000
	.2byte 0x00FF, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x082CB448: dodrio_berry_picking.s: ShowResults
	.globl sDodrioBerryPickingResultsWindowTemplates
sDodrioBerryPickingResultsWindowTemplates: @ 0x082CB448
	@ analyzed canonical ROM range 0x082CB448-0x082CB457
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x0100, 0x1C01, 0x0D03, 0x0013, 0x0100, 0x1C06, 0x0D0D, 0x0067
	@ pret/pokeemerald-jp direct xref for 0x082CB458: dodrio_berry_picking.s: ShowResults
	.globl sDodrioBerryPickingPrizeWindowTemplate
sDodrioBerryPickingPrizeWindowTemplate: @ 0x082CB458
	@ analyzed canonical ROM range 0x082CB458-0x082CB45F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0100, 0x1C06, 0x0D07, 0x0067
	@ pret/pokeemerald-jp direct xref for 0x082CB460: dodrio_berry_picking.s: DodrioGame_Msg_WantToPlayAgain
	.globl sDodrioBerryPickingPlayAgainWindowTemplates
sDodrioBerryPickingPlayAgainWindowTemplates: @ 0x082CB460
	@ analyzed canonical ROM range 0x082CB460-0x082CB46F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x0100, 0x1308, 0x0D03, 0x0013, 0x1600, 0x0607, 0x0D04, 0x004C
	@ pret/pokeemerald-jp direct xref for 0x082CB470: dodrio_berry_picking.s: Msg_SomeoneDroppedOut
	.globl sDodrioBerryPickingDroppedOutWindowTemplate
sDodrioBerryPickingDroppedOutWindowTemplate: @ 0x082CB470
	@ analyzed canonical ROM range 0x082CB470-0x082CB477
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0400, 0x1606, 0x0D05, 0x0013
	@ pret/pokeemerald-jp direct xref for 0x082CB478: dodrio_berry_picking.s: Msg_CommunicationStandby
	.globl sDodrioBerryPickingCommStandbyWindowTemplate
sDodrioBerryPickingCommStandbyWindowTemplate: @ 0x082CB478
	@ analyzed canonical ROM range 0x082CB478-0x082CB67B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x204 entries=258
	.2byte 0x0500, 0x1308, 0x0D03, 0x0013, 0x0100, 0x0302, 0x0504, 0x0706
	.2byte 0x0908, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0201, 0x0403, 0x0605, 0x0803, 0x0009, 0x0100, 0x0502, 0x0306
	.2byte 0x0504, 0x0908, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0100, 0x0302, 0x0504, 0x0706, 0x0902
	.2byte 0x0000, 0x0401, 0x0605, 0x0207, 0x0403, 0x0009, 0x0100, 0x0706
	.2byte 0x0302, 0x0504, 0x0906, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0201
	.2byte 0x0403, 0x0605, 0x0807, 0x0001, 0x0300, 0x0504, 0x0706, 0x0108
	.2byte 0x0302, 0x0000, 0x0605, 0x0807, 0x0201, 0x0403, 0x0005, 0x0700
	.2byte 0x0108, 0x0302, 0x0504, 0x0706, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0100, 0x0302, 0x0504, 0x0706, 0x0908, 0x0200
	.2byte 0x0403, 0x0605, 0x0807, 0x0009, 0x0201, 0x0504, 0x0706, 0x0908
	.2byte 0x0100, 0x0302, 0x0604, 0x0807, 0x0009, 0x0201, 0x0403, 0x0605
	.2byte 0x0908, 0x0100, 0x0302, 0x0504, 0x0706, 0x0408, 0x0605, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0403, 0x0505, 0x0306
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0400, 0x0605, 0x0706, 0x0202
	.2byte 0x0403, 0x0000, 0x0000, 0x0000, 0x0403, 0x0505, 0x0706, 0x0807
	.2byte 0x0101, 0x0302, 0x0000, 0x0400, 0x0605, 0x0706, 0x0808, 0x0009
	.2byte 0x0100, 0x0202, 0x0403, 0x0001, 0x0001, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0100, 0x0100, 0x0100, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0002, 0x0001, 0x0201, 0x0201, 0x0000, 0x0000
	.2byte 0x0000, 0x0300, 0x0100, 0x0100, 0x0102, 0x0302, 0x0302, 0x0000
	.2byte 0x0000, 0x0004, 0x0001, 0x0201, 0x0201, 0x0203, 0x0403, 0x0403
	.2byte 0x0000, 0x0000, 0x0909, 0x0909, 0x0101, 0x0901, 0x0909, 0x0909
	.2byte 0x0909, 0x0000, 0x0101, 0x0900, 0x0909, 0x0909, 0x0202, 0x0000
	.2byte 0x0101, 0x0901, 0x0909, 0x0303, 0x0000, 0x0101, 0x0202, 0x0903
	.2byte 0x0303, 0x0404, 0x0000, 0x0101, 0x0202, 0x0503, 0x0000, 0x0000
	.2byte 0x0604, 0x0000, 0x0300, 0x0705, 0x0000, 0x0402, 0x0806, 0x0100
	.2byte 0x0503, 0x0906
	@ pret/pokeemerald-jp direct xref for 0x082CB67C: dodrio_berry_picking.s: LoadBgGfx
	.globl sDodrioBerryPickingBgPalette
sDodrioBerryPickingBgPalette: @ 0x082CB67C
	@ ANALYSIS: SEMANTIC_NUMERIC_PALETTE_ASSET
	@ canonical pret/pokeemerald: sBg_Pal
	@ Background palette data corresponding to:
	@   graphics/dodrio_berry_picking/tree_border.png
	@   graphics/dodrio_berry_picking/bg.png
	@ Kept as exact BGR555 entries; no opaque .bin asset is introduced.
	@ Editable palette PNG: 6 row(s), 16 colors per row.
	.incbin "build/graphics/semantic_palettes/dodrio_berry_picking/sDodrioBerryPickingBgPalette.gbapal"
	@ pret/pokeemerald-jp direct xref for 0x082CB73C: dodrio_berry_picking.s: DodrioGame_LoadBerryGfx
.globl sBerries_Gfx
sBerries_Gfx: @ 0x082CB73C
	@ confirmed GBA LZ77 stream: compressed=0x1B1, decompressed=0x480
	@ analyzed canonical ROM range 0x082CB73C-0x082CB90F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: 1 exact LZ77 asset extracted from this former raw block; non-LZ residual bytes remain literal
	.incbin "build/graphics/dodrio_berry_picking/berries_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0xDC, 0x7F, 0xFF, 0x7F, 0xFD, 0x7F, 0xFE, 0x7F, 0x9C, 0x7B, 0xBB
	.byte 0x7B, 0xDB, 0x7B, 0xBD, 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x082CB910: dodrio_berry_picking.s: LoadBgGfx
	.globl gDodrioBerryPickingData_082CB910
gDodrioBerryPickingData_082CB910:
	.globl gDodrioBerryPickingBgGfx
	@ exact GBA LZ77 from semantic graphics/dodrio_berry_picking/bg.png: compressed=0x890, decompressed=0x1000
gDodrioBerryPickingBgGfx:
	@ canonical ROM range 0x082CB910-0x082CC19F
	.incbin "build/graphics/dodrio_berry_picking/bg.4bpp.lz"
	.if (. - gDodrioBerryPickingBgGfx) != 0x890
	.error "gDodrioBerryPickingBgGfx compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082CC1A0: dodrio_berry_picking.s: LoadBgGfx
	.globl gDodrioBerryPickingData_082CC1A0
gDodrioBerryPickingData_082CC1A0:
	.globl gDodrioBerryPickingTreeBorderGfx
	@ exact GBA LZ77 from semantic graphics/dodrio_berry_picking/tree_border.png: compressed=0xDCC, decompressed=0x1A00
gDodrioBerryPickingTreeBorderGfx:
	@ canonical ROM range 0x082CC1A0-0x082CCF6B
	.incbin "build/graphics/dodrio_berry_picking/tree_border.4bpp.lz"
	.if (. - gDodrioBerryPickingTreeBorderGfx) != 0xDCC
	.error "gDodrioBerryPickingTreeBorderGfx compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082CCF6C: dodrio_berry_picking.s: CreateStatusBarSprites
	.globl gDodrioBerryPickingData_082CCF6C
gDodrioBerryPickingData_082CCF6C:
	.globl gDodrioBerryPickingStatusGfx
	@ exact GBA LZ77 from semantic graphics/dodrio_berry_picking/status.png: compressed=0x94, decompressed=0x180
gDodrioBerryPickingStatusGfx:
	@ canonical ROM range 0x082CCF6C-0x082CCFFF
	.incbin "build/graphics/dodrio_berry_picking/status.4bpp.lz"
	.if (. - gDodrioBerryPickingStatusGfx) != 0x94
	.error "gDodrioBerryPickingStatusGfx compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082CD000: dodrio_berry_picking.s: DodrioGame_CreateCloudSprites
	.globl gDodrioBerryPickingData_082CD000
gDodrioBerryPickingData_082CD000:
	.globl gDodrioBerryPickingCloudGfx
	@ exact GBA LZ77 from semantic graphics/dodrio_berry_picking/cloud.png: compressed=0x148, decompressed=0x400
gDodrioBerryPickingCloudGfx:
	@ canonical ROM range 0x082CD000-0x082CD147
	.incbin "build/graphics/dodrio_berry_picking/cloud.4bpp.lz"
	.if (. - gDodrioBerryPickingCloudGfx) != 0x148
	.error "gDodrioBerryPickingCloudGfx compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082CD148: dodrio_berry_picking.s: LoadDodrioGfx
	.globl gDodrioBerryPickingData_082CD148
gDodrioBerryPickingData_082CD148:
	.globl gDodrioBerryPickingDodrioGfx
	@ exact GBA LZ77 from semantic graphics/dodrio_berry_picking/dodrio.png: compressed=0x121C, decompressed=0x3000
gDodrioBerryPickingDodrioGfx:
	@ canonical ROM range 0x082CD148-0x082CE363
	.incbin "build/graphics/dodrio_berry_picking/dodrio.4bpp.lz"
	.if (. - gDodrioBerryPickingDodrioGfx) != 0x121C
	.error "gDodrioBerryPickingDodrioGfx compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082CE364: dodrio_berry_picking.s: LoadGfx
	.globl gDodrioBerryPickingData_082CE364
gDodrioBerryPickingData_082CE364:
	.globl gDodrioBerryPickingBgTilemap
	@ exact GBA LZ77 from semantic graphics/dodrio_berry_picking/bg.bin: compressed=0x26C, decompressed=0x500
gDodrioBerryPickingBgTilemap:
	@ canonical ROM range 0x082CE364-0x082CE5CF
	.incbin "build/graphics/dodrio_berry_picking/bg.bin.lz"
	.if (. - gDodrioBerryPickingBgTilemap) != 0x26C
	.error "gDodrioBerryPickingBgTilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082CE5D0: dodrio_berry_picking.s: LoadGfx
	.globl gDodrioBerryPickingData_082CE5D0
gDodrioBerryPickingData_082CE5D0:
	.globl gDodrioBerryPickingTreeBorderRightTilemap
	@ exact GBA LZ77 from semantic graphics/dodrio_berry_picking/tree_border_right.bin: compressed=0x250, decompressed=0x500
gDodrioBerryPickingTreeBorderRightTilemap:
	@ canonical ROM range 0x082CE5D0-0x082CE81F
	.incbin "build/graphics/dodrio_berry_picking/tree_border_right.bin.lz"
	.if (. - gDodrioBerryPickingTreeBorderRightTilemap) != 0x250
	.error "gDodrioBerryPickingTreeBorderRightTilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082CE820: dodrio_berry_picking.s: LoadGfx
	.globl gDodrioBerryPickingData_082CE820
gDodrioBerryPickingData_082CE820:
	.globl gDodrioBerryPickingTreeBorderLeftTilemap
	@ exact GBA LZ77 from semantic graphics/dodrio_berry_picking/tree_border_left.bin: compressed=0x24C, decompressed=0x500
gDodrioBerryPickingTreeBorderLeftTilemap:
	@ canonical ROM range 0x082CE820-0x082CEA6B
	.incbin "build/graphics/dodrio_berry_picking/tree_border_left.bin.lz"
	.if (. - gDodrioBerryPickingTreeBorderLeftTilemap) != 0x24C
	.error "gDodrioBerryPickingTreeBorderLeftTilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082CEA6C: dodrio_berry_picking.s: CreateDodrioSprite
	.globl gDodrioBerryPickingData_082CEA6C
gDodrioBerryPickingData_082CEA6C: @ 0x082CEA6C
	@ analyzed canonical ROM range 0x082CEA6C-0x082CEAB3
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x48 entries=36
	.2byte 0x0000, 0xC000, 0x0800, 0x0000, 0x0000, 0x4000, 0x0000, 0x0000
	.2byte 0x0000, 0x4000, 0x0800, 0x0000, 0x4000, 0xC000, 0x0C00, 0x0000
	.2byte 0x0000, 0x0014, 0xFFFE, 0x0000, 0x0040, 0x0014, 0xFFFE, 0x0000
	.2byte 0x0080, 0x0014, 0xFFFE, 0x0000, 0x00C0, 0x0014, 0xFFFE, 0x0000
	.2byte 0x0100, 0x0014, 0xFFFE, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x082CEAB4: dodrio_berry_picking.s: CreateDodrioSprite
	.globl gDodrioBerryPickingData_082CEAB4
gDodrioBerryPickingData_082CEAB4: @ 0x082CEAB4
	@ confirmed contiguous ROM pointer table: 5 entries from this address
	@ analyzed canonical ROM range 0x082CEAB4-0x082CEB63
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x8C, 0xEA, 0x2C, 0x08, 0x94, 0xEA, 0x2C, 0x08, 0x9C, 0xEA, 0x2C, 0x08, 0xA4, 0xEA, 0x2C, 0x08
	.byte 0xAC, 0xEA, 0x2C, 0x08, 0x00, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00, 0x04, 0x00, 0x14, 0x00
	.byte 0xFE, 0xFF, 0x00, 0x00, 0x08, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00, 0xC8, 0xEA, 0x2C, 0x08
	.byte 0xD0, 0xEA, 0x2C, 0x08, 0xD8, 0xEA, 0x2C, 0x08, 0x00, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00
	.byte 0x04, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00, 0x08, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00
	.byte 0x0C, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00, 0x10, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00
	.byte 0x14, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00, 0x18, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00
	.byte 0x1C, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00, 0x20, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00
	.byte 0xEC, 0xEA, 0x2C, 0x08, 0xF4, 0xEA, 0x2C, 0x08, 0xFC, 0xEA, 0x2C, 0x08, 0x04, 0xEB, 0x2C, 0x08
	.byte 0x0C, 0xEB, 0x2C, 0x08, 0x14, 0xEB, 0x2C, 0x08, 0x1C, 0xEB, 0x2C, 0x08, 0x24, 0xEB, 0x2C, 0x08
	.byte 0x2C, 0xEB, 0x2C, 0x08, 0x00, 0x00, 0x14, 0x00, 0xFE, 0xFF, 0x00, 0x00, 0x58, 0xEB, 0x2C, 0x08
	@ pret/pokeemerald-jp direct xref for 0x082CEB64: dodrio_berry_picking.s: LoadDodrioGfx
	.globl sDodrioBerryPickingNormalSpritePalette
sDodrioBerryPickingNormalSpritePalette: @ 0x082CEB64
	@ ANALYSIS: SEMANTIC_NUMERIC_PALETTE_ASSET
	@ canonical role: SpritePalette for sDodrioNormal_Pal / PALTAG_DODRIO_NORMAL
	.4byte sDodrioBerryPickingBgPalette + 0x40
	.2byte 0
	.2byte 0
	@ pret/pokeemerald-jp direct xref for 0x082CEB6C: dodrio_berry_picking.s: LoadDodrioGfx
	.globl sDodrioBerryPickingShinySpritePalette
sDodrioBerryPickingShinySpritePalette: @ 0x082CEB6C
	@ ANALYSIS: SEMANTIC_NUMERIC_PALETTE_ASSET
	@ canonical role: SpritePalette for sDodrioShiny_Pal / PALTAG_DODRIO_SHINY
	.4byte sDodrioBerryPickingBgPalette + 0x60
	.2byte 1
	.2byte 0
	@ pret/pokeemerald-jp direct xref for 0x082CEB74: dodrio_berry_picking.s: CreateStatusBarSprites
	.globl sDodrioBerryPickingStatusSpritePalette
sDodrioBerryPickingStatusSpritePalette: @ 0x082CEB74
	@ ANALYSIS: SEMANTIC_NUMERIC_PALETTE_ASSET
	@ canonical role: SpritePalette for sStatus_Pal / PALTAG_STATUS
	.4byte sDodrioBerryPickingBgPalette + 0x80
	.2byte 2
	.2byte 0
	@ pret/pokeemerald-jp direct xref for 0x082CEB7C: dodrio_berry_picking.s: CreateStatusBarSprites
	.globl sDodrioBerryPickingStatusSpriteTemplate
sDodrioBerryPickingStatusSpriteTemplate: @ 0x082CEB7C
	@ canonical role: status-bar SpriteTemplate, followed by canonical sUnusedSounds
	rodata_sprite_template 0x0001, 0x0002, 0x082CEA74, 0x082CEAE0, 0, gDummySpriteAffineAnimTable, 0x0802840D
	.globl sDodrioBerryPickingUnusedSounds
sDodrioBerryPickingUnusedSounds: @ 0x082CEB94
	@ canonical pret/pokeemerald: sUnusedSounds
	.byte 0xD4, 0x3E, 0x3F, 0x40, 0x41, 0x42, 0x43, 0x44, 0x45, 0xFB
	.balign 4, 0
	@ pret/pokeemerald-jp direct xref for 0x082CEBA0: dodrio_berry_picking.s: DodrioGame_LoadBerryGfx
	.globl sDodrioBerryPickingBerriesSpritePalette
sDodrioBerryPickingBerriesSpritePalette: @ 0x082CEBA0
	@ ANALYSIS: SEMANTIC_NUMERIC_PALETTE_ASSET
	@ canonical role: SpritePalette for sBerries_Pal / PALTAG_BERRIES
	.4byte sDodrioBerryPickingBgPalette + 0xA0
	.2byte 3
	.2byte 0
	@ pret/pokeemerald-jp direct xref for 0x082CEBA8: dodrio_berry_picking.s: CreateDodrioBerryPickingBerrySprites
	.globl sDodrioBerryPickingBerryIconXCoords
sDodrioBerryPickingBerryIconXCoords: @ 0x082CEBA8
	@ canonical role: canonical sBerryIconXCoords
	.2byte 88, 128, 168, 208
	@ pret/pokeemerald-jp direct xref for 0x082CEBB0: dodrio_berry_picking.s: CreateDodrioBerryPickingBerrySprites
	.globl sDodrioBerryPickingBerrySpriteTemplate
sDodrioBerryPickingBerrySpriteTemplate: @ 0x082CEBB0
	@ canonical role: falling berry SpriteTemplate
	rodata_sprite_template 0x0002, 0x0003, 0x082CEA7C, 0x082CEB34, 0, gDummySpriteAffineAnimTable, SpriteCallbackDummy
	@ pret/pokeemerald-jp direct xref for 0x082CEBC8: dodrio_berry_picking.s: CreateDodrioBerryPickingBerrySprites
	.globl sDodrioBerryPickingBerryIconSpriteTemplate
sDodrioBerryPickingBerryIconSpriteTemplate: @ 0x082CEBC8
	@ canonical role: results-screen berry icon SpriteTemplate
	rodata_sprite_template 0x0002, 0x0003, 0x082CEA74, 0x082CEB34, 0, gDummySpriteAffineAnimTable, SpriteCallbackDummy
	@ pret/pokeemerald-jp direct xref for 0x082CEBE0: dodrio_berry_picking.s: SpriteCB_Cloud
	.globl sDodrioBerryPickingCloudMoveDelays
sDodrioBerryPickingCloudMoveDelays: @ 0x082CEBE0
	@ canonical role: SpriteCB_Cloud moveDelays
	.byte 30, 20
	@ pret/pokeemerald-jp direct xref for 0x082CEBE2: dodrio_berry_picking.s: DodrioGame_CreateCloudSprites, ResetCloudPos
	.globl sDodrioBerryPickingCloudStartCoords
sDodrioBerryPickingCloudStartCoords: @ 0x082CEBE2
	@ canonical role: canonical sCloudStartCoords
	.2byte 230, 55
	.2byte 30, 74
	.balign 4, 0
	@ pret/pokeemerald-jp direct xref for 0x082CEBEC: dodrio_berry_picking.s: DodrioGame_CreateCloudSprites
	.globl sDodrioBerryPickingCloudSpritePalette
sDodrioBerryPickingCloudSpritePalette: @ 0x082CEBEC
	@ ANALYSIS: SEMANTIC_NUMERIC_PALETTE_ASSET
	@ canonical role: SpritePalette for sCloud_Pal / PALTAG_CLOUD
	.4byte sBerries_Gfx + 0x1B4
	.2byte 6
	.2byte 0
	@ pret/pokeemerald-jp direct xref for 0x082CEBF4: dodrio_berry_picking.s: DodrioGame_CreateCloudSprites
	.globl sDodrioBerryPickingCloudSpriteTemplate
sDodrioBerryPickingCloudSpriteTemplate: @ 0x082CEBF4
	@ canonical role: cloud SpriteTemplate
	rodata_sprite_template 0x0005, 0x0006, 0x082CEA84, 0x082CEB60, 0, gDummySpriteAffineAnimTable, SpriteCB_Cloud
	@ pret/pokeemerald-jp direct xref for 0x082CEC0C: dodrio_berry_picking.s: ShowNames, PrintRankedScores, ShowResults
	.globl sDodrioBerryPickingTextColorTable
sDodrioBerryPickingTextColorTable: @ 0x082CEC0C
	@ canonical role: canonical sTextColorTable row COLORID_GRAY
	.byte 1, 2, 3
	@ pret/pokeemerald-jp direct xref for 0x082CEC0F: dodrio_berry_picking.s: ShowResults
	.globl sDodrioBerryPickingTextColorTableRed
sDodrioBerryPickingTextColorTableRed: @ 0x082CEC0F
	@ canonical role: interior alias: canonical sTextColorTable[COLORID_RED], then blue/green and name-window coordinates
	.byte 1, 4, 5
	.byte 1, 8, 9
	.byte 1, 6, 7
	.globl sDodrioBerryPickingNameWindowCoords1Player
sDodrioBerryPickingNameWindowCoords1Player: @ 0x082CEC18
	.byte 12, 6, 0, 0
	.globl sDodrioBerryPickingNameWindowCoords2Players
sDodrioBerryPickingNameWindowCoords2Players: @ 0x082CEC1C
	.byte 9, 10, 0, 0, 15, 6, 0, 0
	.globl sDodrioBerryPickingNameWindowCoords3Players
sDodrioBerryPickingNameWindowCoords3Players: @ 0x082CEC24
	.byte 12, 6, 0, 0, 18, 10, 0, 0, 6, 10, 0, 0
	.globl sDodrioBerryPickingNameWindowCoords4Players
sDodrioBerryPickingNameWindowCoords4Players: @ 0x082CEC30
	.byte 9, 10, 0, 0, 15, 6, 0, 0, 21, 10, 0, 0, 3, 6, 0, 0
	.globl sDodrioBerryPickingNameWindowCoords5Players
sDodrioBerryPickingNameWindowCoords5Players: @ 0x082CEC40
	.byte 12, 6, 0, 0, 18, 10, 0, 0, 23, 6, 0, 0, 1, 6, 0, 0
	.byte 6, 10, 0, 0
	@ pret/pokeemerald-jp direct xref for 0x082CEC54: dodrio_berry_picking.s: ShowNames
	.globl sDodrioBerryPickingNameWindowCoords
sDodrioBerryPickingNameWindowCoords: @ 0x082CEC54
	@ canonical role: canonical sNameWindowCoords
	.4byte sDodrioBerryPickingNameWindowCoords1Player @ +0x0
	.4byte sDodrioBerryPickingNameWindowCoords2Players @ +0x4
	.4byte sDodrioBerryPickingNameWindowCoords3Players @ +0x8
	.4byte sDodrioBerryPickingNameWindowCoords4Players @ +0xC
	.4byte sDodrioBerryPickingNameWindowCoords5Players @ +0x10
	.globl sDodrioBerryPickingRankingTexts
sDodrioBerryPickingRankingTexts: @ 0x082CEC68
	@ canonical role: canonical sRankingTexts
	.4byte gText_DodrioBerryPickingRank1
	.4byte gText_DodrioBerryPickingRank2
	.4byte gText_DodrioBerryPickingRank3
	.4byte gText_DodrioBerryPickingRank4
	.4byte gText_DodrioBerryPickingRank5
	@ pret/pokeemerald-jp direct xref for 0x082CEC7C: dodrio_berry_picking.s: ShowResults
	.globl sDodrioBerryPickingResultsXCoords
sDodrioBerryPickingResultsXCoords: @ 0x082CEC7C
	@ canonical role: canonical sResultsXCoords (JP values preserved)
	.2byte 92, 132, 172, 220
	@ pret/pokeemerald-jp direct xref for 0x082CEC84: dodrio_berry_picking.s: ShowResults
	.globl sDodrioBerryPickingResultsYCoords
sDodrioBerryPickingResultsYCoords: @ 0x082CEC84
	@ canonical role: canonical sResultsYCoords (JP values preserved)
	.2byte 30, 45, 60, 75, 90
	@ pret/pokeemerald-jp direct xref for 0x082CEC8E: dodrio_berry_picking.s: PrintRankedScores
	.globl sDodrioBerryPickingRankingYCoords
sDodrioBerryPickingRankingYCoords: @ 0x082CEC8E
	@ canonical role: canonical sRankingYCoords (JP values preserved)
	.2byte 12, 28, 44, 60, 76
	.globl sDodrioBerryPickingGfxFuncs
sDodrioBerryPickingGfxFuncs: @ 0x082CEC98
	@ canonical role: canonical sGfxFuncs
	.space 0x4, 0
	.4byte LoadGfx
	.4byte TYPE_FIGHT
	.4byte ShowNames
	.4byte TYPE_FLYING
	.4byte ShowResults
	.4byte TYPE_POISON
	.4byte DodrioGame_Msg_WantToPlayAgain
	.4byte GROWTH_FAST
	.4byte Msg_SavingDontTurnOff
	.4byte TYPE_ROCK
	.4byte Msg_CommunicationStandby
	.4byte TYPE_BUG
	.4byte DodrioGame_EraseMessage
	.4byte TYPE_GHOST
	.4byte Msg_SomeoneDroppedOut
	.4byte TYPE_STEEL
	.4byte StopGfxFuncs
	.4byte ABILITY_STATIC
	.4byte GfxIdle
	@ pret/pokeemerald-jp direct xref for 0x082CECE8: dodrio_berry_picking.s: PrintRankedScores
	.globl gDodrioBerryPickingData_082CECE8
gDodrioBerryPickingData_082CECE8: @ 0x082CECE8
	@ analyzed canonical ROM range 0x082CECE8-0x082CECEF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0100, 0x0302, 0x0004, 0x0000
