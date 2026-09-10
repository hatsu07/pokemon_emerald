
	@ asm/pokemon_jump.s:7967 PrintPokemonJumpRecordsText (+1 aliases)
	.globl gText_JumpsInARow
gText_JumpsInARow: @ 0x085CCE0F
	.string "さいこう　ジャンプかいすう{EOS}"
	.if (. - gText_JumpsInARow) > 0xe
	.error "gText_JumpsInARow may not grow beyond its original slot"
	.endif
	.if (. - gText_JumpsInARow) < 0xe
	.space 0xe - (. - gText_JumpsInARow)
	.endif

	@ asm/pokemon_jump.s:7967 PrintPokemonJumpRecordsText (+2 aliases)
	.globl gText_BestScore2
gText_BestScore2: @ 0x085CCE1D
	.string "さいこう　とくてん{EOS}"
	.if (. - gText_BestScore2) > 0xa
	.error "gText_BestScore2 may not grow beyond its original slot"
	.endif
	.if (. - gText_BestScore2) < 0xa
	.space 0xa - (. - gText_BestScore2)
	.endif

	@ asm/pokemon_jump.s:7967 PrintPokemonJumpRecordsText (+1 aliases)
	.globl gText_ExcellentsInARow
gText_ExcellentsInARow: @ 0x085CCE27
	.string "れんぞく　EXCELLENT{EOS}"
	.if (. - gText_ExcellentsInARow) > 0xf
	.error "gText_ExcellentsInARow may not grow beyond its original slot"
	.endif
	.if (. - gText_ExcellentsInARow) < 0xf
	.space 0xf - (. - gText_ExcellentsInARow)
	.endif
