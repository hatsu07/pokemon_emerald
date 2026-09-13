	@ pret/pokeemerald-jp direct xref for 0x0857AEB4: mail.s: MailReadBuildGraphics
	.globl sMailBgTemplates
sMailBgTemplates: @ 0x0857AEB4
	@ analyzed canonical ROM range 0x0857AEB4-0x0857AEBF
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x01F8, 0x0000, 0x11E1, 0x0000, 0x21D2, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0857AEC0: mail.s: MailReadBuildGraphics
	.globl sMailWindowTemplates
sMailWindowTemplates: @ 0x0857AEC0
	@ analyzed canonical ROM range 0x0857AEC0-0x0857AED7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x18 entries=12
	.2byte 0x0300, 0x1804, 0x0F0A, 0x0001, 0x0F00, 0x0D0F, 0x0F03, 0x00F2
	.2byte 0x00FF, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0857AED8: mail.s: PrintMailText
	.globl sMailTextColors
sMailTextColors: @ 0x0857AED8
	@ analyzed canonical ROM range 0x0857AED8-0x0857AEDB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0x0A, 0x0B, 0x00
	@ pret/pokeemerald-jp direct xref for 0x0857AEDC: mail.s: MailReadBuildGraphics
	.globl sMailBgColors
sMailBgColors: @ 0x0857AEDC
	@ analyzed canonical ROM range 0x0857AEDC-0x0857AEE3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x8 bytes=8
	.byte 0xCD, 0x6A, 0xA5, 0x51, 0xFC, 0x45, 0xD4, 0x38
	@ pret/pokeemerald-jp direct xref for 0x0857AEE4: mail.s: MailReadBuildGraphics
	.globl sMailGraphics
sMailGraphics: @ 0x0857AEE4
	@ analyzed canonical ROM range 0x0857AEE4-0x0857AFDF
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AEE4 size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Orange
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AEE8 size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Orange
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AEEC size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Orange
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AEF0 parent=sMailGraphics offset=0xC unused=0x2C0 textColor=0x294A textShadow=0x6739
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AEF0 size=0x8
	.4byte 0x2C0 @ unused
	.2byte 0x294A, 0x6739 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AEF8 size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Harbor
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AEFC size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Harbor
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF00 size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Harbor
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AF04 parent=sMailGraphics offset=0x20 unused=0x2E0 textColor=0x7FFF textShadow=0x4631
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AF04 size=0x8
	.4byte 0x2E0 @ unused
	.2byte 0x7FFF, 0x4631 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF0C size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Glitter
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF10 size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Glitter
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF14 size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Glitter
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AF18 parent=sMailGraphics offset=0x34 unused=0x400 textColor=0x294A textShadow=0x6739
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AF18 size=0x8
	.4byte 0x400 @ unused
	.2byte 0x294A, 0x6739 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF20 size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Mech
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF24 size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Mech
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF28 size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Mech
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AF2C parent=sMailGraphics offset=0x48 unused=0x1E0 textColor=0x7FFF textShadow=0x4631
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AF2C size=0x8
	.4byte 0x1E0 @ unused
	.2byte 0x7FFF, 0x4631 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF34 size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Wood
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF38 size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Wood
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF3C size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Wood
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AF40 parent=sMailGraphics offset=0x5C unused=0x2E0 textColor=0x7FFF textShadow=0x4631
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AF40 size=0x8
	.4byte 0x2E0 @ unused
	.2byte 0x7FFF, 0x4631 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF48 size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Wave
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF4C size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Wave
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF50 size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Wave
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AF54 parent=sMailGraphics offset=0x70 unused=0x300 textColor=0x294A textShadow=0x6739
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AF54 size=0x8
	.4byte 0x300 @ unused
	.2byte 0x294A, 0x6739 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF5C size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Bead
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF60 size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Bead
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF64 size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Bead
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AF68 parent=sMailGraphics offset=0x84 unused=0x140 textColor=0x7FFF textShadow=0x4631
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AF68 size=0x8
	.4byte 0x140 @ unused
	.2byte 0x7FFF, 0x4631 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF70 size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Shadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF74 size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Shadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF78 size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Shadow
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AF7C parent=sMailGraphics offset=0x98 unused=0x300 textColor=0x7FFF textShadow=0x4631
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AF7C size=0x8
	.4byte 0x300 @ unused
	.2byte 0x7FFF, 0x4631 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF84 size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Tropic
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF88 size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Tropic
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF8C size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Tropic
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AF90 parent=sMailGraphics offset=0xAC unused=0x220 textColor=0x294A textShadow=0x6739
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AF90 size=0x8
	.4byte 0x220 @ unused
	.2byte 0x294A, 0x6739 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF98 size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Dream
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AF9C size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Dream
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AFA0 size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Dream
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AFA4 parent=sMailGraphics offset=0xC0 unused=0x340 textColor=0x294A textShadow=0x6739
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AFA4 size=0x8
	.4byte 0x340 @ unused
	.2byte 0x294A, 0x6739 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AFAC size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Fab
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AFB0 size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Fab
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AFB4 size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Fab
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AFB8 parent=sMailGraphics offset=0xD4 unused=0x2A0 textColor=0x294A textShadow=0x6739
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AFB8 size=0x8
	.4byte 0x2A0 @ unused
	.2byte 0x294A, 0x6739 @ textColor, textShadow
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AFC0 size=0x4 source=v54_multi_pointer
	.4byte gMailPalette_Retro
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AFC4 size=0x4 source=v54_multi_pointer
	.4byte gMailTiles_Retro
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0857AFC8 size=0x4 source=v54_multi_pointer
	.4byte gMailTilemap_Retro
	@ ANALYSIS: MAIL_GRAPHICS_STYLE_FIELDS size=0x8 addr=0x0857AFCC parent=sMailGraphics offset=0xE8 unused=0x520 textColor=0x294A textShadow=0x6739
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AFCC size=0x8
	.4byte 0x520 @ unused
	.2byte 0x294A, 0x6739 @ textColor, textShadow
	@ ANALYSIS: MAIL_LINE_LAYOUT_WIDE_RECORDS size=0xC addr=0x0857AFD4 records=3 stride=0x4 recordBytes=03,10,00,00
