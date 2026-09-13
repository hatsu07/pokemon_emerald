.globl sDecorationCategoryNames
sDecorationCategoryNames: @ 0x08581A0C
	.4byte gText_Desk
	.4byte gText_Chair
	.4byte gText_Plant
	.4byte gText_Ornament
	.4byte gText_Mat
	.4byte gText_Poster
	.4byte gText_Doll
	.4byte gText_Cushion
.globl sDecorationMainMenuActions
sDecorationMainMenuActions: @ 0x08581A2C
	.4byte gText_Decorate
	.4byte DecorationMenuAction_Decorate
	.4byte gText_PutAway
	.4byte DecorationMenuAction_PutAway
	.4byte gText_Toss2
	.4byte DecorationMenuAction_Toss
	.4byte sInfoText_ChoiceBack
	.4byte DecorationMenuAction_Cancel
.globl sSecretBasePCMenuItemDescriptions
sSecretBasePCMenuItemDescriptions: @ 0x08581A4C
	.4byte gText_PutOutSelectedDecorItem
	.4byte gText_StoreChosenDecorInPC
	.4byte gText_ThrowAwayUnwantedDecors
	.4byte gText_GoBackPrevMenu
.globl sSecretBasePC_SelectedDecorationActions
sSecretBasePC_SelectedDecorationActions: @ 0x08581A5C
	.4byte DecorationItemsMenuAction_AttemptPlace
	.4byte DecorationItemsMenuAction_Cancel
	.4byte DecorationItemsMenuAction_AttemptToss
	.4byte DecorationItemsMenuAction_Cancel
	.4byte DecorationItemsMenuAction_Trade
	.4byte DecorationItemsMenuAction_Cancel
	@ pret/pokeemerald-jp direct xref for 0x08581A74: decoration.s: AddDecorationWindow
	.globl sDecorationWindowTemplates
sDecorationWindowTemplates: @ 0x08581A74
	@ analyzed canonical ROM range 0x08581A74-0x08581A93
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x20 entries=16
	.2byte 0x0100, 0x0901, 0x0F08, 0x0001, 0x0100, 0x0D01, 0x0D12, 0x0049
	.2byte 0x1200, 0x0B01, 0x0F02, 0x0133, 0x1100, 0x0C0D, 0x0F06, 0x0149
	@ pret/pokeemerald-jp direct xref for 0x08581A94: decoration.s: SecretBasePC_PrepMenuForSelectingStoredDecors, ShowDecorationCategoriesWindow
	.globl sDecorationMenuPalette
sDecorationMenuPalette: @ 0x08581A94
	@ analyzed canonical ROM range 0x08581A94-0x08581AB3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x2E, 0x53, 0xFF, 0x7F, 0x8C, 0x31, 0x5A, 0x67, 0x9C, 0x73, 0x18, 0x63, 0x00, 0x00, 0xBD, 0x77
	.byte 0x18, 0x63, 0x52, 0x4A, 0x1F, 0x00, 0x16, 0x00, 0x1F, 0x63, 0x4A, 0x7D, 0xC6, 0x58, 0x18, 0x7F
	@ pret/pokeemerald-jp direct xref for 0x08581AB4: decoration.s: PrintDecorationItemMenuItems
	.globl sDecorationItemsListMenuTemplate
sDecorationItemsListMenuTemplate: @ 0x08581AB4
	@ analyzed canonical ROM range 0x08581AB4-0x08581ACB
	@ semantic recovery: rodata; byte-verified against linked ROM
	@ ANALYSIS: ZERO_PADDING size=0x4
	.space 0x4, 0

	@ proven function-pointer table
	.4byte DecorationItemsMenu_OnCursorMove
	.4byte DecorationItemsMenu_PrintDecorationInUse
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x2A, 0x31, 0x00, 0x01
	@ pret/pokeemerald-jp direct xref for 0x08581ACC: decoration.s: AddDecorationIconObject, GetDecorationIconPicOrPalette
	@ Decoration icon graphics / palette pairs
	.globl gDecorIconTable
