.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

.ifndef FIELD_SPECIALS_PART
	.set FIELD_SPECIALS_PART, 0
.endif

.if FIELD_SPECIALS_PART != 2 && FIELD_SPECIALS_PART != 3 && FIELD_SPECIALS_PART != 4






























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
