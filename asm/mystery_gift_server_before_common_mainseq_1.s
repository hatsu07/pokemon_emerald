.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	thumb_func_start mevent_srv_init_wnews
mevent_srv_init_wnews: @ 0x0801CB24
	push {r4, lr}
	ldr r4, _0801CB40
	movs r0, #0x60
	bl AllocZeroed
	str r0, [r4]
	ldr r1, _0801CB44
	movs r2, #0
	movs r3, #1
	bl mevent_srv_init_common
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801CB40: .4byte 0x02022930
_0801CB44: .4byte 0x082C4F60
	thumb_func_end mevent_srv_init_wnews

	thumb_func_start mevent_srv_new_wcard
mevent_srv_new_wcard: @ 0x0801CB48
	push {r4, lr}
	ldr r4, _0801CB64
	movs r0, #0x60
	bl AllocZeroed
	str r0, [r4]
	ldr r1, _0801CB68
	movs r2, #0
	movs r3, #1
	bl mevent_srv_init_common
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801CB64: .4byte 0x02022930
_0801CB68: .4byte 0x082C4FC0
	thumb_func_end mevent_srv_new_wcard

	thumb_func_start mevent_srv_common_do_exec
mevent_srv_common_do_exec: @ 0x0801CB6C
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r4, _0801CB7C
	ldr r0, [r4]
	cmp r0, #0
	bne _0801CB80
	movs r0, #3
	b _0801CBA0
	.align 2, 0
_0801CB7C: .4byte 0x02022930
_0801CB80:
	bl mevent_srv_exec_common
	adds r5, r0, #0
	cmp r5, #3
	bne _0801CB9E
	ldr r0, [r4]
	ldr r1, [r0, #4]
	strh r1, [r6]
	bl mevent_srv_free_resources
	ldr r0, [r4]
	bl Free
	movs r0, #0
	str r0, [r4]
_0801CB9E:
	adds r0, r5, #0
_0801CBA0:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
	thumb_func_end mevent_srv_common_do_exec

	thumb_func_start mevent_srv_init_common
mevent_srv_init_common: @ 0x0801CBA8
	push {r4, r5, r6, lr}
	mov r6, sb
	mov r5, r8
	push {r5, r6}
	adds r4, r0, #0
	adds r6, r1, #0
	mov r8, r2
	mov sb, r3
	movs r5, #0
	str r5, [r4]
	str r5, [r4, #8]
	movs r0, #0xa4
	bl AllocZeroed
	str r0, [r4, #0x18]
	movs r0, #0xe0
	bl AllocZeroed
	str r0, [r4, #0x1c]
	movs r0, #0x80
	lsls r0, r0, #3
	bl AllocZeroed
	str r0, [r4, #0x14]
	movs r0, #0x64
	bl AllocZeroed
	str r0, [r4, #0x20]
	str r6, [r4, #0x10]
	str r5, [r4, #0xc]
	adds r4, #0x38
	adds r0, r4, #0
	mov r1, r8
	mov r2, sb
	bl mevent_srv_sub_init
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	thumb_func_end mevent_srv_init_common

	thumb_func_start mevent_srv_free_resources
mevent_srv_free_resources: @ 0x0801CBFC
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #0x18]
	bl Free
	ldr r0, [r4, #0x1c]
	bl Free
	ldr r0, [r4, #0x14]
	bl Free
	ldr r0, [r4, #0x20]
	bl Free
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
	thumb_func_end mevent_srv_free_resources

	thumb_func_start mevent_srv_common_init_send
mevent_srv_common_init_send: @ 0x0801CC20
	push {r4, r5, r6, r7, lr}
	adds r5, r0, #0
	adds r6, r1, #0
	adds r7, r2, #0
	adds r4, r3, #0
	movs r0, #0x80
	lsls r0, r0, #3
	cmp r4, r0
	bls _0801CC3E
	ldr r0, _0801CC54
	ldr r1, _0801CC58
	ldr r2, _0801CC5C
	movs r3, #1
	bl AGBAssert
_0801CC3E:
	adds r0, r5, #0
	adds r0, #0x38
	adds r1, r6, #0
	adds r2, r7, #0
	adds r3, r4, #0
	bl mevent_srv_sub_init_send
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801CC54: .4byte 0x082C4A74
_0801CC58: .4byte 0x00000101
_0801CC5C: .4byte 0x082C4A84
	thumb_func_end mevent_srv_common_init_send

	thumb_func_start mevent_first_if_not_null_else_second
mevent_first_if_not_null_else_second: @ 0x0801CC60
	push {lr}
	cmp r0, #0
	bne _0801CC68
	adds r0, r1, #0
_0801CC68:
	pop {r1}
	bx r1
	thumb_func_end mevent_first_if_not_null_else_second

	thumb_func_start mevent_compare_pointers
mevent_compare_pointers: @ 0x0801CC6C
	push {lr}
	cmp r1, r0
	bhs _0801CC76
	movs r0, #0
	b _0801CC80
_0801CC76:
	cmp r1, r0
	beq _0801CC7E
	movs r0, #2
	b _0801CC80
_0801CC7E:
	movs r0, #1
_0801CC80:
	pop {r1}
	bx r1
	thumb_func_end mevent_compare_pointers

	thumb_func_start common_mainseq_0
common_mainseq_0: @ 0x0801CC84
	movs r1, #4
	str r1, [r0, #8]
	movs r0, #0
	bx lr
	thumb_func_end common_mainseq_0
