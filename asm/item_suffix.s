.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified


	thumb_func_start ApplyNewEncryptionKeyToBagItems
ApplyNewEncryptionKeyToBagItems:
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	mov r8, r0
	movs r1, #0
	ldr r0, _080D5E64
	mov sb, r0
_080D5E22:
	movs r6, #0
	lsls r5, r1, #3
	mov r2, sb
	adds r0, r5, r2
	adds r7, r1, #1
	ldrb r0, [r0, #4]
	cmp r6, r0
	bhs _080D5E50
	ldr r2, _080D5E64
_080D5E34:
	adds r4, r5, r2
	lsls r1, r6, #2
	ldr r0, [r4]
	adds r0, r0, r1
	adds r0, #2
	mov r1, r8
	str r2, [sp]
	bl ApplyNewEncryptionKeyToHword
	adds r6, #1
	ldr r2, [sp]
	ldrb r4, [r4, #4]
	cmp r6, r4
	blo _080D5E34
_080D5E50:
	adds r1, r7, #0
	cmp r1, #4
	bls _080D5E22
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080D5E64: .4byte gBagPockets
	thumb_func_end ApplyNewEncryptionKeyToBagItems

	thumb_func_start ApplyNewEncryptionKeyToBagItems_
ApplyNewEncryptionKeyToBagItems_:
	push {lr}
	bl ApplyNewEncryptionKeyToBagItems
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end ApplyNewEncryptionKeyToBagItems_

	thumb_func_start SetBagItemsPointers
SetBagItemsPointers:
	push {r4, lr}
	ldr r1, _080D5EC0
	ldr r0, _080D5EC4
	ldr r2, [r0]
	movs r3, #0xac
	lsls r3, r3, #3
	adds r0, r2, r3
	str r0, [r1]
	movs r3, #0x1e
	strb r3, [r1, #4]
	movs r4, #0xbb
	lsls r4, r4, #3
	adds r0, r2, r4
	str r0, [r1, #0x20]
	adds r0, r1, #0
	adds r0, #0x24
	strb r3, [r0]
	movs r3, #0xca
	lsls r3, r3, #3
	adds r0, r2, r3
	str r0, [r1, #8]
	movs r0, #0x10
	strb r0, [r1, #0xc]
	adds r4, #0xb8
	adds r0, r2, r4
	str r0, [r1, #0x10]
	movs r0, #0x40
	strb r0, [r1, #0x14]
	movs r0, #0xf2
	lsls r0, r0, #3
	adds r2, r2, r0
	str r2, [r1, #0x18]
	movs r0, #0x2e
	strb r0, [r1, #0x1c]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080D5EC0: .4byte gBagPockets
_080D5EC4: .4byte gSaveBlock1Ptr
	thumb_func_end SetBagItemsPointers

	thumb_func_start CopyItemName
CopyItemName:
	push {r4, lr}
	adds r4, r1, #0
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #0xaf
	bne _080D5EF0
	movs r0, #0x2b
	bl GetBerryInfo
	adds r1, r0, #0
	adds r0, r4, #0
	bl StringCopy
	ldr r1, _080D5EEC
	adds r0, r4, #0
	bl StringAppend
	b _080D5EFC
	.align 2, 0
_080D5EEC: .4byte gText_ItemBerryNameSuffix
_080D5EF0:
	bl ItemId_GetName
	adds r1, r0, #0
	adds r0, r4, #0
	bl StringCopy
_080D5EFC:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end CopyItemName
