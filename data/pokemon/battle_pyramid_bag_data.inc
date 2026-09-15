	@ pret/pokeemerald-jp direct xref for 0x085EF704: battle_pyramid_bag.s: InitPyramidBagBgs
	.globl sBattlePyramidBagBgTemplates
sBattlePyramidBagBgTemplates: @ 0x085EF704
	@ analyzed canonical ROM range 0x085EF704-0x085EF70F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x11F0, 0x0000, 0x01E1, 0x0000, 0x21DE, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085EF710: battle_pyramid_bag.s: SetBagItemsListTemplate

	.globl sPyramidBagListMenuTemplate
sPyramidBagListMenuTemplate: @ 0x085EF710
	@ JP struct ListMenuTemplate. SetBagItemsListTemplate copies all 24 bytes,
	@ then fills items, totalItems and maxShowed at runtime.
	@ Preserve JP packed fields exactly (not canonical EN initializer values).
	rodata_list_menu_template 0, PyramidBagMoveCursorFunc, PrintItemQuantity, 0, 0, 0, 0, 8, 0, 2, 2, 0, 3, 0, 0, 0, 1, 0
    .globl sPyramidBagMenuActions
sPyramidBagMenuActions:
	.4byte gText_ItemActionUse
	.4byte BagAction_UseOnField
	.4byte gPartyMenuActionText_Toss
	.4byte BagAction_Toss
	.4byte gPartyMenuActionText_Summary
	.4byte BagAction_Give
	.4byte gText_Exit
	.4byte BagAction_Cancel
	.4byte gText_ItemActionUse
	.4byte BagAction_UseInBattle
	.4byte gBattleSetupText_EmptyString
	.4byte NULL
	@ pret/pokeemerald-jp direct xref for 0x085EF758: battle_pyramid_bag.s: PyramidBag_OpenContextMenu
	.globl sBattlePyramidBagMenuActionIds_Field
sBattlePyramidBagMenuActionIds_Field: @ 0x085EF758
	@ analyzed canonical ROM range 0x085EF758-0x085EF75B
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0x02, 0x01, 0x03
	@ pret/pokeemerald-jp direct xref for 0x085EF75C: battle_pyramid_bag.s: PyramidBag_OpenContextMenu
	.globl sBattlePyramidBagMenuActionIds_ChooseToss
sBattlePyramidBagMenuActionIds_ChooseToss: @ 0x085EF75C
	@ analyzed canonical ROM range 0x085EF75C-0x085EF75D
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x2 bytes=2
	.byte 0x01, 0x03
	@ pret/pokeemerald-jp direct xref for 0x085EF75E: battle_pyramid_bag.s: PyramidBag_OpenContextMenu
	.globl sBattlePyramidBagMenuActionIds_Battle
sBattlePyramidBagMenuActionIds_Battle: @ 0x085EF75E
	@ analyzed canonical ROM range 0x085EF75E-0x085EF75F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x2 bytes=2
	.byte 0x04, 0x03
	@ pret/pokeemerald-jp direct xref for 0x085EF760: battle_pyramid_bag.s: PyramidBag_OpenContextMenu
	.globl sBattlePyramidBagMenuActionIds_BattleCannotUse
sBattlePyramidBagMenuActionIds_BattleCannotUse: @ 0x085EF760
	@ analyzed canonical ROM range 0x085EF760-0x085EF763
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x03, 0x00, 0x00, 0x00
    .globl sPyramidBagYesNoTossFunctions
sPyramidBagYesNoTossFunctions:
	.4byte TossItem
	.4byte DontTossItem
	@ pret/pokeemerald-jp direct xref for 0x085EF76C: battle_pyramid_bag.s: PrintOnWindow_Font1
	.globl sBattlePyramidBagTextColors
sBattlePyramidBagTextColors: @ 0x085EF76C
	@ analyzed canonical ROM range 0x085EF76C-0x085EF777
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x0200, 0x0003, 0x0103, 0x0201, 0x0003, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085EF778: battle_pyramid_bag.s: InitPyramidBagWindows
	.globl sBattlePyramidBagWindowTemplates
sBattlePyramidBagWindowTemplates: @ 0x085EF778
	@ analyzed canonical ROM range 0x085EF778-0x085EF79F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x28 entries=20
	.2byte 0x0E00, 0x0F02, 0x0F10, 0x001E, 0x0100, 0x0C0D, 0x0F06, 0x010E
	.2byte 0x0401, 0x160F, 0x0F04, 0x0156, 0x1801, 0x0511, 0x0F02, 0x01AE
	.2byte 0x00FF, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085EF7A0: battle_pyramid_bag.s: OpenMenuActionWindowById
	.globl sBattlePyramidBagMenuActionWindowTemplates