gDecorIconTable: @ 0x08581ACC
	@ ANALYSIS: SEMANTIC_NUMERIC_DECOR_ICON_TABLE
	@ 121 entries, indexed by decoration id
	.4byte gItemIcon_QuestionMark, gItemIconPalette_QuestionMark @ DECOR_NONE
	.4byte 0, 0 @ decoration index 1
	.4byte 0, 0 @ decoration index 2
	.4byte gDecorIcon_HeavyDesk, gDecorIconPalette_HeavyDesk @ decoration index 3: HeavyDesk
	.4byte gDecorIcon_RaggedDesk, gDecorIconPalette_RaggedDesk @ decoration index 4: RaggedDesk
	.4byte gDecorIcon_ComfortDesk, gDecorIconPalette_ComfortDesk @ decoration index 5: ComfortDesk
	.4byte gDecorIcon_PrettyDesk, gDecorIconPalette_PrettyDesk @ decoration index 6: PrettyDesk
	.4byte gDecorIcon_BrickDesk, gDecorIconPalette_BrickDesk @ decoration index 7: BrickDesk
	.4byte gDecorIcon_CampDesk, gDecorIconPalette_CampDesk @ decoration index 8: CampDesk
	.4byte gDecorIcon_HardDesk, gDecorIconPalette_HardDesk @ decoration index 9: HardDesk
	.4byte 0, 0 @ decoration index 10
	.4byte 0, 0 @ decoration index 11
	.4byte 0, 0 @ decoration index 12
	.4byte 0, 0 @ decoration index 13
	.4byte 0, 0 @ decoration index 14
	.4byte 0, 0 @ decoration index 15
	.4byte 0, 0 @ decoration index 16
	.4byte 0, 0 @ decoration index 17
	.4byte 0, 0 @ decoration index 18
	.4byte gDecorIcon_RedPlant, gDecorIconPalette_RedPlant @ decoration index 19: RedPlant
	.4byte gDecorIcon_TropicalPlant, gDecorIconPalette_TropicalPlant @ decoration index 20: TropicalPlant
	.4byte gDecorIcon_PrettyFlowers, gDecorIconPalette_PrettyFlowers @ decoration index 21: PrettyFlowers
	.4byte gDecorIcon_ColorfulPlant, gDecorIconPalette_ColorfulPlant @ decoration index 22: ColorfulPlant
	.4byte gDecorIcon_BigPlant, gDecorIconPalette_BigPlant @ decoration index 23: BigPlant
	.4byte gDecorIcon_GorgeousPlant, gDecorIconPalette_GorgeousPlant @ decoration index 24: GorgeousPlant
	.4byte gDecorIcon_RedBrick, gDecorIconPalette_RedBrick @ decoration index 25: RedBrick
	.4byte gDecorIcon_YellowBrick, gDecorIconPalette_YellowBrick @ decoration index 26: YellowBrick
	.4byte gDecorIcon_BlueBrick, gDecorIconPalette_BlueBrick @ decoration index 27: BlueBrick
	.4byte 0, 0 @ decoration index 28
	.4byte 0, 0 @ decoration index 29
	.4byte 0, 0 @ decoration index 30
	.4byte gDecorIcon_RedTent, gDecorIconPalette_RedTent @ decoration index 31: RedTent
	.4byte gDecorIcon_BlueTent, gDecorIconPalette_BlueTent @ decoration index 32: BlueTent
	.4byte gDecorIcon_SolidBoard, gDecorIconPalette_SolidBoard @ decoration index 33: SolidBoard
	.4byte gDecorIcon_Slide, gDecorIconPalette_Slide @ decoration index 34: Slide
	.4byte 0, 0 @ decoration index 35
	.4byte 0, 0 @ decoration index 36
	.4byte gDecorIcon_Tire, gDecorIconPalette_Tire @ decoration index 37: Tire
	.4byte gDecorIcon_Stand, gDecorIconPalette_Stand @ decoration index 38: Stand
	.4byte 0, 0 @ decoration index 39
	.4byte gDecorIcon_BreakableDoor, gDecorIconPalette_BreakableDoor @ decoration index 40: BreakableDoor
	.4byte gDecorIcon_SandOrnament, gDecorIconPalette_SandOrnament @ decoration index 41: SandOrnament
	.4byte 0, 0 @ decoration index 42
	.4byte 0, 0 @ decoration index 43
	.4byte gDecorIcon_GlassOrnament, gDecorIconPalette_GlassOrnament @ decoration index 44: GlassOrnament
	.4byte 0, 0 @ decoration index 45
	.4byte 0, 0 @ decoration index 46
	.4byte 0, 0 @ decoration index 47
	.4byte 0, 0 @ decoration index 48
	.4byte 0, 0 @ decoration index 49
	.4byte 0, 0 @ decoration index 50
	.4byte 0, 0 @ decoration index 51
	.4byte 0, 0 @ decoration index 52
	.4byte 0, 0 @ decoration index 53
	.4byte 0, 0 @ decoration index 54
	.4byte 0, 0 @ decoration index 55
	.4byte 0, 0 @ decoration index 56
	.4byte 0, 0 @ decoration index 57
	.4byte 0, 0 @ decoration index 58
	.4byte gDecorIcon_SurfMat, gDecorIconPalette_SurfMat @ decoration index 59: SurfMat
	.4byte gDecorIcon_ThunderMat, gDecorIconPalette_ThunderMat @ decoration index 60: ThunderMat
	.4byte gDecorIcon_FireBlastMat, gDecorIconPalette_FireBlastMat @ decoration index 61: FireBlastMat
	.4byte gDecorIcon_PowderSnowMat, gDecorIconPalette_PowderSnowMat @ decoration index 62: PowderSnowMat
	.4byte gDecorIcon_AttractMat, gDecorIconPalette_AttractMat @ decoration index 63: AttractMat
	.4byte gDecorIcon_FissureMat, gDecorIconPalette_FissureMat @ decoration index 64: FissureMat
	.4byte gDecorIcon_SpikesMat, gDecorIconPalette_SpikesMat @ decoration index 65: SpikesMat
	.4byte 0, 0 @ decoration index 66
	.4byte 0, 0 @ decoration index 67
	.4byte 0, 0 @ decoration index 68
	.4byte 0, 0 @ decoration index 69
	.4byte 0, 0 @ decoration index 70
	.4byte 0, 0 @ decoration index 71
	.4byte 0, 0 @ decoration index 72
	.4byte 0, 0 @ decoration index 73
	.4byte 0, 0 @ decoration index 74
	.4byte 0, 0 @ decoration index 75
	.4byte 0, 0 @ decoration index 76
	.4byte 0, 0 @ decoration index 77
	.4byte 0, 0 @ decoration index 78
	.4byte 0, 0 @ decoration index 79
	.4byte 0, 0 @ decoration index 80
	.4byte 0, 0 @ decoration index 81
	.4byte 0, 0 @ decoration index 82
	.4byte 0, 0 @ decoration index 83
	.4byte 0, 0 @ decoration index 84
	.4byte 0, 0 @ decoration index 85
	.4byte 0, 0 @ decoration index 86
	.4byte 0, 0 @ decoration index 87
	.4byte 0, 0 @ decoration index 88
	.4byte 0, 0 @ decoration index 89
	.4byte 0, 0 @ decoration index 90
	.4byte 0, 0 @ decoration index 91
	.4byte 0, 0 @ decoration index 92
	.4byte 0, 0 @ decoration index 93
	.4byte 0, 0 @ decoration index 94
	.4byte 0, 0 @ decoration index 95
	.4byte 0, 0 @ decoration index 96
	.4byte 0, 0 @ decoration index 97
	.4byte 0, 0 @ decoration index 98
	.4byte 0, 0 @ decoration index 99
	.4byte 0, 0 @ decoration index 100
	.4byte 0, 0 @ decoration index 101
	.4byte 0, 0 @ decoration index 102
	.4byte 0, 0 @ decoration index 103
	.4byte 0, 0 @ decoration index 104
	.4byte 0, 0 @ decoration index 105
	.4byte 0, 0 @ decoration index 106
	.4byte 0, 0 @ decoration index 107
	.4byte 0, 0 @ decoration index 108
	.4byte 0, 0 @ decoration index 109
	.4byte 0, 0 @ decoration index 110
	.4byte gDecorIcon_SnorlaxDoll, gDecorIconPalette_SnorlaxDoll @ decoration index 111: SnorlaxDoll
	.4byte gDecorIcon_RhydonDoll, gDecorIconPalette_RhydonDoll @ decoration index 112: RhydonDoll
	.4byte gDecorIcon_LaprasDoll, gDecorIconPalette_LaprasDoll @ decoration index 113: LaprasDoll
	.4byte gDecorIcon_VenusaurDoll, gDecorIconPalette_VenusaurDoll @ decoration index 114: VenusaurDoll
	.4byte gDecorIcon_CharizardDoll, gDecorIconPalette_CharizardDoll @ decoration index 115: CharizardDoll
	.4byte gDecorIcon_BlastoiseDoll, gDecorIconPalette_BlastoiseDoll @ decoration index 116: BlastoiseDoll
	.4byte gDecorIcon_WailmerDoll, gDecorIconPalette_WailmerDoll @ decoration index 117: WailmerDoll
	.4byte gDecorIcon_RegirockDoll, gDecorIconPalette_RegirockDoll @ decoration index 118: RegirockDoll
	.4byte gDecorIcon_RegiceDoll, gDecorIconPalette_RegiceDoll @ decoration index 119: RegiceDoll
	.4byte gDecorIcon_RegisteelDoll, gDecorIconPalette_RegisteelDoll @ decoration index 120: RegisteelDoll

