.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start IsChildConnected
IsChildConnected: @ 0x081D4540
	push {lr}
	bl IsLinkMaster
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081D455C
	bl GetLinkPlayerCount_2
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _081D455C
	movs r0, #1
	b _081D455E
_081D455C:
	movs r0, #0
_081D455E:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end IsChildConnected
