	@ pret/pokeemerald-jp direct xref for 0x085F15A8: pokenav_match_call_ui.s: PrintCheckPageTrainerName_Continue
	.globl sMatchCallCheckPageTrainerNameTextColors
sMatchCallCheckPageTrainerNameTextColors: @ 0x085F15A8
	@ analyzed canonical ROM range 0x085F15A8-0x085F15AB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0x02, 0x05, 0x00
	.global gPokenavMatchCallInfoLabelTexts
gPokenavMatchCallInfoLabelTexts:
	.4byte gText_PokenavMatchCallStrategy
	.4byte gText_PokenavMatchCall_TrainerPokemon
	.4byte gText_PokenavMatchCall_SelfIntroduction
	@ pret/pokeemerald-jp direct xref for 0x085F15B8: pokenav_match_call_ui.s: PrintMatchCallFieldNames
	.globl sMatchCallFieldNameTextColors
sMatchCallFieldNameTextColors: @ 0x085F15B8
	@ analyzed canonical ROM range 0x085F15B8-0x085F15BA
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x3 bytes=3
	.byte 0x01, 0x04, 0x05
	@ pret/pokeemerald-jp direct xref for 0x085F15BB: pokenav_match_call_ui.s: PrintMatchCallFlavorText
	.globl sMatchCallFlavorTextLineOffsets
sMatchCallFlavorTextLineOffsets: @ 0x085F15BB
	@ analyzed canonical ROM range 0x085F15BB-0x085F15BF
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x5 bytes=5
	.byte 0x02, 0x04, 0x06, 0x07, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085F15C0: pokenav_match_call_ui.s: LoadListArrowGfx
	.globl sPokenavListArrowSpriteSheets
sPokenavListArrowSpriteSheets: @ 0x085F15C0
	@ analyzed canonical ROM range 0x085F15C0-0x085F15C7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.4byte gMatchCallRightArrowGfx
	.2byte 0x00C0, 0x000A @ size, tileTag
	@ pret/pokeemerald-jp direct xref for 0x085F15C8: pokenav_match_call_ui.s: LoadListArrowGfx
	.globl sPokenavListArrowPalettes
sPokenavListArrowPalettes: @ 0x085F15C8
	@ analyzed canonical ROM range 0x085F15C8-0x085F15DF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x18 entries=12
	.4byte gMatchCallRightArrowPal
	.2byte 0x0014, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000 @ paletteTag + following JP-local fields
	.globl sPokenavListArrowOamData_RightArrow
sPokenavListArrowOamData_RightArrow: @ 0x085F15D8
	@ upstream role: sOamData_RightArrow
	.2byte 0x8000, 0x0000, 0x0C00, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085F15E0: pokenav_match_call_ui.s: CreateListArrowSprites
	.globl sPokenavListArrowSpriteTemplate_RightArrow
sPokenavListArrowSpriteTemplate_RightArrow: @ 0x085F15E0
	@ upstream role: sSpriteTemplate_RightArrow
	@ SpriteTemplate size=0x18; canonical ROM range 0x085F15E0-0x085F15F7
	.4byte 0x0014000A @ tileTag, paletteTag
	.4byte sPokenavListArrowOamData_RightArrow
	.4byte gDummySpriteAnimTable
	.space 0x4, 0 @ images = NULL
	.4byte gDummySpriteAffineAnimTable
	.4byte SpriteCB_MatchCallRightArrow
	.globl sPokenavListArrowOamData_UpDownArrow
sPokenavListArrowOamData_UpDownArrow: @ 0x085F15F8
	@ upstream role: sOamData_UpDownArrow
	.2byte 0x4000, 0x0000, 0x0800, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085F1600: pokenav_match_call_ui.s: CreateListArrowSprites
	.globl sPokenavListArrowSpriteTemplate_UpDownArrow
sPokenavListArrowSpriteTemplate_UpDownArrow: @ 0x085F1600
	@ upstream role: sSpriteTemplate_UpDownArrow
	@ SpriteTemplate size=0x18; canonical ROM range 0x085F1600-0x085F1617
	rodata_sprite_template 0x000A, 0x0014, sPokenavListArrowOamData_UpDownArrow, gDummySpriteAnimTable, 0, gDummySpriteAffineAnimTable, SpriteCallbackDummy
