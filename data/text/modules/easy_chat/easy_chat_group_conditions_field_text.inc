	@ src/data/easy_chat/easy_chat_group_conditions.h:124 easy_chat_group_conditions_line_124
	.globl gText_EasyChatGroupConditions_Okure
gText_EasyChatGroupConditions_Okure: @ 0x08257C35
	.string "おくれ"
	.byte EOS
	.if (. - gText_EasyChatGroupConditions_Okure) > 0x4
	.error "gText_EasyChatGroupConditions_Okure may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupConditions_Okure) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupConditions_Okure)
	.endif
