
	@ src/data/easy_chat/easy_chat_group_conditions.h:172 easy_chat_group_conditions_line_172 (+1 aliases)
	.globl gEasyChatWordJP_Conditions_Saikou_Copy_Rom_5CBFC0
gEasyChatWordJP_Conditions_Saikou_Copy_Rom_5CBFC0: @ 0x085CBFC0
	.string "さいこう{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Saikou_Copy_Rom_5CBFC0) > 0x5
	.error "gEasyChatWordJP_Conditions_Saikou_Copy_Rom_5CBFC0 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Saikou_Copy_Rom_5CBFC0) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Saikou_Copy_Rom_5CBFC0)
	.endif

	@ src/data/script_menu.h:294 script_menu_line_294
	.globl gText_Rom_5CBFC5
gText_Rom_5CBFC5: @ 0x085CBFC5
	.string "いまいち{EOS}"
	.if (. - gText_Rom_5CBFC5) > 0x5
	.error "gText_Rom_5CBFC5 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CBFC5) < 0x5
	.space 0x5 - (. - gText_Rom_5CBFC5)
	.endif

	@ asm/tv.s:14229 DoTVShow3CheersForPokeblocks
	.globl gText_Rom_5CBFCA
gText_Rom_5CBFCA: @ 0x085CBFCA
	.string "まずい{EOS}"
	.if (. - gText_Rom_5CBFCA) > 0x4
	.error "gText_Rom_5CBFCA may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CBFCA) < 0x4
	.space 0x4 - (. - gText_Rom_5CBFCA)
	.endif

	@ asm/tv.s:14237 DoTVShow3CheersForPokeblocks
	.globl gText_Rom_5CBFCE
gText_Rom_5CBFCE: @ 0x085CBFCE
	.string "さいあく{EOS}"
	.if (. - gText_Rom_5CBFCE) > 0x5
	.error "gText_Rom_5CBFCE may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CBFCE) < 0x5
	.space 0x5 - (. - gText_Rom_5CBFCE)
	.endif

	@ asm/tv.s:14076 DoTVShow3CheersForPokeblocks
	.globl gText_Rom_5CBFD3
gText_Rom_5CBFD3: @ 0x085CBFD3
	.string "から{EOS}"
	.if (. - gText_Rom_5CBFD3) > 0x3
	.error "gText_Rom_5CBFD3 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CBFD3) < 0x3
	.space 0x3 - (. - gText_Rom_5CBFD3)
	.endif

	@ src/strings.c:651 gText_Dry2
	.globl gText_Dry2
gText_Dry2: @ 0x085CBFD6
	.string "しぶ{EOS}"
	.if (. - gText_Dry2) > 0x3
	.error "gText_Dry2 may not grow beyond its original slot"
	.endif
	.if (. - gText_Dry2) < 0x3
	.space 0x3 - (. - gText_Dry2)
	.endif

	@ asm/tv.s:14092 DoTVShow3CheersForPokeblocks
	.globl gText_Rom_5CBFD9
gText_Rom_5CBFD9: @ 0x085CBFD9
	.string "あま{EOS}"
	.if (. - gText_Rom_5CBFD9) > 0x3
	.error "gText_Rom_5CBFD9 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CBFD9) < 0x3
	.space 0x3 - (. - gText_Rom_5CBFD9)
	.endif

	@ asm/tv.s:14100 DoTVShow3CheersForPokeblocks
	.globl gText_Rom_5CBFDC
gText_Rom_5CBFDC: @ 0x085CBFDC
	.string "にが{EOS}"
	.if (. - gText_Rom_5CBFDC) > 0x3
	.error "gText_Rom_5CBFDC may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CBFDC) < 0x3
	.space 0x3 - (. - gText_Rom_5CBFDC)
	.endif
