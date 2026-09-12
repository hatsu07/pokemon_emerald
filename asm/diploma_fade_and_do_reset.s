.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start CB2_FadeAndDoReset
CB2_FadeAndDoReset: @ 0x0817AE94
	push {r4, lr}
	sub sp, #4
	ldr r0, _0817AEC0
	movs r1, #0x87
	lsls r1, r1, #3
	adds r4, r0, r1
	ldrb r0, [r4]
	cmp r0, #0
	beq _0817AEAA
	cmp r0, #1
	beq _0817AEC8
_0817AEAA:
	ldr r0, _0817AEC4
	str r0, [sp]
	movs r1, #0
	movs r2, #0
	movs r3, #0x10
	bl BeginNormalPaletteFade
	movs r0, #1
	strb r0, [r4]
	b _0817AEE0
	.align 2, 0
_0817AEC0: .4byte 0x03002360
_0817AEC4: .4byte 0x0000FFFF
_0817AEC8:
	bl UpdatePaletteFade
	ldr r0, _0817AEE8
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _0817AEE0
	bl FreeAllWindowBuffers
	bl DoSoftReset
_0817AEE0:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0817AEE8: .4byte gPaletteFade
	thumb_func_end CB2_FadeAndDoReset
