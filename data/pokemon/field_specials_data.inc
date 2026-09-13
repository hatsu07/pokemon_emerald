	@ pret/pokeemerald-jp direct xref for 0x085925A8: field_specials.s: SpawnLinkPartnerEventObject
	.globl gFieldSpecialsData_085925A8
gFieldSpecialsData_085925A8: @ 0x085925A8
	@ analyzed canonical ROM range 0x085925A8-0x085925AB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x07, 0x09, 0x08, 0x0A
	@ pret/pokeemerald-jp direct xref for 0x085925AC: field_specials.s: SpawnLinkPartnerEventObject
	.globl gFieldSpecialsData_085925AC
gFieldSpecialsData_085925AC: @ 0x085925AC
	@ analyzed canonical ROM range 0x085925AC-0x085925B3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x8 bytes=8
	.byte 0x00, 0x01, 0x01, 0x00, 0x00, 0xFF, 0xFF, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085925B4: field_specials.s: MauvilleGymSpecial1, MauvilleGymSpecial3
	.globl sMauvilleGymSwitchCoords
sMauvilleGymSwitchCoords: @ 0x085925B4
	@ analyzed canonical ROM range 0x085925B4-0x085925C3
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x1607, 0x0000, 0x130B, 0x0000, 0x100A, 0x0000, 0x100F, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085925C4: field_specials.s: Task_PetalburgGym
	.globl sSlidingDoorNextFrameDelay
sSlidingDoorNextFrameDelay: @ 0x085925C4
	@ analyzed canonical ROM range 0x085925C4-0x085925C9
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x6 bytes=6
	.byte 0x00, 0x01, 0x01, 0x01, 0x01, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085925CA: field_specials.s: PetalburgGymSpecial2, Task_PetalburgGym
	.globl sPetalburgGymSlidingDoorMetatiles
sPetalburgGymSlidingDoorMetatiles: @ 0x085925CA
	@ analyzed canonical ROM range 0x085925CA-0x085925D3
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xA entries=5
	.2byte 0x0218, 0x0219, 0x021A, 0x021B, 0x021C
	@ pret/pokeemerald-jp direct xref for 0x085925D4: field_specials.s: GetSlotMachineId
	.globl sSlotMachineRandomSeeds
sSlotMachineRandomSeeds: @ 0x085925D4
	@ analyzed canonical ROM range 0x085925D4-0x085925DF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x020C, 0x0504, 0x0801, 0x0B07, 0x0A03, 0x0609
	@ pret/pokeemerald-jp direct xref for 0x085925E0: field_specials.s: GetSlotMachineId
	.globl sSlotMachineIds
sSlotMachineIds: @ 0x085925E0
	@ analyzed canonical ROM range 0x085925E0-0x085925EB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x0100, 0x0201, 0x0202, 0x0303, 0x0403, 0x0504
	@ pret/pokeemerald-jp direct xref for 0x085925EC: field_specials.s: GetSlotMachineId
	.globl sSlotMachineServiceDayIds
sSlotMachineServiceDayIds: @ 0x085925EC
	@ analyzed canonical ROM range 0x085925EC-0x085925F7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x0303, 0x0303, 0x0303, 0x0404, 0x0404, 0x0505
	@ pret/pokeemerald-jp direct xref for 0x085925F8: field_specials.s: GetMysteryGiftCardStat
	.globl gFieldSpecialsData_085925F8
gFieldSpecialsData_085925F8: @ 0x085925F8
	@ analyzed canonical ROM range 0x085925F8-0x08592603
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0xC bytes=12
	.byte 0x73, 0x63, 0x72, 0x5F, 0x74, 0x6F, 0x6F, 0x6C, 0x2E, 0x63, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x08592604: field_specials.s: GetMysteryGiftCardStat
	.globl gFieldSpecialsData_08592604
gFieldSpecialsData_08592604: @ 0x08592604
	@ analyzed canonical ROM range 0x08592604-0x08592607
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x30, 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x08592608: field_specials.s: ShowDeptStoreElevatorFloorSelect
	.globl sWindowTemplate_ElevatorFloor
sWindowTemplate_ElevatorFloor: @ 0x08592608
	@ analyzed canonical ROM range 0x08592608-0x0859260F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x1500, 0x0801, 0x0F04, 0x0008
    .globl sDeptStoreFloorNames
sDeptStoreFloorNames: @ 0x08592610
	.4byte gText_DeptStoreBasement4
	.4byte gText_DeptStoreBasement3
	.4byte gText_DeptStoreBasement2
	.4byte gText_DeptStoreBasement1
	.4byte sScriptMenuText_1F
	.4byte sScriptMenuText_2F
	.4byte sScriptMenuText_3F
	.4byte sScriptMenuText_4F
	.4byte sScriptMenuText_5F
	.4byte gText_DeptStoreFloor6
	.4byte gText_DeptStoreFloor7
	.4byte gText_DeptStoreFloor8
	.4byte gText_DeptStoreFloor9
	.4byte gText_DeptStoreFloor10
	.4byte gText_DeptStoreFloor11
	.4byte gText_DeptStoreRooftop
	@ pret/pokeemerald-jp direct xref for 0x08592650: field_specials.s: MoveElevatorWindowLights
	.globl sElevatorWindowTiles_Ascending
