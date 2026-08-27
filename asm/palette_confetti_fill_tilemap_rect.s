.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start FillTilemapRect_Unused
FillTilemapRect_Unused: @ 0x08152084
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	mov sl, r0
	ldr r0, [sp, #0x24]
	ldr r4, [sp, #0x28]
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	mov sb, r1
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	str r2, [sp]
	lsls r3, r3, #0x18
	lsls r0, r0, #0x18
	lsrs r7, r0, #0x18
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	mov r8, r4
	movs r0, #0
	lsrs r4, r3, #0x18
	cmp r0, r8
	bhs _081520FE
_081520B6:
	ldr r2, [sp]
	movs r3, #0
	adds r6, r4, #1
	adds r0, #1
	mov ip, r0
	cmp r3, r7
	bhs _081520E8
	lsls r5, r4, #6
_081520C6:
	lsls r0, r2, #1
	adds r0, r0, r5
	add r0, sl
	mov r1, sb
	strh r1, [r0]
	adds r1, r2, #1
	adds r0, r1, #0
	asrs r0, r0, #5
	lsls r0, r0, #5
	subs r0, r1, r0
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	cmp r3, r7
	blo _081520C6
_081520E8:
	adds r0, r6, #0
	asrs r0, r0, #5
	lsls r0, r0, #5
	subs r0, r6, r0
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	mov r1, ip
	lsls r0, r1, #0x18
	lsrs r0, r0, #0x18
	cmp r0, r8
	blo _081520B6
_081520FE:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end FillTilemapRect_Unused
