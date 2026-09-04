.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	@ Semantic values for the remaining Pokedex ASM literal pool entries.
@ BG text tilemap entry: bits 0-9 tile, bit 10 H-flip, bit 11 V-flip,
@ bits 12-15 palette. These .set directives emit no ROM bytes.
.set .LSearchRectTileAndFlipMaskValue,        0x00000FFF
.set .LSearchParamBoxTopLeftEntryValue,       0x00000C0B @ tile 0x0B, H+V flip
.set .LSearchParamBoxTopEdgeEntryValue,       0x0000080D @ tile 0x0D, V flip
.set .LSearchParamBoxTopRightEntryValue,      0x0000080B @ tile 0x0B, V flip
.set .LSearchParamBoxLeftEdgeEntryValue,      0x0000040A @ tile 0x0A, H flip
.set .LSearchParamBoxBottomLeftOffsetValue,   0x00000362 @ (y=13, x=17) * sizeof(u16)
.set .LSearchParamBoxBottomLeftEntryValue,    0x0000040B @ tile 0x0B, H flip
.set .LSearchParamBoxBottomRightOffsetValue,  0x0000037A @ (y=13, x=29) * sizeof(u16)
.set .LPokedexViewDexModeBackupOffsetValue,   0x00000614