sElevatorWindowTiles_Ascending: @ 0x08592650
	@ analyzed canonical ROM range 0x08592650-0x08592661
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x12 entries=9
	.2byte 0x0329, 0x032A, 0x032B, 0x0331, 0x0332, 0x0333, 0x0339, 0x033A
	.2byte 0x033B
	@ pret/pokeemerald-jp direct xref for 0x08592662: field_specials.s: MoveElevatorWindowLights
	.globl sElevatorWindowTiles_Descending
sElevatorWindowTiles_Descending: @ 0x08592662
	@ analyzed canonical ROM range 0x08592662-0x08592673
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x12 entries=9
	.2byte 0x0329, 0x032B, 0x032A, 0x0331, 0x0333, 0x0332, 0x0339, 0x033B
	.2byte 0x033A
	@ pret/pokeemerald-jp direct xref for 0x08592674: field_specials.s: ShakeScreenInElevator
	.globl sElevatorTripLength
sElevatorTripLength: @ 0x08592674
	@ analyzed canonical ROM range 0x08592674-0x0859267C
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x9 bytes=9
	.byte 0x08, 0x10, 0x18, 0x20, 0x26, 0x2E, 0x34, 0x38, 0x39
	@ pret/pokeemerald-jp direct xref for 0x0859267D: field_specials.s: FieldSpecial_MoveElevatorWindowLights
	.globl sElevatorLightCycles
sElevatorLightCycles: @ 0x0859267D
	@ analyzed canonical ROM range 0x0859267D-0x08592685
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x9 bytes=9
	.byte 0x03, 0x06, 0x09, 0x0C, 0x0F, 0x12, 0x15, 0x18, 0x1B
	@ pret/pokeemerald-jp direct xref for 0x08592686: field_specials.s: warp0_in_pokecenter
	.globl gFieldSpecialsData_08592686
gFieldSpecialsData_08592686: @ 0x08592686
	@ analyzed canonical ROM range 0x08592686-0x085926AB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x26 entries=19
	.2byte 0x0202, 0x0301, 0x0405, 0x0504, 0x0604, 0x0700, 0x0804, 0x090B
	.2byte 0x0A05, 0x0B05, 0x0C02, 0x0D06, 0x0E03, 0x0F02, 0x100C, 0x100A
	.2byte 0x1A35, 0x193C, 0xFFFF
	.global gFrontierManiacMessages
gFrontierManiacMessages:
	.4byte BattleFrontier_Lounge2_Text_SalonMaidenIsThere
	.4byte BattleFrontier_Lounge2_Text_SalonMaidenSilverMons
	.4byte BattleFrontier_Lounge2_Text_SalonMaidenGoldMons
	.4byte BattleFrontier_Lounge2_Text_DoubleBattleAdvice1
	.4byte BattleFrontier_Lounge2_Text_DoubleBattleAdvice2
	.4byte BattleFrontier_Lounge2_Text_DoubleBattleAdvice3
	.4byte BattleFrontier_Lounge2_Text_MultiBattleAdvice
	.4byte BattleFrontier_Lounge2_Text_MultiBattleAdvice
	.4byte BattleFrontier_Lounge2_Text_MultiBattleAdvice
	.4byte BattleFrontier_Lounge2_Text_LinkMultiBattleAdvice
	.4byte BattleFrontier_Lounge2_Text_LinkMultiBattleAdvice
	.4byte BattleFrontier_Lounge2_Text_LinkMultiBattleAdvice
	.4byte BattleFrontier_Lounge2_Text_DomeAceIsThere
	.4byte BattleFrontier_Lounge2_Text_DomeAceSilverMons
	.4byte BattleFrontier_Lounge2_Text_DomeAceGoldMons
	.4byte BattleFrontier_Lounge2_Text_FactoryHeadIsThere
	.4byte BattleFrontier_Lounge2_Text_FactoryHeadSilverMons
	.4byte BattleFrontier_Lounge2_Text_FactoryHeadGoldMons
	.4byte BattleFrontier_Lounge2_Text_PalaceMavenIsThere
	.4byte BattleFrontier_Lounge2_Text_PalaceMavenSilverMons
	.4byte BattleFrontier_Lounge2_Text_PalaceMavenGoldMons
	.4byte BattleFrontier_Lounge2_Text_ArenaTycoonIsThere
	.4byte BattleFrontier_Lounge2_Text_ArenaTycoonSilverMons
	.4byte BattleFrontier_Lounge2_Text_ArenaTycoonGoldMons
	.4byte BattleFrontier_Lounge2_Text_PikeQueenIsThere
	.4byte BattleFrontier_Lounge2_Text_PikeQueenSilverMons
	.4byte BattleFrontier_Lounge2_Text_PikeQueenGoldMons
	.4byte BattleFrontier_Lounge2_Text_PyramidKingIsThere
	.4byte BattleFrontier_Lounge2_Text_PyramidKingSilverMons
	.4byte BattleFrontier_Lounge2_Text_PyramidKingGoldMons
	@ pret/pokeemerald-jp direct xref for 0x08592724: field_specials.s: ShowFrontierManiacMessage
	.globl gFrontierManiacStreakThresholds
