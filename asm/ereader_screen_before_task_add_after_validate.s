.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start IsChildConnected
IsChildConnected: @ 0x081D4540
	push {lr}
	bl IsLinkMaster
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081D455C
	bl GetLinkPlayerCount_2
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _081D455C
	movs r0, #1
	b _081D455E
_081D455C:
	movs r0, #0
_081D455E:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end IsChildConnected

	thumb_func_start TryReceiveCard
TryReceiveCard: @ 0x081D4564
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	ldrb r0, [r4]
	subs r0, #3
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bhi _081D4588
	bl HasLinkErrorOccurred
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081D4588
	movs r0, #0
	strb r0, [r4]
	movs r0, #3
	b _081D468E
_081D4588:
	ldrb r0, [r4]
	cmp r0, #5
	bls _081D4590
	b _081D468C
_081D4590:
	lsls r0, r0, #2
	ldr r1, _081D459C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081D459C: .4byte 0x081D45A0
_081D45A0: @ jump table
	.4byte _081D45B8 @ case 0
	.4byte _081D45D4 @ case 1
	.4byte _081D45EC @ case 2
	.4byte _081D4620 @ case 3
	.4byte _081D466C @ case 4
	.4byte _081D4678 @ case 5
_081D45B8:
	bl IsLinkMaster
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081D4608
	bl GetLinkPlayerCount_2
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bls _081D4608
	movs r0, #1
	strb r0, [r4]
	b _081D468C
_081D45D4:
	ldrh r0, [r5]
	adds r0, #1
	strh r0, [r5]
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #5
	bls _081D468C
	movs r0, #0
	strh r0, [r5]
	movs r0, #2
	strb r0, [r4]
	b _081D468C
_081D45EC:
	bl GetLinkPlayerCount_2
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #2
	bne _081D4608
	movs r0, #0x49
	bl PlaySE
	bl CheckShouldAdvanceLinkState
	movs r0, #0
	strh r0, [r5]
	b _081D4666
_081D4608:
	ldr r0, _081D461C
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _081D468C
	movs r0, #0
	strb r0, [r4]
	movs r0, #1
	b _081D468E
	.align 2, 0
_081D461C: .4byte 0x03002360
_081D4620:
	ldrh r0, [r5]
	adds r0, #1
	strh r0, [r5]
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #0x1e
	bls _081D4636
	movs r0, #0
	strb r0, [r4]
	movs r0, #5
	b _081D468E
_081D4636:
	bl IsLinkConnectionEstablished
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081D468C
	ldr r0, _081D465C
	ldrb r0, [r0]
	cmp r0, #0
	beq _081D4666
	bl IsLinkPlayerDataExchangeComplete
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081D4660
	movs r0, #0
	strb r0, [r4]
	movs r0, #2
	b _081D468E
	.align 2, 0
_081D465C: .4byte 0x030031C4
_081D4660:
	movs r0, #4
	strb r0, [r4]
	b _081D468C
_081D4666:
	movs r0, #3
	strb r0, [r4]
	b _081D468C
_081D466C:
	movs r0, #0
	bl SetCloseLinkCallbackAndType
	movs r0, #5
	strb r0, [r4]
	b _081D468C
_081D4678:
	ldr r0, _081D4688
	ldrb r0, [r0]
	cmp r0, #0
	bne _081D468C
	strb r0, [r4]
	movs r0, #4
	b _081D468E
	.align 2, 0
_081D4688: .4byte 0x030031C4
_081D468C:
	movs r0, #0
_081D468E:
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end TryReceiveCard
