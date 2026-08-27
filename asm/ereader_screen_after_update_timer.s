.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start sub_081D4704
sub_081D4704: @ 0x081D4704
	push {r4, r5, lr}
	lsls r0, r0, #0x18
	lsrs r5, r0, #0x18
	lsls r0, r5, #2
	adds r0, r0, r5
	lsls r0, r0, #3
	ldr r1, _081D4728
	adds r4, r0, r1
	ldrb r0, [r4, #8]
	cmp r0, #0x1a
	bls _081D471C
	b _081D4B0A
_081D471C:
	lsls r0, r0, #2
	ldr r1, _081D472C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081D4728: .4byte 0x03005B68
_081D472C: .4byte 0x081D4730
_081D4730: @ jump table
	.4byte _081D479C @ case 0
	.4byte _081D47B8 @ case 1
	.4byte _081D47C8 @ case 2
	.4byte _081D47DC @ case 3
	.4byte _081D47EC @ case 4
	.4byte _081D4818 @ case 5
	.4byte _081D4850 @ case 6
	.4byte _081D48CC @ case 7
	.4byte _081D48E8 @ case 8
	.4byte _081D4910 @ case 9
	.4byte _081D492C @ case 10
	.4byte _081D495C @ case 11
	.4byte _081D4972 @ case 12
	.4byte _081D4988 @ case 13
	.4byte _081D49EA @ case 14
	.4byte _081D4A10 @ case 15
	.4byte _081D4A28 @ case 16
	.4byte _081D4A46 @ case 17
	.4byte _081D4A72 @ case 18
	.4byte _081D4A98 @ case 19
	.4byte _081D4AC8 @ case 20
	.4byte _081D4AD4 @ case 21
	.4byte _081D4AE0 @ case 22
	.4byte _081D4AB0 @ case 23
	.4byte _081D4B0A @ case 24
	.4byte _081D4B0A @ case 25
	.4byte _081D4AF8 @ case 26
_081D479C:
	adds r0, r4, #0
	adds r0, #9
	ldr r1, _081D47B4
	bl MG_PrintTextOnWindow1AndWaitButton
	cmp r0, #0
	bne _081D47AC
	b _081D4B0A
_081D47AC:
	movs r0, #1
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D47B4: .4byte 0x085CCEEC
_081D47B8:
	bl OpenEReaderLink
	adds r0, r4, #0
	bl sub_081D46DC
	movs r0, #2
	strb r0, [r4, #8]
	b _081D4B0A
_081D47C8:
	adds r0, r4, #0
	movs r1, #0xa
	bl UpdateTimer
	cmp r0, #0
	bne _081D47D6
	b _081D4B0A
_081D47D6:
	movs r0, #3
	strb r0, [r4, #8]
	b _081D4B0A
_081D47DC:
	bl IsChildConnected
	cmp r0, #0
	beq _081D47E6
	b _081D497C
_081D47E6:
	bl CloseLink
	b _081D48DC
_081D47EC:
	adds r0, r4, #0
	adds r0, #9
	ldr r1, _081D4810
	bl MG_PrintTextOnWindow1AndWaitButton
	cmp r0, #0
	bne _081D47FC
	b _081D4B0A
_081D47FC:
	ldr r0, _081D4814
	bl AddTextPrinterToWindow1
	adds r0, r4, #0
	bl sub_081D46DC
	movs r0, #5
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4810: .4byte gEreaderScreenData_085CCF0B
_081D4814: .4byte 0x085CCF2A
_081D4818:
	adds r0, r4, #0
	movs r1, #0x5a
	bl UpdateTimer
	cmp r0, #0
	beq _081D482E
	bl OpenEReaderLink
	movs r0, #6
	strb r0, [r4, #8]
	b _081D4B0A
_081D482E:
	ldr r0, _081D484C
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	bne _081D483C
	b _081D4B0A
_081D483C:
	adds r0, r4, #0
	bl sub_081D46DC
	movs r0, #5
	bl PlaySE
	b _081D49DA
	.align 2, 0
_081D484C: .4byte 0x03002360
_081D4850:
	ldr r0, _081D4870
	ldrh r1, [r0, #0x2e]
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _081D4874
	movs r0, #5
	bl PlaySE
	bl CloseLink
	adds r0, r4, #0
	bl sub_081D46DC
	b _081D49DA
	.align 2, 0
_081D4870: .4byte 0x03002360
_081D4874:
	bl GetLinkPlayerCount_2
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #1
	bls _081D4890
	adds r0, r4, #0
	bl sub_081D46DC
	bl CloseLink
	movs r0, #7
	strb r0, [r4, #8]
	b _081D4B0A
_081D4890:
	bl ValidateEReaderConnection
	cmp r0, #0
	beq _081D48AE
	movs r0, #5
	bl PlaySE
	bl CloseLink
	adds r0, r4, #0
	bl sub_081D46DC
	movs r0, #8
	strb r0, [r4, #8]
	b _081D4B0A
_081D48AE:
	adds r0, r4, #0
	movs r1, #0xa
	bl UpdateTimer
	cmp r0, #0
	bne _081D48BC
	b _081D4B0A
_081D48BC:
	bl CloseLink
	bl OpenEReaderLink
	adds r0, r4, #0
	bl sub_081D46DC
	b _081D4B0A
_081D48CC:
	adds r0, r4, #0
	adds r0, #9
	ldr r1, _081D48E4
	bl MG_PrintTextOnWindow1AndWaitButton
	cmp r0, #0
	bne _081D48DC
	b _081D4B0A
_081D48DC:
	movs r0, #4
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D48E4: .4byte 0x085CCF72
_081D48E8:
	ldr r0, _081D4900
	bl AddTextPrinterToWindow1
	ldr r0, _081D4904
	ldr r1, _081D4908
	ldr r2, _081D490C
	subs r1, r1, r2
	bl EReader_Load
	movs r0, #9
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4900: .4byte 0x085CCFAD
_081D4904: .4byte 0x03006110
_081D4908: .4byte gMultiBootProgram_EReader_End
_081D490C: .4byte gMultiBootProgram_EReader_Start
_081D4910:
	ldr r0, _081D4928
	bl EReader_Transfer
	strb r0, [r4, #0xe]
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081D4920
	b _081D4B0A
_081D4920:
	movs r0, #0xa
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4928: .4byte 0x03006110
_081D492C:
	ldr r0, _081D4954
	bl EReader_Reset
	ldrb r0, [r4, #0xe]
	cmp r0, #3
	bne _081D493A
	b _081D4A40
_081D493A:
	cmp r0, #1
	beq _081D4940
	b _081D4AEE
_081D4940:
	adds r0, r4, #0
	bl sub_081D46DC
	ldr r0, _081D4958
	bl AddTextPrinterToWindow1
	movs r0, #0xb
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4954: .4byte 0x03006110
_081D4958: .4byte 0x085CD036
_081D495C:
	movs r1, #0xd2
	lsls r1, r1, #2
	adds r0, r4, #0
	bl UpdateTimer
	cmp r0, #0
	bne _081D496C
	b _081D4B0A
_081D496C:
	movs r0, #0xc
	strb r0, [r4, #8]
	b _081D4B0A
_081D4972:
	bl OpenEReaderLink
	ldr r0, _081D4984
	bl AddTextPrinterToWindow1
_081D497C:
	movs r0, #0xd
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4984: .4byte 0x085CCFF2
_081D4988:
	adds r0, r4, #0
	adds r0, #9
	adds r1, r4, #0
	bl TryReceiveCard
	cmp r0, #5
	bls _081D4998
	b _081D4B0A
_081D4998:
	lsls r0, r0, #2
	ldr r1, _081D49A4
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_081D49A4: .4byte 0x081D49A8
_081D49A8: @ jump table
	.4byte _081D4B0A @ case 0
	.4byte _081D49D0 @ case 1
	.4byte _081D49C0 @ case 2
	.4byte _081D49F4 @ case 3
	.4byte _081D49F4 @ case 4
	.4byte _081D49E0 @ case 5
_081D49C0:
	ldr r0, _081D49CC
	bl AddTextPrinterToWindow1
	movs r0, #0xe
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D49CC: .4byte 0x085CCFAD
_081D49D0:
	movs r0, #5
	bl PlaySE
	bl CloseLink
_081D49DA:
	movs r0, #0x17
	strb r0, [r4, #8]
	b _081D4B0A
_081D49E0:
	bl CloseLink
	movs r0, #0x15
	strb r0, [r4, #8]
	b _081D4B0A
_081D49EA:
	bl HasLinkErrorOccurred
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081D49FA
_081D49F4:
	bl CloseLink
	b _081D4A40
_081D49FA:
	bl GetBlockReceivedStatus
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _081D4A06
	b _081D4B0A
_081D4A06:
	bl ResetBlockReceivedFlags
	movs r0, #0xf
	strb r0, [r4, #8]
	b _081D4B0A
_081D4A10:
	ldr r0, _081D4A24
	bl EReader_IsReceivedDataValid
	strb r0, [r4, #0xe]
	ldrb r0, [r4, #0xe]
	bl SetCloseLinkCallbackAndType
	movs r0, #0x10
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4A24: .4byte 0x0201C000
_081D4A28:
	ldr r0, _081D4A3C
	ldrb r0, [r0]
	cmp r0, #0
	bne _081D4B0A
	ldrb r0, [r4, #0xe]
	cmp r0, #1
	bne _081D4A40
	movs r0, #0x11
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4A3C: .4byte 0x030031C4
_081D4A40:
	movs r0, #0x14
	strb r0, [r4, #8]
	b _081D4B0A
_081D4A46:
	ldr r0, _081D4A64
	bl TryWriteTrainerHill
	cmp r0, #0
	beq _081D4A6C
	ldr r0, _081D4A68
	bl AddTextPrinterToWindow1
	adds r0, r4, #0
	bl sub_081D46DC
	movs r0, #0x12
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4A64: .4byte 0x0201C000
_081D4A68: .4byte 0x085CD010
_081D4A6C:
	movs r0, #0x16
	strb r0, [r4, #8]
	b _081D4B0A
_081D4A72:
	adds r0, r4, #0
	movs r1, #0x78
	bl UpdateTimer
	cmp r0, #0
	beq _081D4B0A
	ldr r0, _081D4A94
	bl AddTextPrinterToWindow1
	movs r0, #0xb9
	lsls r0, r0, #1
	bl PlayFanfare
	movs r0, #0x13
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4A94: .4byte 0x085CD01D
_081D4A98:
	bl IsFanfareTaskInactive
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _081D4B0A
	ldr r0, _081D4AAC
	ldrh r1, [r0, #0x2e]
	movs r0, #3
	ands r0, r1
	b _081D4ABA
	.align 2, 0
_081D4AAC: .4byte 0x03002360
_081D4AB0:
	adds r0, r4, #0
	adds r0, #9
	ldr r1, _081D4AC4
	bl MG_PrintTextOnWindow1AndWaitButton
_081D4ABA:
	cmp r0, #0
	beq _081D4B0A
	movs r0, #0x1a
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4AC4: .4byte 0x085CCF81
_081D4AC8:
	adds r0, r4, #0
	adds r0, #9
	ldr r1, _081D4AD0
	b _081D4AE6
	.align 2, 0
_081D4AD0: .4byte 0x085CCFB9
_081D4AD4:
	adds r0, r4, #0
	adds r0, #9
	ldr r1, _081D4ADC
	b _081D4AE6
	.align 2, 0
_081D4ADC: .4byte 0x085CCFD5
_081D4AE0:
	adds r0, r4, #0
	adds r0, #9
	ldr r1, _081D4AF4
_081D4AE6:
	bl MG_PrintTextOnWindow1AndWaitButton
	cmp r0, #0
	beq _081D4B0A
_081D4AEE:
	movs r0, #0
	strb r0, [r4, #8]
	b _081D4B0A
	.align 2, 0
_081D4AF4: .4byte 0x085CD043
_081D4AF8:
	ldr r0, [r4, #0x10]
	bl Free
	adds r0, r5, #0
	bl DestroyTask
	ldr r0, _081D4B10
	bl SetMainCallback2
_081D4B0A:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_081D4B10: .4byte 0x08018139
	thumb_func_end sub_081D4704