gFrontierManiacStreakThresholds: @ 0x08592724
	@ analyzed canonical ROM range 0x08592724-0x08592737
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x14 entries=10
	.2byte 0x3815, 0x2315, 0xFFFF, 0xFFFF, 0x0402, 0x1507, 0x1507, 0x1C0E
	.2byte 0x700D, 0x3807
	@ pret/pokeemerald-jp direct xref for 0x08592738: field_specials.s: BufferBattleTowerElevatorFloors
	.globl sBattleTowerStreakThresholds
sBattleTowerStreakThresholds: @ 0x08592738
	@ analyzed canonical ROM range 0x08592738-0x0859274B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x14 entries=10
	.2byte 0x0007, 0x000E, 0x0015, 0x001C, 0x0023, 0x0031, 0x003F, 0x004D
	.2byte 0x005B, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0859274C: field_specials.s: Task_ShowScrollableMultichoice, ScrollableMultichoice_RedrawPersistentMenu
	.globl gFieldSpecialsData_0859274C
gFieldSpecialsData_0859274C: @ 0x0859274C
	@ analyzed canonical ROM range 0x0859274C-0x08592A8B
	@ pointer/nullable table
	.4byte gText_Exit @ +0x0
	@ ANALYSIS: ZERO_PADDING size=0x3C
	.space 0x3C, 0
	.4byte gFieldSpecialsMenuText_Block01_Item00 @ +0x40
	.4byte gFieldSpecialsMenuText_Block01_Item01 @ +0x44
	.4byte gFieldSpecialsMenuText_Block01_Item02 @ +0x48
	.4byte gFieldSpecialsMenuText_Block01_Item03 @ +0x4C
	.4byte gFieldSpecialsMenuText_Block01_Item04 @ +0x50
	.4byte gFieldSpecialsMenuText_Block01_Item05 @ +0x54
	.4byte gFieldSpecialsMenuText_Block01_Item06 @ +0x58
	.4byte gText_Exit @ +0x5C
	@ ANALYSIS: ZERO_PADDING size=0x20
	.space 0x20, 0
	.4byte gFieldSpecialsMenuText_Block02_Item00 @ +0x80
	.4byte gFieldSpecialsMenuText_Block02_Item01 @ +0x84
	.4byte gFieldSpecialsMenuText_Block02_Item02 @ +0x88
	.4byte gFieldSpecialsMenuText_Block02_Item03 @ +0x8C
	.4byte gFieldSpecialsMenuText_Block02_Item04 @ +0x90
	.4byte gFieldSpecialsMenuText_Block02_Item05 @ +0x94
	.4byte gFieldSpecialsMenuText_Block02_Item06 @ +0x98
	.4byte gFieldSpecialsMenuText_Block02_Item07 @ +0x9C
	.4byte gFieldSpecialsMenuText_Block02_Item08 @ +0xA0
	.4byte gFieldSpecialsMenuText_Block02_Item09 @ +0xA4
	.4byte gFieldSpecialsMenuText_Block02_Item10 @ +0xA8
	.4byte gFieldSpecialsMenuText_Block02_Item11 @ +0xAC
	@ ANALYSIS: ZERO_PADDING size=0x10
	.space 0x10, 0
	.4byte gFieldSpecialsMenuText_Block03_Item00 @ +0xC0
	.4byte gFieldSpecialsMenuText_Block03_Item01 @ +0xC4
	.4byte gFieldSpecialsMenuText_Block03_Item02 @ +0xC8
	.4byte gFieldSpecialsMenuText_Block03_Item03 @ +0xCC
	.4byte gFieldSpecialsMenuText_Block03_Item04 @ +0xD0
	.4byte gFieldSpecialsMenuText_Block03_Item05 @ +0xD4
	.4byte gFieldSpecialsMenuText_Block03_Item06 @ +0xD8
	.4byte gFieldSpecialsMenuText_Block03_Item07 @ +0xDC
	.4byte gFieldSpecialsMenuText_Block03_Item08 @ +0xE0
	.4byte gFieldSpecialsMenuText_Block03_Item09 @ +0xE4
	.4byte gText_Exit @ +0xE8
	@ ANALYSIS: ZERO_PADDING size=0x14
	.space 0x14, 0
	.4byte gFieldSpecialsMenuText_Block04_Item00 @ +0x100
	.4byte gFieldSpecialsMenuText_Block04_Item01 @ +0x104
	.4byte gFieldSpecialsMenuText_Block04_Item02 @ +0x108
	.4byte gFieldSpecialsMenuText_Block04_Item03 @ +0x10C
	.4byte gFieldSpecialsMenuText_Block04_Item04 @ +0x110
	.4byte gText_Exit @ +0x114
	@ ANALYSIS: ZERO_PADDING size=0x28
	.space 0x28, 0
	.4byte gFieldSpecialsMenuText_Block05_Item00 @ +0x140
	.4byte gFieldSpecialsMenuText_Block05_Item01 @ +0x144
	.4byte gFieldSpecialsMenuText_Block05_Item02 @ +0x148
	.4byte gFieldSpecialsMenuText_Block05_Item03 @ +0x14C
	.4byte gFieldSpecialsMenuText_Block05_Item04 @ +0x150
	.4byte gFieldSpecialsMenuText_Block05_Item05 @ +0x154
	.4byte gText_Exit @ +0x158
	@ ANALYSIS: ZERO_PADDING size=0x24
	.space 0x24, 0
	.4byte gFieldSpecialsMenuText_Block06_Item00 @ +0x180
	.4byte gFieldSpecialsMenuText_Block06_Item01 @ +0x184
	.4byte gFieldSpecialsMenuText_Block06_Item02 @ +0x188
	.4byte gFieldSpecialsMenuText_Block06_Item03 @ +0x18C
	.4byte gFieldSpecialsMenuText_Block06_Item04 @ +0x190
	.4byte gFieldSpecialsMenuText_Block06_Item05 @ +0x194
	.4byte gFieldSpecialsMenuText_Block06_Item06 @ +0x198
	.4byte gFieldSpecialsMenuText_Block06_Item07 @ +0x19C
	.4byte gFieldSpecialsMenuText_Block06_Item08 @ +0x1A0
	.4byte gText_Exit @ +0x1A4
	@ ANALYSIS: ZERO_PADDING size=0x18
	.space 0x18, 0
	.4byte gFieldSpecialsMenuText_Block07_Item00 @ +0x1C0
	.4byte gFieldSpecialsMenuText_Block07_Item01 @ +0x1C4
	.4byte gFieldSpecialsMenuText_Block07_Item02 @ +0x1C8
	.4byte gFieldSpecialsMenuText_Block07_Item03 @ +0x1CC
	.4byte gFieldSpecialsMenuText_Block07_Item04 @ +0x1D0
	.4byte gFieldSpecialsMenuText_Block07_Item05 @ +0x1D4
	.4byte gFieldSpecialsMenuText_Block07_Item06 @ +0x1D8
	.4byte gFieldSpecialsMenuText_Block07_Item07 @ +0x1DC
	.4byte gFieldSpecialsMenuText_Block07_Item08 @ +0x1E0
	.4byte gFieldSpecialsMenuText_Block07_Item09 @ +0x1E4
	.4byte gFieldSpecialsMenuText_Block07_Item10 @ +0x1E8
	.4byte gText_Exit @ +0x1EC
	@ ANALYSIS: ZERO_PADDING size=0x10
	.space 0x10, 0
	.4byte gStdString_BattleTower @ +0x200
	.4byte gStdString_BattleDome @ +0x204
	.4byte gStdString_BattlePalace @ +0x208
	.4byte gStdString_BattleArena @ +0x20C
	.4byte gStdString_BattleFactory @ +0x210
	.4byte gStdString_BattlePike @ +0x214
	.4byte gStdString_BattlePyramid @ +0x218
	.4byte gText_RankingHall @ +0x21C
	.4byte gText_ExchangeService @ +0x220
	.4byte gText_Exit @ +0x224
	@ ANALYSIS: ZERO_PADDING size=0x18
	.space 0x18, 0
	.4byte gFieldSpecialsMenuText_Block09_Item00 @ +0x240
	.4byte gFieldSpecialsMenuText_Block09_Item01 @ +0x244
	.4byte gFieldSpecialsMenuText_Block09_Item02 @ +0x248
	.4byte gFieldSpecialsMenuText_Block09_Item03 @ +0x24C
	.4byte gFieldSpecialsMenuText_Block09_Item04 @ +0x250
	.4byte gFieldSpecialsMenuText_Block09_Item05 @ +0x254
	.4byte gFieldSpecialsMenuText_Block09_Item06 @ +0x258
	.4byte gFieldSpecialsMenuText_Block09_Item07 @ +0x25C
	.4byte gFieldSpecialsMenuText_Block09_Item08 @ +0x260
	.4byte gFieldSpecialsMenuText_Block09_Item09 @ +0x264
	.4byte gText_Exit @ +0x268
	@ ANALYSIS: ZERO_PADDING size=0x14
	.space 0x14, 0
	.4byte gFieldSpecialsMenuText_Block10_Item00 @ +0x280
	.4byte gFieldSpecialsMenuText_Block10_Item01 @ +0x284
	.4byte gFieldSpecialsMenuText_Block10_Item02 @ +0x288
	.4byte gFieldSpecialsMenuText_Block10_Item03 @ +0x28C
	.4byte gFieldSpecialsMenuText_Block10_Item04 @ +0x290
	.4byte gFieldSpecialsMenuText_Block10_Item05 @ +0x294
	.4byte gFieldSpecialsMenuText_Block10_Item06 @ +0x298
	.4byte gFieldSpecialsMenuText_Block10_Item07 @ +0x29C
	.4byte gFieldSpecialsMenuText_Block10_Item08 @ +0x2A0
	.4byte gFieldSpecialsMenuText_Block10_Item09 @ +0x2A4
	.4byte gText_Exit @ +0x2A8
	@ ANALYSIS: ZERO_PADDING size=0x14
	.space 0x14, 0
	.4byte sScriptMenuText_SlateportCity @ +0x2C0
	.4byte sScriptMenuText_BattleFrontier @ +0x2C4
	.4byte sScriptMenuText_SouthernIsland @ +0x2C8
	.4byte sScriptMenuText_NavelRock @ +0x2CC
	.4byte sScriptMenuText_BirthIsland @ +0x2D0
	.4byte sScriptMenuText_FarawayIsland @ +0x2D4
	.4byte gText_Exit @ +0x2D8
	@ ANALYSIS: ZERO_PADDING size=0x24
	.space 0x24, 0
	.4byte sScriptMenuText_BattleTrainers @ +0x300
	.4byte sScriptMenuText_OpenLevel3 + 0x8 @ +0x304
	.4byte sScriptMenuText_PokemonNature @ +0x308
	.4byte sScriptMenuText_PokemonMoves @ +0x30C
	.4byte sScriptMenuText_Underpowered @ +0x310
	.4byte sScriptMenuText_WhenInDanger @ +0x314
	.4byte gText_Exit @ +0x318
	@ ANALYSIS: ZERO_PADDING size=0x24
	.space 0x24, 0
	@ pret/pokeemerald-jp direct xref for 0x08592A8C: field_specials.s: ScrollableMultichoice_UpdateScrollArrows
	.globl sScrollableMultichoice_ScrollArrowsTemplate
