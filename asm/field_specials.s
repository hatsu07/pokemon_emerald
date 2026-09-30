.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

.ifndef FIELD_SPECIALS_PART
	.set FIELD_SPECIALS_PART, 0
.endif

.if FIELD_SPECIALS_PART != 2 && FIELD_SPECIALS_PART != 3 && FIELD_SPECIALS_PART != 4


























	thumb_func_start PetalburgGymSpecial1
PetalburgGymSpecial1:
	push {lr}
	ldr r0, _08138974
	movs r1, #0
	strb r1, [r0]
	ldr r0, _08138978
	strb r1, [r0]
	movs r0, #0x2c
	bl PlaySE
	ldr r0, _0813897C
	movs r1, #8
	bl CreateTask
	pop {r0}
	bx r0
	.align 2, 0
_08138974: .4byte sSlidingDoorNextFrameCounter
_08138978: .4byte sSlidingDoorFrame
_0813897C: .4byte Task_PetalburgGym
	thumb_func_end PetalburgGymSpecial1

	thumb_func_start Task_PetalburgGym
Task_PetalburgGym:
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	ldr r0, _081389C8
	ldr r5, _081389CC
	ldrb r1, [r5]
	adds r0, r1, r0
	ldr r4, _081389D0
	ldrb r2, [r4]
	ldrb r0, [r0]
	cmp r0, r2
	bne _081389DC
	ldr r0, _081389D4
	ldrb r0, [r0]
	ldr r2, _081389D8
	lsls r1, r1, #1
	adds r1, r1, r2
	ldrh r1, [r1]
	bl PetalburgGymFunc
	movs r0, #0
	strb r0, [r4]
	ldrb r0, [r5]
	adds r0, #1
	strb r0, [r5]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #5
	bne _081389E0
	adds r0, r6, #0
	bl DestroyTask
	bl EnableBothScriptContexts
	b _081389E0
	.align 2, 0
_081389C8: .4byte sSlidingDoorNextFrameDelay
_081389CC: .4byte sSlidingDoorFrame
_081389D0: .4byte sSlidingDoorNextFrameCounter
_081389D4: .4byte gSpecialVar_0x8004
_081389D8: .4byte sPetalburgGymSlidingDoorMetatiles
_081389DC:
	adds r0, r2, #1
	strb r0, [r4]
_081389E0:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end Task_PetalburgGym

	thumb_func_start PetalburgGymFunc
PetalburgGymFunc:
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #0x10
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r1, #0x10
	lsrs r2, r1, #0x10
	movs r7, #0
	subs r0, #1
	cmp r0, #7
	bhi _08138AB0
	lsls r0, r0, #2
	ldr r1, _08138A0C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08138A0C: .4byte .LPetalburgGymFunc_JumpTable
.LPetalburgGymFunc_JumpTable: @ jump table
	.4byte .LPetalburgGymFunc_Case0 @ case 0
	.4byte .LPetalburgGymFunc_Case1 @ case 1
	.4byte .LPetalburgGymFunc_Case2 @ case 2
	.4byte .LPetalburgGymFunc_Case3 @ case 3
	.4byte .LPetalburgGymFunc_Case4 @ case 4
	.4byte .LPetalburgGymFunc_Case5 @ case 5
	.4byte .LPetalburgGymFunc_Case6 @ case 6
	.4byte .LPetalburgGymFunc_Case7 @ case 7
