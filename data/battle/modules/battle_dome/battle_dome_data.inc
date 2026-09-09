
	@ asm/battle_dome.s:1959 BufferDomeRoundText (+3 aliases)
	.globl gText_BattleDomeRound1
gText_BattleDomeRound1: @ 0x085ABD22
	.string "1かい{EOS}"
	.if (. - gText_BattleDomeRound1) > 0x4
	.error "gText_BattleDomeRound1 may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleDomeRound1) < 0x4
	.space 0x4 - (. - gText_BattleDomeRound1)
	.endif

	@ asm/battle_dome.s:1959 BufferDomeRoundText (+3 aliases)
	.globl gText_BattleDomeRound2
gText_BattleDomeRound2: @ 0x085ABD26
	.string "2かい{EOS}"
	.if (. - gText_BattleDomeRound2) > 0x4
	.error "gText_BattleDomeRound2 may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleDomeRound2) < 0x4
	.space 0x4 - (. - gText_BattleDomeRound2)
	.endif

	@ asm/battle_dome.s:1959 BufferDomeRoundText (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_BattleDomeSemifinal
gText_BattleDomeSemifinal: @ 0x085ABD2A
	.string "じゅんけっしょう{EOS}"
	.if (. - gText_BattleDomeSemifinal) != 0x9
	.error "gText_BattleDomeSemifinal must retain its original byte length"
	.endif

	@ asm/battle_dome.s:1959 BufferDomeRoundText (+2 aliases)
	.globl gText_BattleDomeFinal
gText_BattleDomeFinal: @ 0x085ABD33
	.string "けっしょう{EOS}"
	.if (. - gText_BattleDomeFinal) > 0x6
	.error "gText_BattleDomeFinal may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleDomeFinal) < 0x6
	.space 0x6 - (. - gText_BattleDomeFinal)
	.endif
	.space 0x3, 0x00