sScrollableMultichoice_ScrollArrowsTemplate: @ 0x08592A8C
	@ analyzed canonical ROM range 0x08592A8C-0x08592A9B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x0002, 0x0300, 0x0000, 0x0000, 0x0000, 0x07D0, 0x0064, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x08592A9C: field_specials.s: ShowNatureGirlMessage
	.globl sNatureGirlMessages
sNatureGirlMessages: @ 0x08592A9C
	@ confirmed contiguous ROM pointer table: 25 entries from this address
	@ analyzed canonical ROM range 0x08592A9C-0x08592AFF
	@ pointer/nullable table
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow_Copy_Rom_239047 @ +0x0
	.4byte BattleFrontier_Lounge5_Text_NatureGirlSupportHighAttackLow_Copy_Rom_23907B @ +0x4
	.4byte BattleFrontier_Lounge5_Text_NatureGirlSupportHighAttackLow_Copy_Rom_23907B + 0x3A @ +0x8
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow_Copy_Rom_2390F5 @ +0xC
	.4byte BattleFrontier_Lounge5_Text_NatureGirlDefenseHighAttackLow_Copy_Rom_239129 @ +0x10
	.4byte BattleFrontier_Lounge5_Text_NatureGirlSupportHighDefenseLow_Copy_Rom_239162 @ +0x14
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow_Copy_Rom_2391A0 @ +0x18
	.4byte BattleFrontier_Lounge5_Text_NatureGirlSupportHighAttackLow_Copy_Rom_2391D4 @ +0x1C
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighDefenseLow @ +0x20
	.4byte BattleFrontier_Lounge5_Text_NatureGirlSupportHighSupportLow_Copy_Rom_23924D @ +0x24
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighSupportLow_Copy_Rom_239283 @ +0x28
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow_Copy_Rom_2392BD @ +0x2C
	.4byte BattleFrontier_Lounge5_Text_NatureGirlSupportHighSupportLow_Copy_Rom_2392F1 @ +0x30
	.4byte BattleFrontier_Lounge5_Text_NatureGirlSupportHighDefenseLow_Copy_Rom_239327 @ +0x34
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow_Copy_Rom_2391A0 @ +0x38
	.4byte BattleFrontier_Lounge5_Text_NatureGirlDefenseHighDefenseLow_Copy_Rom_239365 @ +0x3C
	.4byte BattleFrontier_Lounge5_Text_NatureGirlDefenseHighSupportLow_Copy_Rom_239399 @ +0x40
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow_Copy_Rom_2391A0 @ +0x44
	.4byte BattleFrontier_Lounge5_Text_NatureGirlDefenseHighDefenseLow_Copy_Rom_2393D1 @ +0x48
	.4byte BattleFrontier_Lounge5_Text_NatureGirlSupportHighSupportLow_Copy_Rom_239405 @ +0x4C
	.4byte BattleFrontier_Lounge5_Text_NatureGirlDefenseHighDefenseLow_Copy_Rom_23943B @ +0x50
	.4byte BattleFrontier_Lounge5_Text_NatureGirlDefenseHighAttackLow_Copy_Rom_23946F @ +0x54
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighSupportLow_Copy_Rom_2394A8 @ +0x58
	.4byte BattleFrontier_Lounge5_Text_NatureGirlDefenseHighSupportLow_Copy_Rom_2394E2 @ +0x5C
	.4byte BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow_Copy_Rom_2391A0 @ +0x60
	.global gBattleFrontierLounge3TextPointerTable
