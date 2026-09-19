.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start ResetPreservedPalettesInWeather
ResetPreservedPalettesInWeather:
	ldr r1, _080ABD2C
	ldr r0, _080ABD30
	str r0, [r1]
	bx lr
	.align 2, 0
_080ABD2C: .4byte sFieldWeatherWork1
_080ABD30: .4byte sBasePaletteColorMapTypes
	thumb_func_end ResetPreservedPalettesInWeather