sDecorTilemap_1x1_Tiles: @ 0x08581E94
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.byte 0x00, 0x01, 0x02, 0x03

sDecorTilemap_3x1_Tiles: @ 0x08581E98
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.byte 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D

sDecorTilemap_2x2_Tiles: @ 0x08581EA4
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.byte 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F

sDecorTilemap_1x3_Tiles: @ 0x08581EB4
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.byte 0x00, 0x01, 0x04, 0x05, 0x08, 0x09, 0x0C, 0x0D, 0x10, 0x11, 0x14, 0x15

sDecorTilemap_2x1_Tiles: @ 0x08581EC0
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.byte 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07

sDecorTilemap_4x2_Tiles: @ 0x08581EC8
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.byte 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F
	.byte 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F

sDecorTilemap_3x3_Tiles: @ 0x08581EE8
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.byte 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x10, 0x11, 0x12, 0x13
	.byte 0x14, 0x15, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x28, 0x29
	.byte 0x2A, 0x2B, 0x2C, 0x2D

sDecorTilemap_3x2_Tiles: @ 0x08581F0C
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.byte 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x10, 0x11, 0x12, 0x13
	.byte 0x14, 0x15, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D

sDecorTilemap_1x1_Y: @ 0x08581F24
	.byte 0x00, 0x00, 0x00, 0x00

