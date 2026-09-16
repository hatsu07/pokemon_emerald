.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start LaunchStatusAnimation
LaunchStatusAnimation:
	push {r4, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	ldr r0, _080A9C68
	strb r4, [r0]
	ldr r0, _080A9C6C
	strb r4, [r0]
	ldr r0, _080A9C70
	movs r2, #0
	bl LaunchBattleAnimation
	ldr r0, _080A9C74
	movs r1, #0xa
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _080A9C78
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #3
	adds r1, r1, r2
	strh r4, [r1, #8]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080A9C68: .4byte gBattleAnimAttacker
_080A9C6C: .4byte gBattleAnimTarget
_080A9C70: .4byte gBattleAnims_StatusConditions
_080A9C74: .4byte Task_DoStatusAnimation
_080A9C78: .4byte gTasks
	thumb_func_end LaunchStatusAnimation

	thumb_func_start Task_DoStatusAnimation
Task_DoStatusAnimation:
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	ldr r0, _080A9CC4
	ldr r0, [r0]
	bl _call_via_r0
	ldr r0, _080A9CC8
	thumb_func_end Task_DoStatusAnimation

	thumb_func_start Task_DoStatusAnimation_CheckDone
Task_DoStatusAnimation_CheckDone:
	ldrb r0, [r0]
	cmp r0, #0
	bne _080A9CBE
	ldr r0, _080A9CCC
	ldr r2, [r0]
	ldr r1, _080A9CD0
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r1
	movs r1, #8
	ldrsh r0, [r0, r1]
	ldr r2, [r2, #4]
	lsls r1, r0, #1
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r2
	ldrb r2, [r1]
	movs r0, #0x11
	rsbs r0, r0, #0
	ands r0, r2
	strb r0, [r1]
	adds r0, r4, #0
	bl DestroyTask
_080A9CBE:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080A9CC4: .4byte gAnimScriptCallback
_080A9CC8: .4byte gAnimScriptActive
_080A9CCC: .4byte gBattleSpritesDataPtr
_080A9CD0: .4byte gTasks
	thumb_func_end Task_DoStatusAnimation_CheckDone
