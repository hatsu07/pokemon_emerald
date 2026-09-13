.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start ConfettiUtil_Remove
ConfettiUtil_Remove: @ 0x081525AC
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	ldr r6, _081525D4
	ldr r0, [r6]
	cmp r0, #0
	beq _081525CE
	ldr r1, [r0, #4]
	lsls r0, r5, #1
	adds r0, r0, r5
	lsls r4, r0, #4
	adds r2, r4, r1
	ldrb r1, [r2, #0x19]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _081525D8
_081525CE:
	movs r0, #0xff
	b _08152618
	.align 2, 0
_081525D4: .4byte sConfettiWork
_081525D8:
	adds r0, r2, #0
	movs r1, #0
	movs r2, #0x30
	bl memset
	ldr r0, [r6]
	ldr r0, [r0, #4]
	adds r0, r4, r0
	movs r1, #0xa0
	strb r1, [r0]
	ldr r3, [r6]
	ldr r2, [r3, #4]
	adds r2, r4, r2
	ldrh r1, [r2, #2]
	ldr r0, _08152620
	ands r0, r1
	movs r1, #0xf0
	orrs r0, r1
	strh r0, [r2, #2]
	ldr r1, [r3, #4]
	adds r1, r4, r1
	ldrb r0, [r1, #0x19]
	movs r2, #4
	orrs r0, r2
	strb r0, [r1, #0x19]
	lsls r1, r5, #3
	ldr r0, _08152624
	adds r1, r1, r0
	ldr r0, _08152628
	ldm r0!, {r2, r3}
	stm r1!, {r2, r3}
	adds r0, r5, #0
_08152618:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08152620: .4byte 0xFFFFFE00
_08152624: .4byte sMainRuntimeWork6
_08152628: .4byte gDummyOamData
	thumb_func_end ConfettiUtil_Remove