sDecorTilemap_2x1_Y: @ 0x08581F28
	.byte 0x00, 0x00, 0x01, 0x01, 0x00, 0x00, 0x01, 0x01

sDecorTilemap_3x1_Y: @ 0x08581F30
	.byte 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x00, 0x00, 0x01, 0x01, 0x02, 0x02

sDecorTilemap_4x2_Y: @ 0x08581F3C
	.byte 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x03, 0x03, 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x03, 0x03
	.byte 0x04, 0x04, 0x05, 0x05, 0x06, 0x06, 0x07, 0x07, 0x04, 0x04, 0x05, 0x05, 0x06, 0x06, 0x07, 0x07

sDecorTilemap_2x2_Y: @ 0x08581F5C
	.byte 0x00, 0x00, 0x01, 0x01, 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x03, 0x03, 0x02, 0x02, 0x03, 0x03

sDecorTilemap_1x2_Y: @ 0x08581F6C
	.byte 0x00, 0x00, 0x00, 0x00, 0x01, 0x01, 0x01, 0x01

sDecorTilemap_1x3_Y: @ 0x08581F74
	.byte 0x00, 0x00, 0x00, 0x00, 0x01, 0x01, 0x01, 0x01, 0x02, 0x02, 0x02, 0x02

sDecorTilemap_2x4_Y: @ 0x08581F80
	.byte 0x00, 0x00, 0x01, 0x01, 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x03, 0x03, 0x02, 0x02, 0x03, 0x03
	.byte 0x04, 0x04, 0x05, 0x05, 0x04, 0x04, 0x05, 0x05, 0x06, 0x06, 0x07, 0x07, 0x06, 0x06, 0x07, 0x07

