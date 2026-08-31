.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start DoTracksGroundEffect_Footprints
DoTracksGroundEffect_Footprints: @ 0x080969B4
	push {r4, r5, lr}
	sub sp, #4
	adds r5, r0, #0
	lsls r4, r2, #0x18
	lsrs r4, r4, #0x18
	ldr r1, _080969FC
	mov r0, sp
	movs r2, #4
	bl memcpy
	ldr r1, _08096A00
	movs r2, #0x14
	ldrsh r0, [r5, r2]
	str r0, [r1]
	movs r2, #0x16
	ldrsh r0, [r5, r2]
	str r0, [r1, #4]
	movs r0, #0x95
	str r0, [r1, #8]
	movs r0, #2
	str r0, [r1, #0xc]
	ldrb r0, [r5, #0x18]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1c
	str r0, [r1, #0x10]
	lsls r4, r4, #1
	mov r1, sp
	adds r0, r1, r4
	ldrb r0, [r0]
	bl FieldEffectStart
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080969FC: .4byte gEventObjectMovementData_084E6AB4
_08096A00: .4byte 0x020388A8
	thumb_func_end DoTracksGroundEffect_Footprints

	thumb_func_start DoTracksGroundEffect_BikeTireTracks
DoTracksGroundEffect_BikeTireTracks: @ 0x08096A04
	push {r4, lr}
	adds r4, r0, #0
	ldr r1, [r4, #0x10]
	ldr r0, [r4, #0x14]
	cmp r1, r0
	beq _08096A46
	ldr r2, _08096A4C
	movs r1, #0x14
	ldrsh r0, [r4, r1]
	str r0, [r2]
	movs r1, #0x16
	ldrsh r0, [r4, r1]
	str r0, [r2, #4]
	movs r0, #0x95
	str r0, [r2, #8]
	movs r0, #2
	str r0, [r2, #0xc]
	ldr r3, _08096A50
	ldrb r1, [r4, #0x18]
	lsls r1, r1, #0x1c
	lsrs r1, r1, #0x1c
	adds r0, r4, #0
	adds r0, #0x20
	ldrb r0, [r0]
	lsls r0, r0, #2
	subs r0, #5
	adds r1, r1, r0
	adds r1, r1, r3
	ldrb r0, [r1]
	str r0, [r2, #0x10]
	movs r0, #0x23
	bl FieldEffectStart
_08096A46:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08096A4C: .4byte 0x020388A8
_08096A50: .4byte gEventObjectMovementData_084E6AB8
	thumb_func_end DoTracksGroundEffect_BikeTireTracks

