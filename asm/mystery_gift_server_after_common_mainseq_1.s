.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start common_mainseq_2
common_mainseq_2: @ 0x0801CC90
	push {r4, lr}
	adds r4, r0, #0
	adds r0, #0x38
	bl mevent_srv_sub_recv
	cmp r0, #0
	beq _0801CCA2
	movs r0, #4
	str r0, [r4, #8]
_0801CCA2:
	movs r0, #1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end common_mainseq_2

	thumb_func_start common_mainseq_3
common_mainseq_3: @ 0x0801CCAC
	push {r4, lr}
	adds r4, r0, #0
	adds r0, #0x38
	bl mevent_srv_sub_send
	cmp r0, #0
	beq _0801CCBE
	movs r0, #4
	str r0, [r4, #8]
_0801CCBE:
	movs r0, #1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end common_mainseq_3

	thumb_func_start common_mainseq_4
common_mainseq_4: @ 0x0801CCC8
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r0, [r5, #0xc]
	lsls r1, r0, #1
	adds r1, r1, r0
	lsls r1, r1, #2
	ldr r2, [r5, #0x10]
	adds r4, r2, r1
	adds r0, #1
	str r0, [r5, #0xc]
	ldr r0, [r4]
	cmp r0, #0x1e
	bls _0801CCE4
	b _0801D238
_0801CCE4:
	lsls r0, r0, #2
	ldr r1, _0801CCF0
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0801CCF0: .4byte .Lcommon_mainseq_4_JumpTable
.Lcommon_mainseq_4_JumpTable: @ jump table
	.4byte .Lcommon_mainseq_4_Case0 @ case 0
	.4byte .Lcommon_mainseq_4_Case1 @ case 1
	.4byte .Lcommon_mainseq_4_Case2 @ case 2
	.4byte .Lcommon_mainseq_4_Case3 @ case 3
	.4byte .Lcommon_mainseq_4_Case4 @ case 4
	.4byte .Lcommon_mainseq_4_Case5 @ case 5
	.4byte .Lcommon_mainseq_4_Case6 @ case 6
	.4byte .Lcommon_mainseq_4_Case7 @ case 7
	.4byte .Lcommon_mainseq_4_Case8 @ case 8
	.4byte .Lcommon_mainseq_4_Case9 @ case 9
	.4byte .Lcommon_mainseq_4_Case10 @ case 10
	.4byte .Lcommon_mainseq_4_Case11 @ case 11
	.4byte .Lcommon_mainseq_4_Case12 @ case 12
	.4byte .Lcommon_mainseq_4_Case13 @ case 13
	.4byte .Lcommon_mainseq_4_Case14 @ case 14
	.4byte .Lcommon_mainseq_4_Case15 @ case 15
	.4byte .Lcommon_mainseq_4_Case16 @ case 16
	.4byte .Lcommon_mainseq_4_Case17 @ case 17
	.4byte .Lcommon_mainseq_4_Case18 @ case 18
	.4byte .Lcommon_mainseq_4_Case19 @ case 19
	.4byte .Lcommon_mainseq_4_Case20 @ case 20
	.4byte .Lcommon_mainseq_4_Case21 @ case 21
	.4byte .Lcommon_mainseq_4_Case22 @ case 22
	.4byte .Lcommon_mainseq_4_Case23 @ case 23
	.4byte .Lcommon_mainseq_4_Case24 @ case 24
	.4byte .Lcommon_mainseq_4_Case25 @ case 25
	.4byte .Lcommon_mainseq_4_Case26 @ case 26
	.4byte .Lcommon_mainseq_4_Case27 @ case 27
	.4byte .Lcommon_mainseq_4_Case28 @ case 28
	.4byte .Lcommon_mainseq_4_Case29 @ case 29
	.4byte .Lcommon_mainseq_4_Case30 @ case 30
.Lcommon_mainseq_4_Case0:
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801CD84
	ldr r0, _0801CD90
	movs r1, #0xb1
	lsls r1, r1, #1
	ldr r2, _0801CD94
	movs r3, #1
	bl AGBAssert
_0801CD84:
	movs r0, #1
	str r0, [r5, #8]
	ldr r0, [r4, #4]
	str r0, [r5, #4]
	b _0801D238
	.align 2, 0
_0801CD90: .4byte sDebugFile_MEventServer
_0801CD94: .4byte sAssert_MEventCmdParameterNull
.Lcommon_mainseq_4_Case1:
	movs r0, #3
	str r0, [r5, #8]
	b _0801D238
.Lcommon_mainseq_4_Case2:
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801CDB2
	ldr r0, _0801CDC4
	movs r1, #0xb6
	lsls r1, r1, #1
	ldr r2, _0801CDC8
	movs r3, #1
	bl AGBAssert
_0801CDB2:
	adds r0, r5, #0
	adds r0, #0x38
	ldr r1, [r4, #4]
	ldr r2, [r5, #0x14]
	bl mevent_srv_sub_init_recv
	movs r0, #2
	str r0, [r5, #8]
	b _0801D238
	.align 2, 0
_0801CDC4: .4byte sDebugFile_MEventServer
_0801CDC8: .4byte sAssert_MEventCmdParameterNull
.Lcommon_mainseq_4_Case3:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801CEBA
	ldr r0, _0801CDE4
	movs r1, #0xb9
	lsls r1, r1, #1
	ldr r2, _0801CDE8
	movs r3, #1
	bl AGBAssert
	b _0801CEBA
	.align 2, 0
_0801CDE4: .4byte sDebugFile_MEventServer
_0801CDE8: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case5:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801CE00
	ldr r0, _0801CE20
	movs r1, #0xbc
	lsls r1, r1, #1
	ldr r2, _0801CE24
	movs r3, #1
	bl AGBAssert
_0801CE00:
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801CE12
	ldr r0, _0801CE20
	ldr r1, _0801CE28
	ldr r2, _0801CE2C
	movs r3, #1
	bl AGBAssert
_0801CE12:
	ldr r0, [r5, #0x20]
	ldr r1, [r5, #0x14]
	movs r2, #0x64
	bl memcpy
	b _0801D238
	.align 2, 0
_0801CE20: .4byte sDebugFile_MEventServer
_0801CE24: .4byte sAssert_MEventCmdFlagFalse
_0801CE28: .4byte 0x00000179
_0801CE2C: .4byte sAssert_MEventCmdParameterNull
.Lcommon_mainseq_4_Case6:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801CE44
	ldr r0, _0801CE5C
	movs r1, #0xbf
	lsls r1, r1, #1
	ldr r2, _0801CE60
	movs r3, #1
	bl AGBAssert
_0801CE44:
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801CE56
	ldr r0, _0801CE5C
	ldr r1, _0801CE64
	ldr r2, _0801CE68
	movs r3, #1
	bl AGBAssert
_0801CE56:
	ldr r0, [r5, #0x20]
	movs r1, #0
	b _0801CE96
	.align 2, 0
_0801CE5C: .4byte sDebugFile_MEventServer
_0801CE60: .4byte sAssert_MEventCmdFlagFalse
_0801CE64: .4byte 0x0000017F
_0801CE68: .4byte sAssert_MEventCmdParameterNull
.Lcommon_mainseq_4_Case30:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801CE80
	ldr r0, _0801CEA0
	movs r1, #0xc2
	lsls r1, r1, #1
	ldr r2, _0801CEA4
	movs r3, #1
	bl AGBAssert
_0801CE80:
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801CE92
	ldr r0, _0801CEA0
	ldr r1, _0801CEA8
	ldr r2, _0801CEAC
	movs r3, #1
	bl AGBAssert
_0801CE92:
	ldr r0, [r5, #0x20]
	movs r1, #1
_0801CE96:
	bl MysteryGift_ValidateLinkGameData
	str r0, [r5, #4]
	b _0801D238
	.align 2, 0
_0801CEA0: .4byte sDebugFile_MEventServer
_0801CEA4: .4byte sAssert_MEventCmdFlagFalse
_0801CEA8: .4byte 0x00000185
_0801CEAC: .4byte sAssert_MEventCmdParameterNull
.Lcommon_mainseq_4_Case4:
	ldr r1, [r5, #4]
	ldr r0, [r4, #4]
	cmp r1, r0
	beq _0801CEBA
	b _0801D238
_0801CEBA:
	movs r0, #0
	str r0, [r5, #0xc]
	ldr r0, [r4, #8]
	str r0, [r5, #0x10]
	b _0801D238
.Lcommon_mainseq_4_Case7:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801CED8
	ldr r0, _0801CEEC
	movs r1, #0xc9
	lsls r1, r1, #1
	ldr r2, _0801CEF0
	movs r3, #1
	bl AGBAssert
_0801CED8:
	ldr r0, [r4, #8]
	ldr r1, [r5, #0x18]
	bl mevent_first_if_not_null_else_second
	adds r2, r0, #0
	ldr r1, [r5, #0x20]
	bl MysteryGift_CompareCardFlags
	str r0, [r5, #4]
	b _0801D238
	.align 2, 0
_0801CEEC: .4byte sDebugFile_MEventServer
_0801CEF0: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case8:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801CF08
	ldr r0, _0801CF24
	movs r1, #0xcc
	lsls r1, r1, #1
	ldr r2, _0801CF28
	movs r3, #1
	bl AGBAssert
_0801CF08:
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801CF1A
	ldr r0, _0801CF24
	ldr r1, _0801CF2C
	ldr r2, _0801CF30
	movs r3, #1
	bl AGBAssert
_0801CF1A:
	ldr r0, [r5, #0x14]
	ldr r0, [r0]
	str r0, [r5, #4]
	b _0801D238
	.align 2, 0
_0801CF24: .4byte sDebugFile_MEventServer
_0801CF28: .4byte sAssert_MEventCmdFlagFalse
_0801CF2C: .4byte 0x00000199
_0801CF30: .4byte sAssert_MEventCmdParameterNull
.Lcommon_mainseq_4_Case9:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801CF48
	ldr r0, _0801CF60
	movs r1, #0xcf
	lsls r1, r1, #1
	ldr r2, _0801CF64
	movs r3, #1
	bl AGBAssert
_0801CF48:
	ldr r0, [r4, #8]
	adds r1, r5, #0
	adds r1, #0x34
	bl mevent_first_if_not_null_else_second
	adds r2, r0, #0
	ldr r1, [r5, #0x20]
	bl MysteryGift_CheckStamps
	str r0, [r5, #4]
	b _0801D238
	.align 2, 0
_0801CF60: .4byte sDebugFile_MEventServer
_0801CF64: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case10:
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801CF7A
	ldr r0, _0801CF8C
	ldr r1, _0801CF90
	ldr r2, _0801CF94
	movs r3, #1
	bl AGBAssert
_0801CF7A:
	ldr r0, [r5, #0x20]
	ldr r1, [r4, #4]
	bl MysteryGift_GetCardStatFromLinkData
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	str r0, [r5, #4]
	b _0801D238
	.align 2, 0
_0801CF8C: .4byte sDebugFile_MEventServer
_0801CF90: .4byte 0x000001A5
_0801CF94: .4byte sAssert_MEventCmdParameterNull
.Lcommon_mainseq_4_Case11:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801CFAC
	ldr r0, _0801CFB8
	movs r1, #0xd5
	lsls r1, r1, #1
	ldr r2, _0801CFBC
	movs r3, #1
	bl AGBAssert
_0801CFAC:
	ldr r0, [r5, #0x20]
	ldr r1, [r4, #8]
	bl MysteryGift_DoesQuestionnaireMatch
	str r0, [r5, #4]
	b _0801D238
	.align 2, 0
_0801CFB8: .4byte sDebugFile_MEventServer
_0801CFBC: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case12:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801CFD4
	ldr r0, _0801CFE4
	movs r1, #0xd8
	lsls r1, r1, #1
	ldr r2, _0801CFE8
	movs r3, #1
	bl AGBAssert
_0801CFD4:
	ldr r0, [r4, #8]
	ldr r1, [r5, #0x14]
	ldr r1, [r1]
	bl mevent_compare_pointers
	str r0, [r5, #4]
	b _0801D238
	.align 2, 0
_0801CFE4: .4byte sDebugFile_MEventServer
_0801CFE8: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case14:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801D000
	ldr r0, _0801D018
	movs r1, #0xdb
	lsls r1, r1, #1
	ldr r2, _0801D01C
	movs r3, #1
	bl AGBAssert
_0801D000:
	ldr r0, [r4, #8]
	ldr r1, [r5, #0x1c]
	bl mevent_first_if_not_null_else_second
	adds r2, r0, #0
	adds r0, r5, #0
	movs r1, #0x17
	movs r3, #0xe0
	bl mevent_srv_common_init_send
	b _0801D238
	.align 2, 0
_0801D018: .4byte sDebugFile_MEventServer
_0801D01C: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case13:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801D034
	ldr r0, _0801D04C
	movs r1, #0xde
	lsls r1, r1, #1
	ldr r2, _0801D050
	movs r3, #1
	bl AGBAssert
_0801D034:
	ldr r0, [r4, #8]
	ldr r1, [r5, #0x18]
	bl mevent_first_if_not_null_else_second
	adds r2, r0, #0
	adds r0, r5, #0
	movs r1, #0x16
	movs r3, #0xa4
	bl mevent_srv_common_init_send
	b _0801D238
	.align 2, 0
_0801D04C: .4byte sDebugFile_MEventServer
_0801D050: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case16:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801D068
	ldr r0, _0801D080
	movs r1, #0xe1
	lsls r1, r1, #1
	ldr r2, _0801D084
	movs r3, #1
	bl AGBAssert
_0801D068:
	ldr r0, [r4, #8]
	adds r1, r5, #0
	adds r1, #0x34
	bl mevent_first_if_not_null_else_second
	adds r2, r0, #0
	adds r0, r5, #0
	movs r1, #0x18
	movs r3, #4
	bl mevent_srv_common_init_send
	b _0801D238
	.align 2, 0
_0801D080: .4byte sDebugFile_MEventServer
_0801D084: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case15:
	ldr r2, [r4, #8]
	cmp r2, #0
	bne _0801D094
	ldr r2, [r5, #0x24]
	ldr r3, [r5, #0x28]
	b _0801D096
_0801D094:
	ldr r3, [r4, #4]
_0801D096:
	adds r0, r5, #0
	movs r1, #0x19
	bl mevent_srv_common_init_send
	b _0801D238
.Lcommon_mainseq_4_Case18:
	ldr r2, [r4, #8]
	cmp r2, #0
	bne _0801D0AC
	ldr r2, [r5, #0x2c]
	ldr r3, [r5, #0x30]
	b _0801D0AE
_0801D0AC:
	ldr r3, [r4, #4]
_0801D0AE:
	adds r0, r5, #0
	movs r1, #0x10
	bl mevent_srv_common_init_send
	b _0801D238
.Lcommon_mainseq_4_Case19:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801D0CC
	ldr r0, _0801D0DC
	movs r1, #0xec
	lsls r1, r1, #1
	ldr r2, _0801D0E0
	movs r3, #1
	bl AGBAssert
_0801D0CC:
	ldr r2, [r4, #8]
	adds r0, r5, #0
	movs r1, #0x1a
	movs r3, #0xbc
	bl mevent_srv_common_init_send
	b _0801D238
	.align 2, 0
_0801D0DC: .4byte sDebugFile_MEventServer
_0801D0E0: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case20:
	ldr r2, [r4, #8]
	ldr r3, [r4, #4]
	adds r0, r5, #0
	movs r1, #0x15
	bl mevent_srv_common_init_send
	b _0801D238
.Lcommon_mainseq_4_Case17:
	ldr r2, [r4, #8]
	ldr r3, [r4, #4]
	adds r0, r5, #0
	movs r1, #0x1c
	bl mevent_srv_common_init_send
	b _0801D238
.Lcommon_mainseq_4_Case22:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801D112
	ldr r0, _0801D120
	ldr r1, _0801D124
	ldr r2, _0801D128
	movs r3, #1
	bl AGBAssert
_0801D112:
	ldr r0, [r5, #0x18]
	ldr r1, [r4, #8]
	movs r2, #0xa4
	bl memcpy
	b _0801D238
	.align 2, 0
_0801D120: .4byte sDebugFile_MEventServer
_0801D124: .4byte 0x000001E7
_0801D128: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case23:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801D140
	ldr r0, _0801D148
	movs r1, #0xf6
	lsls r1, r1, #1
	ldr r2, _0801D14C
	movs r3, #1
	bl AGBAssert
_0801D140:
	ldr r0, [r5, #0x1c]
	ldr r1, [r4, #8]
	b _0801D1EA
	.align 2, 0
_0801D148: .4byte sDebugFile_MEventServer
_0801D14C: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case21:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0801D162
	ldr r0, _0801D16C
	ldr r1, _0801D170
	ldr r2, _0801D174
	movs r3, #1
	bl AGBAssert
_0801D162:
	ldr r0, [r4, #8]
	ldr r0, [r0]
	str r0, [r5, #0x34]
	b _0801D238
	.align 2, 0
_0801D16C: .4byte sDebugFile_MEventServer
_0801D170: .4byte 0x000001F1
_0801D174: .4byte sAssert_MEventCmdFlagFalse
.Lcommon_mainseq_4_Case24:
	ldr r0, [r4, #8]
	str r0, [r5, #0x24]
	ldr r0, [r4, #4]
	str r0, [r5, #0x28]
	b _0801D238
.Lcommon_mainseq_4_Case25:
	ldr r0, [r4, #8]
	str r0, [r5, #0x2c]
	ldr r0, [r4, #4]
	str r0, [r5, #0x30]
	b _0801D238
.Lcommon_mainseq_4_Case26:
	ldr r0, [r4, #4]
	cmp r0, #0
	bne _0801D198
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801D1A6
_0801D198:
	ldr r0, _0801D1C0
	movs r1, #0x80
	lsls r1, r1, #2
	ldr r2, _0801D1C4
	movs r3, #1
	bl AGBAssert
_0801D1A6:
	ldr r4, [r5, #0x18]
	bl GetSavedWonderCard
	adds r1, r0, #0
	adds r0, r4, #0
	movs r2, #0xa4
	bl memcpy
	ldr r0, [r5, #0x18]
	bl WonderCard_ResetInternalReceivedFlag
	b _0801D238
	.align 2, 0
_0801D1C0: .4byte sDebugFile_MEventServer
_0801D1C4: .4byte sAssert_MEventCmdFlagFalseParameterNull
.Lcommon_mainseq_4_Case27:
	ldr r0, [r4, #4]
	cmp r0, #0
	bne _0801D1D4
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801D1E0
_0801D1D4:
	ldr r0, _0801D1F4
	ldr r1, _0801D1F8
	ldr r2, _0801D1FC
	movs r3, #1
	bl AGBAssert
_0801D1E0:
	ldr r4, [r5, #0x1c]
	bl GetSavedWonderNews
	adds r1, r0, #0
	adds r0, r4, #0
_0801D1EA:
	movs r2, #0xe0
	bl memcpy
	b _0801D238
	.align 2, 0
_0801D1F4: .4byte sDebugFile_MEventServer
_0801D1F8: .4byte 0x00000206
_0801D1FC: .4byte sAssert_MEventCmdFlagFalseParameterNull
.Lcommon_mainseq_4_Case28:
	ldr r0, [r4, #4]
	cmp r0, #0
	bne _0801D20C
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _0801D218
_0801D20C:
	ldr r0, _0801D220
	ldr r1, _0801D224
	ldr r2, _0801D228
	movs r3, #1
	bl AGBAssert
_0801D218:
	bl GetSavedRamScriptIfValid
	str r0, [r5, #0x24]
	b _0801D238
	.align 2, 0
_0801D220: .4byte sDebugFile_MEventServer
_0801D224: .4byte 0x0000020B
_0801D228: .4byte sAssert_MEventCmdFlagFalseParameterNull
.Lcommon_mainseq_4_Case29:
	ldr r2, [r4, #8]
	ldr r3, [r4, #4]
	adds r0, r5, #0
	movs r1, #0x1b
	bl mevent_srv_common_init_send
_0801D238:
	movs r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	thumb_func_end common_mainseq_4

	thumb_func_start mevent_srv_exec_common
mevent_srv_exec_common: @ 0x0801D240
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r0, [r4, #8]
	cmp r0, #4
	bls _0801D258
	ldr r0, _0801D284
	movs r1, #0x8a
	lsls r1, r1, #2
	ldr r2, _0801D288
	movs r3, #1
	bl AGBAssert
_0801D258:
	ldr r1, _0801D28C
	ldr r0, [r4, #8]
	lsls r0, r0, #2
	adds r0, r0, r1
	ldr r1, [r0]
	adds r0, r4, #0
	bl _call_via_r1
	adds r5, r0, #0
	ldr r0, [r4, #8]
	cmp r0, #4
	bls _0801D27C
	ldr r0, _0801D284
	ldr r1, _0801D290
	ldr r2, _0801D288
	movs r3, #1
	bl AGBAssert
_0801D27C:
	adds r0, r5, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0801D284: .4byte sDebugFile_MEventServer
_0801D288: .4byte sAssert_MEventServerMainSeqInRange
_0801D28C: .4byte sMEventServerMainSeqFuncs
_0801D290: .4byte 0x0000022A
	thumb_func_end mevent_srv_exec_common
