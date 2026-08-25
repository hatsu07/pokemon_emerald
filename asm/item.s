.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start GetBagItemQuantity
GetBagItemQuantity: @ 0x080D5DD8
	adds r1, r0, #0
	ldr r0, _080D5DEC
	ldr r0, [r0]
	adds r0, #0xac
	ldr r0, [r0]
	ldrh r1, [r1]
	eors r0, r1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	bx lr
	.align 2, 0
_080D5DEC: .4byte 0x03005AF0
	thumb_func_end GetBagItemQuantity

	thumb_func_start SetBagItemQuantity
SetBagItemQuantity: @ 0x080D5DF0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	ldr r2, _080D5E04
	ldr r2, [r2]
	adds r2, #0xac
	ldr r2, [r2]
	eors r1, r2
	strh r1, [r0]
	bx lr
	.align 2, 0
_080D5E04: .4byte 0x03005AF0
	thumb_func_end SetBagItemQuantity

