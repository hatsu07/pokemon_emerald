	@ src/battle_message.c canonical gText_SafariBalls
	@ Full JP string begins with {HIGHLIGHT DARK_GRAY}; preserve exact split payload.
	.globl gText_SafariBalls
gText_SafariBalls: @ 0x085ABC38
	.byte 0xFC, 0x02, 0x02 @ {HIGHLIGHT DARK_GRAY}
	.string "サファリボール{EOS}"
	.if (. - gText_SafariBalls) != 0xB
	.error "gText_SafariBalls must retain its original byte length"
	.endif

	@ asm/battle_interface.s:4834 UpdateLeftNoOfBallsTextOnHealthbox
	.globl gText_SafariBallLeftPrefix
gText_SafariBallLeftPrefix: @ 0x085ABC43
	.string "{HIGHLIGHT}{0x02}のこり　{EOS}"
	.if (. - gText_SafariBallLeftPrefix) > 0x8
	.error "gText_SafariBallLeftPrefix may not grow beyond its original slot"
	.endif
	.if (. - gText_SafariBallLeftPrefix) < 0x8
	.space 0x8 - (. - gText_SafariBallLeftPrefix)
	.endif

	@ asm/battle_interface.s:4844 UpdateLeftNoOfBallsTextOnHealthbox
	.globl gText_SafariBallCountSuffix
gText_SafariBallCountSuffix: @ 0x085ABC4B
	.string "{HIGHLIGHT}{0x02}こ{EOS}"
	.if (. - gText_SafariBallCountSuffix) > 0x5
	.error "gText_SafariBallCountSuffix may not grow beyond its original slot"
	.endif
	.if (. - gText_SafariBallCountSuffix) < 0x5
	.space 0x5 - (. - gText_SafariBallCountSuffix)
	.endif
