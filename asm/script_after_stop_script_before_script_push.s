.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start RunScriptCommand
RunScriptCommand: @ 0x08098698
	push {r4, lr}
	adds r4, r0, #0
	ldrb r0, [r4, #1]
	cmp r0, #0
	bne _080986A6
_080986A2:
	movs r0, #0
	b _08098718
_080986A6:
	ldrb r0, [r4, #1]
	cmp r0, #1
	beq _080986DE
	cmp r0, #1
	bgt _080986B6
	cmp r0, #0
	beq _080986A2
	b _08098716
_080986B6:
	cmp r0, #2
	bne _08098716
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _080986DA
	bl _call_via_r0
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _08098716
	strb r0, [r4, #1]
	b _08098716
_080986D0:
	strb r2, [r4, #1]
	b _080986A2
_080986D4:
	movs r0, #0
	strb r0, [r4, #1]
	b _08098718
_080986DA:
	movs r0, #1
	strb r0, [r4, #1]
_080986DE:
	ldr r2, [r4, #8]
	cmp r2, #0
	beq _080986D0
	ldr r0, _080986F0
	ldr r0, [r0]
	cmp r2, r0
	bne _080986F4
_080986EC:
	svc #2
	b _080986EC
	.align 2, 0
_080986F0: .4byte gNullScriptPtr
_080986F4:
	ldrb r1, [r2]
	adds r0, r2, #1
	str r0, [r4, #8]
	lsls r1, r1, #2
	ldr r0, [r4, #0x5c]
	adds r1, r0, r1
	ldr r0, [r4, #0x60]
	cmp r1, r0
	bhs _080986D4
	ldr r1, [r1]
	adds r0, r4, #0
	bl _call_via_r1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bne _080986DE
_08098716:
	movs r0, #1
_08098718:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end RunScriptCommand
