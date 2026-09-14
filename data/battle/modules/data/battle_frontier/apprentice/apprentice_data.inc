	@ src/data/battle_frontier/apprentice.h:300 apprentice_line_300
	@ canonical pret/pokeemerald: gApprentices; first record begins at the same address
	.globl gApprentices
gApprentices: @ 0x085DC21C
	@ Japanese name field of gApprentices[0]
	.globl gApprenticeNameJP_Sadahiro
gApprenticeNameJP_Sadahiro: @ 0x085DC21C
	.string "サダヒロ{EOS}"
	.if (. - gApprenticeNameJP_Sadahiro) > 0x5
	.error "gApprenticeNameJP_Sadahiro may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Sadahiro) < 0x5
	.space 0x5 - (. - gApprenticeNameJP_Sadahiro)
	.endif
	@ analyzed canonical ROM range 0x085DC221-0x085DC227
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x00, 0x00, 0x00, 0xC9, 0xBD, 0x43, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085DC228: apprentice.s: CreateMenuWithAnswers, SaveApprenticeParty
	.globl sApprenticeSpeciesBase
sApprenticeSpeciesBase: @ 0x085DC228
	@ semantic field base: &gApprentices[0].species[0] (gApprentices + 0xC); first record continues with id/padding
	@ analyzed canonical ROM range 0x085DC228-0x085DC23D
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x16 entries=11
	.2byte 0x0124, 0x0126, 0x0183, 0x012C, 0x0133, 0x012E, 0x012F, 0x007F
	.2byte 0x00D6, 0x0182, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085DC23E: frontier_util.s: CopyFrontierTrainerText
	.globl gApprenticeSpeechLost_Sadahiro
gApprenticeSpeechLost_Sadahiro: @ 0x085DC23E
	@ analyzed canonical ROM range 0x085DC23E-0x085DC24B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xE entries=7
	.2byte 0x0C0E, 0x0C16, 0x0C00, 0x0E39, 0x062E, 0x1010, 0x0000
	@ Japanese name field of gApprentices[1]
	.globl gApprenticeNameJP_Hiroo
gApprenticeNameJP_Hiroo: @ 0x085DC24C
	.string "ヒロオ{EOS}"
	.if (. - gApprenticeNameJP_Hiroo) > 0x4
	.error "gApprenticeNameJP_Hiroo may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Hiroo) < 0x4
	.space 0x4 - (. - gApprenticeNameJP_Hiroo)
	.endif
	@ analyzed canonical ROM range 0x085DC250-0x085DC27B
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0x0000, 0xCF09, 0x002B, 0x0131, 0x0170, 0x00D5, 0x0152
	.2byte 0x0141, 0x0150, 0x011F, 0x0129, 0x0147, 0x0144, 0x0001, 0x0A3A
	.2byte 0x062E, 0x1011, 0x0A1A, 0x0620, 0x1032, 0x0000
	@ Japanese name field of gApprentices[2]
	.globl gApprenticeNameJP_Keiji
gApprenticeNameJP_Keiji: @ 0x085DC27C
	.string "ケイジ{EOS}"
	.if (. - gApprenticeNameJP_Keiji) > 0x4
	.error "gApprenticeNameJP_Keiji may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Keiji) < 0x4
	.space 0x4 - (. - gApprenticeNameJP_Keiji)
	.endif
	@ analyzed canonical ROM range 0x085DC280-0x085DC2DB
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0x0000, 0x2E34, 0x0026, 0x0121, 0x011F, 0x0144, 0x017C
	.2byte 0x017B, 0x0026, 0x013D, 0x00D5, 0x0152, 0x0044, 0x0002, 0x0C09
	.2byte 0x0630, 0x121F, 0x1217, 0x081A, 0x0C00, 0x0000, 0x7775, 0x00FF
	.2byte 0x0000, 0x0000, 0x84EF, 0x0047, 0x0170, 0x00B2, 0x0167, 0x0037
	.2byte 0x014E, 0x0041, 0x018A, 0x013A, 0x0160, 0x011F, 0x0003, 0x0A45
	.2byte 0x0E28, 0x201E, 0x1434, 0x1034, 0x1005, 0x0000
	@ Japanese name field of gApprentices[4]
	.globl gApprenticeNameJP_Youka
