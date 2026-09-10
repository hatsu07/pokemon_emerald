	@ src/data/easy_chat/easy_chat_group_status.h:424 easy_chat_group_status_line_424 (+1 aliases)
	.globl gEasyChatWordJP_Status_Steel
gEasyChatWordJP_Status_Steel: @ 0x08574A63
	.string "はがね{EOS}"
	.if (. - gEasyChatWordJP_Status_Steel) > 0x4
	.error "gEasyChatWordJP_Status_Steel may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_Steel) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Status_Steel)
	.endif
