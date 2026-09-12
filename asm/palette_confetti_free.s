.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start ConfettiUtil_Free
ConfettiUtil_Free: @ 0x08152230
	push {r4, r5, r6, r7, lr}
	movs r3, #0
	ldr r0, _08152244
	ldr r2, [r0]
	adds r5, r0, #0
	cmp r2, #0
	bne _08152248
	movs r0, #0
	b _081522A0
	.align 2, 0
_08152244: .4byte sConfettiWork
_08152248:
	ldrb r2, [r2]
	cmp r3, r2
	bhs _0815226E
	ldr r0, _081522A8
	mov ip, r0
	ldr r4, _081522AC
	adds r2, r5, #0
_08152256:
	lsls r1, r3, #3
	add r1, ip
	adds r0, r4, #0
	ldm r0!, {r6, r7}
	stm r1!, {r6, r7}
	adds r0, r3, #1
	lsls r0, r0, #0x18
	lsrs r3, r0, #0x18
	ldr r0, [r2]
	ldrb r0, [r0]
	cmp r3, r0
	blo _08152256
_0815226E:
	ldr r1, [r5]
	ldrb r0, [r1]
	lsls r2, r0, #1
	adds r2, r2, r0
	ldr r0, [r1, #4]
	lsls r2, r2, #4
	movs r1, #0
	bl memset
	ldr r0, [r5]
	ldr r0, [r0, #4]
	bl Free
	ldr r0, [r5]
	movs r4, #0
	str r4, [r0, #4]
	movs r1, #0
	movs r2, #8
	bl memset
	ldr r0, [r5]
	bl Free
	str r4, [r5]
	movs r0, #1
_081522A0:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_081522A8: .4byte 0x03002598
_081522AC: .4byte gDummyOamData
	thumb_func_end ConfettiUtil_Free
