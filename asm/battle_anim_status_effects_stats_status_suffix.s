.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start AnimTask_StatsChange
AnimTask_StatsChange:
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	movs r3, #0
	ldr r0, _080A9A78
	ldr r0, [r0]
	ldr r0, [r0, #8]
	ldrh r0, [r0]
	subs r0, #0xf
	cmp r0, #0x2b
	bls _080A9A6C
	b .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39
_080A9A6C:
	lsls r0, r0, #2
	ldr r1, _080A9A7C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_080A9A78: .4byte gBattleSpritesDataPtr
_080A9A7C: .4byte .LAnimTask_StatsChange_JumpTable
.LAnimTask_StatsChange_JumpTable: @ jump table
	.4byte .LAnimTask_StatsChange_Case0 @ case 0
	.4byte .LAnimTask_StatsChange_Case1 @ case 1
	.4byte .LAnimTask_StatsChange_Case2 @ case 2
	.4byte .LAnimTask_StatsChange_Case3 @ case 3
	.4byte .LAnimTask_StatsChange_Case4 @ case 4
	.4byte .LAnimTask_StatsChange_Case5 @ case 5
	.4byte .LAnimTask_StatsChange_Case6 @ case 6
	.4byte .LAnimTask_StatsChange_Case7 @ case 7
	.4byte .LAnimTask_StatsChange_Case8 @ case 8
	.4byte .LAnimTask_StatsChange_Case9 @ case 9
	.4byte .LAnimTask_StatsChange_Case10 @ case 10
	.4byte .LAnimTask_StatsChange_Case11 @ case 11
	.4byte .LAnimTask_StatsChange_Case12 @ case 12
	.4byte .LAnimTask_StatsChange_Case13 @ case 13
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 14
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 15
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 16
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 17
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 18
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 19
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 20
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 21
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 22
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 23
	.4byte .LAnimTask_StatsChange_Case24 @ case 24
	.4byte .LAnimTask_StatsChange_Case25 @ case 25
	.4byte .LAnimTask_StatsChange_Case26 @ case 26
	.4byte .LAnimTask_StatsChange_Case27 @ case 27
	.4byte .LAnimTask_StatsChange_Case28 @ case 28
	.4byte .LAnimTask_StatsChange_Case29 @ case 29
	.4byte .LAnimTask_StatsChange_Case30 @ case 30
	.4byte .LAnimTask_StatsChange_Case31 @ case 31
	.4byte .LAnimTask_StatsChange_Case32 @ case 32
	.4byte .LAnimTask_StatsChange_Case33 @ case 33
	.4byte .LAnimTask_StatsChange_Case34 @ case 34
	.4byte .LAnimTask_StatsChange_Case35 @ case 35
	.4byte .LAnimTask_StatsChange_Case36 @ case 36
	.4byte .LAnimTask_StatsChange_Case37 @ case 37
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 38
	.4byte .LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39 @ case 39
	.4byte .LAnimTask_StatsChange_Case40 @ case 40
	.4byte .LAnimTask_StatsChange_Case41 @ case 41
	.4byte .LAnimTask_StatsChange_Case42 @ case 42
	.4byte .LAnimTask_StatsChange_Case43 @ case 43
.LAnimTask_StatsChange_Case0:
	movs r5, #0
	movs r2, #0
	b _080A9BF8
.LAnimTask_StatsChange_Case1:
	movs r5, #0
	movs r2, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case2:
	movs r5, #0
	movs r2, #3
	b _080A9BF8
.LAnimTask_StatsChange_Case3:
	movs r5, #0
	movs r2, #5
	b _080A9BF8
.LAnimTask_StatsChange_Case4:
	movs r5, #0
	movs r2, #6
	b _080A9BF8
.LAnimTask_StatsChange_Case5:
	movs r5, #0
	movs r2, #2
	b _080A9BF8
.LAnimTask_StatsChange_Case6:
	movs r5, #0
	movs r2, #4
	b _080A9BF8
.LAnimTask_StatsChange_Case7:
	movs r5, #1
	movs r2, #0
	b _080A9BF8
.LAnimTask_StatsChange_Case8:
	movs r5, #1
	movs r2, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case9:
	movs r5, #1
	movs r2, #3
	b _080A9BF8
.LAnimTask_StatsChange_Case10:
	movs r5, #1
	movs r2, #5
	b _080A9BF8
.LAnimTask_StatsChange_Case11:
	movs r5, #1
	movs r2, #6
	b _080A9BF8
.LAnimTask_StatsChange_Case12:
	movs r5, #1
	movs r2, #2
	b _080A9BF8
.LAnimTask_StatsChange_Case13:
	movs r5, #1
	movs r2, #4
	b _080A9BF8
.LAnimTask_StatsChange_Case24:
	movs r5, #0
	b _080A9BA2
.LAnimTask_StatsChange_Case25:
	movs r5, #0
	b _080A9BAA
.LAnimTask_StatsChange_Case26:
	movs r5, #0
	b _080A9BB2
.LAnimTask_StatsChange_Case27:
	movs r5, #0
	b _080A9BBA
.LAnimTask_StatsChange_Case28:
	movs r5, #0
	b _080A9BC2
.LAnimTask_StatsChange_Case29:
	movs r5, #0
	b _080A9BCA
.LAnimTask_StatsChange_Case30:
	movs r5, #0
	b _080A9BD2
.LAnimTask_StatsChange_Case31:
	movs r5, #1
_080A9BA2:
	movs r2, #0
	movs r3, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case32:
	movs r5, #1
_080A9BAA:
	movs r2, #1
	movs r3, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case33:
	movs r5, #1
_080A9BB2:
	movs r2, #3
	movs r3, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case34:
	movs r5, #1
_080A9BBA:
	movs r2, #5
	movs r3, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case35:
	movs r5, #1
_080A9BC2:
	movs r2, #6
	movs r3, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case36:
	movs r5, #1
_080A9BCA:
	movs r2, #2
	movs r3, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case37:
	movs r5, #1
_080A9BD2:
	movs r2, #4
	movs r3, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case40:
	movs r5, #0
	b _080A9BE2
.LAnimTask_StatsChange_Case41:
	movs r5, #0
	b _080A9BEA
.LAnimTask_StatsChange_Case42:
	movs r5, #1
_080A9BE2:
	movs r2, #0xff
	movs r3, #0
	b _080A9BF8
.LAnimTask_StatsChange_Case43:
	movs r5, #1
_080A9BEA:
	movs r2, #0xff
	movs r3, #1
	b _080A9BF8
.LAnimTask_StatsChange_Case14_15_16_17_18_19_20_21_22_23_38_39:
	adds r0, r4, #0
	bl DestroyAnimVisualTask
	b _080A9C1A
_080A9BF8:
	ldr r0, _080A9C20
	movs r1, #0
	strh r5, [r0]
	strh r2, [r0, #2]
	strh r1, [r0, #4]
	strh r1, [r0, #6]
	strh r3, [r0, #8]
	ldr r1, _080A9C24
	lsls r0, r4, #2
	adds r0, r0, r4
	lsls r0, r0, #3
	adds r0, r0, r1
	ldr r1, _080A9C28
	str r1, [r0]
	adds r0, r4, #0
	bl _call_via_r1
_080A9C1A:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080A9C20: .4byte gBattleAnimArgs
_080A9C24: .4byte gTasks
_080A9C28: .4byte InitStatsChangeAnimation
	thumb_func_end AnimTask_StatsChange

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