gApprenticeNameJP_Youka: @ 0x085DC2DC
	.string "ヨウカ{EOS}"
	.if (. - gApprenticeNameJP_Youka) > 0x4
	.error "gApprenticeNameJP_Youka may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Youka) < 0x4
	.space 0x4 - (. - gApprenticeNameJP_Youka)
	.endif
	@ analyzed canonical ROM range 0x085DC2E0-0x085DC30B
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0x0000, 0x1E43, 0x0027, 0x0028, 0x0121, 0x00E6, 0x013C
	.2byte 0x001A, 0x0016, 0x0079, 0x0165, 0x012C, 0x0124, 0x0004, 0x1C1C
	.2byte 0x0E0B, 0x0E14, 0x062E, 0x142F, 0x1044, 0x0000
	@ Japanese name field of gApprentices[5]
	.globl gApprenticeNameJP_Yasushi
gApprenticeNameJP_Yasushi: @ 0x085DC30C
	.string "ヤスシ{EOS}"
	.if (. - gApprenticeNameJP_Yasushi) > 0x4
	.error "gApprenticeNameJP_Yasushi may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Yasushi) < 0x4
	.space 0x4 - (. - gApprenticeNameJP_Yasushi)
	.endif
	@ analyzed canonical ROM range 0x085DC310-0x085DC33B
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0x0000, 0x379F, 0x0030, 0x0079, 0x0055, 0x0180, 0x0052
	.2byte 0x0044, 0x0187, 0x00D6, 0x0140, 0x0174, 0x011F, 0x0005, 0x0E22
	.2byte 0x1638, 0x0C01, 0x0823, 0x0C07, 0x0C01, 0x0000
	@ Japanese name field of gApprentices[6]
	.globl gApprenticeNameJP_Misao
gApprenticeNameJP_Misao: @ 0x085DC33C
	.string "ミサオ{EOS}"
	.if (. - gApprenticeNameJP_Misao) > 0x4
	.error "gApprenticeNameJP_Misao may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Misao) < 0x4
	.space 0x4 - (. - gApprenticeNameJP_Misao)
	.endif
	@ analyzed canonical ROM range 0x085DC340-0x085DC36B
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0x0000, 0xF555, 0x0031, 0x0079, 0x0055, 0x0052, 0x0165
	.2byte 0x011F, 0x015B, 0x004C, 0x0065, 0x0136, 0x014B, 0x0006, 0x0C0B
	.2byte 0x123E, 0x0C07, 0x201E, 0x1011, 0x0C07, 0x0000
	@ Japanese name field of gApprentices[7]
	.globl gApprenticeNameJP_Kazusa
gApprenticeNameJP_Kazusa: @ 0x085DC36C
	.string "カズサ{EOS}"
	.if (. - gApprenticeNameJP_Kazusa) > 0x4
	.error "gApprenticeNameJP_Kazusa may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Kazusa) < 0x4
	.space 0x4 - (. - gApprenticeNameJP_Kazusa)
	.endif
	@ analyzed canonical ROM range 0x085DC370-0x085DC39B
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0x0000, 0x8D26, 0x0014, 0x0026, 0x0041, 0x0117, 0x018D
	.2byte 0x0037, 0x0163, 0x006E, 0x00AB, 0x018A, 0x0149, 0x0007, 0x0620
	.2byte 0x1034, 0x1023, 0x1032, 0x0C04, 0xFFFF, 0x0000
	@ Japanese name field of gApprentices[8]
	.globl gApprenticeNameJP_Sumire
