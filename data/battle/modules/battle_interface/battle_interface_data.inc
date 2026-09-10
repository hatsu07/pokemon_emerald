	@ pret/pokeemerald-jp direct xref for 0x085ABC38: battle_interface.s: AddTextPrinterAndCreateWindowOnHealthbox
	.globl gBattleInterfaceData_085ABC38
gBattleInterfaceData_085ABC38: @ 0x085ABC38
	@ analyzed canonical ROM range 0x085ABC38-0x085ABC3A
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x3 bytes=3
	.byte 0xFC, 0x02, 0x02
	@ src/battle_message.c:1475 gText_SafariBalls
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_SafariBalls
gText_SafariBalls: @ 0x085ABC3B
	.string "サファリボール{EOS}"
	.if (. - gText_SafariBalls) != 0x8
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
