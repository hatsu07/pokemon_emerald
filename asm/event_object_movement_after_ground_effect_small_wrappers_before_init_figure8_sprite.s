.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified




	thumb_func_start GetFigure8YOffset
GetFigure8YOffset: @ 0x08097098
	ldr r1, _080970A8
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bx lr
	.align 2, 0
_080970A8: .4byte gEventObjectMovementData_084E6C0E
	thumb_func_end GetFigure8YOffset

	thumb_func_start GetFigure8XOffset
GetFigure8XOffset: @ 0x080970AC
	ldr r1, _080970BC
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bx lr
	.align 2, 0
_080970BC: .4byte gEventObjectMovementData_084E6BC6
	thumb_func_end GetFigure8XOffset