gApprenticeNameJP_Sumire: @ 0x085DC39C
	.string "スミレ{EOS}"
	.if (. - gApprenticeNameJP_Sumire) > 0x4
	.error "gApprenticeNameJP_Sumire may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Sumire) < 0x4
	.space 0x4 - (. - gApprenticeNameJP_Sumire)
	.endif
	@ analyzed canonical ROM range 0x085DC3A0-0x085DC3CB
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0x0000, 0x800C, 0x000D, 0x0117, 0x002D, 0x00B6, 0x016B
	.2byte 0x00DE, 0x014E, 0x0133, 0x0149, 0x0167, 0x0185, 0x0008, 0x0E24
	.2byte 0x0620, 0x020E, 0x102B, 0x0C01, 0xFFFF, 0x0000
	@ Japanese name field of gApprentices[9]
	.globl gApprenticeNameJP_Akinori
gApprenticeNameJP_Akinori: @ 0x085DC3CC
	.string "アキノリ{EOS}"
	.if (. - gApprenticeNameJP_Akinori) > 0x5
	.error "gApprenticeNameJP_Akinori may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Akinori) < 0x5
	.space 0x5 - (. - gApprenticeNameJP_Akinori)
	.endif
	@ analyzed canonical ROM range 0x085DC3D1-0x085DC3FB
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x00, 0x00, 0x00, 0x9F, 0x46, 0x00, 0x00, 0xE3, 0x00, 0x4C, 0x00, 0x1A, 0x01, 0x54, 0x01, 0xE8
	.byte 0x00, 0x59, 0x00, 0x8D, 0x01, 0x71, 0x01, 0x5D, 0x01, 0x70, 0x00, 0x09, 0x00, 0x2D, 0x0E, 0x1C
	.byte 0x20, 0x34, 0x10, 0x0D, 0x20, 0x11, 0x10, 0x01, 0x0C, 0x00, 0x00
	@ Japanese name field of gApprentices[10]
	.globl gApprenticeNameJP_Touzou
gApprenticeNameJP_Touzou: @ 0x085DC3FC
	.string "トウゾウ{EOS}"
	.if (. - gApprenticeNameJP_Touzou) > 0x5
	.error "gApprenticeNameJP_Touzou may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Touzou) < 0x5
	.space 0x5 - (. - gApprenticeNameJP_Touzou)
	.endif
	@ analyzed canonical ROM range 0x085DC401-0x085DC42B
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x00, 0x00, 0x00, 0xFC, 0x71, 0x2D, 0x00, 0x77, 0x00, 0x79, 0x00, 0x37, 0x00, 0x49, 0x00, 0xE0
	.byte 0x00, 0x77, 0x01, 0x5B, 0x01, 0x3A, 0x01, 0x4B, 0x01, 0xE6, 0x00, 0x0A, 0x00, 0x03, 0x0E, 0x34
	.byte 0x10, 0x03, 0x0E, 0x2C, 0x0E, 0x01, 0x0C, 0xFF, 0xFF, 0x00, 0x00
	@ Japanese name field of gApprentices[11]
	.globl gApprenticeNameJP_Seiya
gApprenticeNameJP_Seiya: @ 0x085DC42C
	.string "セイヤ{EOS}"
	.if (. - gApprenticeNameJP_Seiya) > 0x4
	.error "gApprenticeNameJP_Seiya may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Seiya) < 0x4
	.space 0x4 - (. - gApprenticeNameJP_Seiya)
	.endif
	@ analyzed canonical ROM range 0x085DC430-0x085DC45B
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0x0000, 0xA39E, 0x003A, 0x00C3, 0x0079, 0x0136, 0x0147
	.2byte 0x013A, 0x0082, 0x011D, 0x00AB, 0x0144, 0x00D5, 0x000B, 0x0630
	.2byte 0x121F, 0x0E0A, 0x2813, 0x1013, 0x0C00, 0x0000
	@ Japanese name field of gApprentices[12]
	.globl gApprenticeNameJP_Ryuji