.LPetalburgGymFunc_Case0:
	movs r7, #2
	mov r1, sp
	movs r0, #1
	strh r0, [r1]
	movs r0, #7
	strh r0, [r1, #2]
	add r1, sp, #8
	movs r0, #0x68
	b _08138A84
.LPetalburgGymFunc_Case1:
	movs r7, #2
	mov r1, sp
	movs r0, #1
	strh r0, [r1]
	movs r0, #7
	strh r0, [r1, #2]
	add r1, sp, #8
	movs r0, #0x4e
	b _08138A84
.LPetalburgGymFunc_Case2:
	movs r7, #2
	mov r1, sp
	movs r0, #1
	strh r0, [r1]
	movs r0, #7
	strh r0, [r1, #2]
	add r1, sp, #8
	movs r0, #0x5b
	b _08138A84
.LPetalburgGymFunc_Case3:
	movs r7, #1
	mov r1, sp
	movs r0, #7
	strh r0, [r1]
	add r1, sp, #8
	movs r0, #0x27
	b _08138AAE
.LPetalburgGymFunc_Case4:
	movs r7, #2
	mov r1, sp
	movs r0, #1
	strh r0, [r1]
	movs r0, #7
	strh r0, [r1, #2]
	add r1, sp, #8
	movs r0, #0x34
_08138A84:
	strh r0, [r1]
	strh r0, [r1, #2]
	b _08138AB0
.LPetalburgGymFunc_Case5:
	movs r7, #1
	mov r0, sp
	strh r7, [r0]
	add r1, sp, #8
	movs r0, #0x41
	b _08138AAE
.LPetalburgGymFunc_Case6:
	movs r7, #1
	mov r1, sp
	movs r0, #7
	strh r0, [r1]
	add r1, sp, #8
	movs r0, #0xd
	b _08138AAE
.LPetalburgGymFunc_Case7:
	movs r7, #1
	mov r0, sp
	strh r7, [r0]
	add r1, sp, #8
	movs r0, #0x1a
_08138AAE:
	strh r0, [r1]
_08138AB0:
	movs r6, #0
	cmp r6, r7
	bhs _08138B02
	movs r1, #0xc0
	lsls r1, r1, #4
	adds r0, r1, #0
	adds r1, r2, #0
	orrs r1, r0
	lsls r1, r1, #0x10
	mov sb, r1
	adds r1, r2, #0
	adds r1, #8
	orrs r1, r0
	lsls r1, r1, #0x10
	mov r8, r1
_08138ACE:
	lsls r1, r6, #1
	mov r3, sp
	adds r5, r3, r1
	ldrh r0, [r5]
	adds r0, #7
	add r4, sp, #8
	adds r4, r4, r1
	ldrh r1, [r4]
	adds r1, #7
	mov r3, sb
	lsrs r2, r3, #0x10
	bl MapGridSetMetatileIdAt
	ldrh r0, [r5]
	adds r0, #7
	ldrh r1, [r4]
	adds r1, #8
	mov r3, r8
	lsrs r2, r3, #0x10
	bl MapGridSetMetatileIdAt
	adds r0, r6, #1
	lsls r0, r0, #0x18
	lsrs r6, r0, #0x18
	cmp r6, r7
	blo _08138ACE
_08138B02:
	bl DrawWholeMapView
	add sp, #0x10
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	thumb_func_end PetalburgGymFunc

	thumb_func_start PetalburgGymSpecial2
PetalburgGymSpecial2:
	push {lr}
	ldr r0, _08138B28
	ldrb r0, [r0]
	ldr r1, _08138B2C
	ldrh r1, [r1, #8]
	bl PetalburgGymFunc
	pop {r0}
	bx r0
	.align 2, 0
_08138B28: .4byte gSpecialVar_0x8004
_08138B2C: .4byte sPetalburgGymSlidingDoorMetatiles
	thumb_func_end PetalburgGymSpecial2

	thumb_func_start ShowFieldMessageStringVar4
ShowFieldMessageStringVar4:
	push {lr}
	ldr r0, _08138B3C
	bl ShowFieldMessage
	pop {r0}
	bx r0
	.align 2, 0
_08138B3C: .4byte gStringVar4
	thumb_func_end ShowFieldMessageStringVar4

	thumb_func_start StorePlayerCoordsInVars
StorePlayerCoordsInVars:
	ldr r1, _08138B54
	ldr r0, _08138B58
	ldr r2, [r0]
	ldrh r0, [r2]
	strh r0, [r1]
	ldr r1, _08138B5C
	ldrh r0, [r2, #2]
	strh r0, [r1]
	bx lr
	.align 2, 0
_08138B54: .4byte gSpecialVar_0x8004
_08138B58: .4byte gSaveBlock1Ptr
_08138B5C: .4byte gSpecialVar_0x8005
	thumb_func_end StorePlayerCoordsInVars

	thumb_func_start GetPlayerTrainerIdOnesDigit
GetPlayerTrainerIdOnesDigit:
	push {lr}
	ldr r0, _08138B7C
	ldr r0, [r0]
	ldrb r1, [r0, #0xb]
	lsls r1, r1, #8
	ldrb r0, [r0, #0xa]
	orrs r0, r1
	movs r1, #0xa
	bl __umodsi3
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	pop {r1}
	bx r1
	.align 2, 0
_08138B7C: .4byte gSaveBlock2Ptr
	thumb_func_end GetPlayerTrainerIdOnesDigit

	thumb_func_start GetPlayerBigGuyGirlString
GetPlayerBigGuyGirlString:
	push {lr}
	ldr r0, _08138B98
	ldr r0, [r0]
	ldrb r0, [r0, #8]
	cmp r0, #0
	bne _08138BA4
	ldr r0, _08138B9C
	ldr r1, _08138BA0
	bl StringCopy
	b _08138BAC
	.align 2, 0
_08138B98: .4byte gSaveBlock2Ptr
_08138B9C: .4byte gStringVar1
_08138BA0: .4byte sText_BigGuy
_08138BA4:
	ldr r0, _08138BB0
	ldr r1, _08138BB4
	bl StringCopy
_08138BAC:
	pop {r0}
	bx r0
	.align 2, 0
_08138BB0: .4byte gStringVar1
_08138BB4: .4byte sText_BigGirl
	thumb_func_end GetPlayerBigGuyGirlString

	thumb_func_start GetRivalSonDaughterString
GetRivalSonDaughterString:
	push {lr}
	ldr r0, _08138BD0
	ldr r0, [r0]
	ldrb r0, [r0, #8]
	cmp r0, #0
	bne _08138BDC
	ldr r0, _08138BD4
	ldr r1, _08138BD8
	bl StringCopy
	b _08138BE4
	.align 2, 0
_08138BD0: .4byte gSaveBlock2Ptr
_08138BD4: .4byte gStringVar1
_08138BD8: .4byte sText_Daughter
_08138BDC:
	ldr r0, _08138BE8
	ldr r1, _08138BEC
	bl StringCopy
_08138BE4:
	pop {r0}
	bx r0
	.align 2, 0
_08138BE8: .4byte gStringVar1
_08138BEC: .4byte sText_Son
	thumb_func_end GetRivalSonDaughterString

	thumb_func_start GetBattleOutcome
GetBattleOutcome:
	ldr r0, _08138BF8
	ldrb r0, [r0]
	bx lr
	.align 2, 0
_08138BF8: .4byte gBattleOutcome
	thumb_func_end GetBattleOutcome

	thumb_func_start CableCarWarp
CableCarWarp:
	push {lr}
	sub sp, #4
	ldr r0, _08138C1C
	ldrh r0, [r0]
	cmp r0, #0
	beq _08138C20
	movs r2, #1
	rsbs r2, r2, #0
	movs r0, #4
	str r0, [sp]
	movs r0, #0x13
	movs r1, #0
	movs r3, #6
	bl SetWarpDestination
	b _08138C32
	.align 2, 0
_08138C1C: .4byte gSpecialVar_0x8004
_08138C20:
	movs r2, #1
	rsbs r2, r2, #0
	movs r0, #4
	str r0, [sp]
	movs r0, #0x13
	movs r1, #1
	movs r3, #6
	bl SetWarpDestination
_08138C32:
	add sp, #4
	pop {r0}
	bx r0
	thumb_func_end CableCarWarp

.endif

.if FIELD_SPECIALS_PART != 1 && FIELD_SPECIALS_PART != 4

	thumb_func_start CheckLeadMonCool
CheckLeadMonCool:
	push {lr}
	bl GetLeadMonIndex
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	movs r1, #0x64
	muls r0, r1, r0
	ldr r1, _08139094
	adds r0, r0, r1
	movs r1, #0x16
	bl GetMonData
	cmp r0, #0xc7
	bls _08139098
	movs r0, #1
	b _0813909A
	.align 2, 0
_08139094: .4byte gPlayerParty
_08139098:
	movs r0, #0
_0813909A:
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end CheckLeadMonCool

.endif

.if FIELD_SPECIALS_PART != 1 && FIELD_SPECIALS_PART != 3

.if FIELD_SPECIALS_PART == 4
.if FIELD_SPECIALS_PC_BOX_SIDE == 0



















































































.endif




















.endif

.endif
