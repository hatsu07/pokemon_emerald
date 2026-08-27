.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mevent_receive_func
mevent_receive_func: @ 0x0801D798
	push {r4, r5, r6, lr}
	sub sp, #8
	adds r5, r0, #0
	ldr r6, [r5]
	cmp r6, #1
	beq _0801D7FC
	cmp r6, #1
	bgt _0801D7AE
	cmp r6, #0
	beq _0801D7B4
	b _0801D862
_0801D7AE:
	cmp r6, #2
	beq _0801D848
	b _0801D862
_0801D7B4:
	ldrb r0, [r5, #5]
	bl mevent_has_received
	cmp r0, #0
	beq _0801D862
	ldrb r0, [r5, #5]
	mov r4, sp
	mov r1, sp
	movs r2, #8
	bl mevent_recv_block
	ldrh r1, [r4, #4]
	strh r1, [r5, #0xc]
	ldrh r0, [r4, #2]
	strh r0, [r5, #0xa]
	lsls r1, r1, #0x10
	movs r0, #0x80
	lsls r0, r0, #0x13
	cmp r1, r0
	bls _0801D7E2
_0801D7DC:
	bl LinkRfu_FatalError
	b _0801D862
_0801D7E2:
	mov r1, sp
	ldrh r0, [r5, #6]
	ldrh r1, [r1]
	cmp r0, r1
	bne _0801D7DC
	strh r6, [r5, #8]
	ldrb r0, [r5, #5]
	bl mevent_reset_recv
	ldr r0, [r5]
	adds r0, #1
	str r0, [r5]
	b _0801D862
_0801D7FC:
	ldrb r0, [r5, #5]
	bl mevent_has_received
	cmp r0, #0
	beq _0801D862
	ldrh r0, [r5, #8]
	lsls r1, r0, #6
	subs r1, r1, r0
	lsls r3, r1, #2
	ldrh r0, [r5, #0xc]
	subs r2, r0, r3
	cmp r2, #0xfc
	bhi _0801D82E
	ldrb r0, [r5, #5]
	ldr r1, [r5, #0x18]
	adds r1, r1, r3
	bl mevent_recv_block
	ldrh r0, [r5, #8]
	adds r0, #1
	strh r0, [r5, #8]
	ldr r0, [r5]
	adds r0, #1
	str r0, [r5]
	b _0801D840
_0801D82E:
	ldrb r0, [r5, #5]
	ldr r1, [r5, #0x18]
	adds r1, r1, r3
	movs r2, #0xfc
	bl mevent_recv_block
	ldrh r0, [r5, #8]
	adds r0, #1
	strh r0, [r5, #8]
_0801D840:
	ldrb r0, [r5, #5]
	bl mevent_reset_recv
	b _0801D862
_0801D848:
	ldr r0, [r5, #0x18]
	ldrh r1, [r5, #0xc]
	bl CalcCRC16WithTable
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldrh r1, [r5, #0xa]
	cmp r0, r1
	bne _0801D7DC
	movs r0, #0
	str r0, [r5]
	movs r0, #1
	b _0801D864
_0801D862:
	movs r0, #0
_0801D864:
	add sp, #8
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	thumb_func_end mevent_receive_func
