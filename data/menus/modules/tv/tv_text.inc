
	@ asm/tv.s:16070 DoTVShowPokemonLotteryWinnerFlashReport
	.globl gText_Jackpot
gText_Jackpot: @ 0x085CBFEC
	.string "とく{EOS}"
	.if (. - gText_Jackpot) > 0x3
	.error "gText_Jackpot may not grow beyond its original slot"
	.endif
	.if (. - gText_Jackpot) < 0x3
	.space 0x3 - (. - gText_Jackpot)
	.endif

