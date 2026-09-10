	.globl sInfoTextUnknownCategory
sInfoTextUnknownCategory: @ 0x085C8FA2
	@ Referenced by Pokedex data; exact 5-byte substructure is not yet proven.
	@ ROM bytes: AC AC AC AC AC
	.space 0x5, 0xAC
	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gEasyChatWord_Pokemon_Copy_Rom_5C8FA7
gEasyChatWord_Pokemon_Copy_Rom_5C8FA7: @ 0x085C8FA7
	.string "ポケモン{EOS}"
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5C8FA7) > 0x5
	.error "gEasyChatWord_Pokemon_Copy_Rom_5C8FA7 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5C8FA7) < 0x5
	.space 0x5 - (. - gEasyChatWord_Pokemon_Copy_Rom_5C8FA7)
	.endif
	.globl sInfoTextUnknownHeight
sInfoTextUnknownHeight: @ 0x085C8FAC
	@ Decoded text from ROM range: offset=0x5C8FAC, size=0x7
	.string "？？？,？m{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x085C8FB3: pokedex.s: Task_LoadInfoScreen
	.globl sInfoTextUnknownWeight
sInfoTextUnknownWeight: @ 0x085C8FB3
	@ analyzed canonical ROM range 0x085C8FB3-0x085C8FBA
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x8 bytes=8
	.byte 0xAC, 0xAC, 0xAC, 0xB8, 0xAC, 0xDF, 0xDB, 0xFF
	.globl sInfoTextOwnedCategory
sInfoTextOwnedCategory: @ 0x085C8FBB
	.space 0x5, 0x00

	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gEasyChatWord_Pokemon_Copy_Rom_5C8FC0
gEasyChatWord_Pokemon_Copy_Rom_5C8FC0: @ 0x085C8FC0
	.string "ポケモン{EOS}"
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5C8FC0) > 0x5
	.error "gEasyChatWord_Pokemon_Copy_Rom_5C8FC0 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5C8FC0) < 0x5
	.space 0x5 - (. - gEasyChatWord_Pokemon_Copy_Rom_5C8FC0)
	.endif