.globl sMailLineLayouts_Wide
sMailLineLayouts_Wide: @ 0x0857AFD4
	@ upstream role: sLineLayouts_Wide; Mail-qualified for global uniqueness
	@ ANALYSIS: SOURCE_RANGE addr=0x0857AFD4 size=0xC
	.byte 0x03, 0x10, 0x00, 0x00 @ wide line layout 0
	.byte 0x03, 0x10, 0x00, 0x00 @ wide line layout 1
	.byte 0x03, 0x10, 0x00, 0x00 @ wide line layout 2
	@ pret/pokeemerald-jp direct xref for 0x0857AFE0: mail.s: ReadMail
	.globl sMailLayouts_Wide
sMailLayouts_Wide: @ 0x0857AFE0
	@ struct MailLayout[12], JP ROM 8-byte layout records
	.byte 0x03, 0x00, 0x02, 0x04 @ record 0
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x04 @ record 1
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x04 @ record 2
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x04 @ record 3
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x04 @ record 4
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x04 @ record 5
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x04 @ record 6
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x04 @ record 7
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x04 @ record 8
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x04 @ record 9
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x08, 0x02, 0x04 @ record 10
	.4byte sMailLineLayouts_Wide
	.byte 0x03, 0x00, 0x02, 0x00 @ record 11
	.4byte sMailLineLayouts_Wide

.globl sMailLineLayouts_Tall
sMailLineLayouts_Tall: @ 0x0857B040
	@ upstream role: sLineLayouts_Tall; Mail-qualified for global uniqueness
	.byte 0x02, 0x10, 0x00, 0x00
	.byte 0x02, 0x10, 0x00, 0x00
	.byte 0x02, 0x10, 0x00, 0x00
	.byte 0x02, 0x10, 0x00, 0x00
	.byte 0x01, 0x10, 0x00, 0x00

	.globl sMailLayouts_Tall
sMailLayouts_Tall: @ 0x0857B054
	@ struct MailLayout[12], JP ROM 8-byte layout records
	.byte 0x05, 0x00, 0x02, 0x00 @ record 0
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x00, 0x02, 0x00 @ record 1
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x80, 0x02, 0x00 @ record 2
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x00, 0x02, 0x00 @ record 3
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x00, 0x02, 0x00 @ record 4
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x80, 0x02, 0x00 @ record 5
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x80, 0x02, 0x00 @ record 6
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x00, 0x02, 0x00 @ record 7
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x00, 0x02, 0x00 @ record 8
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x00, 0x02, 0x00 @ record 9
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x08, 0x02, 0x00 @ record 10
	.4byte sMailLineLayouts_Tall
	.byte 0x05, 0x00, 0x02, 0x00 @ record 11
	.4byte sMailLineLayouts_Tall

	.globl gText_FromSpace
gText_FromSpace: @ 0x0857B0B4
	@ JP mail signature prefix string bytes
	.byte 0x00, 0x26, 0x28, 0xFF

	.globl sOamData_SwapLine
sOamData_SwapLine: @ 0x0857B0B8
	@ menu_helpers swap-line OamData
	.byte 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00

	.globl sAnim_SwapLine_RightArrow
sAnim_SwapLine_RightArrow: @ 0x0857B0C0
	@ menu_helpers swap-line right-arrow AnimCmd array
	.byte 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0x00, 0x00

	.globl sAnim_SwapLine_Line
sAnim_SwapLine_Line: @ 0x0857B0C8
	@ menu_helpers swap-line line AnimCmd array
	.byte 0x04, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0x00, 0x00

	.globl sAnim_SwapLine_LeftArrow
sAnim_SwapLine_LeftArrow: @ 0x0857B0D0
	@ menu_helpers swap-line left-arrow AnimCmd array
	.byte 0x00, 0x00, 0x40, 0x00, 0xFF, 0xFF, 0x00, 0x00

	.globl sAnims_SwapLine
sAnims_SwapLine: @ 0x0857B0D8
	.4byte sAnim_SwapLine_RightArrow
	.4byte sAnim_SwapLine_Line
	.4byte sAnim_SwapLine_LeftArrow
