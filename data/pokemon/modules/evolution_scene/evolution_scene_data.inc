
	@ asm/evolution_scene.s:1937 Task_EvolutionScene
	.globl gText_EvolutionStoppedMessage
gText_EvolutionStoppedMessage: @ 0x085ABB28
	.string "あれ……？\n{0xFD}{0x02}の　へんかが　とまった！\p{EOS}"
	.if (. - gText_EvolutionStoppedMessage) > 0x16
	.error "gText_EvolutionStoppedMessage may not grow beyond its original slot"
	.endif
	.if (. - gText_EvolutionStoppedMessage) < 0x16
	.space 0x16 - (. - gText_EvolutionStoppedMessage)
	.endif

	@ asm/evolution_scene.s:1927 Task_EvolutionScene
	.globl gText_EvolutionQuestionPause
gText_EvolutionQuestionPause: @ 0x085ABB3E
	.string "……？\p{EOS}"
	.if (. - gText_EvolutionQuestionPause) > 0x5
	.error "gText_EvolutionQuestionPause may not grow beyond its original slot"
	.endif
	.if (. - gText_EvolutionQuestionPause) < 0x5
	.space 0x5 - (. - gText_EvolutionQuestionPause)
	.endif
