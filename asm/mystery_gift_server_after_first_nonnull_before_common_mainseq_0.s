.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start mevent_compare_pointers
mevent_compare_pointers: @ 0x0801CC6C
	push {lr}
	cmp r1, r0
	bhs _0801CC76
	movs r0, #0
	b _0801CC80
_0801CC76:
	cmp r1, r0
	beq _0801CC7E
	movs r0, #2
	b _0801CC80
_0801CC7E:
	movs r0, #1
_0801CC80:
	pop {r1}
	bx r1
	thumb_func_end mevent_compare_pointers
