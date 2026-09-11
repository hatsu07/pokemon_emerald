@ Spinda spot masks. Each entry is x, y, a 16x16 1bpp mask, then 2 bytes padding.

	.globl gSpindaSpotGraphics
gSpindaSpotGraphics: @ 0x082EEC78
	.global gSpindaSpotGraphicsImageField
	.set gSpindaSpotGraphicsImageField, gSpindaSpotGraphics + 0x2
	@ ANALYSIS: U8_DATA size=0x2 bytes=2
	.byte 16, 7 @ spot 0: x, y
	.incbin "build/graphics/pokemon/spinda/spots/spot_0.1bpp"
	@ spot 0 padding follows; spot 1 coordinates are the next two bytes
	.2byte 0x0000

	.byte 40, 8 @ spot 1: x, y
	.incbin "build/graphics/pokemon/spinda/spots/spot_1.1bpp"
	.2byte 0 @ spot 1 padding
	.byte 22, 25 @ spot 2: x, y
	.incbin "build/graphics/pokemon/spinda/spots/spot_2.1bpp"
	.2byte 0 @ spot 2 padding
	.byte 34, 26 @ spot 3: x, y
	.incbin "build/graphics/pokemon/spinda/spots/spot_3.1bpp"
	@ ANALYSIS: ZERO_PADDING size=0x2
	.space 0x2, 0
