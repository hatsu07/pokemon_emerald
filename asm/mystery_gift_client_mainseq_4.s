.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start mainseq_4
mainseq_4: @ 0x0801D44C
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #0x10]
	lsls r2, r0, #3
	ldr r1, [r4, #0x1c]
	adds r2, r1, r2
	adds r0, #1
	str r0, [r4, #0x10]
	ldr r0, [r2]
	cmp r0, #0x15
	bls _0801D464
	b .Lmainseq_4_Case0
_0801D464:
	lsls r0, r0, #2
	ldr r1, _0801D470
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801D470: .4byte .Lmainseq_4_JumpTable
.Lmainseq_4_JumpTable: @ jump table
	.4byte .Lmainseq_4_Case0 @ case 0
	.4byte .Lmainseq_4_Case1 @ case 1
	.4byte .Lmainseq_4_Case2 @ case 2
	.4byte .Lmainseq_4_Case3 @ case 3
	.4byte .Lmainseq_4_Case4 @ case 4
	.4byte .Lmainseq_4_Case5 @ case 5
	.4byte .Lmainseq_4_Case6 @ case 6
	.4byte .Lmainseq_4_Case7 @ case 7
	.4byte .Lmainseq_4_Case8 @ case 8
	.4byte .Lmainseq_4_Case9 @ case 9
	.4byte .Lmainseq_4_Case10 @ case 10
	.4byte .Lmainseq_4_Case11 @ case 11
	.4byte .Lmainseq_4_Case12 @ case 12
	.4byte .Lmainseq_4_Case13 @ case 13
	.4byte .Lmainseq_4_Case14 @ case 14
	.4byte .Lmainseq_4_Case15 @ case 15
	.4byte .Lmainseq_4_Case16 @ case 16
	.4byte .Lmainseq_4_Case17 @ case 17
	.4byte .Lmainseq_4_Case18 @ case 18
	.4byte .Lmainseq_4_Case19 @ case 19
	.4byte .Lmainseq_4_Case20 @ case 20
	.4byte .Lmainseq_4_Case21 @ case 21
.Lmainseq_4_Case1:
	ldr r0, [r2, #4]
	str r0, [r4, #4]
	movs r0, #1
	b _0801D60E
.Lmainseq_4_Case2:
	adds r0, r4, #0
	adds r0, #0x24
	ldr r1, [r2, #4]
	ldr r2, [r4, #0x18]
	bl mevent_srv_sub_init_recv
	movs r0, #2
	b _0801D60E
.Lmainseq_4_Case3:
	movs r0, #3
	b _0801D60E
.Lmainseq_4_Case20:
	adds r0, r4, #0
	adds r0, #0x24
	ldr r2, [r4, #0x14]
	movs r1, #0x14
	movs r3, #0
	bl mevent_srv_sub_init_send
	movs r0, #3
	b _0801D60E
.Lmainseq_4_Case19:
	ldrb r0, [r2, #4]
	bl GetGameStat
	adds r2, r0, #0
	adds r0, r4, #0
	movs r1, #0x12
	bl mevent_client_send_word
	movs r0, #3
	b _0801D60E
.Lmainseq_4_Case6:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801D516
	b .Lmainseq_4_Case0
_0801D516:
	b .Lmainseq_4_Case4
.Lmainseq_4_Case7:
	ldr r0, [r4, #4]
	cmp r0, #1
	bne .Lmainseq_4_Case0
.Lmainseq_4_Case4:
	adds r0, r4, #0
	bl mevent_client_jmp_buffer
	b .Lmainseq_4_Case0
.Lmainseq_4_Case5:
	ldr r0, [r4, #0x20]
	ldr r1, [r4, #0x18]
	movs r2, #0x40
	bl memcpy
	movs r0, #5
	str r0, [r4, #8]
	movs r0, #0
	str r0, [r4, #0xc]
	movs r0, #2
	b _0801D616
.Lmainseq_4_Case11:
	ldr r0, [r4, #0x20]
	ldr r1, [r4, #0x18]
	movs r2, #0x40
	bl memcpy
	movs r0, #5
	str r0, [r4, #8]
	movs r0, #0
	str r0, [r4, #0xc]
	movs r0, #3
	b _0801D616
.Lmainseq_4_Case12:
	ldr r0, [r4, #0x20]
	ldr r1, [r4, #0x18]
	movs r2, #0x40
	bl memcpy
	movs r0, #5
	str r0, [r4, #8]
	movs r0, #0
	str r0, [r4, #0xc]
	movs r0, #5
	b _0801D616
.Lmainseq_4_Case13:
	movs r0, #5
	str r0, [r4, #8]
	movs r0, #0
	str r0, [r4, #0xc]
	movs r0, #4
	b _0801D616
.Lmainseq_4_Case8:
	ldr r0, [r4, #0x14]
	ldr r1, [r4, #0x4c]
	bl MysteryGift_LoadLinkGameData
	adds r0, r4, #0
	adds r0, #0x24
	ldr r2, [r4, #0x14]
	movs r1, #0x11
	movs r3, #0x64
	bl mevent_srv_sub_init_send
	b .Lmainseq_4_Case0
.Lmainseq_4_Case14:
	ldr r2, [r4, #4]
	adds r0, r4, #0
	movs r1, #0x13
	bl mevent_client_send_word
	b .Lmainseq_4_Case0
.Lmainseq_4_Case10:
	ldr r0, [r4, #0x18]
	bl SaveWonderCard
	b .Lmainseq_4_Case0
.Lmainseq_4_Case9:
	ldr r0, [r4, #0x18]
	bl IsWonderNewsSameAsSaved
	cmp r0, #0
	bne _0801D5BC
	ldr r0, [r4, #0x18]
	bl SaveWonderNews
	adds r0, r4, #0
	movs r1, #0x13
	movs r2, #0
	bl mevent_client_send_word
	b .Lmainseq_4_Case0
_0801D5BC:
	adds r0, r4, #0
	movs r1, #0x13
	movs r2, #1
	bl mevent_client_send_word
	b .Lmainseq_4_Case0
.Lmainseq_4_Case15:
	movs r0, #6
	b _0801D60E
.Lmainseq_4_Case16:
	ldr r0, [r4, #0x18]
	bl MysteryGift_TrySaveStamp
	b .Lmainseq_4_Case0
.Lmainseq_4_Case17:
	ldr r0, [r4, #0x18]
	movs r1, #0xfa
	lsls r1, r1, #2
	bl InitRamScript_NoEventObject
	b .Lmainseq_4_Case0
.Lmainseq_4_Case18:
	ldr r0, _0801D5F8
	ldr r0, [r0]
	ldr r1, _0801D5FC
	adds r0, r0, r1
	ldr r1, [r4, #0x18]
	movs r2, #0xbc
	bl memcpy
	bl ValidateEReaderTrainer
	b .Lmainseq_4_Case0
	.align 2, 0
_0801D5F8: .4byte 0x03005AF0
_0801D5FC: .4byte 0x00000BEC
.Lmainseq_4_Case21:
	ldr r0, _0801D61C
	ldr r1, [r4, #0x18]
	movs r2, #0x80
	lsls r2, r2, #3
	bl memcpy
	movs r0, #7
_0801D60E:
	str r0, [r4, #8]
	movs r0, #0
	str r0, [r4, #0xc]
.Lmainseq_4_Case0:
	movs r0, #1
_0801D616:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0801D61C: .4byte gDecompressionBuffer
	thumb_func_end mainseq_4
