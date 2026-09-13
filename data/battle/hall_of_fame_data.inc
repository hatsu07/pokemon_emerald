	@ pret/pokeemerald-jp direct xref for 0x085C6430: hall_of_fame.s: InitHofBgs
	.globl sHallOfFameBgTemplates
sHallOfFameBgTemplates: @ 0x085C6430
	@ analyzed canonical ROM range 0x085C6430-0x085C643B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xC entries=6
	.2byte 0x01F8, 0x0000, 0x11E1, 0x0000, 0x31D3, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085C643C: hall_of_fame.s: Task_Hof_DisplayPlayer
	.globl sHallOfFameWindowTemplate
sHallOfFameWindowTemplate: @ 0x085C643C
	@ analyzed canonical ROM range 0x085C643C-0x085C6443
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0200, 0x0E02, 0x0E06, 0x0001
	@ pret/pokeemerald-jp direct xref for 0x085C6444: hall_of_fame.s: HallOfFame_PrintMonInfo, HallOfFame_PrintWelcomeText
	.globl sHallOfFameMonInfoTextColors
sHallOfFameMonInfoTextColors: @ 0x085C6444
	@ analyzed canonical ROM range 0x085C6444-0x085C6447
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x00, 0x01, 0x02, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085C6448: hall_of_fame.s: HallOfFame_PrintPlayerInfo
	.globl sHallOfFamePlayerInfoTextColors
sHallOfFamePlayerInfoTextColors: @ 0x085C6448
	@ analyzed canonical ROM range 0x085C6448-0x085C644F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x0200, 0x0003, 0x0504, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085C6450: hall_of_fame.s: LoadHofGfx, Task_DoDomeConfetti
	.globl sHallOfFameSpriteSheet_Confetti
sHallOfFameSpriteSheet_Confetti: @ 0x085C6450
	@ analyzed canonical ROM range 0x085C6450-0x085C645F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0xD4CC, 0x08C2, 0x0220, 0x03E9, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085C6460: hall_of_fame.s: LoadHofGfx, Task_DoDomeConfetti
	.globl sHallOfFameSpritePalette_Confetti
sHallOfFameSpritePalette_Confetti: @ 0x085C6460
	@ analyzed canonical ROM range 0x085C6460-0x085C646F
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0xD5EC, 0x08C2, 0x03E9, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085C6470: hall_of_fame.s: Task_HofPC_DrawSpritesPrintText, Task_Hof_DisplayMon
	.globl sHallOfFameMonFullTeamPositions
sHallOfFameMonFullTeamPositions: @ 0x085C6470
	@ analyzed canonical ROM range 0x085C6470-0x085C6475
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x6 bytes=6
	.byte 0x78, 0x00, 0xD2, 0x00, 0x78, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085C6476: hall_of_fame.s: Task_HofPC_DrawSpritesPrintText
	.globl gHallOfFameData_085C6476
gHallOfFameData_085C6476: @ 0x085C6476
	@ analyzed canonical ROM range 0x085C6476-0x085C649F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x2A bytes=42
	.byte 0x28, 0x00, 0x46, 0x01, 0xDC, 0x00, 0x38, 0x00, 0x28, 0x00, 0xAA, 0xFF, 0xDC, 0x00, 0xB8, 0x00
	.byte 0x28, 0x00, 0x78, 0x00, 0xC2, 0xFF, 0x78, 0x00, 0x58, 0x00, 0xBA, 0xFF, 0xA4, 0xFF, 0xC8, 0x00
	.byte 0x58, 0x00, 0x36, 0x01, 0xA4, 0xFF, 0x28, 0x00, 0x58, 0x00
	@ pret/pokeemerald-jp direct xref for 0x085C64A0: hall_of_fame.s: Task_HofPC_DrawSpritesPrintText, Task_Hof_DisplayMon
	.globl sHallOfFameMonHalfTeamPositions
sHallOfFameMonHalfTeamPositions: @ 0x085C64A0
	@ analyzed canonical ROM range 0x085C64A0-0x085C64B7
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x18 entries=12
	.2byte 0x0078, 0x00EA, 0x0078, 0x0040, 0x0146, 0x00F4, 0x0038, 0x0040
	.2byte 0xFFAA, 0x00F4, 0x00B8, 0x0040
	@ pret/pokeemerald-jp direct xref for 0x085C64B8: hall_of_fame.s: Task_DoDomeConfetti
	.globl sHallOfFameOamData_Confetti
