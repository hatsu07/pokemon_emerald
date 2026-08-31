.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start GroundEffect_SandTracks
GroundEffect_SandTracks: @ 0x08096958
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #5]
	bl GetEventObjectGraphicsInfo
	ldr r1, _08096980
	ldrb r0, [r0, #0xd]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r3, [r0]
	adds r0, r4, #0
	adds r1, r5, #0
	movs r2, #0
	bl _call_via_r3
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08096980: .4byte 0x084E6AA8
	thumb_func_end GroundEffect_SandTracks

	thumb_func_start EventObjectMovement_GroundEffect_DeepSandTracks
EventObjectMovement_GroundEffect_DeepSandTracks: @ 0x08096984
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4, #5]
	bl GetEventObjectGraphicsInfo
	ldr r1, _080969AC
	ldrb r0, [r0, #0xd]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r3, [r0]
	adds r0, r4, #0
	adds r1, r5, #0
	movs r2, #1
	bl _call_via_r3
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080969AC: .4byte 0x084E6AA8
	thumb_func_end EventObjectMovement_GroundEffect_DeepSandTracks

