	@ src/data/easy_chat/easy_chat_group_people.h:304 easy_chat_group_people_line_304 (+1 aliases)
	.globl gEasyChatWordJP_People_Index50_Copy_Rom_5611EC
gEasyChatWordJP_People_Index50_Copy_Rom_5611EC: @ 0x085611EC
	.string "ちゃん{EOS}"
	.if (. - gEasyChatWordJP_People_Index50_Copy_Rom_5611EC) > 0x4
	.error "gEasyChatWordJP_People_Index50_Copy_Rom_5611EC may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_People_Index50_Copy_Rom_5611EC) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_People_Index50_Copy_Rom_5611EC)
	.endif
	@ analyzed canonical ROM range 0x085611F0-0x0856122B
	@ structured u16 table (semantic role inferred only to scalar width)
	.2byte 0x0000, 0x0000, 0x7500, 0x5652, 0x00FF, 0x0000, 0x1A00, 0x0000
	.2byte 0x0FFF, 0x0808, 0x0018, 0x003E, 0x0037, 0x002D, 0x013D, 0x0503
	.2byte 0x0A01, 0x3C0A, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	.2byte 0x0000, 0x0000, 0xFFFF, 0x0000, 0x016C, 0x7B59
