	@ pret/pokeemerald-jp direct xref for 0x085C8C08: option_menu.s: InitDiplomaBg
	.globl sDiplomaBgTemplates
sDiplomaBgTemplates: @ 0x085C8C08
	@ two packed BgTemplate records used only by InitDiplomaBg
	@ analyzed canonical ROM range 0x085C8C08-0x085C8C0F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x01F4, 0x0000, 0x1261, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085C8C10: option_menu.s: InitDiplomaWindow
	.globl sDiplomaWinTemplates
sDiplomaWinTemplates: @ 0x085C8C10
	@ JP diploma window template followed by DUMMY_WIN_TEMPLATE
	@ analyzed canonical ROM range 0x085C8C10-0x085C8C1F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x0800, 0x0D02, 0x0F10, 0x0001, 0x00FF, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085C8C20: option_menu.s: PrintDiplomaText
	.globl sDiplomaTextColors
sDiplomaTextColors: @ 0x085C8C20
	@ PrintDiplomaText foreground/background/shadow colors {0, 2, 3}; trailing pad preserved
	@ analyzed canonical ROM range 0x085C8C20-0x085C8C23
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0x02, 0x03, 0x00
	.globl gText_ExpandedPlaceholder_Empty
gText_ExpandedPlaceholder_Empty: @ 0x085C8C24
	.byte 0xFF @ EOS-only empty expanded-placeholder text
	@ Decoded text from ROM range: offset=0x5C8C25, size=0x3
    .globl gText_ExpandedPlaceholder_Kun
gText_ExpandedPlaceholder_Kun:
	.string "くん{EOS}"
	.globl gEasyChatWordJP_People_Index50_Copy_Rom_5C8C28
