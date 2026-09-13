.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start ConfettiUtil_Update
ConfettiUtil_Update: @ 0x081522B0
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	movs r6, #0
	ldr r0, _081522CC
	ldr r1, [r0]
	adds r3, r0, #0
	cmp r1, #0
	beq _081522C8
	ldr r0, [r1, #4]
	cmp r0, #0
	bne _081522D0
_081522C8:
	movs r0, #0
	b _081523AE
	.align 2, 0
_081522CC: .4byte sConfettiWork
_081522D0:
	ldrb r1, [r1]
	cmp r6, r1
	bhs _081523AC
	adds r7, r3, #0
	movs r0, #3
	mov r8, r0
_081522DC:
	ldr r0, [r7]
	ldr r1, [r0, #4]
	lsls r0, r6, #1
	adds r0, r0, r6
	lsls r5, r0, #4
	adds r2, r5, r1
	ldrb r1, [r2, #0x19]
	movs r0, #3
	ands r0, r1
	cmp r0, #3
	bne _0815239E
	ldr r1, [r2, #0x2c]
	cmp r1, #0
	beq _081522FE
	adds r0, r2, #0
	bl _call_via_r1
_081522FE:
	ldr r0, [r7]
	ldr r0, [r0, #4]
	adds r2, r5, r0
	ldrb r1, [r2, #0x19]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _08152324
	lsls r0, r6, #3
	ldr r1, _0815231C
	adds r0, r0, r1
	ldr r1, _08152320
	ldm r1!, {r2, r3}
	stm r0!, {r2, r3}
	b _0815239C
	.align 2, 0
_0815231C: .4byte sMainRuntimeWork6
_08152320: .4byte gDummyOamData
_08152324:
	ldrb r0, [r2, #0xe]
	ldrb r4, [r2, #0xa]
	adds r0, r0, r4
	strb r0, [r2]
	ldr r4, [r7]
	ldr r3, [r4, #4]
	adds r3, r5, r3
	movs r0, #8
	ldrsh r2, [r3, r0]
	movs r1, #0xc
	ldrsh r0, [r3, r1]
	adds r2, r2, r0
	ldr r1, _081523B8
	adds r0, r1, #0
	ands r2, r0
	ldrh r0, [r3, #2]
	ldr r1, _081523BC
	mov ip, r1
	mov r1, ip
	ands r0, r1
	orrs r0, r2
	strh r0, [r3, #2]
	ldr r3, [r4, #4]
	adds r3, r5, r3
	ldrb r0, [r3, #0x19]
	lsls r0, r0, #0x1b
	lsrs r0, r0, #0x1e
	mov r2, r8
	ands r0, r2
	lsls r0, r0, #2
	ldrb r1, [r3, #5]
	movs r4, #0xd
	rsbs r4, r4, #0
	adds r2, r4, #0
	ands r1, r2
	orrs r1, r0
	strb r1, [r3, #5]
	ldr r4, [r7]
	ldr r2, [r4, #4]
	adds r2, r5, r2
	ldrh r3, [r2, #0x14]
	ldr r1, _081523C0
	adds r0, r1, #0
	adds r1, r3, #0
	ands r1, r0
	mov ip, r1
	ldrh r0, [r2, #4]
	ldr r3, _081523C4
	adds r1, r3, #0
	ands r0, r1
	mov r1, ip
	orrs r0, r1
	strh r0, [r2, #4]
	lsls r1, r6, #3
	ldr r2, _081523C8
	ldr r0, [r4, #4]
	adds r1, r1, r2
	adds r0, r5, r0
	ldm r0!, {r2, r3}
	stm r1!, {r2, r3}
_0815239C:
	ldr r3, _081523CC
_0815239E:
	adds r0, r6, #1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldr r0, [r3]
	ldrb r0, [r0]
	cmp r6, r0
	blo _081522DC
_081523AC:
	movs r0, #1
_081523AE:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_081523B8: .4byte 0x000001FF
_081523BC: .4byte 0xFFFFFE00
_081523C0: .4byte 0x000003FF
_081523C4: .4byte 0xFFFFFC00
_081523C8: .4byte sMainRuntimeWork6
_081523CC: .4byte sConfettiWork
	thumb_func_end ConfettiUtil_Update