gBattleFrontierLounge3TextPointerTable:
	.4byte gBattleFrontierLounge3TextPointerTable_Entry00
	.4byte gBattleFrontierLounge3TextPointerTable_Entry01
	.4byte gBattleFrontierLounge3TextPointerTable_Entry02
	.4byte gBattleFrontierLounge3TextPointerTable_Entry03
	.4byte gBattleFrontierLounge3TextPointerTable_Entry04
	.4byte gBattleFrontierLounge3TextPointerTable_Entry05
	.4byte gBattleFrontierLounge3TextPointerTable_Entry06
	.4byte gBattleFrontierLounge3TextPointerTable_Entry07
	.4byte gBattleFrontierLounge3TextPointerTable_Entry08
	.4byte gBattleFrontierLounge3TextPointerTable_Entry09
	.4byte gBattleFrontierLounge3TextPointerTable_Entry10
	.4byte gBattleFrontierLounge3TextPointerTable_Entry11
	.4byte gBattleFrontierLounge3TextPointerTable_Entry12
	.4byte gBattleFrontierLounge3TextPointerTable_Entry13
	.4byte gBattleFrontierLounge3TextPointerTable_Entry14
	.4byte gBattleFrontierLounge3TextPointerTable_Entry15
	.4byte gBattleFrontierLounge3TextPointerTable_Entry16
	.4byte gBattleFrontierLounge3TextPointerTable_Entry17
	.4byte gBattleFrontierLounge3TextPointerTable_Entry18
	.4byte gBattleFrontierLounge3TextPointerTable_Entry19
	.4byte gBattleFrontierLounge3TextPointerTable_Entry20
	.4byte gBattleFrontierLounge3TextPointerTable_Entry21
	.4byte gBattleFrontierLounge3TextPointerTable_Entry22
	.4byte gBattleFrontierLounge3TextPointerTable_Entry23
	@ pret/pokeemerald-jp direct xref for 0x08592B60: field_specials.s: FrontierGamblerSetWonOrLost
	.globl sFrontierChallenges
