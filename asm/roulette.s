.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified
	thumb_func_start SpriteCB_Taillow
SpriteCB_Taillow:
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _0814539C
	ldr r3, [r0]
	ldr r1, [r3, #0x38]
	movs r2, #0x2e
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bne _081453A8
	movs r0, #0x34
	ldrsh r2, [r1, r0]
	ldr r1, _081453A0
	ldrb r0, [r3, #4]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x19
	adds r0, r0, r1
	ldrh r0, [r0, #0x12]
	adds r0, #0x5a
	cmp r2, r0
	bne _0814540A
	ldr r2, _081453A4
	movs r0, #0x3a
	ldrsh r1, [r4, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	movs r3, #0x34
	b _081453D2
	.align 2, 0
_0814539C: .4byte sRoulette
_081453A0: .4byte sRouletteTables
_081453A4: .4byte gSprites
_081453A8:
	movs r0, #0x34
	ldrsh r2, [r1, r0]
	ldr r1, _08145410
	ldrb r0, [r3, #4]
	lsls r0, r0, #0x1e
	lsrs r0, r0, #0x19
	adds r0, r0, r1
	ldrh r0, [r0, #0x14]
	movs r1, #0x87
	lsls r1, r1, #1
	adds r0, r0, r1
	cmp r2, r0
	bne _0814540A
	ldr r2, _08145414
	movs r0, #0x3a
	ldrsh r1, [r4, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	movs r3, #0x2e
_081453D2:
	strh r3, [r0, #0x30]
	movs r0, #0x36
	ldrsh r1, [r4, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	strh r3, [r0, #0x30]
	movs r0, #0x3a
	ldrsh r1, [r4, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r2, #0x1c
	adds r0, r0, r2
	ldr r1, _08145418
	str r1, [r0]
	movs r0, #0x36
	ldrsh r1, [r4, r0]
	lsls r0, r1, #4
	adds r0, r0, r1
	lsls r0, r0, #2
	adds r0, r0, r2
	ldr r1, _0814541C
	str r1, [r0]
	movs r0, #0x2b
	bl m4aSongNumStart
_0814540A:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08145410: .4byte sRouletteTables
_08145414: .4byte gSprites
_08145418: .4byte SpriteCB_TaillowShadow_FlyIn
_0814541C: .4byte SpriteCB_Taillow_FlyIn
	thumb_func_end SpriteCB_Taillow

