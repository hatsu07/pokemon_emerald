	@ src/data/easy_chat/easy_chat_group_conditions.h:100 easy_chat_group_conditions_line_100
	.globl gEasyChatWordJP_Conditions_Umai_Copy_Rom_5C9853
gEasyChatWordJP_Conditions_Umai_Copy_Rom_5C9853: @ 0x085C9853
	.string "うまい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Umai_Copy_Rom_5C9853) > 0x4
	.error "gEasyChatWordJP_Conditions_Umai_Copy_Rom_5C9853 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Umai_Copy_Rom_5C9853) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Umai_Copy_Rom_5C9853)
	.endif
	@ Decoded text from ROM range: offset=0x5C9857, size=0x5
	.string "こまかさ{EOS}"