sFrontierChallenges: @ 0x08592B60
	@ analyzed canonical ROM range 0x08592B60-0x08592B77
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x18 entries=12
	.2byte 0x0000, 0x0001, 0x0002, 0x0100, 0x0101, 0x0400, 0x0401, 0x0200
	.2byte 0x0201, 0x0300, 0x0500, 0x0600
	@ pret/pokeemerald-jp direct xref for 0x08592B78: field_specials.s: ShowBattlePointsWindow
	.globl sBattlePoints_WindowTemplate
sBattlePoints_WindowTemplate: @ 0x08592B78
	@ analyzed canonical ROM range 0x08592B78-0x08592B7F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0100, 0x0901, 0x0F02, 0x0008
	@ pret/pokeemerald-jp direct xref for 0x08592B80: field_specials.s: ShowFrontierExchangeCornerItemIconWindow
	.globl sFrontierExchangeCorner_ItemIconWindowTemplate
sFrontierExchangeCorner_ItemIconWindowTemplate: @ 0x08592B80
	@ analyzed canonical ROM range 0x08592B80-0x08592B87
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0200, 0x0409, 0x0F04, 0x001A
	@ pret/pokeemerald-jp direct xref for 0x08592B88: field_specials.s: FillFrontierExchangeCornerWindowAndItemIcon
	.globl sFrontierExchangeCorner_Decor1
sFrontierExchangeCorner_Decor1: @ 0x08592B88
	@ analyzed canonical ROM range 0x08592B88-0x08592B9D
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x16 entries=11
	.2byte 0x004B, 0x0067, 0x0057, 0x004F, 0x0054, 0x0055, 0x0056, 0x0050
	.2byte 0x0051, 0x0052, 0xFFFF
	@ pret/pokeemerald-jp direct xref for 0x08592B9E: field_specials.s: FillFrontierExchangeCornerWindowAndItemIcon
	.globl sFrontierExchangeCorner_Decor2
sFrontierExchangeCorner_Decor2: @ 0x08592B9E
	@ analyzed canonical ROM range 0x08592B9E-0x08592BA9
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x0071, 0x006F, 0x0072, 0x0073, 0x0074, 0xFFFF
	@ pret/pokeemerald-jp direct xref for 0x08592BAA: field_specials.s: FillFrontierExchangeCornerWindowAndItemIcon
	.globl sFrontierExchangeCorner_Vitamins
sFrontierExchangeCorner_Vitamins: @ 0x08592BAA
	@ analyzed canonical ROM range 0x08592BAA-0x08592BB7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xE entries=7
	.2byte 0x0040, 0x0043, 0x0041, 0x0046, 0x0042, 0x003F, 0xFFFF
	@ pret/pokeemerald-jp direct xref for 0x08592BB8: field_specials.s: FillFrontierExchangeCornerWindowAndItemIcon
	.globl sFrontierExchangeCorner_HoldItems
sFrontierExchangeCorner_HoldItems: @ 0x08592BB8
	@ analyzed canonical ROM range 0x08592BB8-0x08592BCB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x14 entries=10
	.2byte 0x00C8, 0x00B4, 0x00B7, 0x00B9, 0x00B3, 0x00BA, 0x00BB, 0x00C4
	.2byte 0x00C6, 0xFFFF
	.globl gBattleFrontierExchangeServiceDecorationTextTable
gBattleFrontierExchangeServiceDecorationTextTable: @ 0x08592BCC
	.4byte BattleFrontier_ExchangeServiceCorner_Text_SmoochumPosterDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_SmoochumCushionDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_SmoochumDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_TogepiDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_MeowthDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_ClefairyDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_DittoDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_CyndaquilDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_ChikoritaDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_TotodileDollDescription
	.4byte gText_Exit
	.globl gBattleFrontierExchangeServiceLargeDollTextTable
