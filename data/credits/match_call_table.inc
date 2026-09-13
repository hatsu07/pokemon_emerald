	@ src/match_call.c:1204 sText_PokenavCallEllipsis
	@ Rejoined with the two leading ellipsis bytes formerly emitted as padding
	@ at the end of data/battle/match_call_data.inc.
	.globl sText_PokenavCallEllipsis
sText_PokenavCallEllipsis: @ 0x085D79EC
	.string "………………\p{EOS}"
	.if (. - sText_PokenavCallEllipsis) != 0x8
	.error "sText_PokenavCallEllipsis must retain its original 8-byte length"
	.endif
    .globl sMatchCallTaskFuncs
sMatchCallTaskFuncs: @ 0x085D79F4
	.4byte LoadMatchCallWindowGfx
	.4byte MoveMatchCallWindowToVram
	.4byte PrintMatchCallIntroEllipsis
	.4byte MatchCall_SlideWindowIn
	.4byte MatchCall_PrintIntro
	.4byte MatchCall_PrintMessage
	.4byte MatchCall_SlideWindowOut
	.4byte MatchCall_EndCall
	@ pret/pokeemerald-jp direct xref for 0x085D7A14: match_call.s: LoadMatchCallWindowGfx
	.globl sMatchCallTextWindow
sMatchCallTextWindow: @ 0x085D7A14
	@ analyzed canonical ROM range 0x085D7A14-0x085D7A1B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0100, 0x1C0F, 0x0F04, 0x0200
	@ pret/pokeemerald-jp direct xref for 0x085D7A1C: match_call.s: PopulateMatchCallStringVars
	.globl sMatchCallTextStringVars
sMatchCallTextStringVars: @ 0x085D7A1C
	@ analyzed canonical ROM range 0x085D7A1C-0x085D7A27
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085D7A1C size=0x4 source=v54_multi_pointer
	.4byte gStringVar1
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085D7A20 size=0x4 source=v54_multi_pointer
	.4byte gStringVar2
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x085D7A24 size=0x4 source=v54_multi_pointer
	.4byte gStringVar3
	@ pret/pokeemerald-jp direct xref for 0x085D7A28: match_call.s: PopulateMatchCallStringVar
	@ confirmed contiguous ROM pointer table: 6 entries from this address
	@ analyzed canonical ROM range 0x085D7A28-0x085D7A53
	@ semantic recovery: rodata; byte-verified against linked ROM
	.globl sPopulateMatchCallStringVarFuncs
sPopulateMatchCallStringVarFuncs: @ 0x085D7A28
	@ proven function-pointer table
	.4byte PopulateTrainerName
	.4byte PopulateMapName
	.4byte PopulateSpeciesFromTrainerLocation
	.4byte PopulateSpeciesFromTrainerParty
	.4byte PopulateBattleFrontierFacilityName
	.4byte PopulateBattleFrontierStreak
sMatchCallMultiTrainerName_Kira: @ 0x085D7A40
	.byte 0x65, 0x62, 0xFF
sMatchCallMultiTrainerName_Amy: @ 0x085D7A43
	.byte 0x58, 0x70, 0xFF
sMatchCallMultiTrainerName_John: @ 0x085D7A46
	.byte 0x8A, 0x7E, 0xFF
sMatchCallMultiTrainerName_Roy: @ 0x085D7A49
	.byte 0x5A, 0x53, 0xFF
sMatchCallMultiTrainerName_Gabby: @ 0x085D7A4C
	.byte 0x6F, 0x78, 0xFF
sMatchCallMultiTrainerName_Anna: @ 0x085D7A4F
	.byte 0x70, 0x6E, 0xFF
	.byte 0x00, 0x00 @ alignment
	@ pret/pokeemerald-jp direct xref for 0x085D7A54: match_call.s: PopulateTrainerName
	.globl sMultiTrainerMatchCallTexts
sMultiTrainerMatchCallTexts: @ 0x085D7A54
	@ struct MultiTrainerMatchCallText[6], JP ROM layout
	.2byte 0x0282, 0x0000 @ trainerId, alignment
	.4byte sMatchCallMultiTrainerName_Kira
	.2byte 0x01E1, 0x0000 @ trainerId, alignment
	.4byte sMatchCallMultiTrainerName_Amy
	.2byte 0x02A9, 0x0000 @ trainerId, alignment
	.4byte sMatchCallMultiTrainerName_John
	.2byte 0x02AF, 0x0000 @ trainerId, alignment
	.4byte sMatchCallMultiTrainerName_Roy
	.2byte 0x0033, 0x0000 @ trainerId, alignment
	.4byte sMatchCallMultiTrainerName_Gabby
	.2byte 0x011F, 0x0000 @ trainerId, alignment
	.4byte sMatchCallMultiTrainerName_Anna
    .globl sBattleFrontierFacilityNames