sBattlePyramidBagMenuActionWindowTemplates: @ 0x085EF7A0
	@ analyzed canonical ROM range 0x085EF7A0-0x085EF7BF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x20 entries=16
	.2byte 0x1801, 0x0511, 0x0F02, 0x01B8, 0x1801, 0x050F, 0x0F04, 0x01B8
	.2byte 0x1101, 0x0C0F, 0x0F04, 0x01B8, 0x1101, 0x0C0D, 0x0F06, 0x01B8
	@ pret/pokeemerald-jp direct xref for 0x085EF7C0: battle_pyramid_bag.s: CreatePyramidBagYesNo
	.globl sBattlePyramidBagYesNoWindowTemplate
sBattlePyramidBagYesNoWindowTemplate: @ 0x085EF7C0
	@ struct WindowTemplate used by CreatePyramidBagYesNo.
	.2byte 0x1801, 0x050F, 0x0F04, 0x01B8

sBattlePyramidBagOamData: @ 0x085EF7C8
	.2byte 0x0100, 0xC000, 0x0400, 0x0000

sBattlePyramidBagAnim: @ 0x085EF7D0
	.2byte 0x0000, 0x0004, 0xFFFF, 0x0000

sBattlePyramidBagAnims: @ 0x085EF7D8
	.4byte sBattlePyramidBagAnim

sBattlePyramidBagAffineAnim_Still: @ 0x085EF7DC
	.2byte 0x0100, 0x0100, 0x0000, 0x0000
	.2byte 0x7FFF, 0x0000, 0x0000, 0x0000

sBattlePyramidBagAffineAnim_Shake: @ 0x085EF7EC
	.2byte 0x0000, 0x0000
	.2byte 0x02FE, 0x0000, 0x0000, 0x0000
	.2byte 0x0402, 0x0000, 0x0000, 0x0000
	.2byte 0x04FE, 0x0000, 0x0000, 0x0000
	.2byte 0x0202, 0x0000, 0x7FFF, 0x0000
	.2byte 0x0000, 0x0000

sBattlePyramidBagAffineAnims: @ 0x085EF814
	.4byte sBattlePyramidBagAffineAnim_Still
	.4byte sBattlePyramidBagAffineAnim_Shake
	@ pret/pokeemerald-jp direct xref for 0x085EF81C: battle_pyramid_bag.s: LoadPyramidBagGfx
	.globl sBattlePyramidBagSpriteSheet
sBattlePyramidBagSpriteSheet: @ 0x085EF81C
	@ analyzed canonical ROM range 0x085EF81C-0x085EF823
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_POINTER_FIELD addr=0x085EF81C size=0x4 source=v53_repeated_layout_exact_elf_symbol
	.4byte gBattlePyramidBag_Gfx
	@ ANALYSIS: COMPRESSED_SPRITE_SHEET_META size=0x4 addr=0x085EF820 parent=sBattlePyramidBagSpriteSheet sheetSize=0x800 tag=0x1024
	@ ANALYSIS: SOURCE_RANGE addr=0x085EF820 size=0x4
	.2byte 0x800, 0x1024 @ size, tag
	@ pret/pokeemerald-jp direct xref for 0x085EF824: battle_pyramid_bag.s: CreatePyramidBagSprite
	.globl sBattlePyramidBagSpriteTemplate
sBattlePyramidBagSpriteTemplate: @ 0x085EF824
	@ analyzed canonical ROM range 0x085EF824-0x085EF83B
	rodata_sprite_template 0x1024, 0x1024, sBattlePyramidBagOamData, sBattlePyramidBagAnims, 0, sBattlePyramidBagAffineAnims, SpriteCallbackDummy
    .globl PokenavMenuCallbacks
