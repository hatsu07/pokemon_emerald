.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start ReceiveDaycareMailData
ReceiveDaycareMailData:
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x50
	str r0, [sp, #0x2c]
	str r1, [sp, #0x30]
	lsls r2, r2, #0x18
	lsrs r2, r2, #0x18
	mov sb, r2
	bl Random2
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	str r0, [sp, #0x38]
	ldr r0, _080E73BC
	ldrh r0, [r0, #4]
	bl SeedRng2
	bl GetLinkPlayerCount
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	movs r0, #0
	mov r8, r0
	mov r1, sp
	adds r1, #0x1c
	str r1, [sp, #0x48]
	mov r2, sp
	adds r2, #0x1d
	str r2, [sp, #0x4c]
	mov r3, sp
	adds r3, #0xc
	str r3, [sp, #0x44]
	movs r7, #0xff
	add r3, sp, #8
	movs r2, #0
	adds r6, r1, #0
	ldr r5, [sp, #0x4c]
_080E7380:
	mov r1, sp
	add r1, r8
	adds r1, #4
	ldrb r0, [r1]
	orrs r0, r7
	strb r0, [r1]
	mov r1, r8
	adds r0, r3, r1
	strb r2, [r0]
	lsls r1, r1, #1
	adds r0, r6, r1
	strb r2, [r0]
	adds r1, r5, r1
	strb r2, [r1]
	mov r0, r8
	adds r0, #1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	cmp r0, #3
	bls _080E7380
	movs r2, #0
	mov r8, r2
	lsls r4, r4, #0x10
	str r4, [sp, #0x3c]
	ldr r0, [sp, #0x30]
	mov r3, sb
	muls r3, r0, r3
	str r3, [sp, #0x40]
	b _080E74EC
	.align 2, 0
_080E73BC: .4byte gLinkPlayers
_080E73C0:
	ldr r1, [sp, #0x30]
	mov r0, r8
	muls r0, r1, r0
	ldr r2, [sp, #0x2c]
	adds r7, r2, r0
	ldr r1, _080E7408
	mov r3, r8
	lsls r0, r3, #3
	subs r0, r0, r3
	lsls r0, r0, #2
	adds r1, r0, r1
	ldrh r0, [r1, #0x1a]
	cmp r0, #1
	bne _080E7458
	movs r6, #0
	movs r0, #0x10
	rsbs r0, r0, #0
	mov sb, r0
_080E73E4:
	lsls r4, r6, #3
	subs r0, r4, r6
	lsls r0, r0, #3
	adds r5, r7, r0
	adds r0, r5, #0
	adds r0, #0x24
	bl IsStringJapanese
	cmp r0, #0
	beq _080E740C
	adds r0, r5, #0
	adds r0, #0x37
	ldrb r1, [r0]
	mov r2, sb
	ands r1, r2
	movs r2, #1
	b _080E7418
	.align 2, 0
_080E7408: .4byte gLinkPlayers
_080E740C:
	adds r0, r5, #0
	adds r0, #0x37
	ldrb r1, [r0]
	mov r3, sb
	ands r1, r3
	movs r2, #2
_080E7418:
	orrs r1, r2
	strb r1, [r0]
	subs r0, r4, r6
	lsls r0, r0, #3
	adds r4, r7, r0
	adds r0, r4, #0
	adds r0, #0x2c
	bl IsStringJapanese
	cmp r0, #0
	beq _080E743C
	adds r2, r4, #0
	adds r2, #0x37
	ldrb r1, [r2]
	movs r0, #0xf
	ands r0, r1
	movs r1, #0x10
	b _080E7448
_080E743C:
	adds r2, r4, #0
	adds r2, #0x37
	ldrb r1, [r2]
	movs r0, #0xf
	ands r0, r1
	movs r1, #0x20
_080E7448:
	orrs r0, r1
	strb r0, [r2]
	adds r0, r6, #1
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	cmp r6, #1
	bls _080E73E4
	b _080E74E2
_080E7458:
	movs r6, #0
	mov sb, r1
	movs r0, #0xf
	mov sl, r0
_080E7460:
	lsls r4, r6, #3
	subs r0, r4, r6
	lsls r0, r0, #3
	adds r5, r7, r0
	adds r0, r5, #0
	adds r0, #0x24
	bl IsStringJapanese
	cmp r0, #0
	beq _080E7488
	adds r0, r5, #0
	adds r0, #0x37
	ldrb r1, [r0]
	movs r2, #0x10
	rsbs r2, r2, #0
	ands r1, r2
	movs r2, #1
	orrs r1, r2
	strb r1, [r0]
	b _080E74A0
_080E7488:
	mov r3, sb
	ldrb r0, [r3, #0x1a]
	adds r2, r5, #0
	adds r2, #0x37
	mov r1, sl
	ands r1, r0
	ldrb r0, [r2]
	movs r3, #0x10
	rsbs r3, r3, #0
	ands r0, r3
	orrs r0, r1
	strb r0, [r2]
_080E74A0:
	subs r0, r4, r6
	lsls r0, r0, #3
	adds r4, r7, r0
	adds r0, r4, #0
	adds r0, #0x2c
	bl IsStringJapanese
	cmp r0, #0
	beq _080E74C4
	adds r2, r4, #0
	adds r2, #0x37
	ldrb r1, [r2]
	mov r0, sl
	ands r0, r1
	movs r1, #0x10
	orrs r0, r1
	strb r0, [r2]
	b _080E74D8
_080E74C4:
	mov r0, sb
	ldrb r1, [r0, #0x1a]
	adds r3, r4, #0
	adds r3, #0x37
	lsls r1, r1, #4
	ldrb r2, [r3]
	mov r0, sl
	ands r0, r2
	orrs r0, r1
	strb r0, [r3]
_080E74D8:
	adds r0, r6, #1
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	cmp r6, #1
	bls _080E7460
_080E74E2:
	mov r0, r8
	adds r0, #1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
_080E74EC:
	bl GetLinkPlayerCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r8, r0
	bhs _080E74FA
	b _080E73C0
_080E74FA:
	movs r1, #0
	str r1, [sp, #0x34]
	mov r8, r1
	ldr r2, [sp, #0x3c]
	lsrs r0, r2, #0x10
	cmp r1, r0
	bhs _080E7556
	adds r5, r0, #0
_080E750A:
	ldr r3, [sp, #0x30]
	mov r0, r8
	muls r0, r3, r0
	ldr r1, [sp, #0x2c]
	adds r7, r1, r0
	ldr r0, [r7, #0x70]
	cmp r0, #0
	beq _080E7548
	movs r6, #0
	cmp r6, r0
	bhs _080E7548
	adds r3, r7, #0
	adds r3, #0x74
	ldr r2, [sp, #0x48]
	mov r0, r8
	lsls r1, r0, #1
	movs r4, #1
_080E752C:
	lsls r0, r6, #1
	adds r0, r3, r0
	ldrh r0, [r0]
	cmp r0, #0
	bne _080E753C
	adds r0, r6, r1
	adds r0, r2, r0
	strb r4, [r0]
_080E753C:
	adds r0, r6, #1
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
	ldr r0, [r7, #0x70]
	cmp r6, r0
	blo _080E752C
_080E7548:
	mov r0, r8
	adds r0, #1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	cmp r8, r5
	blo _080E750A
_080E7556:
	movs r6, #0
	mov r8, r6
	ldr r1, [sp, #0x3c]
	cmp r1, #0
	beq _080E764A
	add r2, sp, #0x24
	mov sl, r2
	movs r3, #0x25
	add r3, sp
	mov sb, r3
_080E756A:
	ldr r1, [sp, #0x30]
	mov r0, r8
	muls r0, r1, r0
	ldr r2, [sp, #0x2c]
	adds r7, r2, r0
	mov r3, r8
	lsls r1, r3, #1
	ldr r2, [sp, #0x48]
	adds r0, r2, r1
	ldrb r0, [r0]
	cmp r0, #1
	beq _080E758C
	ldr r3, [sp, #0x4c]
	adds r0, r3, r1
	ldrb r0, [r0]
	cmp r0, #1
	bne _080E7596
_080E758C:
	ldr r0, [sp, #0x34]
	adds r0, #1
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	str r0, [sp, #0x34]
_080E7596:
	ldr r2, [sp, #0x48]
	adds r0, r2, r1
	ldrb r0, [r0]
	cmp r0, #1
	bne _080E75BA
	ldr r3, [sp, #0x4c]
	adds r0, r3, r1
	ldrb r2, [r0]
	cmp r2, #0
	bne _080E75BA
_080E75AA:
	lsls r1, r6, #1
	mov r3, sl
	adds r0, r3, r1
	mov r3, r8
	strb r3, [r0]
	add r1, sb
	strb r2, [r1]
	b _080E7634
_080E75BA:
	ldr r2, [sp, #0x48]
	adds r0, r2, r1
	ldrb r0, [r0]
	cmp r0, #0
	bne _080E75CE
	ldr r3, [sp, #0x4c]
	adds r0, r3, r1
	ldrb r2, [r0]
	cmp r2, #1
	beq _080E75AA
_080E75CE:
	ldr r2, [sp, #0x48]
	adds r0, r2, r1
	ldrb r0, [r0]
	cmp r0, #1
	bne _080E763A
	ldr r3, [sp, #0x4c]
	adds r0, r3, r1
	ldrb r0, [r0]
	cmp r0, #1
	bne _080E763A
	lsls r5, r6, #1
	mov r1, sl
	adds r0, r1, r5
	mov r2, r8
	strb r2, [r0]
	adds r0, r7, #0
	bl GetDaycareMailItemId
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r0, r7, #0
	adds r0, #0x38
	bl GetDaycareMailItemId
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	cmp r4, #0
	bne _080E7616
	cmp r1, #0
	beq _080E761A
	mov r3, sb
	adds r1, r3, r5
	movs r0, #1
	strb r0, [r1]
	b _080E7634
_080E7616:
	cmp r1, #0
	beq _080E762E
_080E761A:
	bl Random2
	mov r1, sb
	adds r2, r1, r5
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	movs r1, #1
	ands r0, r1
	strb r0, [r2]
	b _080E7634
_080E762E:
	mov r2, sb
	adds r0, r2, r5
	strb r1, [r0]
_080E7634:
	adds r0, r6, #1
	lsls r0, r0, #0x10
	lsrs r6, r0, #0x10
_080E763A:
	mov r0, r8
	adds r0, #1
	lsls r0, r0, #0x10
	lsrs r3, r0, #0x10
	mov r8, r3
	ldr r1, [sp, #0x3c]
	cmp r0, r1
	blo _080E756A
_080E764A:
	movs r2, #0
	mov r8, r2
	ldr r3, [sp, #0x40]
	lsls r0, r3, #4
	subs r0, r0, r3
	lsls r0, r0, #3
	ldr r1, [sp, #0x2c]
	adds r7, r1, r0
	ldr r1, [sp, #0x44]
_080E765C:
	mov r2, r8
	lsls r0, r2, #2
	adds r0, r1, r0
	str r7, [r0]
	mov r0, r8
	adds r0, #1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	mov r8, r0
	cmp r0, #3
	bls _080E765C
	bl GetDaycareMailRandSum
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #3
	bl __umodsi3
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	ldr r3, [sp, #0x34]
	cmp r3, #3
	beq _080E76AE
	cmp r3, #3
	bgt _080E7694
	cmp r3, #2
	beq _080E769C
	b _080E7704
_080E7694:
	ldr r0, [sp, #0x34]
	cmp r0, #4
	beq _080E76D0
	b _080E7704
_080E769C:
	add r2, sp, #0x24
	movs r0, #1
	str r0, [sp]
	ldr r0, [sp, #0x2c]
	ldr r1, [sp, #0x30]
	movs r3, #0
	bl SwapDaycareMail
	b _080E7704
_080E76AE:
	ldr r0, _080E76CC
	lsls r1, r1, #1
	adds r2, r1, r0
	ldrb r3, [r2]
	adds r0, #1
	adds r1, r1, r0
	ldrb r0, [r1]
	add r2, sp, #0x24
	str r0, [sp]
	ldr r0, [sp, #0x2c]
	ldr r1, [sp, #0x30]
	bl SwapDaycareMail
	b _080E7704
	.align 2, 0
_080E76CC: .4byte sDaycareMailSwapIds_3Player
_080E76D0:
	add r6, sp, #0x24
	ldr r4, _080E7744
	lsls r5, r1, #2
	adds r0, r5, r4
	ldrb r3, [r0]
	adds r0, r4, #1
	adds r0, r5, r0
	ldrb r0, [r0]
	str r0, [sp]
	ldr r0, [sp, #0x2c]
	ldr r1, [sp, #0x30]
	adds r2, r6, #0
	bl SwapDaycareMail
	adds r0, r4, #2
	adds r0, r5, r0
	ldrb r3, [r0]
	adds r4, #3
	adds r5, r5, r4
	ldrb r0, [r5]
	str r0, [sp]
	ldr r0, [sp, #0x2c]
	ldr r1, [sp, #0x30]
	adds r2, r6, #0
	bl SwapDaycareMail
_080E7704:
	ldr r1, [sp, #0x2c]
	ldr r2, [sp, #0x40]
	adds r7, r1, r2
	ldr r4, _080E7748
	ldr r0, [r4]
	movs r3, #0xc2
	lsls r3, r3, #6
	adds r0, r0, r3
	adds r1, r7, #0
	movs r2, #0x38
	bl memcpy
	ldr r0, [r4]
	ldr r1, _080E774C
	adds r0, r0, r1
	adds r1, r7, #0
	adds r1, #0x38
	movs r2, #0x38
	bl memcpy
	ldr r0, [sp, #0x38]
	bl SeedRng
	add sp, #0x50
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080E7744: .4byte sDaycareMailSwapIds_4Player
_080E7748: .4byte gSaveBlock1Ptr
_080E774C: .4byte 0x0000310C
	thumb_func_end ReceiveDaycareMailData

