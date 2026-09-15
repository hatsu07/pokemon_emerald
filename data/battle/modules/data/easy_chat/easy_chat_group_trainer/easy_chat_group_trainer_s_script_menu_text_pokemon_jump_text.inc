	@ ANALYSIS: RAW_RANGE offset=0x5CAE6B, size=0x4
	.byte 0x39, 0x29, 0x39, 0x29

	@ src/data/easy_chat/easy_chat_group_trainer.h:16 easy_chat_group_trainer_line_16 (+2 aliases)
	.globl gEasyChatWord_Trade_Copy_Rom_5CAE6F
gEasyChatWord_Trade_Copy_Rom_5CAE6F: @ 0x085CAE6F
	.string "こうかん{EOS}"
	.if (. - gEasyChatWord_Trade_Copy_Rom_5CAE6F) > 0x5
	.error "gEasyChatWord_Trade_Copy_Rom_5CAE6F may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Trade_Copy_Rom_5CAE6F) < 0x5
	.space 0x5 - (. - gEasyChatWord_Trade_Copy_Rom_5CAE6F)
	.endif
@ Proven resegmentation of Pokemon Jump text 0x085CAE74-0x085CAE7F
.globl sScriptMenuText_PokemonJump
sScriptMenuText_PokemonJump: @ 0x085CAE74
.byte 0x70, 0x66, 0x9F, 0x59, 0x73, 0x7E, 0x44, 0x8D, 0x84, 0x7E, 0x9D, 0xFF
.if (. - sScriptMenuText_PokemonJump) != 0xC
.error "sScriptMenuText_PokemonJump must retain its proven 0xC-byte text span"
.endif
