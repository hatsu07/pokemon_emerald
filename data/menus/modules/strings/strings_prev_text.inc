
	@ src/data/easy_chat/easy_chat_group_conditions.h:172 easy_chat_group_conditions_line_172 (+1 aliases)
	.globl gEasyChatWordJP_Conditions_Saikou_Copy1
gEasyChatWordJP_Conditions_Saikou_Copy1: @ 0x085DD42A
	.string "さいこう{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Saikou_Copy1) > 0x5
	.error "gEasyChatWordJP_Conditions_Saikou_Copy1 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Saikou_Copy1) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Saikou_Copy1)
	.endif

	@ src/strings.c:895 gText_Prev
	.globl gText_Prev
gText_Prev: @ 0x085DD42F
	.string "ぜんかい{EOS}"
	.if (. - gText_Prev) > 0x5
	.error "gText_Prev may not grow beyond its original slot"
	.endif
	.if (. - gText_Prev) < 0x5
	.space 0x5 - (. - gText_Prev)
	.endif

