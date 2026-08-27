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
