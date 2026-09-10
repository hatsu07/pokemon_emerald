.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start ResetDroughtWeatherPaletteLoading
ResetDroughtWeatherPaletteLoading: @ 0x080AB880
	ldr r0, _080AB894
	ldr r2, _080AB898
	adds r1, r0, r2
	movs r2, #1
	strb r2, [r1]
	ldr r1, _080AB89C
	adds r0, r0, r1
	strb r2, [r0]
	bx lr
	.align 2, 0
_080AB894: .4byte 0x020380F4
_080AB898: .4byte 0x0000074D
_080AB89C: .4byte 0x0000074E
	thumb_func_end ResetDroughtWeatherPaletteLoading

	thumb_func_start LoadDroughtWeatherPalettes
LoadDroughtWeatherPalettes: @ 0x080AB8A0
	push {r4, lr}
	ldr r1, _080AB8C8
	ldr r0, _080AB8CC
	adds r4, r1, r0
	movs r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0x1f
	bgt _080AB8D4
	ldr r0, _080AB8D0
	adds r1, r1, r0
	adds r0, r4, #0
	bl LoadDroughtWeatherPalette
	movs r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0x1f
	bgt _080AB8D4
	movs r0, #1
	b _080AB8D6
	.align 2, 0
_080AB8C8: .4byte 0x020380F4
_080AB8CC: .4byte 0x0000074D
_080AB8D0: .4byte 0x0000074E
_080AB8D4:
	movs r0, #0
_080AB8D6:
	pop {r4}
	pop {r1}
	bx r1
	thumb_func_end LoadDroughtWeatherPalettes

	thumb_func_start SetDroughtColorMap
SetDroughtColorMap: @ 0x080AB8DC
	push {lr}
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	mvns r0, r0
	bl ApplyWeatherColorMapIfIdle
	pop {r0}
	bx r0
	thumb_func_end SetDroughtColorMap

	thumb_func_start DroughtStateInit
DroughtStateInit: @ 0x080AB8EC
	ldr r1, _080AB90C
	ldr r2, _080AB910
	adds r0, r1, r2
	movs r2, #0
	strh r2, [r0]
	movs r3, #0xe8
	lsls r3, r3, #3
	adds r0, r1, r3
	strh r2, [r0]
	adds r3, #2
	adds r0, r1, r3
	strh r2, [r0]
	ldr r0, _080AB914
	adds r1, r1, r0
	strh r2, [r1]
	bx lr
	.align 2, 0
_080AB90C: .4byte 0x020380F4
_080AB910: .4byte 0x0000073C
_080AB914: .4byte 0x0000073E
	thumb_func_end DroughtStateInit

	thumb_func_start DroughtStateRun
DroughtStateRun: @ 0x080AB918
	push {r4, r5, r6, r7, lr}
	ldr r5, _080AB934
	ldr r0, _080AB938
	adds r7, r5, r0
	movs r2, #0
	ldrsh r1, [r7, r2]
	cmp r1, #1
	beq _080AB98C
	cmp r1, #1
	bgt _080AB93C
	cmp r1, #0
	beq _080AB942
	b _080ABA14
	.align 2, 0
_080AB934: .4byte 0x020380F4
_080AB938: .4byte 0x00000742
_080AB93C:
	cmp r1, #2
	beq _080AB9E0
	b _080ABA14
_080AB942:
	movs r3, #0xe8
	lsls r3, r3, #3
	adds r6, r5, r3
	ldrh r0, [r6]
	adds r0, #1
	strh r0, [r6]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #5
	ble _080ABA14
	strh r1, [r6]
	ldr r0, _080AB984
	adds r4, r5, r0
	ldrh r0, [r4]
	adds r1, r0, #1
	strh r1, [r4]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bl SetDroughtColorMap
	ldrh r1, [r4]
	movs r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #5
	ble _080ABA14
	ldr r3, _080AB988
	adds r0, r5, r3
	strh r1, [r0]
	movs r0, #1
	strh r0, [r7]
	movs r0, #0x3c
	strh r0, [r6]
	b _080ABA14
	.align 2, 0
