.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start RestoreBgAfterAnim
RestoreBgAfterAnim:
	push {lr}
	movs r0, #0x50
	movs r1, #0
	bl SetGpuReg
	ldr r0, _08140298
	movs r1, #0
	strh r1, [r0]
	ldr r0, _0814029C
	strh r1, [r0]
	ldr r0, _081402A0
	strh r1, [r0]
	movs r0, #1
	movs r1, #5
	bl GetBattleBgTemplateData
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	movs r0, #1
	movs r1, #7
	bl SetBgAttribute
	movs r0, #2
	movs r1, #5
	bl GetBattleBgTemplateData
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	movs r0, #2
	movs r1, #7
	bl SetBgAttribute
	movs r1, #0xca
	lsls r1, r1, #5
	movs r0, #0
	bl SetGpuReg
	ldr r0, _081402A4
	ldr r0, [r0]
	bl Free
	pop {r0}
	bx r0
	.align 2, 0
_08140298: .4byte gBattle_BG1_X
_0814029C: .4byte gBattle_BG1_Y
_081402A0: .4byte gBattle_BG2_X
_081402A4: .4byte sBgAnimPal
	thumb_func_end RestoreBgAfterAnim

	thumb_func_start EvoScene_DoMonAnimation
EvoScene_DoMonAnimation:
	push {lr}
	adds r2, r0, #0
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	lsls r0, r2, #4
	adds r0, r0, r2
	lsls r0, r0, #2
	ldr r2, _081402CC
	adds r0, r0, r2
	movs r2, #0
	movs r3, #0
	bl DoMonFrontSpriteAnimation
	pop {r0}
	bx r0
	.align 2, 0
_081402CC: .4byte gSprites
	thumb_func_end EvoScene_DoMonAnimation

	thumb_func_start EvoScene_IsMonAnimFinished
EvoScene_IsMonAnimFinished:
	push {lr}
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	ldr r2, _081402F0
	lsls r1, r0, #4
	adds r1, r1, r0
	lsls r1, r1, #2
	adds r2, #0x1c
	adds r1, r1, r2
	ldr r1, [r1]
	ldr r0, _081402F4
	cmp r1, r0
	beq _081402F8
	movs r0, #0
	b _081402FA
	.align 2, 0
_081402F0: .4byte gSprites
_081402F4: .4byte gPriorityABattleAnimSpriteCallbackDummy
_081402F8:
	movs r0, #1
_081402FA:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end EvoScene_IsMonAnimFinished

