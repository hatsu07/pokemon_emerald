	@ asm/dodrio_berry_picking.s:10242 PrintRankedScores
	.globl gText_DodrioBerryPickingRank1
gText_DodrioBerryPickingRank1: @ 0x085CCD77
	.string "1:{EOS}"
	.if (. - gText_DodrioBerryPickingRank1) > 0x3
	.error "gText_DodrioBerryPickingRank1 may not grow beyond its original slot"
	.endif
	.if (. - gText_DodrioBerryPickingRank1) < 0x3
	.space 0x3 - (. - gText_DodrioBerryPickingRank1)
	.endif

	@ asm/dodrio_berry_picking.s:10242 PrintRankedScores (+1 aliases)
	.globl gText_DodrioBerryPickingRank2
gText_DodrioBerryPickingRank2: @ 0x085CCD7A
	.string "2:{EOS}"
	.if (. - gText_DodrioBerryPickingRank2) > 0x3
	.error "gText_DodrioBerryPickingRank2 may not grow beyond its original slot"
	.endif
	.if (. - gText_DodrioBerryPickingRank2) < 0x3
	.space 0x3 - (. - gText_DodrioBerryPickingRank2)
	.endif

	@ asm/dodrio_berry_picking.s:10242 PrintRankedScores (+1 aliases)
	.globl gText_DodrioBerryPickingRank3
gText_DodrioBerryPickingRank3: @ 0x085CCD7D
	.string "3:{EOS}"
	.if (. - gText_DodrioBerryPickingRank3) > 0x3
	.error "gText_DodrioBerryPickingRank3 may not grow beyond its original slot"
	.endif
	.if (. - gText_DodrioBerryPickingRank3) < 0x3
	.space 0x3 - (. - gText_DodrioBerryPickingRank3)
	.endif

	@ asm/dodrio_berry_picking.s:10242 PrintRankedScores (+1 aliases)
	.globl gText_DodrioBerryPickingRank4
gText_DodrioBerryPickingRank4: @ 0x085CCD80
	.string "4:{EOS}"
	.if (. - gText_DodrioBerryPickingRank4) > 0x3
	.error "gText_DodrioBerryPickingRank4 may not grow beyond its original slot"
	.endif
	.if (. - gText_DodrioBerryPickingRank4) < 0x3
	.space 0x3 - (. - gText_DodrioBerryPickingRank4)
	.endif

	@ asm/dodrio_berry_picking.s:10242 PrintRankedScores (+1 aliases)
	.globl gText_DodrioBerryPickingRank5
gText_DodrioBerryPickingRank5: @ 0x085CCD83
	.string "5:{EOS}"
	.if (. - gText_DodrioBerryPickingRank5) > 0x3
	.error "gText_DodrioBerryPickingRank5 may not grow beyond its original slot"
	.endif
	.if (. - gText_DodrioBerryPickingRank5) < 0x3
	.space 0x3 - (. - gText_DodrioBerryPickingRank5)
	.endif
