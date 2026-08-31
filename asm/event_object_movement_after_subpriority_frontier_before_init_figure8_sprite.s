.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start GroundEffect_SpawnOnTallGrass
GroundEffect_SpawnOnTallGrass: @ 0x08096800
	push {lr}
	ldr r3, _08096844
	movs r2, #0x10
	ldrsh r1, [r0, r2]
	str r1, [r3]
	movs r2, #0x12
	ldrsh r1, [r0, r2]
	str r1, [r3, #4]
	ldrb r1, [r0, #0xb]
	lsrs r1, r1, #4
	str r1, [r3, #8]
	movs r1, #2
	str r1, [r3, #0xc]
	ldrb r1, [r0, #8]
	lsls r1, r1, #8
	ldrb r2, [r0, #9]
	orrs r1, r2
	str r1, [r3, #0x10]
	ldrb r0, [r0, #0xa]
	str r0, [r3, #0x14]
	ldr r0, _08096848
	ldr r1, [r0]
	ldrb r0, [r1, #5]
	lsls r0, r0, #8
	ldrb r1, [r1, #4]
	orrs r0, r1
	str r0, [r3, #0x18]
	movs r0, #1
	str r0, [r3, #0x1c]
	movs r0, #4
	bl FieldEffectStart
	pop {r0}
	bx r0
	.align 2, 0
_08096844: .4byte 0x020388A8
_08096848: .4byte 0x03005AEC
	thumb_func_end GroundEffect_SpawnOnTallGrass

	thumb_func_start GroundEffect_StepOnTallGrass
GroundEffect_StepOnTallGrass: @ 0x0809684C
	push {lr}
	ldr r3, _08096890
	movs r2, #0x10
	ldrsh r1, [r0, r2]
	str r1, [r3]
	movs r2, #0x12
	ldrsh r1, [r0, r2]
	str r1, [r3, #4]
	ldrb r1, [r0, #0xb]
	lsrs r1, r1, #4
	str r1, [r3, #8]
	movs r1, #2
	str r1, [r3, #0xc]
	ldrb r1, [r0, #8]
	lsls r1, r1, #8
	ldrb r2, [r0, #9]
	orrs r1, r2
	str r1, [r3, #0x10]
	ldrb r0, [r0, #0xa]
	str r0, [r3, #0x14]
	ldr r0, _08096894
	ldr r1, [r0]
	ldrb r0, [r1, #5]
	lsls r0, r0, #8
	ldrb r1, [r1, #4]
	orrs r0, r1
	str r0, [r3, #0x18]
	movs r0, #0
	str r0, [r3, #0x1c]
	movs r0, #4
	bl FieldEffectStart
	pop {r0}
	bx r0
	.align 2, 0
_08096890: .4byte 0x020388A8
_08096894: .4byte 0x03005AEC
	thumb_func_end GroundEffect_StepOnTallGrass

	thumb_func_start GroundEffect_SpawnOnLongGrass
GroundEffect_SpawnOnLongGrass: @ 0x08096898
	push {lr}
	ldr r3, _080968DC
	movs r2, #0x10
	ldrsh r1, [r0, r2]
	str r1, [r3]
	movs r2, #0x12
	ldrsh r1, [r0, r2]
	str r1, [r3, #4]
	ldrb r1, [r0, #0xb]
	lsrs r1, r1, #4
	str r1, [r3, #8]
	movs r1, #2
	str r1, [r3, #0xc]
	ldrb r1, [r0, #8]
	lsls r1, r1, #8
	ldrb r2, [r0, #9]
	orrs r1, r2
	str r1, [r3, #0x10]
	ldrb r0, [r0, #0xa]
	str r0, [r3, #0x14]
	ldr r0, _080968E0
	ldr r1, [r0]
	ldrb r0, [r1, #5]
	lsls r0, r0, #8
	ldrb r1, [r1, #4]
	orrs r0, r1
	str r0, [r3, #0x18]
	movs r0, #1
	str r0, [r3, #0x1c]
	movs r0, #0x11
	bl FieldEffectStart
	pop {r0}
	bx r0
	.align 2, 0
_080968DC: .4byte 0x020388A8
_080968E0: .4byte 0x03005AEC
	thumb_func_end GroundEffect_SpawnOnLongGrass

	thumb_func_start GroundEffect_StepOnLongGrass
GroundEffect_StepOnLongGrass: @ 0x080968E4
	push {lr}
	ldr r3, _08096928
	movs r2, #0x10
	ldrsh r1, [r0, r2]
	str r1, [r3]
	movs r2, #0x12
	ldrsh r1, [r0, r2]
	str r1, [r3, #4]
	ldrb r1, [r0, #0xb]
	lsrs r1, r1, #4
	str r1, [r3, #8]
	movs r1, #2
	str r1, [r3, #0xc]
	ldrb r1, [r0, #8]
	lsls r1, r1, #8
	ldrb r2, [r0, #9]
	orrs r1, r2
	str r1, [r3, #0x10]
	ldrb r0, [r0, #0xa]
	str r0, [r3, #0x14]
	ldr r0, _0809692C
	ldr r1, [r0]
	ldrb r0, [r1, #5]
	lsls r0, r0, #8
	ldrb r1, [r1, #4]
	orrs r0, r1
	str r0, [r3, #0x18]
	movs r0, #0
	str r0, [r3, #0x1c]
	movs r0, #0x11
	bl FieldEffectStart
	pop {r0}
	bx r0
	.align 2, 0
_08096928: .4byte 0x020388A8
_0809692C: .4byte 0x03005AEC
	thumb_func_end GroundEffect_StepOnLongGrass

