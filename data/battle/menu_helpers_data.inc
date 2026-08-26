	@ pret/pokeemerald-jp direct xref for 0x0857B0E4: menu_helpers.s: LoadListMenuArrowsGfx
	.globl gMenuHelpersData_0857B0E4
gMenuHelpersData_0857B0E4: @ 0x0857B0E4
	@ analyzed canonical ROM range 0x0857B0E4-0x0857B0EB
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x8 bytes=8
	.byte 0x64, 0xB1, 0xD9, 0x08, 0x00, 0x01, 0x6D, 0x00
	@ pret/pokeemerald-jp direct xref for 0x0857B0EC: menu_helpers.s: LoadListMenuArrowsGfx
	.globl gMenuHelpersData_0857B0EC
gMenuHelpersData_0857B0EC: @ 0x0857B0EC
	@ analyzed canonical ROM range 0x0857B0EC-0x0857B0F3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x8 bytes=8
	.byte 0xA4, 0xB1, 0xD9, 0x08, 0x6D, 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x0857B0F4: menu_helpers.s: CreateSwapLineSprites
	.globl gMenuHelpersData_0857B0F4
gMenuHelpersData_0857B0F4: @ 0x0857B0F4
	@ analyzed canonical ROM range 0x0857B0F4-0x0857B103
	@ pointer/nullable table
	@ ANALYSIS: U32_TABLE size=0x10 entries=4
	.4byte 0x006D006D @ +0x0
	.4byte gMailData_0857B0B4 + 0x4 @ +0x4
	.4byte gMailData_0857B0B4 + 0x24 @ +0x8
	.4byte 0 @ +0xC
	.4byte gDummySpriteAffineAnimTable
	.4byte SpriteCallbackDummy
