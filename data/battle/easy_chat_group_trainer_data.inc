	@ src/data/easy_chat/easy_chat_group_trainer.h:88 easy_chat_group_trainer_line_88 (+7 aliases)
	.globl gEasyChatWord_Pokemon_Copy_Rom_5CB7C9
gEasyChatWord_Pokemon_Copy_Rom_5CB7C9: @ 0x085CB7C9
	.string "ポケモン{EOS}"
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5CB7C9) > 0x5
	.error "gEasyChatWord_Pokemon_Copy_Rom_5CB7C9 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Pokemon_Copy_Rom_5CB7C9) < 0x5
	.space 0x5 - (. - gEasyChatWord_Pokemon_Copy_Rom_5CB7C9)
	.endif

