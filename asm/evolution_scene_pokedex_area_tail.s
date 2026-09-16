.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start CB2_BeginEvolutionScene
CB2_BeginEvolutionScene:
	push {lr}
	bl UpdatePaletteFade
	bl RunTasks
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end CB2_BeginEvolutionScene

	thumb_func_start Task_BeginEvolutionScene
Task_BeginEvolutionScene:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	movs r7, #0
	ldr r1, _0813DAE8
	lsls r0, r2, #2
	adds r0, r0, r2
	lsls r0, r0, #3
	adds r6, r0, r1
	movs r1, #8
	ldrsh r0, [r6, r1]
	cmp r0, #0
	beq _0813DAEC
	cmp r0, #1
	beq _0813DB04
	b _0813DB34
	.align 2, 0
_0813DAE8: .4byte gTasks
_0813DAEC:
	movs r0, #1
	rsbs r0, r0, #0
	str r7, [sp]
	movs r1, #0
	movs r2, #0
	movs r3, #0x10
	bl BeginNormalPaletteFade
	ldrh r0, [r6, #8]
	adds r0, #1
	strh r0, [r6, #8]
	b _0813DB34
_0813DB04:
	ldr r0, _0813DB3C
	ldrb r1, [r0, #7]
	movs r0, #0x80
	ands r0, r1
	cmp r0, #0
	bne _0813DB34
	movs r0, #0x1c
	ldrsh r1, [r6, r0]
	movs r0, #0x64
	muls r1, r0, r1
	ldr r0, _0813DB40
	adds r7, r1, r0
	ldrh r4, [r6, #0xc]
	ldrb r5, [r6, #0xe]
	ldrb r6, [r6, #0x1c]
	adds r0, r2, #0
	bl DestroyTask
	adds r0, r7, #0
	adds r1, r4, #0
	adds r2, r5, #0
	adds r3, r6, #0
	bl EvolutionScene
_0813DB34:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0813DB3C: .4byte gPaletteFade
_0813DB40: .4byte gPlayerParty
	thumb_func_end Task_BeginEvolutionScene

