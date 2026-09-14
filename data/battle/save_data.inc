	@ Save-slot sector layout consumed by UpdateSaveAddresses.
	@ Upstream canonical: static const sSaveSlotLayout[NUM_SECTORS_PER_SLOT],
	@ where every entry is { u16 offset; u16 size; }.
	@ This split-ASM tree keeps global linkage for the cross-object consumer.
	.globl sSaveSlotLayout
sSaveSlotLayout: @ 0x085ACA08
	@ SaveBlock2: SECTOR_ID_SAVEBLOCK2
	.2byte 0x0000, 0x0F2C
	@ SaveBlock1: SECTOR_ID_SAVEBLOCK1_START..END
	.2byte 0x0000, 0x0F80
	.2byte 0x0F80, 0x0F80
	.2byte 0x1F00, 0x0F80
	.2byte 0x2E80, 0x0F08
	@ PokemonStorage: SECTOR_ID_PKMN_STORAGE_START..END
	.2byte 0x0000, 0x0F80
	.2byte 0x0F80, 0x0F80
	.2byte 0x1F00, 0x0F80
	.2byte 0x2E80, 0x0F80
	.2byte 0x3E00, 0x0F80
	.2byte 0x4D80, 0x0F80
	.2byte 0x5D00, 0x0F80
	.2byte 0x6C80, 0x0F80
	.2byte 0x7C00, 0x07D0
	.if (. - sSaveSlotLayout) != 0x38
	.error "sSaveSlotLayout must remain 14 x 4 bytes"
	.endif
