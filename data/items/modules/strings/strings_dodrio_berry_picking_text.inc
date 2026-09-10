
	@ asm/dodrio_berry_picking.s:10321 PrintRankedScores
	.globl gText_DodrioBerryPickingPointsSuffix
gText_DodrioBerryPickingPointsSuffix: @ 0x085CCDE7
	.string "てん{EOS}"
	.if (. - gText_DodrioBerryPickingPointsSuffix) > 0x3
	.error "gText_DodrioBerryPickingPointsSuffix may not grow beyond its original slot"
	.endif
	.if (. - gText_DodrioBerryPickingPointsSuffix) < 0x3
	.space 0x3 - (. - gText_DodrioBerryPickingPointsSuffix)
	.endif