sDecorTilemap_3x3_Y: @ 0x08581FA0
	.byte 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x03, 0x03, 0x04, 0x04
	.byte 0x05, 0x05, 0x03, 0x03, 0x04, 0x04, 0x05, 0x05, 0x06, 0x06, 0x07, 0x07, 0x08, 0x08, 0x06, 0x06
	.byte 0x07, 0x07, 0x08, 0x08

sDecorTilemap_3x2_Y: @ 0x08581FC4
	.byte 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x00, 0x00, 0x01, 0x01, 0x02, 0x02, 0x03, 0x03, 0x04, 0x04
	.byte 0x05, 0x05, 0x03, 0x03, 0x04, 0x04, 0x05, 0x05

sDecorTilemap_1x1_X: @ 0x08581FDC
	.byte 0x04, 0x05, 0x06, 0x07

sDecorTilemap_2x1_X: @ 0x08581FE0
	.byte 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07

sDecorTilemap_3x1_X: @ 0x08581FE8
	.byte 0x04, 0x05, 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x06, 0x07

sDecorTilemap_4x2_X: @ 0x08581FF4
	.byte 0x04, 0x05, 0x04, 0x05, 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x06, 0x07, 0x06, 0x07
	.byte 0x04, 0x05, 0x04, 0x05, 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x06, 0x07, 0x06, 0x07

sDecorTilemap_2x2_X: @ 0x08582014
	.byte 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07

sDecorTilemap_1x2_X: @ 0x08582024
	.byte 0x04, 0x05, 0x06, 0x07, 0x04, 0x05, 0x06, 0x07

sDecorTilemap_1x3_X: @ 0x0858202C
	.byte 0x04, 0x05, 0x06, 0x07, 0x04, 0x05, 0x06, 0x07, 0x04, 0x05, 0x06, 0x07

sDecorTilemap_2x4_X: @ 0x08582038
	.byte 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07
	.byte 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07

sDecorTilemap_3x3_X: @ 0x08582058
	.byte 0x04, 0x05, 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x06, 0x07, 0x04, 0x05, 0x04, 0x05
	.byte 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x06, 0x07, 0x04, 0x05, 0x04, 0x05, 0x04, 0x05, 0x06, 0x07
	.byte 0x06, 0x07, 0x06, 0x07

sDecorTilemap_3x2_X: @ 0x0858207C
	.byte 0x04, 0x05, 0x04, 0x05, 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x06, 0x07, 0x04, 0x05, 0x04, 0x05
	.byte 0x04, 0x05, 0x06, 0x07, 0x06, 0x07, 0x06, 0x07
	@ Decoration shape tilemap descriptors
	.globl sDecorTilemaps
sDecorTilemaps: @ 0x08582094
	decor_tilemap sDecorTilemap_1x1_Tiles, sDecorTilemap_1x1_Y, sDecorTilemap_1x1_X, 4 @ DECORSHAPE_1x1
	decor_tilemap sDecorTilemap_2x1_Tiles, sDecorTilemap_2x1_Y, sDecorTilemap_2x1_X, 8 @ DECORSHAPE_2x1
	decor_tilemap sDecorTilemap_3x1_Tiles, sDecorTilemap_3x1_Y, sDecorTilemap_3x1_X, 12 @ DECORSHAPE_3x1
	decor_tilemap sDecorTilemap_4x2_Tiles, sDecorTilemap_4x2_Y, sDecorTilemap_4x2_X, 32 @ DECORSHAPE_4x2
	decor_tilemap sDecorTilemap_2x2_Tiles, sDecorTilemap_2x2_Y, sDecorTilemap_2x2_X, 16 @ DECORSHAPE_2x2
	decor_tilemap sDecorTilemap_2x1_Tiles, sDecorTilemap_1x2_Y, sDecorTilemap_1x2_X, 8 @ DECORSHAPE_1x2
	decor_tilemap sDecorTilemap_1x3_Tiles, sDecorTilemap_1x3_Y, sDecorTilemap_1x3_X, 12 @ DECORSHAPE_1x3
	decor_tilemap sDecorTilemap_4x2_Tiles, sDecorTilemap_2x4_Y, sDecorTilemap_2x4_X, 32 @ DECORSHAPE_2x4
	decor_tilemap sDecorTilemap_3x3_Tiles, sDecorTilemap_3x3_Y, sDecorTilemap_3x3_X, 36 @ DECORSHAPE_3x3
	decor_tilemap sDecorTilemap_3x2_Tiles, sDecorTilemap_3x2_Y, sDecorTilemap_3x2_X, 24 @ DECORSHAPE_3x2
	.globl sDecorationMovementInfo
