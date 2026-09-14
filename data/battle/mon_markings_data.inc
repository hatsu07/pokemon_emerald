	@ pret/pokeemerald-jp direct xref for 0x0857AAA8: mon_markings.s: CreateMonMarkingsMenuSprites
	.globl sOamData_8x8
sOamData_8x8: @ 0x0857AAA8
	@ upstream 8x8 OAM data followed contiguously by ten menu-sprite AnimCmd arrays
	@ analyzed canonical ROM range 0x0857AAA8-0x0857AAFF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x58 entries=44
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0005, 0xFFFF, 0x0000
	.2byte 0x0001, 0x0005, 0xFFFF, 0x0000, 0x0002, 0x0005, 0xFFFF, 0x0000
	.2byte 0x0003, 0x0005, 0xFFFF, 0x0000, 0x0004, 0x0005, 0xFFFF, 0x0000
	.2byte 0x0005, 0x0005, 0xFFFF, 0x0000, 0x0006, 0x0005, 0xFFFF, 0x0000
	.2byte 0x0007, 0x0005, 0xFFFF, 0x0000, 0x0008, 0x0005, 0xFFFF, 0x0000
	.2byte 0x0009, 0x0005, 0xFFFF, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0857AB00: mon_markings.s: CreateMonMarkingsMenuSprites
	@ upstream menu-sprite AnimCmd boundaries; aliases emit no payload bytes
	.set sAnim_Marking_CircleOff, sOamData_8x8 + 0x8
	.set sAnim_Marking_CircleOn, sOamData_8x8 + 0x10
	.set sAnim_Marking_SquareOff, sOamData_8x8 + 0x18
	.set sAnim_Marking_SquareOn, sOamData_8x8 + 0x20
	.set sAnim_Marking_TriangleOff, sOamData_8x8 + 0x28
	.set sAnim_Marking_TriangleOn, sOamData_8x8 + 0x30
	.set sAnim_Marking_HeartOff, sOamData_8x8 + 0x38
	.set sAnim_Marking_HeartOn, sOamData_8x8 + 0x40
	.set sAnim_Cursor, sOamData_8x8 + 0x48
	.set sAnim_OKCancelText, sOamData_8x8 + 0x50

	.globl sAnims_MenuSprite
sAnims_MenuSprite: @ 0x0857AB00
	@ upstream menu marking/cursor/OK-Cancel animation table; following two AnimCmd arrays are preserved
	@ confirmed contiguous ROM pointer table: 10 entries from this address
	@ analyzed canonical ROM range 0x0857AB00-0x0857AB37
	@ pointer/nullable table
	.4byte sAnim_Marking_CircleOff @ +0x0
	.4byte sAnim_Marking_CircleOn @ +0x4
	.4byte sAnim_Marking_SquareOff @ +0x8
	.4byte sAnim_Marking_SquareOn @ +0xC
	.4byte sAnim_Marking_TriangleOff @ +0x10
	.4byte sAnim_Marking_TriangleOn @ +0x14
	.4byte sAnim_Marking_HeartOff @ +0x18
	.4byte sAnim_Marking_HeartOn @ +0x1C
	.4byte sAnim_Cursor @ +0x20
	.4byte sAnim_OKCancelText @ +0x24
	.4byte 0x00050000 @ +0x28
	.4byte 0x0000FFFF @ +0x2C
	.4byte 0x00050040 @ +0x30
	.4byte 0x0000FFFF @ +0x34
	@ pret/pokeemerald-jp direct xref for 0x0857AB38: mon_markings.s: CreateMonMarkingsMenuSprites
	@ upstream menu-window AnimCmd boundaries; aliases emit no payload bytes
	.set sAnim_MenuWindow_UpperHalf, sAnims_MenuSprite + 0x28
	.set sAnim_MenuWindow_LowerHalf, sAnims_MenuSprite + 0x30

	.globl sAnims_MenuWindow
sAnims_MenuWindow: @ 0x0857AB38
	@ upstream two-entry upper/lower menu-window animation table
	@ analyzed canonical ROM range 0x0857AB38-0x0857AB3F
	@ pointer/nullable table
	@ ANALYSIS: POINTER_TABLE entries=2 size=0x8
	.4byte sAnim_MenuWindow_UpperHalf
	.4byte sAnim_MenuWindow_LowerHalf
	@ pret/pokeemerald-jp direct xref for 0x0857AB40: mon_markings.s: CreateMonMarkingSprite
	.globl sOamData_MarkingCombo
