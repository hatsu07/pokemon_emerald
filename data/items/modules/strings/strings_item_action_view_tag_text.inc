	@ src/item_menu.c:302 item_menu_line_302
	.globl gText_ItemActionViewTag
gText_ItemActionViewTag: @ 0x085C93B5
	.string "タグをみる{EOS}"
	.if (. - gText_ItemActionViewTag) > 0x6
	.error "gText_ItemActionViewTag may not grow beyond its original slot"
	.endif
	.if (. - gText_ItemActionViewTag) < 0x6
	.space 0x6 - (. - gText_ItemActionViewTag)
	.endif

	@ src/strings.c:134 gMenuText_Confirm (+2 aliases)
	.globl gText_PartyMenuConfirm
gText_PartyMenuConfirm: @ 0x085C93BB
	.string "けってい{EOS}"
	.if (. - gText_PartyMenuConfirm) > 0x5
	.error "gText_PartyMenuConfirm may not grow beyond its original slot"
	.endif
	.if (. - gText_PartyMenuConfirm) < 0x5
	.space 0x5 - (. - gText_PartyMenuConfirm)
	.endif
	@ Decoded text from ROM range: offset=0x5C93C0, size=0x4
	.string "おりる{EOS}"