_080AB984: .4byte 0x0000073C
_080AB988: .4byte 0x0000073E
_080AB98C:
	movs r0, #0xe8
	lsls r0, r0, #3
	adds r2, r5, r0
	ldrh r0, [r2]
	adds r0, #3
	movs r1, #0x7f
	ands r0, r1
	strh r0, [r2]
	ldr r1, _080AB9D4
	movs r3, #0
	ldrsh r0, [r2, r3]
	lsls r0, r0, #1
	adds r0, r0, r1
	movs r1, #0
	ldrsh r0, [r0, r1]
	subs r0, #1
	asrs r0, r0, #6
	adds r0, #2
	ldr r2, _080AB9D8
	adds r6, r5, r2
	adds r2, r0, #0
	strh r0, [r6]
	ldr r3, _080AB9DC
	adds r4, r5, r3
	movs r3, #0
	ldrsh r1, [r4, r3]
	cmp r0, r1
	beq _080AB9CC
	lsls r0, r2, #0x18
	asrs r0, r0, #0x18
	bl SetDroughtColorMap
_080AB9CC:
	ldrh r0, [r6]
	strh r0, [r4]
	b _080ABA14
	.align 2, 0
_080AB9D4: .4byte gSineTable
_080AB9D8: .4byte 0x0000073C
_080AB9DC: .4byte 0x0000073E
_080AB9E0:
	movs r0, #0xe8
	lsls r0, r0, #3
	adds r1, r5, r0
	ldrh r0, [r1]
	adds r0, #1
	movs r6, #0
	strh r0, [r1]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #5
	ble _080ABA14
	strh r6, [r1]
	ldr r1, _080ABA1C
	adds r4, r5, r1
	ldrh r0, [r4]
	subs r0, #1
	strh r0, [r4]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bl SetDroughtColorMap
	movs r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #3
	bne _080ABA14
	strh r6, [r7]
_080ABA14:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080ABA1C: .4byte 0x0000073C
	thumb_func_end DroughtStateRun

	thumb_func_start Weather_SetBlendCoeffs
Weather_SetBlendCoeffs: @ 0x080ABA20
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldr r3, _080ABA58
	movs r4, #0xe6
	lsls r4, r4, #3
	adds r2, r3, r4
	strh r0, [r2]
	adds r4, #2
	adds r2, r3, r4
	strh r1, [r2]
	adds r4, #2
	adds r2, r3, r4
	strh r0, [r2]
	ldr r2, _080ABA5C
	adds r3, r3, r2
	strh r1, [r3]
	lsls r1, r1, #8
	orrs r1, r0
	movs r0, #0x52
	bl SetGpuReg
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080ABA58: .4byte 0x020380F4
_080ABA5C: .4byte 0x00000736
	thumb_func_end Weather_SetBlendCoeffs

	thumb_func_start Weather_SetTargetBlendCoeffs
Weather_SetTargetBlendCoeffs: @ 0x080ABA60
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldr r3, _080ABA94
	ldr r5, _080ABA98
	adds r4, r3, r5
	movs r5, #0
	strh r0, [r4]
	ldr r4, _080ABA9C
	adds r0, r3, r4
	strh r1, [r0]
	ldr r1, _080ABAA0
	adds r0, r3, r1
	strb r2, [r0]
	adds r4, #3
	adds r0, r3, r4
	strb r5, [r0]
	movs r0, #0xe7
	lsls r0, r0, #3
	adds r3, r3, r0
	strb r5, [r3]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080ABA94: .4byte 0x020380F4
_080ABA98: .4byte 0x00000734
_080ABA9C: .4byte 0x00000736
_080ABAA0: .4byte 0x0000073A
	thumb_func_end Weather_SetTargetBlendCoeffs

	thumb_func_start Weather_UpdateBlend
Weather_UpdateBlend: @ 0x080ABAA4
	push {r4, r5, r6, lr}
	ldr r0, _080ABAFC
	movs r1, #0xe6
	lsls r1, r1, #3
	adds r3, r0, r1
	ldr r2, [r3]
	ldr r6, _080ABB00
	adds r4, r0, r6
	ldr r1, [r4]
	adds r5, r0, #0
	cmp r2, r1
	beq _080ABB68
	ldr r0, _080ABB04
	adds r2, r5, r0
	ldrb r0, [r2]
	adds r0, #1
	strb r0, [r2]
	ldr r6, _080ABB08
	adds r1, r5, r6
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldrb r1, [r1]
	cmp r0, r1
	bls _080ABB34
	movs r0, #0
	strb r0, [r2]
	movs r0, #0xe7
	lsls r0, r0, #3
	adds r1, r5, r0
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	movs r1, #1
	ands r0, r1
	cmp r0, #0
	beq _080ABB0C
	ldrh r1, [r3]
	adds r2, r1, #0
	ldrh r0, [r4]
	cmp r2, r0
	bhs _080ABB2C
	adds r0, r1, #1
	b _080ABB32
	.align 2, 0