gApprenticeNameJP_Ryuji: @ 0x085DC45C
	.string "リュウジ{EOS}"
	.if (. - gApprenticeNameJP_Ryuji) > 0x5
	.error "gApprenticeNameJP_Ryuji may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Ryuji) < 0x5
	.space 0x5 - (. - gApprenticeNameJP_Ryuji)
	.endif
	@ analyzed canonical ROM range 0x085DC461-0x085DC48B
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x00, 0x00, 0x00, 0x90, 0xE5, 0x19, 0x00, 0x78, 0x01, 0xA9, 0x00, 0x74, 0x01, 0x52, 0x00, 0x4B
	.byte 0x01, 0x52, 0x01, 0x90, 0x01, 0x65, 0x00, 0x40, 0x01, 0x6E, 0x00, 0x0C, 0x00, 0x2A, 0x0E, 0x2E
	.byte 0x06, 0x1D, 0x0E, 0x0C, 0x0E, 0x13, 0x10, 0x01, 0x0C, 0x00, 0x00
	@ Japanese name field of gApprentices[13]
	.globl gApprenticeNameJP_Katsuaki
gApprenticeNameJP_Katsuaki: @ 0x085DC48C
	.string "カツアキ{EOS}"
	.if (. - gApprenticeNameJP_Katsuaki) > 0x5
	.error "gApprenticeNameJP_Katsuaki may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Katsuaki) < 0x5
	.space 0x5 - (. - gApprenticeNameJP_Katsuaki)
	.endif
	@ analyzed canonical ROM range 0x085DC491-0x085DC4BB
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x00, 0x00, 0x00, 0x18, 0xD0, 0x0A, 0x00, 0x1A, 0x01, 0x4C, 0x00, 0x44, 0x00, 0x70, 0x00, 0x50
	.byte 0x01, 0x80, 0x01, 0x65, 0x01, 0x7C, 0x01, 0x6D, 0x01, 0x6E, 0x01, 0x0D, 0x00, 0x0E, 0x0C, 0x08
	.byte 0x0E, 0x11, 0x10, 0x3A, 0x06, 0x04, 0x0C, 0xFF, 0xFF, 0x00, 0x00
	@ Japanese name field of gApprentices[14]
	.globl gApprenticeNameJP_Toshimitsu
gApprenticeNameJP_Toshimitsu: @ 0x085DC4BC
	.string "トシミツ{EOS}"
	.if (. - gApprenticeNameJP_Toshimitsu) > 0x5
	.error "gApprenticeNameJP_Toshimitsu may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Toshimitsu) < 0x5
	.space 0x5 - (. - gApprenticeNameJP_Toshimitsu)
	.endif
	@ analyzed canonical ROM range 0x085DC4C1-0x085DC4EB
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x00, 0x00, 0x00, 0x75, 0xBC, 0x0E, 0x00, 0x17, 0x01, 0x1C, 0x00, 0x4E, 0x01, 0x3F, 0x01, 0x87
	.byte 0x01, 0xA9, 0x00, 0x85, 0x01, 0x5D, 0x01, 0x5C, 0x01, 0x4C, 0x00, 0x0E, 0x00, 0x0F, 0x20, 0x21
	.byte 0x16, 0x40, 0x14, 0x43, 0x12, 0x2F, 0x14, 0x04, 0x0C, 0x00, 0x00
	@ Japanese name field of gApprentices[15]
	.globl gApprenticeNameJP_Rowen
gApprenticeNameJP_Rowen: @ 0x085DC4EC
	.string "ローウェン{EOS}"
	.if (. - gApprenticeNameJP_Rowen) > 0x6
	.error "gApprenticeNameJP_Rowen may not grow beyond its original slot"
	.endif
	.if (. - gApprenticeNameJP_Rowen) < 0x6
	.space 0x6 - (. - gApprenticeNameJP_Rowen)
	.endif
	@ analyzed canonical ROM range 0x085DC4F2-0x085DC51B
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0xFA02, 0x0020, 0x0178, 0x011F, 0x0041, 0x017A, 0x0026
	.2byte 0x013F, 0x0059, 0x018D, 0x0157, 0x016A, 0x000F, 0x0A46, 0x0631
	.2byte 0x0E24, 0x0E03, 0x1011, 0x0C07, 0x0000
