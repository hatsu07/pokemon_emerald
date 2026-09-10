	@ src/data/easy_chat/easy_chat_group_endings.h:64 easy_chat_group_endings_line_64
	.globl gEasyChatWordJP_Endings_Shimasu_Copy_Rom_5C8BEE
gEasyChatWordJP_Endings_Shimasu_Copy_Rom_5C8BEE: @ 0x085C8BEE
	.string "します{EOS}"
	.if (. - gEasyChatWordJP_Endings_Shimasu_Copy_Rom_5C8BEE) > 0x4
	.error "gEasyChatWordJP_Endings_Shimasu_Copy_Rom_5C8BEE may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Shimasu_Copy_Rom_5C8BEE) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Shimasu_Copy_Rom_5C8BEE)
	.endif

