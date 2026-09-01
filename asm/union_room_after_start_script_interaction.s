.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start GetActivePartnersInfo
GetActivePartnersInfo: @ 0x08017C98
	push {r4, lr}
	movs r3, #0x80
	movs r2, #0
	ldr r4, [r0, #0xc]
_08017CA0:
	lsls r0, r2, #3
	subs r0, r0, r2
	lsls r0, r0, #2
	adds r1, r4, r0
	ldrb r0, [r1, #0x18]
	lsls r0, r0, #0x1f
	cmp r0, #0
	beq _08017CC8
	ldrb r0, [r1, #0xb]
	lsls r0, r0, #0x1f
	lsrs r0, r0, #0x1f
	lsls r0, r0, #3
	orrs r3, r0
	ldrb r1, [r1, #2]
	movs r0, #7
	ands r0, r1
	orrs r3, r0
	lsls r0, r3, #0x18
	lsrs r3, r0, #0x18
	b _08017CD2
_08017CC8:
	adds r0, r2, #1
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #3
	bls _08017CA0
_08017CD2:
	adds r0, r3, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end GetActivePartnersInfo



@ Zero-byte data aliases required by union_room_partner_trainer_card.c
	.globl gTrainerCards
	.set gTrainerCards, 0x020397F8
