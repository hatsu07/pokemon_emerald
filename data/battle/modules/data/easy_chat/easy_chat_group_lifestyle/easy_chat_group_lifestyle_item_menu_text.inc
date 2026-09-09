	@ src/item_menu.c:304 item_menu_line_304
	.globl gText_ItemActionShow
gText_ItemActionShow: @ 0x085C93CC
	.string "みせる{EOS}"
	.if (. - gText_ItemActionShow) > 0x4
	.error "gText_ItemActionShow may not grow beyond its original slot"
	.endif
	.if (. - gText_ItemActionShow) < 0x4
	.space 0x4 - (. - gText_ItemActionShow)
	.endif