sDecorationMovementInfo: @ 0x08582134
	@ analyzed canonical ROM range 0x08582134-0x0858216F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x3C bytes=60
	.byte 0x00, 0x01, 0x78, 0x4E, 0x01, 0x02, 0x80, 0x4E, 0x01, 0x03, 0x90, 0x56, 0x01, 0x03, 0x90, 0x46
	.byte 0x00, 0x02, 0x80, 0x46, 0x02, 0x02, 0x78, 0x46, 0x02, 0x03, 0x80, 0x56, 0x02, 0x03, 0x80, 0x36
	.byte 0x00, 0x03, 0x90, 0x46, 0x01, 0x03, 0x90, 0x46
	.globl sDecorSelectorAnimCmd0
sDecorSelectorAnimCmd0: @ 0x0858215C
	.byte 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.globl sDecorSelectorAnimCmds
sDecorSelectorAnimCmds: @ 0x08582164
	.byte 0x5C, 0x21, 0x58, 0x08
	.globl sDecorSelectorSpriteFrameImages
sDecorSelectorSpriteFrameImages: @ 0x08582168
	.byte 0xE0, 0x9E, 0x03, 0x02, 0x00, 0x08, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x08582170: decoration.s: gpu_pal_decompress_alloc_tag_and_upload
	.globl sDecorationSelectorSpriteTemplate
sDecorationSelectorSpriteTemplate: @ 0x08582170
	@ analyzed canonical ROM range 0x08582170-0x08582187
	rodata_sprite_template 0xFFFF, 0x0BE5, sDecorSelectorOam, sDecorSelectorAnimCmds, sDecorSelectorSpriteFrameImages, gDummySpriteAffineAnimTable, SpriteCallbackDummy
	@ pret/pokeemerald-jp direct xref for 0x08582188: decoration.s: AddDecorationIconObjectFromEventObject
	.globl sDecorWhilePlacingSpriteTemplate
sDecorWhilePlacingSpriteTemplate: @ 0x08582188
	@ analyzed canonical ROM range 0x08582188-0x0858219F
	rodata_sprite_template 0x0000, 0x0000, sDecorSelectorOam, sDecorSelectorAnimCmds, 0, gDummySpriteAffineAnimTable, SpriteCallbackDummy
	@ pret/pokeemerald-jp direct xref for 0x085821A0: decoration.s: gpu_pal_decompress_alloc_tag_and_upload
	.globl sSpritePal_PlaceDecoration
sSpritePal_PlaceDecoration: @ 0x085821A0
	@ analyzed canonical ROM range 0x085821A0-0x085821A7
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x8 bytes=8
	.byte 0xE0, 0xA6, 0x03, 0x02, 0xE5, 0x0B, 0x00, 0x00
    .globl sPlaceDecorationYesNoFunctions
sPlaceDecorationYesNoFunctions: @ 0x085821A8
	.4byte PlaceDecoration
	.4byte ContinueDecorating
    .globl sCancelDecoratingYesNoFunctions
sCancelDecoratingYesNoFunctions: @ 0x085821B0
	.4byte CancelDecorating
	.4byte ContinueDecorating
    .globl sPlacePutAwayYesNoFunctions
sPlacePutAwayYesNoFunctions: @ 0x085821B8
	.4byte AttemptPlaceDecoration
	.4byte AttemptCancelPlaceDecoration
	.4byte AttemptPutAwayDecoration
	.4byte AttemptCancelPutAwayDecoration
	@ pret/pokeemerald-jp direct xref for 0x085821C8: decoration.s: GetDecorationElevation
	.globl sDecorationStandElevations
