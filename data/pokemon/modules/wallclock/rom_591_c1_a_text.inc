	@ asm/wallclock.s:727 Task_SetClock3
	.globl gText_IsThisTheCorrectTime
gText_IsThisTheCorrectTime: @ 0x08591C04
	.string "この　じかんで　よろしいですか？{EOS}"
	.if (. - gText_IsThisTheCorrectTime) > 0x11
	.error "gText_IsThisTheCorrectTime may not grow beyond its original slot"
	.endif
	.if (. - gText_IsThisTheCorrectTime) < 0x11
	.space 0x11 - (. - gText_IsThisTheCorrectTime)
	.endif

	@ src/strings.c:134 gMenuText_Confirm (+2 aliases)
	.globl gMenuText_Confirm_Copy_Rom_591C15
gMenuText_Confirm_Copy_Rom_591C15: @ 0x08591C15
	.string "けってい{EOS}"
	.if (. - gMenuText_Confirm_Copy_Rom_591C15) > 0x5
	.error "gMenuText_Confirm_Copy_Rom_591C15 may not grow beyond its original slot"
	.endif
	.if (. - gMenuText_Confirm_Copy_Rom_591C15) < 0x5
	.space 0x5 - (. - gMenuText_Confirm_Copy_Rom_591C15)
	.endif

	@ asm/wallclock.s:530 CB2_ViewWallClock
	.globl gText_Cancel4
gText_Cancel4: @ 0x08591C1A
	.string "もどる　{EOS}"
	.if (. - gText_Cancel4) > 0x5
	.error "gText_Cancel4 may not grow beyond its original slot"
	.endif
	.if (. - gText_Cancel4) < 0x5
	.space 0x5 - (. - gText_Cancel4)
	.endif
	.space 0x1, 0x00
