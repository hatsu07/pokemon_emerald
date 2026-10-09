.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

    .section .text.contest_util_after_icons, "ax", %progbits


    .section .text.contest_util_after_wireless, "ax", %progbits


	thumb_func_start DrawResultsTextWindow
DrawResultsTextWindow:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x1c
	adds r5, r0, #0
	lsls r1, r1, #0x18
	lsrs r1, r1, #0x18
	lsls r2, r1, #4
	adds r2, r2, r1
	lsls r2, r2, #2
	ldr r4, _080F74B4
	adds r2, r2, r4
	ldrh r0, [r2, #4]
	lsls r0, r0, #0x16
	lsrs r0, r0, #0x11
	ldr r3, _080F74B8
	adds r0, r0, r3
	str r0, [sp]
	movs r0, #0x2e
	ldrsh r1, [r2, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrh r0, [r0, #4]
	lsls r0, r0, #0x16
	lsrs r0, r0, #0x11
	adds r0, r0, r3
	str r0, [sp, #4]
	movs r0, #0x30
	ldrsh r1, [r2, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrh r0, [r0, #4]
	lsls r0, r0, #0x16
	lsrs r0, r0, #0x11
	adds r0, r0, r3
	str r0, [sp, #8]
	movs r0, #0x32
	ldrsh r1, [r2, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrh r0, [r0, #4]
	lsls r0, r0, #0x16
	lsrs r0, r0, #0x11
	adds r0, r0, r3
	str r0, [sp, #0xc]
	movs r0, #0
	str r0, [sp, #0x10]
	add r0, sp, #0x10
	ldr r1, _080F74BC
	mov sl, r1
	ldr r1, [r1]
	ldr r1, [r1, #0x1c]
	ldr r2, _080F74C0
	bl CpuSet
	ldr r4, _080F74C4
	ldr r1, _080F74C8
	adds r0, r4, #0
	bl StringCopy
	adds r1, r5, #0
	bl StringCopy
	mov r2, sl
	ldr r0, [r2]
	ldr r0, [r0, #8]
	movs r1, #1
	adds r2, r4, #0
	bl RenderTextFont9
	adds r0, r5, #0
	bl StringLength
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov sb, r0
	mov r1, sl
	ldr r0, [r1]
	ldr r7, [r0, #0x1c]
	ldr r2, _080F74CC
	mov r8, r2
	ldr r5, _080F74D0
	mov r0, r8
	adds r1, r7, #0
	adds r2, r5, #0
	bl CpuSet
	mov r4, r8
	adds r4, #0x80
	movs r0, #0x80
	lsls r0, r0, #1
	adds r1, r7, r0
	adds r0, r4, #0
	adds r2, r5, #0
	bl CpuSet
	movs r2, #0x80
	lsls r2, r2, #2
	adds r1, r7, r2
	adds r0, r4, #0
	adds r2, r5, #0
	bl CpuSet
	mov r0, r8
	adds r0, #0x40
	movs r2, #0xc0
	lsls r2, r2, #2
	adds r1, r7, r2
	adds r2, r5, #0
	bl CpuSet
	movs r6, #0
	cmp r6, sb
	bgt _080F7588
	mov r4, sl
	movs r0, #0x92
	lsls r0, r0, #4
	str r0, [sp, #0x14]
	movs r1, #0xc4
	lsls r1, r1, #3
	str r1, [sp, #0x18]
	movs r2, #0xc8
	lsls r2, r2, #2
	mov sl, r2
	mov r8, r5
_080F74A6:
	cmp r6, #6
	bgt _080F74D4
	ldr r0, [r4]
	adds r1, r6, #1
	lsls r1, r1, #5
	ldr r0, [r0, #0x1c]
	b _080F74F4
	.align 2, 0
_080F74B4: .4byte gSprites
_080F74B8: .4byte OBJ_VRAM0
_080F74BC: .4byte sContestResults
_080F74C0: .4byte PLTT + 0x400
_080F74C4: .4byte gDisplayedStringBattle
_080F74C8: .4byte gText_ContestLinkTextColorPrefix
_080F74CC: .4byte sContestResultsTextWindowGfx
_080F74D0: .4byte REG_BG0CNT
_080F74D4:
	cmp r6, #0xe
	bgt _080F74E0
	ldr r0, [r4]
	ldr r0, [r0, #0x1c]
	mov r1, sl
	b _080F74F4
_080F74E0:
	cmp r6, #0x16
	bgt _080F74EE
	ldr r0, [r4]
	ldr r0, [r0, #0x1c]
	ldr r2, [sp, #0x18]
	adds r7, r0, r2
	b _080F74F6
_080F74EE:
	ldr r0, [r4]
	ldr r0, [r0, #0x1c]
	ldr r1, [sp, #0x14]
_080F74F4:
	adds r7, r0, r1
_080F74F6:
	cmp r6, sb
	beq _080F7588
	ldr r0, _080F75F8
	adds r1, r7, #0
	mov r2, r8
	bl CpuSet
	movs r2, #0xc0
	lsls r2, r2, #2
	adds r1, r7, r2
	ldr r0, _080F75F8
	adds r0, #0x20
	mov r2, r8
	bl CpuSet
	ldr r0, [r4]
	lsls r1, r6, #6
	ldr r0, [r0, #8]
	adds r3, r0, r1
	movs r0, #0x80
	lsls r0, r0, #1
	adds r5, r7, r0
	movs r1, #0x11
	ldr r2, _080F75FC
	adds r0, r7, r2
_080F7528:
	strb r1, [r0]
	subs r0, #1
	cmp r0, r5
	bge _080F7528
	movs r0, #0x84
	lsls r0, r0, #1
	adds r5, r7, r0
	movs r2, #0
_080F7538:
	adds r1, r5, r2
	ldrb r0, [r3]
	strb r0, [r1]
	adds r3, #1
	adds r2, #1
	cmp r2, #0x17
	ble _080F7538
	movs r1, #0x80
	lsls r1, r1, #2
	adds r5, r7, r1
	movs r2, #0
_080F754E:
	adds r1, r5, r2
	ldrb r0, [r3]
	strb r0, [r1]
	adds r3, #1
	adds r2, #1
	cmp r2, #0x1f
	ble _080F754E
	movs r2, #0xc0
	lsls r2, r2, #2
	adds r5, r7, r2
	movs r2, #0
_080F7564:
	adds r1, r5, r2
	ldrb r0, [r3]
	strb r0, [r1]
	adds r3, #1
	adds r2, #1
	cmp r2, #7
	ble _080F7564
	ldr r0, [sp, #0x14]
	adds r0, #0x20
	str r0, [sp, #0x14]
	ldr r1, [sp, #0x18]
	adds r1, #0x20
	str r1, [sp, #0x18]
	movs r2, #0x20
	add sl, r2
	adds r6, #1
	cmp r6, sb
	ble _080F74A6
_080F7588:
	ldr r4, _080F7600
	ldr r5, _080F7604
	adds r0, r4, #0
	adds r1, r7, #0
	adds r2, r5, #0
	bl CpuSet
	adds r6, r4, #0
	adds r6, #0x80
	movs r0, #0x80
	lsls r0, r0, #1
	adds r1, r7, r0
	adds r0, r6, #0
	adds r2, r5, #0
	bl CpuSet
	movs r2, #0x80
	lsls r2, r2, #2
	adds r1, r7, r2
	adds r0, r6, #0
	adds r2, r5, #0
	bl CpuSet
	adds r4, #0x40
	movs r0, #0xc0
	lsls r0, r0, #2
	adds r1, r7, r0
	adds r0, r4, #0
	adds r2, r5, #0
	bl CpuSet
	movs r6, #0
	mov r4, sp
_080F75CA:
	ldr r0, _080F7608
	ldr r0, [r0]
	lsls r1, r6, #0xa
	ldr r0, [r0, #0x1c]
	adds r0, r0, r1
	ldm r4!, {r1}
	movs r2, #0x80
	lsls r2, r2, #3
	movs r3, #1
	bl RequestDma3Copy
	adds r6, #1
	cmp r6, #3
	ble _080F75CA
	add sp, #0x1c
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080F75F8: .4byte sContestResultsTextWindowGfx + 0xC0
_080F75FC: .4byte 0x107
_080F7600: .4byte sContestResultsTextWindowGfx + 0x20
_080F7604: .4byte REG_BG0CNT
_080F7608: .4byte sContestResults
	thumb_func_end DrawResultsTextWindow
