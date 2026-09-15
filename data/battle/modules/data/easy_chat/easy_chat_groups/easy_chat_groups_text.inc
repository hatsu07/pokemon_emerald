		@ src/data/easy_chat/easy_chat_groups.h:176 easy_chat_groups_line_176
	.globl gText_EasyChatGroupPokemon2
gText_EasyChatGroupPokemon2: @ 0x08579ECF
	.string "ポケモン2{EOS}"
	.if (. - gText_EasyChatGroupPokemon2) > 0x6
	.error "gText_EasyChatGroupPokemon2 may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupPokemon2) < 0x6
	.space 0x6 - (. - gText_EasyChatGroupPokemon2)
	.endif
	.space 0x3, 0x00
