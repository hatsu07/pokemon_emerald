
	@ src/strings.c:654 gText_Sour2
	.globl gText_Sour2
gText_Sour2: @ 0x085CBFDF
	.string "すっぱ{EOS}"
	.if (. - gText_Sour2) > 0x4
	.error "gText_Sour2 may not grow beyond its original slot"
	.endif
	.if (. - gText_Sour2) < 0x4
	.space 0x4 - (. - gText_Sour2)
	.endif

	@ src/strings.c: gText_Single; used by DoTVShowPokemonBattleUpdate when battleType == 0
	.globl gText_Single
gText_Single: @ 0x085CBFE3
	.string "シングル{EOS}"
	.if (. - gText_Single) > 0x5
	.error "gText_Single may not grow beyond its original slot"
	.endif
	.if (. - gText_Single) < 0x5
	.space 0x5 - (. - gText_Single)
	.endif

	@ src/strings.c: gText_Double; used by DoTVShowPokemonBattleUpdate when battleType != 0
	.globl gText_Double
gText_Double: @ 0x085CBFE8
	.string "ダブル{EOS}"
	.if (. - gText_Double) > 0x4
	.error "gText_Double may not grow beyond its original slot"
	.endif
	.if (. - gText_Double) < 0x4
	.space 0x4 - (. - gText_Double)
	.endif
