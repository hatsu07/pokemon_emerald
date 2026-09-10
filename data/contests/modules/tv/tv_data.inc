
	@ src/strings.c: gText_Slots; used by DoTVShowFindThatGamer
	.globl gText_Slots
gText_Slots: @ 0x085CBFAD
	.string "スロット{EOS}"
	.if (. - gText_Slots) > 0x5
	.error "gText_Slots may not grow beyond its original slot"
	.endif
	.if (. - gText_Slots) < 0x5
	.space 0x5 - (. - gText_Slots)
	.endif

	@ src/strings.c: gText_Roulette; used by DoTVShowFindThatGamer
	.globl gText_Roulette
gText_Roulette: @ 0x085CBFB2
	.string "ルーレット{EOS}"
	.if (. - gText_Roulette) > 0x6
	.error "gText_Roulette may not grow beyond its original slot"
	.endif
	.if (. - gText_Roulette) < 0x6
	.space 0x6 - (. - gText_Roulette)
	.endif

	@ src/strings.c: gText_Good; used by DoTVShow3CheersForPokeblocks
	.globl gText_Good
gText_Good: @ 0x085CBFB8
	.string "いい{EOS}"
	.if (. - gText_Good) > 0x3
	.error "gText_Good may not grow beyond its original slot"
	.endif
	.if (. - gText_Good) < 0x3
	.space 0x3 - (. - gText_Good)
	.endif

	@ src/strings.c: gText_VeryGood; used by DoTVShow3CheersForPokeblocks
	.globl gText_VeryGood
gText_VeryGood: @ 0x085CBFBB
	.string "おいしい{EOS}"
	.if (. - gText_VeryGood) > 0x5
	.error "gText_VeryGood may not grow beyond its original slot"
	.endif
	.if (. - gText_VeryGood) < 0x5
	.space 0x5 - (. - gText_VeryGood)
	.endif
