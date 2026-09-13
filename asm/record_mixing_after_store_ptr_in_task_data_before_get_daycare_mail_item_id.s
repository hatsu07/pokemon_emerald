.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start GetMultiplayerId_
GetMultiplayerId_: @ 0x080E6FE8
	push {lr}
	bl GetMultiplayerId
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetMultiplayerId_

	thumb_func_start GetPlayerRecvBuffer
GetPlayerRecvBuffer: @ 0x080E6FF8
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x10
	ldr r1, _080E7004
	adds r0, r0, r1
	bx lr
	.align 2, 0
_080E7004: .4byte gBlockRecvBuffer
	thumb_func_end GetPlayerRecvBuffer

	thumb_func_start ShufflePlayerIndices
ShufflePlayerIndices: @ 0x080E7008
	push {r4, lr}
	adds r4, r0, #0
	bl GetLinkPlayerCount
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #3
	beq _080E7040
	cmp r0, #3
	bhi _080E7022
	cmp r0, #2
	beq _080E7028
	b _080E7090
_080E7022:
	cmp r0, #4
	beq _080E706C
	b _080E7090
_080E7028:
	movs r3, #0
	ldr r2, _080E703C
	adds r1, r4, #0
_080E702E:
	adds r0, r3, r2
	ldrb r0, [r0]
	stm r1!, {r0}
	adds r3, #1
	cmp r3, #1
	bls _080E702E
	b _080E7090
	.align 2, 0
_080E703C: .4byte sPlayerIdxOrders_2Player
_080E7040:
	movs r0, #0
	bl GetLinkPlayerTrainerId
	adds r2, r0, #0
	movs r0, #1
	ands r2, r0
	movs r3, #0
	ldr r1, _080E7068
	lsls r0, r2, #1
	adds r0, r0, r2
	adds r1, r0, r1
	adds r2, r4, #0
_080E7058:
	ldrb r0, [r1]
	stm r2!, {r0}
	adds r1, #1
	adds r3, #1
	cmp r3, #2
	bls _080E7058
	b _080E7090
	.align 2, 0
_080E7068: .4byte sPlayerIdxOrders_3Player
_080E706C:
	movs r0, #0
	bl GetLinkPlayerTrainerId
	movs r1, #9
	bl __umodsi3
	adds r2, r0, #0
	movs r3, #0
	ldr r1, _080E7098
	lsls r0, r2, #2
	adds r1, r0, r1
	adds r2, r4, #0
_080E7084:
	ldrb r0, [r1]
	stm r2!, {r0}
	adds r1, #1
	adds r3, #1
	cmp r3, #3
	bls _080E7084
_080E7090:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080E7098: .4byte sPlayerIdxOrders_4Player
	thumb_func_end ShufflePlayerIndices

	thumb_func_start ReceiveOldManData
