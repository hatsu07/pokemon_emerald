.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start ResetTimer
ResetTimer: @ 0x081D46DC
	movs r1, #0
	strh r1, [r0]
	bx lr
	.align 2, 0
	thumb_func_end ResetTimer