_080ABAFC: .4byte 0x020380F4
_080ABB00: .4byte 0x00000734
_080ABB04: .4byte 0x00000739
_080ABB08: .4byte 0x0000073A
_080ABB0C:
	ldr r1, _080ABB24
	adds r3, r5, r1
	ldr r2, _080ABB28
	adds r0, r5, r2
	ldrh r1, [r3]
	adds r2, r1, #0
	ldrh r0, [r0]
	cmp r2, r0
	bhs _080ABB2C
	adds r0, r1, #1
	b _080ABB32
	.align 2, 0
_080ABB24: .4byte 0x00000732
_080ABB28: .4byte 0x00000736
_080ABB2C:
	cmp r2, r0
	bls _080ABB34
	subs r0, r1, #1
_080ABB32:
	strh r0, [r3]
_080ABB34:
	ldr r6, _080ABB60
	adds r0, r5, r6
	ldrh r1, [r0]
	lsls r1, r1, #8
	movs r0, #0xe6
	lsls r0, r0, #3
	adds r4, r5, r0
	ldrh r0, [r4]
	orrs r1, r0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	movs r0, #0x52
	bl SetGpuReg
	ldr r1, [r4]
	ldr r2, _080ABB64
	adds r0, r5, r2
	ldr r0, [r0]
	cmp r1, r0
	beq _080ABB68
	movs r0, #0
	b _080ABB6A
	.align 2, 0
_080ABB60: .4byte 0x00000732
_080ABB64: .4byte 0x00000734
_080ABB68:
	movs r0, #1
_080ABB6A:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end Weather_UpdateBlend

	thumb_func_start SetFieldWeather
SetFieldWeather: @ 0x080ABB70
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	subs r0, #1
	cmp r0, #9
	bhi _080ABC02
	lsls r0, r0, #2
	ldr r1, _080ABB88
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080ABB88: .4byte .LSetFieldWeather_JumpTable
.LSetFieldWeather_JumpTable: @ jump table
	.4byte .LSetFieldWeather_Case0 @ case 0
	.4byte .LSetFieldWeather_Case1 @ case 1
	.4byte .LSetFieldWeather_Case2 @ case 2
	.4byte .LSetFieldWeather_Case3 @ case 3
	.4byte .LSetFieldWeather_Case4 @ case 4
	.4byte .LSetFieldWeather_Case5 @ case 5
	.4byte .LSetFieldWeather_Case6 @ case 6
	.4byte .LSetFieldWeather_Case7 @ case 7
	.4byte .LSetFieldWeather_Case8 @ case 8
	.4byte .LSetFieldWeather_Case9 @ case 9
.LSetFieldWeather_Case0:
	movs r0, #1
	bl SetWeather
	b _080ABC02
.LSetFieldWeather_Case1:
	movs r0, #2
	bl SetWeather
	b _080ABC02
.LSetFieldWeather_Case2:
	movs r0, #3
	bl SetWeather
	b _080ABC02
.LSetFieldWeather_Case3:
	movs r0, #4
	bl SetWeather
	b _080ABC02
.LSetFieldWeather_Case4:
	movs r0, #5
	bl SetWeather
	b _080ABC02
.LSetFieldWeather_Case5:
	movs r0, #6
	bl SetWeather
	b _080ABC02
.LSetFieldWeather_Case6:
	movs r0, #9
	bl SetWeather
	b _080ABC02
.LSetFieldWeather_Case7:
	movs r0, #7
	bl SetWeather
	b _080ABC02
.LSetFieldWeather_Case8:
	movs r0, #8
	bl SetWeather
	b _080ABC02
.LSetFieldWeather_Case9:
	movs r0, #0xb
	bl SetWeather
_080ABC02:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end SetFieldWeather

	thumb_func_start GetCurrentWeather
GetCurrentWeather: @ 0x080ABC08
	ldr r0, _080ABC14
	movs r1, #0xda
	lsls r1, r1, #3
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080ABC14: .4byte 0x020380F4
	thumb_func_end GetCurrentWeather

	thumb_func_start SetRainStrengthFromSoundEffect