gBattleFrontierExchangeServiceLargeDollTextTable: @ 0x08592BF8
	.4byte BattleFrontier_ExchangeServiceCorner_Text_LargeDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_LargeDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_LargeDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_LargeDollDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_LargeDollDescription
	.4byte gText_Exit
	.globl gBattleFrontierExchangeServiceVitaminTextTable
gBattleFrontierExchangeServiceVitaminTextTable: @ 0x08592C10
	.4byte BattleFrontier_ExchangeServiceCorner_Text_ProteinDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_CalciumDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_IronDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_ZincDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_CarbosDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_HPUpDescription
	.4byte gText_Exit
	.globl gBattleFrontierExchangeServiceHeldItemTextTable
gBattleFrontierExchangeServiceHeldItemTextTable: @ 0x08592C2C
	.4byte BattleFrontier_ExchangeServiceCorner_Text_LeftoversDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_WhiteHerbDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_QuickClawDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_MentalHerbDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_BrightPowderDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_ChoiceBandDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_KingsRockDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_FocusBandDescription
	.4byte BattleFrontier_ExchangeServiceCorner_Text_ScopeLensDescription
	.4byte gText_Exit
	@ pret/pokeemerald-jp direct xref for 0x08592C54: field_specials.s: BufferBattleFrontierTutorMoveName, GetBattleFrontierTutorMoveIndex
	.globl sBattleFrontier_TutorMoves1
sBattleFrontier_TutorMoves1: @ 0x08592C54
	@ analyzed canonical ROM range 0x08592C54-0x08592C67
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x14 entries=10
	.2byte 0x0087, 0x0045, 0x008A, 0x0005, 0x0019, 0x0022, 0x009D, 0x0044
	.2byte 0x0056, 0x000E
	@ pret/pokeemerald-jp direct xref for 0x08592C68: field_specials.s: BufferBattleFrontierTutorMoveName, GetBattleFrontierTutorMoveIndex
	.globl sBattleFrontier_TutorMoves2
sBattleFrontier_TutorMoves2: @ 0x08592C68
	@ analyzed canonical ROM range 0x08592C68-0x08592C7B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x14 entries=10
	.2byte 0x006F, 0x00AD, 0x00BD, 0x0081, 0x00C4, 0x00CB, 0x00F4, 0x0008
	.2byte 0x0009, 0x0007
	@ pret/pokeemerald-jp direct xref for 0x08592C7C: field_specials.s: ShowBattleFrontierTutorWindow
	.globl sBattleFrontierTutor_WindowTemplate
sBattleFrontierTutor_WindowTemplate: @ 0x08592C7C
	@ analyzed canonical ROM range 0x08592C7C-0x08592C83
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0100, 0x0A07, 0x0F06, 0x0020
    .globl sBattleFrontier_TutorMoveDescriptions1
sBattleFrontier_TutorMoveDescriptions1: @ 0x08592C84
	.4byte gText_BattleFrontierTutorMoveDesc_SoftBoiled
	.4byte gText_BattleFrontierTutorMoveDesc_SeismicToss
	.4byte gText_BattleFrontierTutorMoveDesc_DreamEater
	.4byte gText_BattleFrontierTutorMoveDesc_MegaPunch
	.4byte gText_BattleFrontierTutorMoveDesc_MegaKick
	.4byte gText_BattleFrontierTutorMoveDesc_BodySlam
	.4byte gText_BattleFrontierTutorMoveDesc_RockSlide
	.4byte gText_BattleFrontierTutorMoveDesc_Counter
	.4byte gText_BattleFrontierTutorMoveDesc_ThunderWave
	.4byte gText_BattleFrontierTutorMoveDesc_SwordsDance
	.4byte gText_Exit
    .globl sBattleFrontier_TutorMoveDescriptions2
sBattleFrontier_TutorMoveDescriptions2: @ 0x08592CB0
	.4byte gText_BattleFrontierTutorMoveDesc_DefenseCurl
	.4byte gText_BattleFrontierTutorMoveDesc_Snore
	.4byte gText_BattleFrontierTutorMoveDesc_MudSlap
	.4byte gText_BattleFrontierTutorMoveDesc_Swift
	.4byte gText_BattleFrontierTutorMoveDesc_IcyWind
	.4byte gText_BattleFrontierTutorMoveDesc_Endure
	.4byte gText_BattleFrontierTutorMoveDesc_PsychUp
	.4byte gText_BattleFrontierTutorMoveDesc_IcePunch
	.4byte gText_BattleFrontierTutorMoveDesc_ThunderPunch
	.4byte gText_BattleFrontierTutorMoveDesc_FirePunch
	.4byte gText_Exit
	@ pret/pokeemerald-jp direct xref for 0x08592CDC: field_specials.s: ChangeDeoxysRockLevel, SetDeoxysRockPalette
	.globl gFieldSpecialsData_08592CDC
