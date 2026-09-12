.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mainseq_7
mainseq_7: @ 0x0801D670
	push {r4, lr}
	adds r4, r0, #0
	ldr r3, _0801D698
	adds r0, r4, #4
	ldr r1, _0801D69C
	ldr r1, [r1]
	ldr r2, _0801D6A0
	ldr r2, [r2]
	bl _call_via_r3
	cmp r0, #1
	bne _0801D690
	movs r0, #4
	str r0, [r4, #8]
	movs r0, #0
	str r0, [r4, #0xc]
_0801D690:
	movs r0, #1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0801D698: .4byte gDecompressionBuffer
_0801D69C: .4byte 0x03005AF0
_0801D6A0: .4byte 0x03005AEC
	thumb_func_end mainseq_7
