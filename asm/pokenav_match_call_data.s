.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start MatchCallGetFunctionIndex
MatchCallGetFunctionIndex:
	push {lr}
	ldrb r0, [r0]
	cmp r0, #5
	bhi .LMatchCallGetFunctionIndex_Case0
	lsls r0, r0, #2
	ldr r1, _081D0CA4
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081D0CA4: .4byte .LMatchCallGetFunctionIndex_JumpTable
.LMatchCallGetFunctionIndex_JumpTable: @ jump table
	.4byte .LMatchCallGetFunctionIndex_Case0 @ case 0
	.4byte .LMatchCallGetFunctionIndex_Case1_5 @ case 1
	.4byte .LMatchCallGetFunctionIndex_Case2 @ case 2
	.4byte .LMatchCallGetFunctionIndex_Case3 @ case 3
	.4byte .LMatchCallGetFunctionIndex_Case4 @ case 4
	.4byte .LMatchCallGetFunctionIndex_Case1_5 @ case 5
.LMatchCallGetFunctionIndex_Case0:
	movs r0, #0
	b _081D0CD2
.LMatchCallGetFunctionIndex_Case1_5:
	movs r0, #1
	b _081D0CD2
.LMatchCallGetFunctionIndex_Case2:
	movs r0, #2
	b _081D0CD2
.LMatchCallGetFunctionIndex_Case4:
	movs r0, #3
	b _081D0CD2
.LMatchCallGetFunctionIndex_Case3:
	movs r0, #4
_081D0CD2:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end MatchCallGetFunctionIndex

	thumb_func_start GetTrainerIdxByRematchIdx
GetTrainerIdxByRematchIdx:
	ldr r1, _081D0CE4
	lsls r0, r0, #4
	adds r0, r0, r1
	ldrh r0, [r0]
	bx lr
	.align 2, 0
_081D0CE4: .4byte gRematchTable
	thumb_func_end GetTrainerIdxByRematchIdx

	thumb_func_start GetRematchIdxByTrainerIdx
GetRematchIdxByTrainerIdx:
	push {lr}
	adds r3, r0, #0
	movs r1, #0
	ldr r2, _081D0CFC
_081D0CF0:
	ldrh r0, [r2]
	cmp r0, r3
	bne _081D0D00
	adds r0, r1, #0
	b _081D0D0C
	.align 2, 0
_081D0CFC: .4byte gRematchTable
_081D0D00:
	adds r2, #0x10
	adds r1, #1
	cmp r1, #0x4d
	ble _081D0CF0
	movs r0, #1
	rsbs r0, r0, #0
_081D0D0C:
	pop {r1}
	bx r1
	thumb_func_end GetRematchIdxByTrainerIdx
