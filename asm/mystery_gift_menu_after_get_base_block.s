.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start bgid_upload_textbox_1
bgid_upload_textbox_1: @ 0x08019330
	push {lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r1, _0801934C
	movs r2, #0x80
	lsls r2, r2, #1
	movs r3, #0
	str r3, [sp]
	bl DecompressAndLoadBgGfxUsingHeap
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_0801934C: .4byte sTextboxBorder_Gfx
	thumb_func_end bgid_upload_textbox_1