PokenavMenuCallbacks: @ 0x085EF83C
	.4byte PokenavCallback_Init_MainMenuCursorOnMap
	.4byte GetMenuHandlerCallback
	.4byte OpenPokenavMenuInitial
	.4byte CreateMenuHandlerLoopedTask
	.4byte IsMenuHandlerLoopedTaskActive
	.4byte FreeMenuHandlerSubstruct1
	.4byte FreeMenuHandlerSubstruct2
	.4byte PokenavCallback_Init_MainMenuCursorOnMap
	.4byte GetMenuHandlerCallback
	.4byte OpenPokenavMenuNotInitial
	.4byte CreateMenuHandlerLoopedTask
	.4byte IsMenuHandlerLoopedTaskActive
	.4byte FreeMenuHandlerSubstruct1
	.4byte FreeMenuHandlerSubstruct2
	.4byte PokenavCallback_Init_ConditionMenu
	.4byte GetMenuHandlerCallback
	.4byte OpenPokenavMenuNotInitial
	.4byte CreateMenuHandlerLoopedTask
	.4byte IsMenuHandlerLoopedTaskActive
	.4byte FreeMenuHandlerSubstruct1
	.4byte FreeMenuHandlerSubstruct2
	.4byte PokenavCallback_Init_ConditionSearchMenu
	.4byte GetMenuHandlerCallback
	.4byte OpenPokenavMenuNotInitial
	.4byte CreateMenuHandlerLoopedTask
	.4byte IsMenuHandlerLoopedTaskActive
	.4byte FreeMenuHandlerSubstruct1
	.4byte FreeMenuHandlerSubstruct2
	.4byte PokenavCallback_Init_MainMenuCursorOnMatchCall
	.4byte GetMenuHandlerCallback
	.4byte OpenPokenavMenuNotInitial
	.4byte CreateMenuHandlerLoopedTask
	.4byte IsMenuHandlerLoopedTaskActive
	.4byte FreeMenuHandlerSubstruct1
	.4byte FreeMenuHandlerSubstruct2
	.4byte PokenavCallback_Init_MainMenuCursorOnRibbons
	.4byte GetMenuHandlerCallback
	.4byte OpenPokenavMenuNotInitial
	.4byte CreateMenuHandlerLoopedTask
	.4byte IsMenuHandlerLoopedTaskActive
	.4byte FreeMenuHandlerSubstruct1
	.4byte FreeMenuHandlerSubstruct2
	.4byte PokenavCallback_Init_RegionMap
	.4byte GetRegionMapCallback
	.4byte OpenPokenavRegionMap
	.4byte CreateRegionMapLoopedTask
	.4byte IsRegionMapLoopedTaskActive
	.4byte FreeRegionMapSubstruct1
	.4byte FreeRegionMapSubstruct2
	.4byte PokenavCallback_Init_ConditionGraph_Party
	.4byte GetConditionGraphMenuCallback
	.4byte OpenConditionGraphMenu
	.4byte CreateConditionGraphMenuLoopedTask
	.4byte IsConditionGraphMenuLoopedTaskActive
	.4byte FreeConditionGraphMenuSubstruct1
	.4byte FreeConditionGraphMenuSubstruct2
	.4byte PokenavCallback_Init_ConditionSearch
	.4byte GetConditionSearchResultsCallback
	.4byte OpenConditionSearchResults
	.4byte CreateSearchResultsLoopedTask
	.4byte IsSearchResultLoopedTaskActive
	.4byte FreeSearchResultSubstruct1
	.4byte FreeSearchResultSubstruct2
	.4byte PokenavCallback_Init_ConditionGraph_Search
	.4byte GetConditionGraphMenuCallback
	.4byte OpenConditionGraphMenu
	.4byte CreateConditionGraphMenuLoopedTask
	.4byte IsConditionGraphMenuLoopedTaskActive
	.4byte FreeConditionGraphMenuSubstruct1
	.4byte FreeConditionGraphMenuSubstruct2
	.4byte PokenavCallback_Init_ReturnToMonSearchList
	.4byte GetConditionSearchResultsCallback
	.4byte OpenConditionSearchListFromGraph
	.4byte CreateSearchResultsLoopedTask
	.4byte IsSearchResultLoopedTaskActive
	.4byte FreeSearchResultSubstruct1
	.4byte FreeSearchResultSubstruct2
	.4byte PokenavCallback_Init_MatchCall
	.4byte GetMatchCallCallback
	.4byte OpenMatchCall
	.4byte CreateMatchCallLoopedTask
	.4byte IsMatchCallLoopedTaskActive
	.4byte FreeMatchCallSubstruct1
	.4byte FreeMatchCallSubstruct2
	.4byte PokenavCallback_Init_MonRibbonList
	.4byte GetRibbonsMonListCallback
	.4byte OpenRibbonsMonList
	.4byte CreateRibbonsMonListLoopedTask
	.4byte IsRibbonsMonListLoopedTaskActive
	.4byte FreeRibbonsMonList
	.4byte FreeRibbonsMonMenu
	.4byte PokenavCallback_Init_RibbonsSummaryMenu
	.4byte GetRibbonsSummaryMenuCallback
	.4byte OpenRibbonsSummaryMenu
	.4byte CreateRibbonsSummaryLoopedTask
	.4byte IsRibbonsSummaryLoopedTaskActive
	.4byte FreeRibbonsSummaryScreen1
	.4byte FreeRibbonsSummaryScreen2
	.4byte PokenavCallback_Init_RibbonsMonListFromSummary
	.4byte GetRibbonsMonListCallback
	.4byte OpenRibbonsMonListFromRibbonsSummary
	.4byte CreateRibbonsMonListLoopedTask
	.4byte IsRibbonsMonListLoopedTaskActive
	.4byte FreeRibbonsMonList
	.4byte FreeRibbonsMonMenu
