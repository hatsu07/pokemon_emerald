.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start EReader_Load
EReader_Load: @ 0x081D43D0
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #4
	adds r5, r0, #0
	adds r6, r1, #0
	mov r8, r2
	mov r1, sp
	ldr r4, _081D4424
	ldrh r0, [r4]
	strh r0, [r1]
	movs r0, #0
	strh r0, [r4]
	ldr r1, _081D4428
	ldr r0, _081D442C
	str r0, [r1, #4]
	ldr r0, _081D4430
	str r0, [r1, #8]
	bl EReaderHelper_SaveRegsState
	bl sub_081D38B8
	ldr r2, _081D4434
	ldrh r0, [r2]
	movs r1, #4
	orrs r0, r1
	strh r0, [r2]
	mov r0, sp
	ldrh r0, [r0]
	strh r0, [r4]
	movs r0, #0
	strh r0, [r5]
	str r6, [r5, #4]
	mov r0, r8
	str r0, [r5, #8]
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_081D4424: .4byte 0x04000208
_081D4428: .4byte 0x030027B0
_081D442C: .4byte 0x081D362D
_081D4430: .4byte 0x081D361D
_081D4434: .4byte 0x04000200
	thumb_func_end EReader_Load

	thumb_func_start EReader_Reset
EReader_Reset: @ 0x081D4438
	push {r4, lr}
	sub sp, #4
	mov r1, sp
	ldr r4, _081D4464
	ldrh r0, [r4]
	strh r0, [r1]
	movs r0, #0
	strh r0, [r4]
	bl sub_081D38B8
	bl EReaderHelper_RestoreRegsState
	bl RestoreSerialTimer3IntrHandlers
	mov r0, sp
	ldrh r0, [r0]
	strh r0, [r4]
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081D4464: .4byte 0x04000208
	thumb_func_end EReader_Reset

	thumb_func_start EReader_Transfer
EReader_Transfer: @ 0x081D4468
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r5, #0
	ldr r1, [r4, #4]
	ldr r2, [r4, #8]
	movs r0, #1
	movs r3, #0
	bl EReaderHandleTransfer
	adds r1, r0, #0
	strh r1, [r4]
	movs r0, #0x13
	ands r0, r1
	cmp r0, #0x10
	bne _081D4488
	movs r5, #1
_081D4488:
	movs r0, #8
	ands r0, r1
	cmp r0, #0
	beq _081D4492
	movs r5, #2
_081D4492:
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _081D449C
	movs r5, #3
_081D449C:
	ldr r1, _081D44AC
	movs r0, #0
	strb r0, [r1]
	adds r0, r5, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_081D44AC: .4byte 0x030031E4
	thumb_func_end EReader_Transfer

	thumb_func_start OpenEReaderLink
OpenEReaderLink: @ 0x081D44B0
	push {lr}
	ldr r0, _081D44D4
	movs r2, #0x80
	lsls r2, r2, #6
	movs r1, #0
	bl memset
	ldr r1, _081D44D8
	ldr r2, _081D44DC
	adds r0, r2, #0
	strh r0, [r1]
	bl OpenLink
	movs r0, #1
	bl SetSuppressLinkErrorMessage
	pop {r0}
	bx r0
	.align 2, 0
_081D44D4: .4byte 0x0201C000
_081D44D8: .4byte 0x0202267E
_081D44DC: .4byte 0x00005503
	thumb_func_end OpenEReaderLink

	thumb_func_start ValidateEReaderConnection
ValidateEReaderConnection: @ 0x081D44E0
	push {lr}
	sub sp, #0xc
	mov r1, sp
	ldr r2, _081D4524
	ldrh r0, [r2]
	strh r0, [r1]
	movs r0, #0
	strh r0, [r2]
	ldr r0, _081D4528
	ldr r1, [r0, #4]
	ldr r0, [r0]
	str r0, [sp, #4]
	str r1, [sp, #8]
	mov r0, sp
	ldrh r0, [r0]
	strh r0, [r2]
	add r2, sp, #4
	ldrh r1, [r2]
	ldr r0, _081D452C
	cmp r1, r0
	bne _081D4538
	ldrh r1, [r2, #2]
	ldr r0, _081D4530
	cmp r1, r0
	bne _081D4538
	ldrh r1, [r2, #4]
	ldr r0, _081D4534
	cmp r1, r0
	bne _081D4538
	ldrh r0, [r2, #6]
	cmp r0, r1
	bne _081D4538
	movs r0, #1
	b _081D453A
	.align 2, 0
_081D4524: .4byte 0x04000208
_081D4528: .4byte 0x03003214
_081D452C: .4byte 0x0000B9A0
_081D4530: .4byte 0x0000CCD0
_081D4534: .4byte 0x0000FFFF
_081D4538:
	movs r0, #0
_081D453A:
	add sp, #0xc
	pop {r1}
	bx r1
	thumb_func_end ValidateEReaderConnection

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

	thumb_func_start task_add_00_ereader
task_add_00_ereader: @ 0x081D4694
	push {r4, lr}
	ldr r0, _081D46D4
	movs r1, #0
	bl CreateTask
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r4, r0, #2
	adds r4, r4, r0
	lsls r4, r4, #3
	ldr r0, _081D46D8
	adds r4, r4, r0
	movs r0, #0
	strb r0, [r4, #8]
	strb r0, [r4, #9]
	strb r0, [r4, #0xa]
	strb r0, [r4, #0xb]
	strb r0, [r4, #0xc]
	strb r0, [r4, #0xd]
	movs r1, #0
	strh r0, [r4]
	strh r0, [r4, #2]
	strh r0, [r4, #4]
	strh r0, [r4, #6]
	strb r1, [r4, #0xe]
	movs r0, #0x40
	bl AllocZeroed
	str r0, [r4, #0x10]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_081D46D4: .4byte 0x081D4705
_081D46D8: .4byte 0x03005B68
	thumb_func_end task_add_00_ereader

	thumb_func_start sub_081D46DC
sub_081D46DC: @ 0x081D46DC
	movs r1, #0
	strh r1, [r0]
	bx lr
	.align 2, 0
	thumb_func_end sub_081D46DC
