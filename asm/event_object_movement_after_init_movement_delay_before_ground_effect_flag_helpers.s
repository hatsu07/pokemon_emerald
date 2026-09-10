.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
thumb_func_start GetAllGroundEffectFlags_OnSpawn
GetAllGroundEffectFlags_OnSpawn: @ 0x08095FA8
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl EventObjectUpdateMetatileBehaviors
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_Reflection
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_TallGrassOnSpawn
	adds r0, r4, #0
	adds r1, r5, #0
	bl EventObjectMovement_GetGroundEffectFlags_LongGrassOnSpawn
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_SandHeap
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_ShallowFlowingWater
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_ShortGrass
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_HotSprings
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end GetAllGroundEffectFlags_OnSpawn

	thumb_func_start GetAllGroundEffectFlags_OnBeginStep
GetAllGroundEffectFlags_OnBeginStep: @ 0x08095FF0
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl EventObjectUpdateMetatileBehaviors
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_Reflection
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_LongGrassOnSpawn
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_LongGrassOnBeginStep
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_Tracks
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_SandHeap
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_ShallowFlowingWater
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_Puddle
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_ShortGrass
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_HotSprings
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end GetAllGroundEffectFlags_OnBeginStep

	thumb_func_start GetAllGroundEffectFlags_OnFinishStep
GetAllGroundEffectFlags_OnFinishStep: @ 0x08096048
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl EventObjectUpdateMetatileBehaviors
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_ShallowFlowingWater
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_SandHeap
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_Puddle
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_Ripple
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_ShortGrass
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_HotSprings
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_Seaweed
	adds r0, r4, #0
	adds r1, r5, #0
	bl GetGroundEffectFlags_JumpLanding
	pop {r4, r5}
	pop {r0}
	bx r0
	thumb_func_end GetAllGroundEffectFlags_OnFinishStep

	thumb_func_start EventObjectUpdateMetatileBehaviors
EventObjectUpdateMetatileBehaviors: @ 0x08096098
	push {r4, lr}
	adds r4, r0, #0
	movs r1, #0x14
	ldrsh r0, [r4, r1]
	movs r2, #0x16
	ldrsh r1, [r4, r2]
	bl MapGridGetMetatileBehaviorAt
	strb r0, [r4, #0x1f]
	movs r1, #0x10
	ldrsh r0, [r4, r1]
	movs r2, #0x12
	ldrsh r1, [r4, r2]
	bl MapGridGetMetatileBehaviorAt
	strb r0, [r4, #0x1e]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end EventObjectUpdateMetatileBehaviors

	thumb_func_start GetGroundEffectFlags_Reflection
GetGroundEffectFlags_Reflection: @ 0x080960C0
	push {r4, r5, lr}
	sub sp, #8
	adds r4, r0, #0
	adds r5, r1, #0
	ldr r0, _08096104
	ldr r1, [r0, #4]
	ldr r0, [r0]
	str r0, [sp]
	str r1, [sp, #4]
	adds r0, r4, #0
	bl EventObjectCheckForReflectiveSurface
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0
	beq _08096108
	ldrb r1, [r4, #2]
	lsls r0, r1, #0x1e
	cmp r0, #0
	blt _08096112
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	movs r1, #2
	orrs r0, r1
	strb r0, [r4, #2]
	subs r0, r2, #1
	lsls r0, r0, #2
	add r0, sp
	ldr r1, [r5]
	ldr r0, [r0]
	orrs r1, r0
	str r1, [r5]
	b _08096112
	.align 2, 0
_08096104: .4byte sReflectionGroundEffectFlags
_08096108:
	ldrb r1, [r4, #2]
	movs r0, #3
	rsbs r0, r0, #0
	ands r0, r1
	strb r0, [r4, #2]
_08096112:
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end GetGroundEffectFlags_Reflection

	thumb_func_start GetGroundEffectFlags_TallGrassOnSpawn
GetGroundEffectFlags_TallGrassOnSpawn: @ 0x0809611C
	push {r4, lr}
	adds r4, r1, #0
	ldrb r0, [r0, #0x1e]
	bl MetatileBehavior_IsTallGrass
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08096134
	ldr r0, [r4]
	movs r1, #1
	orrs r0, r1
	str r0, [r4]
_08096134:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end GetGroundEffectFlags_TallGrassOnSpawn

	thumb_func_start GetGroundEffectFlags_LongGrassOnSpawn
GetGroundEffectFlags_LongGrassOnSpawn: @ 0x0809613C
	push {r4, lr}
	adds r4, r1, #0
	ldrb r0, [r0, #0x1e]
	bl MetatileBehavior_IsTallGrass
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08096154
	ldr r0, [r4]
	movs r1, #2
	orrs r0, r1
	str r0, [r4]
_08096154:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end GetGroundEffectFlags_LongGrassOnSpawn

	thumb_func_start EventObjectMovement_GetGroundEffectFlags_LongGrassOnSpawn
EventObjectMovement_GetGroundEffectFlags_LongGrassOnSpawn: @ 0x0809615C
	push {r4, lr}
	adds r4, r1, #0
	ldrb r0, [r0, #0x1e]
	bl MetatileBehavior_IsLongGrass_Duplicate
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08096174
	ldr r0, [r4]
	movs r1, #4
	orrs r0, r1
	str r0, [r4]
_08096174:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end EventObjectMovement_GetGroundEffectFlags_LongGrassOnSpawn
