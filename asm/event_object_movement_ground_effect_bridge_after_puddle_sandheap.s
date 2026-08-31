.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start GroundEffect_JumpOnTallGrass
GroundEffect_JumpOnTallGrass: @ 0x08096A80
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	adds r5, r0, #0
	adds r6, r1, #0
	ldr r1, _08096AD4
	movs r2, #0x10
	ldrsh r0, [r5, r2]
	str r0, [r1]
	movs r4, #0x12
	ldrsh r0, [r5, r4]
	str r0, [r1, #4]
	ldrb r0, [r5, #0xb]
	lsrs r0, r0, #4
	str r0, [r1, #8]
	movs r0, #2
	str r0, [r1, #0xc]
	movs r0, #0xc
	bl FieldEffectStart
	ldrb r0, [r5, #8]
	ldrb r1, [r5, #9]
	ldrb r2, [r5, #0xa]
	movs r7, #0x10
	ldrsh r3, [r5, r7]
	movs r7, #0x12
	ldrsh r4, [r5, r7]
	str r4, [sp]
	bl FindTallGrassFieldEffectSpriteId
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #0x40
	bne _08096ACA
	adds r0, r5, #0
	adds r1, r6, #0
	bl GroundEffect_SpawnOnTallGrass
_08096ACA:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08096AD4: .4byte 0x020388A8
	thumb_func_end GroundEffect_JumpOnTallGrass

	thumb_func_start GroundEffect_JumpOnLongGrass
GroundEffect_JumpOnLongGrass: @ 0x08096AD8
	push {lr}
	ldr r2, _08096AFC
	movs r3, #0x10
	ldrsh r1, [r0, r3]
	str r1, [r2]
	movs r3, #0x12
	ldrsh r1, [r0, r3]
	str r1, [r2, #4]
	ldrb r0, [r0, #0xb]
	lsrs r0, r0, #4
	str r0, [r2, #8]
	movs r0, #2
	str r0, [r2, #0xc]
	movs r0, #0x12
	bl FieldEffectStart
	pop {r0}
	bx r0
	.align 2, 0
_08096AFC: .4byte 0x020388A8
	thumb_func_end GroundEffect_JumpOnLongGrass

	thumb_func_start GroundEffect_JumpOnShallowWater
GroundEffect_JumpOnShallowWater: @ 0x08096B00
	push {r4, lr}
	ldr r3, _08096B2C
	movs r4, #0x10
	ldrsh r2, [r0, r4]
	str r2, [r3]
	movs r4, #0x12
	ldrsh r2, [r0, r4]
	str r2, [r3, #4]
	ldrb r0, [r0, #0xb]
	lsrs r0, r0, #4
	str r0, [r3, #8]
	ldrb r0, [r1, #5]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1e
	str r0, [r3, #0xc]
	movs r0, #0x10
	bl FieldEffectStart
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08096B2C: .4byte 0x020388A8
	thumb_func_end GroundEffect_JumpOnShallowWater

	thumb_func_start GroundEffect_JumpOnWater
GroundEffect_JumpOnWater: @ 0x08096B30
	push {r4, lr}
	ldr r3, _08096B5C
	movs r4, #0x10
	ldrsh r2, [r0, r4]
	str r2, [r3]
	movs r4, #0x12
	ldrsh r2, [r0, r4]
	str r2, [r3, #4]
	ldrb r0, [r0, #0xb]
	lsrs r0, r0, #4
	str r0, [r3, #8]
	ldrb r0, [r1, #5]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1e
	str r0, [r3, #0xc]
	movs r0, #0xe
	bl FieldEffectStart
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08096B5C: .4byte 0x020388A8
	thumb_func_end GroundEffect_JumpOnWater

	thumb_func_start GroundEffect_JumpLandingDust
GroundEffect_JumpLandingDust: @ 0x08096B60
	push {r4, lr}
	ldr r3, _08096B8C
	movs r4, #0x10
	ldrsh r2, [r0, r4]
	str r2, [r3]
	movs r4, #0x12
	ldrsh r2, [r0, r4]
	str r2, [r3, #4]
	ldrb r0, [r0, #0xb]
	lsrs r0, r0, #4
	str r0, [r3, #8]
	ldrb r0, [r1, #5]
	lsls r0, r0, #0x1c
	lsrs r0, r0, #0x1e
	str r0, [r3, #0xc]
	movs r0, #0xa
	bl FieldEffectStart
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08096B8C: .4byte 0x020388A8
	thumb_func_end GroundEffect_JumpLandingDust

