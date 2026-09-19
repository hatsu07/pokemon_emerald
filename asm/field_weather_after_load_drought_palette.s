.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start IsWeatherChangeComplete
IsWeatherChangeComplete:
	ldr r0, _080ABCC4
	ldr r1, _080ABCC8
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080ABCC4: .4byte gWeather
_080ABCC8: .4byte 0x000006D3
	thumb_func_end IsWeatherChangeComplete

	thumb_func_start SetWeatherPalStateScreenFadingOut
SetWeatherPalStateScreenFadingOut:
	ldr r0, _080ABCD8
	ldr r1, _080ABCDC
	adds r0, r0, r1
	movs r1, #2
	strb r1, [r0]
	bx lr
	.align 2, 0
_080ABCD8: .4byte gWeather
_080ABCDC: .4byte 0x000006C6
	thumb_func_end SetWeatherPalStateScreenFadingOut

	thumb_func_start SetWeatherPalStateIdle
SetWeatherPalStateIdle:
	ldr r0, _080ABCEC
	ldr r1, _080ABCF0
	adds r0, r0, r1
	movs r1, #3
	strb r1, [r0]
	bx lr
	.align 2, 0
_080ABCEC: .4byte gWeather
_080ABCF0: .4byte 0x000006C6
	thumb_func_end SetWeatherPalStateIdle

	thumb_func_start PreservePaletteInWeather
PreservePaletteInWeather:
	push {r4, r5, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r0, _080ABD18
	ldr r5, _080ABD1C
	adds r1, r5, #0
	movs r2, #0x10
	bl CpuSet
	adds r4, r4, r5
	movs r0, #0
	strb r0, [r4]
	ldr r0, _080ABD20
	str r5, [r0]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080ABD18: .4byte sBasePaletteColorMapTypes
_080ABD1C: .4byte sFieldEffectPaletteColorMapTypes
_080ABD20: .4byte sFieldWeatherWork1
	thumb_func_end PreservePaletteInWeather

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