sDecorationStandElevations: @ 0x085821C8
	@ analyzed canonical ROM range 0x085821C8-0x085821CF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0404, 0x0404, 0x0300, 0x0003
	@ pret/pokeemerald-jp direct xref for 0x085821D0: decoration.s: GetDecorationElevation
	.globl sDecorationSlideElevation
sDecorationSlideElevation: @ 0x085821D0
	@ analyzed canonical ROM range 0x085821D0-0x085821D7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0404, 0x0404, 0x0400, 0x0003
	@ pret/pokeemerald-jp direct xref for 0x085821D8: decoration.s: AddDecorationIconObjectFromEventObject
	.globl sDecorShapeSizes
sDecorShapeSizes: @ 0x085821D8
	@ analyzed canonical ROM range 0x085821D8-0x0858222B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x54 entries=42
	.2byte 0x0004, 0x0008, 0x0010, 0x0020, 0x0010, 0x0008, 0x0010, 0x0020
	.2byte 0x0040, 0x0020
	.globl sBrendanPalette
sBrendanPalette: @ 0x085821EC
	.2byte 0x530E, 0x5B5F, 0x4B1F, 0x3A5B, 0x210F, 0x3D27
	.2byte 0x30E5, 0x28A3, 0x1C82, 0x779B, 0x2F1F, 0x2E77, 0x2D9F, 0x2118
	.2byte 0x7FFF, 0x0000
	.globl sMayPalette
sMayPalette: @ 0x0858220C
	.2byte 0x530E, 0x677F, 0x4A9B, 0x3A19, 0x296F, 0x398C
	.2byte 0x20E5, 0x29B4, 0x1CC9, 0x6F39, 0x2F1F, 0x2E77, 0x2D9F, 0x2118
	.2byte 0x7FFF, 0x0000
    .globl sReturnDecorationYesNoFunctions
sReturnDecorationYesNoFunctions: @ 0x0858222C
	.4byte PutAwayDecoration
	.4byte ContinuePuttingAwayDecorations
	@ pret/pokeemerald-jp direct xref for 0x08582234: decoration.s: StopPuttingAwayDecorationsPrompt
	.globl sStopPuttingAwayDecorationsYesNoFunctions
sStopPuttingAwayDecorationsYesNoFunctions: @ 0x08582234
	@ analyzed canonical ROM range 0x08582234-0x085822BB
	@ semantic recovery: rodata; byte-verified against linked ROM

	@ proven function-pointer table
	.4byte StopPuttingAwayDecorations
	.4byte ContinuePuttingAwayDecorations
	.globl sDecorationPuttingAwayCursor
sDecorationPuttingAwayCursor: @ 0x0858223C
	.byte 0xE0, 0xEE, 0xEE, 0xEE, 0xEE, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00
	.byte 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00
	.byte 0xEE, 0xEE, 0xEE, 0x0E, 0x00, 0x00, 0x00, 0xEE, 0x00, 0x00, 0x00, 0xE0, 0x00, 0x00, 0x00, 0xE0
	.byte 0x00, 0x00, 0x00, 0xE0, 0x00, 0x00, 0x00, 0xE0, 0x00, 0x00, 0x00, 0xE0, 0x00, 0x00, 0x00, 0xE0
	.byte 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00
	.byte 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0xEE, 0x00, 0x00, 0x00, 0xE0, 0xEE, 0xEE, 0xEE
	.byte 0x00, 0x00, 0x00, 0xE0, 0x00, 0x00, 0x00, 0xE0, 0x00, 0x00, 0x00, 0xE0, 0x00, 0x00, 0x00, 0xE0
	.byte 0x00, 0x00, 0x00, 0xE0, 0x00, 0x00, 0x00, 0xE0, 0x00, 0x00, 0x00, 0xEE, 0xEE, 0xEE, 0xEE, 0x0E
	@ pret/pokeemerald-jp direct xref for 0x085822BC: decoration.s: LoadPlayerSpritePalette
	.globl sSpritePal_PuttingAwayCursorBrendan
sSpritePal_PuttingAwayCursorBrendan: @ 0x085822BC
	@ analyzed canonical ROM range 0x085822BC-0x085822C3
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x21EC, 0x0858, 0x0008, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085822C4: decoration.s: LoadPlayerSpritePalette
	.globl sSpritePal_PuttingAwayCursorMay