SetRainStrengthFromSoundEffect: @ 0x080ABC18
	push {lr}
	lsls r0, r0, #0x10
	lsrs r2, r0, #0x10
	ldr r1, _080ABC38
	ldr r3, _080ABC3C
	adds r0, r1, r3
	ldrb r0, [r0]
	cmp r0, #2
	beq _080ABC6A
	cmp r2, #0x53
	beq _080ABC50
	cmp r2, #0x53
	bgt _080ABC40
	cmp r2, #0x51
	beq _080ABC5C
	b _080ABC6A
	.align 2, 0
_080ABC38: .4byte 0x020380F4
_080ABC3C: .4byte 0x000006C6
_080ABC40:
	cmp r2, #0x55
	bne _080ABC6A
	ldr r0, _080ABC4C
	adds r1, r1, r0
	movs r0, #0
	b _080ABC62
	.align 2, 0
_080ABC4C: .4byte 0x000006DD
_080ABC50:
	ldr r3, _080ABC58
	adds r1, r1, r3
	movs r0, #1
	b _080ABC62
	.align 2, 0
_080ABC58: .4byte 0x000006DD
_080ABC5C:
	ldr r0, _080ABC70
	adds r1, r1, r0
	movs r0, #2
_080ABC62:
	strb r0, [r1]
	adds r0, r2, #0
	bl PlaySE
_080ABC6A:
	pop {r0}
	bx r0
	.align 2, 0
_080ABC70: .4byte 0x000006DD
	thumb_func_end SetRainStrengthFromSoundEffect

	thumb_func_start PlayRainStoppingSoundEffect
PlayRainStoppingSoundEffect: @ 0x080ABC74
	push {lr}
	bl IsSpecialSEPlaying
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080ABCB2
	ldr r0, _080ABC9C
	ldr r1, _080ABCA0
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #1
	beq _080ABCA4
	cmp r0, #1
	bgt _080ABCAC
	cmp r0, #0
	bne _080ABCAC
	movs r0, #0x56
	bl PlaySE
	b _080ABCB2
	.align 2, 0
_080ABC9C: .4byte 0x020380F4
_080ABCA0: .4byte 0x000006DD
_080ABCA4:
	movs r0, #0x54
	bl PlaySE
	b _080ABCB2
_080ABCAC:
	movs r0, #0x52
	bl PlaySE
_080ABCB2:
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end PlayRainStoppingSoundEffect

	thumb_func_start IsWeatherChangeComplete
IsWeatherChangeComplete: @ 0x080ABCB8
	ldr r0, _080ABCC4
	ldr r1, _080ABCC8
	adds r0, r0, r1
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_080ABCC4: .4byte 0x020380F4
_080ABCC8: .4byte 0x000006D3
	thumb_func_end IsWeatherChangeComplete

	thumb_func_start SetWeatherPalStateScreenFadingOut
SetWeatherPalStateScreenFadingOut: @ 0x080ABCCC
	ldr r0, _080ABCD8
	ldr r1, _080ABCDC
	adds r0, r0, r1
	movs r1, #2
	strb r1, [r0]
	bx lr
	.align 2, 0
_080ABCD8: .4byte 0x020380F4
_080ABCDC: .4byte 0x000006C6
	thumb_func_end SetWeatherPalStateScreenFadingOut

	thumb_func_start SetWeatherPalStateIdle
SetWeatherPalStateIdle: @ 0x080ABCE0
	ldr r0, _080ABCEC
	ldr r1, _080ABCF0
	adds r0, r0, r1
	movs r1, #3
	strb r1, [r0]
	bx lr
	.align 2, 0
_080ABCEC: .4byte 0x020380F4
_080ABCF0: .4byte 0x000006C6
	thumb_func_end SetWeatherPalStateIdle

	thumb_func_start PreservePaletteInWeather
PreservePaletteInWeather: @ 0x080ABCF4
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
_080ABD18: .4byte gFieldWeatherData_08526EEC
_080ABD1C: .4byte 0x02038844
_080ABD20: .4byte 0x03000F50
	thumb_func_end PreservePaletteInWeather

	thumb_func_start ResetPreservedPalettesInWeather
ResetPreservedPalettesInWeather: @ 0x080ABD24
	ldr r1, _080ABD2C
	ldr r0, _080ABD30
	str r0, [r1]
	bx lr
	.align 2, 0
_080ABD2C: .4byte 0x03000F50
_080ABD30: .4byte gFieldWeatherData_08526EEC
	thumb_func_end ResetPreservedPalettesInWeather

