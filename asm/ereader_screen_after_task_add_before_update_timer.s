.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start sub_081D46DC
sub_081D46DC: @ 0x081D46DC
	movs r1, #0
	strh r1, [r0]
	bx lr
	.align 2, 0
	thumb_func_end sub_081D46DC