ReceiveOldManData: @ 0x080E709C
	push {r4, r5, r6, lr}
	sub sp, #0x10
	adds r5, r0, #0
	adds r4, r1, #0
	lsls r2, r2, #0x18
	lsrs r6, r2, #0x18
	mov r0, sp
	bl ShufflePlayerIndices
	ldr r1, _080E70E4
	lsls r0, r6, #2
	add r0, sp
	ldr r2, [r0]
	lsls r0, r2, #3
	subs r0, r0, r2
	lsls r0, r0, #2
	adds r1, r0, r1
	ldrb r0, [r1]
	subs r0, #1
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #1
	bhi _080E70F8
	ldrh r0, [r1, #0x1a]
	cmp r0, #1
	bne _080E70E8
	adds r0, r4, #0
	muls r0, r2, r0
	adds r0, r5, r0
	ldrh r3, [r1, #0x1a]
	movs r1, #1
	movs r2, #2
	bl SetMauvilleOldManLanguage
	b _080E70F8
	.align 2, 0
_080E70E4: .4byte gLinkPlayers
_080E70E8:
	adds r0, r4, #0
	muls r0, r2, r0
	adds r0, r5, r0
	ldrh r3, [r1, #0x1a]
	movs r1, #1
	adds r2, r3, #0
	bl SetMauvilleOldManLanguage
_080E70F8:
	ldr r0, _080E7118
	ldr r0, [r0]
	lsls r1, r6, #2
	add r1, sp
	ldr r1, [r1]
	muls r1, r4, r1
	adds r1, r5, r1
	movs r2, #0x40
	bl memcpy
	bl ResetMauvilleOldManFlag
	add sp, #0x10
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080E7118: .4byte sRecordMixingWork5
	thumb_func_end ReceiveOldManData

	thumb_func_start ReceiveBattleTowerData
ReceiveBattleTowerData: @ 0x080E711C
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #0x10
	mov r8, r0
	adds r6, r1, #0
	lsls r2, r2, #0x18
	lsrs r5, r2, #0x18
	mov r0, sp
	bl ShufflePlayerIndices
	bl Link_AnyPartnersPlayingRubyOrSapphire
	cmp r0, #0
	beq _080E71B4
	lsls r0, r5, #2
	mov r1, sp
	adds r7, r1, r0
	ldr r0, [r7]
	muls r0, r6, r0
	add r0, r8
	adds r4, r6, #0
	muls r4, r5, r4
	mov r1, r8
	adds r5, r1, r4
	adds r1, r5, #0
	bl RubyBattleTowerRecordToEmerald
	adds r6, r0, #0
	mov sb, r4
	cmp r6, #1
	bne _080E71CE
	ldr r4, _080E7184
	ldr r0, [r7]
	lsls r1, r0, #3
	subs r1, r1, r0
	lsls r1, r1, #2
	adds r1, r1, r4
	ldrh r0, [r1, #0x1a]
	cmp r0, #1
	bne _080E7188
	adds r0, r5, #4
	bl IsStringJapanese
	cmp r0, #0
	bne _080E7192
	adds r1, r5, #0
	adds r1, #0xe4
	movs r0, #2
	strb r0, [r1]
	b _080E71AC
	.align 2, 0
_080E7184: .4byte gLinkPlayers
_080E7188:
	adds r0, r5, #4
	bl IsStringJapanese
	cmp r0, #0
	beq _080E719A
_080E7192:
	adds r0, r5, #0
	adds r0, #0xe4
	strb r6, [r0]
	b _080E71AC
_080E719A:
	ldr r1, [r7]
	lsls r0, r1, #3
	subs r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r4
	ldrh r1, [r0, #0x1a]
	adds r0, r5, #0
	adds r0, #0xe4
	strb r1, [r0]
_080E71AC:
	adds r0, r5, #0
	bl CalcEmeraldBattleTowerChecksum
	b _080E71CE
_080E71B4:
	adds r4, r6, #0
	muls r4, r5, r4
	mov r1, r8
	adds r0, r1, r4
	lsls r1, r5, #2
	add r1, sp
	ldr r1, [r1]
	muls r1, r6, r1
	add r1, r8
	movs r2, #0xec
	bl memcpy
	mov sb, r4
_080E71CE:
	mov r0, r8
	add r0, sb
	bl PutNewBattleTowerRecord
	add sp, #0x10
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end ReceiveBattleTowerData

	thumb_func_start ReceiveLilycoveLadyData
ReceiveLilycoveLadyData: @ 0x080E71E4
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x10
	mov r8, r0
	adds r7, r1, #0
	lsls r2, r2, #0x18
	lsrs r5, r2, #0x18
	mov r0, sp
	bl ShufflePlayerIndices
	adds r0, r7, #0
	muls r0, r5, r0
	add r0, r8
	ldr r6, _080E722C
	ldr r1, [r6]
	movs r2, #0x40
	bl memcpy
	bl GetLilycoveLadyId
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080E7230
	movs r0, #0x40
	bl Alloc
	adds r4, r0, #0
	cmp r4, #0
	beq _080E725A
	ldr r1, [r6]
	movs r2, #0x40
	bl memcpy
	b _080E7232
	.align 2, 0
_080E722C: .4byte sRecordMixingWork9
_080E7230:
	movs r4, #0
_080E7232:
	ldr r0, _080E7268
	ldr r0, [r0]
	lsls r1, r5, #2
	add r1, sp
	ldr r1, [r1]
	muls r1, r7, r1
	add r1, r8
	movs r2, #0x40
	bl memcpy
	bl ResetLilycoveLadyForRecordMix
	cmp r4, #0
	beq _080E725A
	adds r0, r4, #0
	bl QuizLadyClearQuestionForRecordMix
	adds r0, r4, #0
	bl Free
_080E725A:
	add sp, #0x10
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080E7268: .4byte sRecordMixingWork9
	thumb_func_end ReceiveLilycoveLadyData
