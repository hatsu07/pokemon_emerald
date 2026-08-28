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
_080986F0: .4byte 0x084E8900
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

	thumb_func_start ScriptPush
ScriptPush: @ 0x08098720
	push {lr}
	adds r2, r0, #0
	adds r3, r1, #0
	ldrb r1, [r2]
	adds r0, r1, #1
	cmp r0, #0x13
	bgt _08098742
	lsls r0, r1, #2
	adds r1, r2, #0
	adds r1, #0xc
	adds r1, r1, r0
	str r3, [r1]
	ldrb r0, [r2]
	adds r0, #1
	strb r0, [r2]
	movs r0, #0
	b _08098744
_08098742:
	movs r0, #1
_08098744:
	pop {r1}
	bx r1
	thumb_func_end ScriptPush

	thumb_func_start ScriptPop
ScriptPop: @ 0x08098748
	push {lr}
	adds r2, r0, #0
	ldrb r0, [r2]
	cmp r0, #0
	beq _08098764
	subs r0, #1
	strb r0, [r2]
	ldrb r1, [r2]
	lsls r1, r1, #2
	adds r0, r2, #0
	adds r0, #0xc
	adds r0, r0, r1
	ldr r0, [r0]
	b _08098766
_08098764:
	movs r0, #0
_08098766:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end ScriptPop

	thumb_func_start ScriptJump
ScriptJump: @ 0x0809876C
	str r1, [r0, #8]
	bx lr
	thumb_func_end ScriptJump

	thumb_func_start ScriptCall
ScriptCall: @ 0x08098770
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r1, [r4, #8]
	bl ScriptPush
	str r5, [r4, #8]
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end ScriptCall

	thumb_func_start ScriptReturn
ScriptReturn: @ 0x08098784
	push {r4, lr}
	adds r4, r0, #0
	bl ScriptPop
	str r0, [r4, #8]
	pop {r4}
	pop {r0}
	bx r0
	thumb_func_end ScriptReturn

	thumb_func_start ScriptReadHalfword
ScriptReadHalfword: @ 0x08098794
	adds r3, r0, #0
	ldr r2, [r3, #8]
	ldrb r0, [r2]
	adds r2, #1
	str r2, [r3, #8]
	ldrb r1, [r2]
	lsls r1, r1, #8
	orrs r0, r1
	adds r2, #1
	str r2, [r3, #8]
	bx lr
	.align 2, 0
	thumb_func_end ScriptReadHalfword