gFieldSpecialsData_08592CDC: @ 0x08592CDC
	@ analyzed canonical ROM range 0x08592CDC-0x08592E3B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x160 entries=176
	.2byte 0x530E, 0x5AD6, 0x4A52, 0x316B, 0x24E7, 0x7C1F, 0x7C1F, 0x7C1F
	.2byte 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F, 0x7C1F, 0x6F7B, 0x0000
	.2byte 0x530E, 0x56D6, 0x4633, 0x2D4C, 0x20C7, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x530E, 0x56D7, 0x4214, 0x292D, 0x1CA8, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x530E, 0x56D8, 0x3DF5, 0x250F, 0x18A9, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x530E, 0x52F9, 0x39D7, 0x2110, 0x148A, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x530E, 0x52FA, 0x39D8, 0x20F2, 0x148B, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x530E, 0x52FB, 0x35B9, 0x1CD3, 0x106C, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x530E, 0x4F1C, 0x319B, 0x18D4, 0x0C4D, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x530E, 0x4F1D, 0x2D7C, 0x14B6, 0x084E, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x530E, 0x4F1E, 0x295D, 0x1097, 0x042F, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x530E, 0x4F3F, 0x295F, 0x1099, 0x0430, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x08592E3C: field_specials.s: ChangeDeoxysRockLevel
	.globl gFieldSpecialsData_08592E3C
gFieldSpecialsData_08592E3C: @ 0x08592E3C
	@ analyzed canonical ROM range 0x08592E3C-0x08592E51
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x16 entries=11
	.2byte 0x0C0F, 0x0E0B, 0x080F, 0x0E13, 0x0B0C, 0x0B12, 0x0E0F, 0x0E0B
	.2byte 0x0E13, 0x0F0F, 0x0A0F
	@ pret/pokeemerald-jp direct xref for 0x08592E52: field_specials.s: Task_DeoxysRockInteraction
	.globl gFieldSpecialsData_08592E52
gFieldSpecialsData_08592E52: @ 0x08592E52
	@ analyzed canonical ROM range 0x08592E52-0x08592E5B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xA entries=5
	.2byte 0x0804, 0x0808, 0x0404, 0x0604, 0x0303
	@ pret/pokeemerald-jp direct xref for 0x08592E5C: field_specials.s: GetUnusualWeatherMapNameAndType
	.globl gFieldSpecialsData_08592E5C
gFieldSpecialsData_08592E5C: @ 0x08592E5C
	@ analyzed canonical ROM range 0x08592E5C-0x08592E6B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x1D1D, 0x1E1E, 0x1F1F, 0x2121, 0x1414, 0x2828, 0x2A2A, 0x2C2C
	@ pret/pokeemerald-jp direct xref for 0x08592E6C: field_specials.s: UnusualWeatherHasExpired
	.globl gFieldSpecialsData_08592E6C
gFieldSpecialsData_08592E6C: @ 0x08592E6C
	@ analyzed canonical ROM range 0x08592E6C-0x08592E7B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x1D1D, 0x1E1E, 0x1F1F, 0x2121, 0x1414, 0x2828, 0x2A2A, 0x2C2C
	@ pret/pokeemerald-jp direct xref for 0x08592E7C: field_specials.s: GetMartEmployeeObjectEventId
	.globl gFieldSpecialsData_08592E7C
gFieldSpecialsData_08592E7C: @ 0x08592E7C
	@ analyzed canonical ROM range 0x08592E7C-0x08592E9F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x24 entries=18
	.2byte 0x0402, 0x0401, 0x0104, 0x0005, 0x0601, 0x0103, 0x0608, 0x0901
	.2byte 0x010D, 0x070A, 0x0B01, 0x0107, 0x040C, 0x0E01, 0x0105, 0x040F
	.2byte 0x1A01, 0x0137
	@ pret/pokeemerald-jp direct xref for 0x08592EA0: field_specials.s: InPokemonCenter
	.globl gFieldSpecialsData_08592EA0
gFieldSpecialsData_08592EA0: @ 0x08592EA0
	@ analyzed canonical ROM range 0x08592EA0-0x08592ECB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x2C entries=22
	.2byte 0x0202, 0x0301, 0x0405, 0x0504, 0x0604, 0x0700, 0x0804, 0x090B
	.2byte 0x0A05, 0x0B05, 0x0C02, 0x0D06, 0x0E03, 0x0F02, 0x100C, 0x100A
	.2byte 0x1A35, 0x1918, 0x1919, 0x191A, 0x191B, 0xFFFF
	@ pret/pokeemerald-jp direct xref for 0x08592ECC: field_specials.s: TryGainNewFanFromCounter
	.globl gFieldSpecialsData_08592ECC
gFieldSpecialsData_08592ECC: @ 0x08592ECC
	@ analyzed canonical ROM range 0x08592ECC-0x08592ECF
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x02, 0x01, 0x02, 0x01
	@ pret/pokeemerald-jp direct xref for 0x08592ED0: field_specials.s: PlayerGainRandomTrainerFan
	.globl gFieldSpecialsData_08592ED0
gFieldSpecialsData_08592ED0: @ 0x08592ED0
	@ analyzed canonical ROM range 0x08592ED0-0x08592ED7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0908, 0x0B0A, 0x0D0C, 0x0F0E
	@ pret/pokeemerald-jp direct xref for 0x08592ED8: field_specials.s: PlayerLoseRandomTrainerFan
	.globl gFieldSpecialsData_08592ED8
gFieldSpecialsData_08592ED8: @ 0x08592ED8
	@ analyzed canonical ROM range 0x08592ED8-0x08592EDF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0D08, 0x0B0E, 0x0C0A, 0x090F
