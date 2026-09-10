	@ src/pokemon_storage_system.c:8078 pokemon_storage_system_line_8078 (+5 aliases)
	.globl sText_Cancel
sText_Cancel: @ 0x08300ABD
	.string "やめる{EOS}"
	.if (. - sText_Cancel) > 0x4
	.error "sText_Cancel may not grow beyond its original slot"
	.endif
	.if (. - sText_Cancel) < 0x4
	.space 0x4 - (. - sText_Cancel)
	.endif
	@ src/strings.c:305 gText_ChoosePokemon
	.globl gText_ChoosePokemon
gText_ChoosePokemon: @ 0x08300AC1
	.string "ポケモンを えらんで ください{EOS}"
	.if (. - gText_ChoosePokemon) > 0x10
	.error "gText_ChoosePokemon may not grow beyond its original slot"
	.endif
	.if (. - gText_ChoosePokemon) < 0x10
	.space 0x10 - (. - gText_ChoosePokemon)
	.endif
	@ src/data/party_menu.h:796 party_menu_line_796 (+2 aliases)
	.globl sText_Summary
sText_Summary: @ 0x08300AD1
	.string "つよさをみる{EOS}"
	.if (. - sText_Summary) > 0x7
	.error "sText_Summary may not grow beyond its original slot"
	.endif
	.if (. - sText_Summary) < 0x7
	.space 0x7 - (. - sText_Summary)
	.endif
	@ src/data/trade.h: sActionTexts[TEXT_TRADE]
	.globl sText_Trade
sText_Trade: @ 0x08300AD8
	.string "こうかんにだす{EOS}"
	.if (. - sText_Trade) > 0x8
	.error "sText_Trade may not grow beyond its original slot"
	.endif
	.if (. - sText_Trade) < 0x8
	.space 0x8 - (. - sText_Trade)
	.endif

	@ src/data/trade.h: sActionTexts[TEXT_CANCEL_TRADE]
	.globl sText_CancelTrade
sText_CancelTrade: @ 0x08300AE0
	.string "こうかん　を　やめますか？{EOS}"
	.if (. - sText_CancelTrade) > 0xE
	.error "sText_CancelTrade may not grow beyond its original slot"
	.endif
	.if (. - sText_CancelTrade) < 0xE
	.space 0xE - (. - sText_CancelTrade)
	.endif