sBattleFrontierFacilityNames: @ 0x085D7A84
	.4byte gStdString_BattleTower
	.4byte gStdString_BattleDome
	.4byte gStdString_BattlePalace
	.4byte gStdString_BattleArena
	.4byte gStdString_BattlePike
	.4byte gStdString_BattleFactory
	.4byte gStdString_BattlePyramid
	@ pret/pokeemerald-jp direct xref for 0x085D7AA0: match_call.s: GetNumOwnedBadges
	.globl gMatchCallData_085D7AA0
gMatchCallData_085D7AA0: @ 0x085D7AA0
	@ confirmed contiguous ROM pointer table: 4 entries from this address
	@ analyzed canonical ROM range 0x085D7AA0-0x085D7AAF
	@ pointer/nullable table
	.4byte DirectSoundWaveData_Instrument_050_JP_0867B868 + 0x4fff @ +0x0
	.4byte DirectSoundWaveData_Instrument_063_JP_086A0804 + 0x65 @ +0x4
	.4byte DirectSoundWaveData_Instrument_084_JP_086BFD08 + 0xB63 @ +0x8
	.4byte DirectSoundWaveData_Cry_019_JP_086E0160 + 0x70D @ +0xC
	.globl gMatchCallPokedexRatingTextTable
gMatchCallPokedexRatingTextTable: @ 0x085D7AB0
	.4byte gMatchCallPokedexRatingText_Level00
	.4byte gMatchCallPokedexRatingText_Level01
	.4byte gMatchCallPokedexRatingText_Level02
	.4byte gMatchCallPokedexRatingText_Level03
	.4byte gMatchCallPokedexRatingText_Level04
	.4byte gMatchCallPokedexRatingText_Level05
	.4byte gMatchCallPokedexRatingText_Level06
	.4byte gMatchCallPokedexRatingText_Level07
	.4byte gMatchCallPokedexRatingText_Level08
	.4byte gMatchCallPokedexRatingText_Level09
	.4byte gMatchCallPokedexRatingText_Level10
	.4byte gMatchCallPokedexRatingText_Level11
	.4byte gMatchCallPokedexRatingText_Level12
	.4byte gMatchCallPokedexRatingText_Level13
	.4byte gMatchCallPokedexRatingText_Level14
	.4byte gMatchCallPokedexRatingText_Level15
	.4byte gMatchCallPokedexRatingText_Level16
	.4byte gMatchCallPokedexRatingText_Level17
	.4byte gMatchCallPokedexRatingText_Level18
	.4byte gMatchCallPokedexRatingText_Level19
	.4byte gMatchCallPokedexRatingText_Level20
	@ pret/pokeemerald-jp direct xref for 0x085D7B04: battle_pyramid_bag.s: InitPyramidBagWindows; diploma.s: InitClearSaveDataScreenWindows; item_menu.s: SetupBagMenu_Textboxes; link.s: CB2_LinkError; menu.s: Menu_LoadStdPalAt, Menu_LoadStdPal, Menu_GetStdPal, Menu_GetStdPalColor; menu_specialized.s: InitMoveR...
	.globl gStandardMenuPalette
gStandardMenuPalette: @ 0x085D7B04
	@ analyzed canonical ROM range 0x085D7B04-0x085D7B23
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	@ Editable palette PNG: 1 row(s), 16 colors per row.
	.incbin "build/graphics/semantic_palettes/ui/gStandardMenuPalette.gbapal"
	@ pret/pokeemerald-jp direct xref for 0x085D7B24: menu.s: GetPlayerTextSpeedDelay
	.globl sMenuTextSpeedFrameDelays
sMenuTextSpeedFrameDelays: @ 0x085D7B24
	@ analyzed canonical ROM range 0x085D7B24-0x085D7B27
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x08, 0x04, 0x01, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085D7B28: menu.s: InitStandardTextBoxWindows
	.globl sMenuStandardTextBoxWindowTemplates
sMenuStandardTextBoxWindowTemplates: @ 0x085D7B28
	@ analyzed canonical ROM range 0x085D7B28-0x085D7B37
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x0400, 0x160F, 0x0F04, 0x01A8, 0x00FF, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085D7B38: menu.s: DisplayYesNoMenuDefaultYes, DisplayYesNoMenuWithDefault
	.globl sMenuYesNoWindowTemplate
sMenuYesNoWindowTemplate: @ 0x085D7B38
	@ analyzed canonical ROM range 0x085D7B38-0x085D7B3F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x1500, 0x0509, 0x0F04, 0x0146
	.globl gText_YesNo