sOamData_MarkingCombo: @ 0x0857AB40
	@ upstream 32x8 marking-combo OAM data followed contiguously by sixteen AnimCmd arrays
	@ analyzed canonical ROM range 0x0857AB40-0x0857ABC7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x88 entries=68
	.2byte 0x4000, 0x4000, 0x0000, 0x0000, 0x0000, 0x0005, 0xFFFF, 0x0000
	.2byte 0x0004, 0x0005, 0xFFFF, 0x0000, 0x0008, 0x0005, 0xFFFF, 0x0000
	.2byte 0x000C, 0x0005, 0xFFFF, 0x0000, 0x0010, 0x0005, 0xFFFF, 0x0000
	.2byte 0x0014, 0x0005, 0xFFFF, 0x0000, 0x0018, 0x0005, 0xFFFF, 0x0000
	.2byte 0x001C, 0x0005, 0xFFFF, 0x0000, 0x0020, 0x0005, 0xFFFF, 0x0000
	.2byte 0x0024, 0x0005, 0xFFFF, 0x0000, 0x0028, 0x0005, 0xFFFF, 0x0000
	.2byte 0x002C, 0x0005, 0xFFFF, 0x0000, 0x0030, 0x0005, 0xFFFF, 0x0000
	.2byte 0x0034, 0x0005, 0xFFFF, 0x0000, 0x0038, 0x0005, 0xFFFF, 0x0000
	.2byte 0x003C, 0x0005, 0xFFFF, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0857ABC8: mon_markings.s: CreateMonMarkingSprite
	@ upstream marking-combo AnimCmd boundaries; aliases emit no payload bytes
	.set sAnim_MarkingCombo_AllOff, sOamData_MarkingCombo + 0x8
	.set sAnim_MarkingCombo_Circle, sOamData_MarkingCombo + 0x10
	.set sAnim_MarkingCombo_Square, sOamData_MarkingCombo + 0x18
	.set sAnim_MarkingCombo_CircleSquare, sOamData_MarkingCombo + 0x20
	.set sAnim_MarkingCombo_Triangle, sOamData_MarkingCombo + 0x28
	.set sAnim_MarkingCombo_CircleTriangle, sOamData_MarkingCombo + 0x30
	.set sAnim_MarkingCombo_SquareTriangle, sOamData_MarkingCombo + 0x38
	.set sAnim_MarkingCombo_CircleSquareTriangle, sOamData_MarkingCombo + 0x40
	.set sAnim_MarkingCombo_Heart, sOamData_MarkingCombo + 0x48
	.set sAnim_MarkingCombo_CircleHeart, sOamData_MarkingCombo + 0x50
	.set sAnim_MarkingCombo_SquareHeart, sOamData_MarkingCombo + 0x58
	.set sAnim_MarkingCombo_CircleSquareHeart, sOamData_MarkingCombo + 0x60
	.set sAnim_MarkingCombo_TriangleHeart, sOamData_MarkingCombo + 0x68
	.set sAnim_MarkingCombo_CircleTriangleHeart, sOamData_MarkingCombo + 0x70
	.set sAnim_MarkingCombo_SquareTriangleHeart, sOamData_MarkingCombo + 0x78
	.set sAnim_MarkingCombo_AllOn, sOamData_MarkingCombo + 0x80

	.globl sAnims_MarkingCombo
sAnims_MarkingCombo: @ 0x0857ABC8
	@ upstream sixteen-entry marking-combination animation table
	@ confirmed contiguous ROM pointer table: 16 entries from this address
	@ analyzed canonical ROM range 0x0857ABC8-0x0857AC07
	@ pointer/nullable table
	.4byte sAnim_MarkingCombo_AllOff @ +0x0
	.4byte sAnim_MarkingCombo_Circle @ +0x4
	.4byte sAnim_MarkingCombo_Square @ +0x8
	.4byte sAnim_MarkingCombo_CircleSquare @ +0xC
	.4byte sAnim_MarkingCombo_Triangle @ +0x10
	.4byte sAnim_MarkingCombo_CircleTriangle @ +0x14
	.4byte sAnim_MarkingCombo_SquareTriangle @ +0x18
	.4byte sAnim_MarkingCombo_CircleSquareTriangle @ +0x1C
	.4byte sAnim_MarkingCombo_Heart @ +0x20
	.4byte sAnim_MarkingCombo_CircleHeart @ +0x24
	.4byte sAnim_MarkingCombo_SquareHeart @ +0x28
	.4byte sAnim_MarkingCombo_CircleSquareHeart @ +0x2C
	.4byte sAnim_MarkingCombo_TriangleHeart @ +0x30
	.4byte sAnim_MarkingCombo_CircleTriangleHeart @ +0x34
	.4byte sAnim_MarkingCombo_SquareTriangleHeart @ +0x38
	.4byte sAnim_MarkingCombo_AllOn @ +0x3C