sHallOfFameOamData_Confetti:
	.globl sHallOfFameOamData_Confetti
	@ analyzed canonical ROM range 0x085C64B8-0x085C658B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xD4 entries=106
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x001E, 0xFFFF, 0x0000
	.2byte 0x0001, 0x001E, 0xFFFF, 0x0000, 0x0002, 0x001E, 0xFFFF, 0x0000
	.2byte 0x0003, 0x001E, 0xFFFF, 0x0000, 0x0004, 0x001E, 0xFFFF, 0x0000
	.2byte 0x0005, 0x001E, 0xFFFF, 0x0000, 0x0006, 0x001E, 0xFFFF, 0x0000
	.2byte 0x0007, 0x001E, 0xFFFF, 0x0000, 0x0008, 0x001E, 0xFFFF, 0x0000
	.2byte 0x0009, 0x001E, 0xFFFF, 0x0000, 0x000A, 0x001E, 0xFFFF, 0x0000
	.2byte 0x000B, 0x001E, 0xFFFF, 0x0000, 0x000C, 0x001E, 0xFFFF, 0x0000
	.2byte 0x000D, 0x001E, 0xFFFF, 0x0000, 0x000E, 0x001E, 0xFFFF, 0x0000
	.2byte 0x000F, 0x001E, 0xFFFF, 0x0000, 0x0010, 0x001E, 0xFFFF, 0x0000
	.2byte 0x64C0, 0x085C, 0x64C8, 0x085C, 0x64D0, 0x085C, 0x64D8, 0x085C
	.2byte 0x64E0, 0x085C, 0x64E8, 0x085C, 0x64F0, 0x085C, 0x64F8, 0x085C
	.2byte 0x6500, 0x085C, 0x6508, 0x085C, 0x6510, 0x085C, 0x6518, 0x085C
	.2byte 0x6520, 0x085C, 0x6528, 0x085C, 0x6530, 0x085C, 0x6538, 0x085C
	.2byte 0x6540, 0x085C
	@ pret/pokeemerald-jp direct xref for 0x085C658C: hall_of_fame.s: CreateHofConfettiSprite
	.globl sHallOfFameSpriteTemplate_Confetti
sHallOfFameSpriteTemplate_Confetti: @ 0x085C658C
	@ analyzed canonical ROM range 0x085C658C-0x085C65A3
	rodata_sprite_template 0x03E9, 0x03E9, sHallOfFameOamData_Confetti, 0x085C6548, 0, gDummySpriteAffineAnimTable, SpriteCB_HofConfetti
	@ pret/pokeemerald-jp direct xref for 0x085C65A4: hall_of_fame.s: ClearVramOamPltt_LoadHofPal
	.globl sHallOfFame_Pal
sHallOfFame_Pal: @ 0x085C65A4
	@ analyzed canonical ROM range 0x085C65A4-0x085C65C3
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x20 entries=16
	.2byte 0x0000, 0x0000, 0x63B0, 0x109F, 0x5B6E, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x2108, 0x7FFF
	@ pret/pokeemerald-jp direct xref for 0x085C65C4: hall_of_fame.s: LoadHofBgs
	.globl sHallOfFame_Gfx
sHallOfFame_Gfx: @ 0x085C65C4
	@ Semantic exact-LZ asset; source: graphics/misc/japanese_hof.png.
	.incbin "build/graphics/final_remaining/hall_of_fame.4bpp.lz"
	.if (. - sHallOfFame_Gfx) != 0x1CC
	.error "sHallOfFame_Gfx compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085C6790: hall_of_fame.s: CB2_DoHallOfFamePC, Task_HofPC_HandlePaletteOnExit
	.globl sHallOfFameDummyMon
sHallOfFameDummyMon: @ 0x085C6790
	@ analyzed canonical ROM range 0x085C6790-0x085C67AB
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x1C entries=14
	.2byte 0x03EA, 0x03EA, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0x0102, 0x0603, 0x0504, 0x0000
