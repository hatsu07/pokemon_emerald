    .globl sPyramidFloorNames
sPyramidFloorNames: @ 0x084E8BFC
	.4byte gText_BattlePyramidCurrentFloor1
	.4byte gText_BattlePyramidCurrentFloor2
	.4byte gText_BattlePyramidCurrentFloor3
	.4byte gText_BattlePyramidCurrentFloor4
	.4byte gText_BattlePyramidCurrentFloor5
	.4byte gText_BattlePyramidCurrentFloor6
	.4byte gText_BattlePyramidCurrentFloor7
	.4byte gText_BattlePyramidCurrentPeak
	@ pret/pokeemerald-jp direct xref for 0x084E8C1C: start_menu.s: ShowPyramidFloorWindow
	.globl sWindowTemplate_PyramidFloor
sWindowTemplate_PyramidFloor: @ 0x084E8C1C
	@ upstream role: sWindowTemplate_PyramidFloor; JP dimensions preserved
	@ analyzed canonical ROM range 0x084E8C1C-0x084E8C23
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0100, 0x0A01, 0x0F04, 0x0008
	@ pret/pokeemerald-jp direct xref for 0x084E8C24: start_menu.s: ShowPyramidFloorWindow
	.globl sWindowTemplate_PyramidPeak
sWindowTemplate_PyramidPeak: @ 0x084E8C24
	@ upstream role: sWindowTemplate_PyramidPeak; JP dimensions preserved
	@ analyzed canonical ROM range 0x084E8C24-0x084E8C2B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0100, 0x0C01, 0x0F04, 0x0008
	@ pret/pokeemerald-jp direct xref for 0x084E8C2C: start_menu.s: HandleStartMenuInput, PrintStartMenuActions
	.globl sStartMenuItems
sStartMenuItems: @ 0x084E8C2C
	@ upstream role: sStartMenuItems (13 MenuAction entries); pointer table preserved
	@ confirmed contiguous ROM pointer table: 26 entries from this address
	@ analyzed canonical ROM range 0x084E8C2C-0x084E8C93
	@ pointer/nullable table
	.4byte gText_StartMenuPokedex @ +0x0
	.4byte StartMenuPokedexCallback @ +0x4
	.4byte gText_StartMenuPokemon @ +0x8
	.4byte StartMenuPokemonCallback @ +0xC
	.4byte gText_StartMenuBag @ +0x10
	.4byte StartMenuBagCallback @ +0x14
	.4byte gText_StartMenuPokeNav @ +0x18
	.4byte StartMenuPokeNavCallback @ +0x1C
	.4byte gText_StartMenuPlayerName @ +0x20
	.4byte StartMenuPlayerNameCallback @ +0x24
	.4byte gText_MenuOptionSave @ +0x28
	.4byte StartMenuSaveCallback @ +0x2C
	.4byte gText_Option @ +0x30
	.4byte StartMenuOptionCallback @ +0x34
	.4byte sInfoText_ChoiceClose_Copy_Rom_4E8B77 @ +0x38
	.4byte StartMenuExitCallback @ +0x3C
	.4byte gText_Retire @ +0x40
	.4byte StartMenuSafariZoneRetireCallback @ +0x44
	.4byte gText_StartMenuPlayerName @ +0x48
	.4byte StartMenuLinkModePlayerNameCallback @ +0x4C
	.4byte gText_Rest @ +0x50
	.4byte StartMenuSaveCallback @ +0x54
	.4byte gText_Retire @ +0x58
	.4byte StartMenuBattlePyramidRetireCallback @ +0x5C
	.4byte gText_StartMenuBag @ +0x60
	.4byte StartMenuBattlePyramidBagCallback @ +0x64
	@ pret/pokeemerald-jp direct xref for 0x084E8C94: start_menu.s: InitSaveWindowAfterLinkBattle
	.globl sBgTemplates_LinkBattleSave
sBgTemplates_LinkBattleSave: @ 0x084E8C94
	@ upstream role: sBgTemplates_LinkBattleSave; JP payload preserved
	@ analyzed canonical ROM range 0x084E8C94-0x084E8C97
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0xF8, 0x01, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x084E8C98: start_menu.s: InitSaveWindowAfterLinkBattle
	.globl sWindowTemplates_LinkBattleSave
sWindowTemplates_LinkBattleSave: @ 0x084E8C98
	@ upstream role: sWindowTemplates_LinkBattleSave; JP dimensions preserved
	@ analyzed canonical ROM range 0x084E8C98-0x084E8CA7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x0400, 0x160F, 0x0F04, 0x01A8, 0x00FF, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x084E8CA8: start_menu.s: ShowSaveInfoWindow
	.globl sSaveInfoWindowTemplate
sSaveInfoWindowTemplate: @ 0x084E8CA8
	@ upstream role: sSaveInfoWindowTemplate; JP dimensions preserved
	@ analyzed canonical ROM range 0x084E8CA8-0x084E8CAF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0100, 0x0E01, 0x0F09, 0x0008
	.globl gText_ContinueMenuPlayer_Copy_MainMenu