sSpritePal_PuttingAwayCursorMay: @ 0x085822C4
	@ analyzed canonical ROM range 0x085822C4-0x085822E7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x24 entries=18
	.2byte 0x220C, 0x0858, 0x0008, 0x0000
	.globl sPuttingAwayCursorOamData
sPuttingAwayCursorOamData: @ 0x085822CC
	.2byte 0x0000, 0x4000, 0x0400, 0x0000
	.globl sPuttingAwayCursorAnimCmd0
sPuttingAwayCursorAnimCmd0: @ 0x085822D4
	.2byte 0x0000, 0x0000, 0xFFFF, 0x0000
	.globl sPuttingAwayCursorAnimCmds
sPuttingAwayCursorAnimCmds: @ 0x085822DC
	.2byte 0x22D4, 0x0858
	.globl sPuttingAwayCursorPicTable
sPuttingAwayCursorPicTable: @ 0x085822E0
	.2byte 0x223C, 0x0858, 0x0080, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085822E8: decoration.s: SetUpPuttingAwayDecorationPlayerAvatar
	.globl sPuttingAwayCursorSpriteTemplate
sPuttingAwayCursorSpriteTemplate: @ 0x085822E8
	@ analyzed canonical ROM range 0x085822E8-0x085822FF
	rodata_sprite_template 0xFFFF, 0x0008, sPuttingAwayCursorOamData, sPuttingAwayCursorAnimCmds, sPuttingAwayCursorPicTable, gDummySpriteAffineAnimTable, InitializeCameraSprite1
	@ pret/pokeemerald-jp direct xref for 0x08582300: decoration.s: TossDecorationPrompt
	.globl sTossDecorationYesNoFunctions
sTossDecorationYesNoFunctions: @ 0x08582300
	@ exact YesNoFuncTable range 0x08582300-0x08582307
	.4byte TossDecoration
	.4byte DontTossDecoration
	.globl gSlotMachineReelSymbol1Tiles
gSlotMachineReelSymbol1Tiles: @ 0x08582308
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.incbin "build/graphics/slot_machine/reel_symbols/1.4bpp"
	.globl gSlotMachineReelSymbol2Tiles
gSlotMachineReelSymbol2Tiles: @ 0x08582508
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.incbin "build/graphics/slot_machine/reel_symbols/2.4bpp"
	.globl gSlotMachineReelSymbol3Tiles
gSlotMachineReelSymbol3Tiles: @ 0x08582708
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.incbin "build/graphics/slot_machine/reel_symbols/3.4bpp"
	.globl gSlotMachineReelSymbol4Tiles
gSlotMachineReelSymbol4Tiles: @ 0x08582908
	@ ANALYSIS: SEMANTIC_NUMERIC_GRAPHICS_ASSET
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xF0, 0x00, 0x00, 0x00, 0x7F, 0x00, 0x00, 0x00, 0x7F
	.byte 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00, 0x00, 0x7F, 0x00, 0x00, 0xF0, 0xFF, 0x00, 0xFF, 0x7F, 0x77
	.byte 0xFF, 0x77, 0x77, 0x77, 0x77, 0x77, 0x87, 0x88, 0x77, 0x87, 0x88, 0x88, 0x87, 0x88, 0x88, 0x88
	.byte 0x88, 0x88, 0x88, 0x88, 0x8F, 0x88, 0x88, 0x88, 0xFF, 0x0F, 0x00, 0x00, 0x77, 0x0F, 0x00, 0x00
	.byte 0xF7, 0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0x88, 0x88, 0x88, 0x88, 0x88, 0xF7, 0x88, 0x88, 0x78, 0x7F
	.byte 0x88, 0x88, 0xFF, 0x77, 0xF7, 0xFF, 0x77, 0x77, 0x00, 0x00, 0x00, 0x00, 0x2F, 0x00, 0x00, 0x00
	.byte 0xFF, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00, 0x00, 0xF7, 0x00, 0x00, 0x00, 0xF7, 0x00, 0x00, 0x00
	.byte 0xF7, 0x00, 0x00, 0x00, 0x0F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x7F, 0x00, 0x00, 0x00, 0xF0
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xF7, 0xFF, 0xFF, 0xFF, 0x77
