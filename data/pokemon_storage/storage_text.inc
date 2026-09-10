@ Pokémon Storage System JP cancel text.

	@ src/pokemon_storage_system.c:8078 pokemon_storage_system_line_8078 (+5 aliases)
	.globl gText_DaycareLevelMenuCancel
gText_DaycareLevelMenuCancel: @ 0x082FC0FA
	.string "やめる{EOS}"
	.if (. - gText_DaycareLevelMenuCancel) > 0x4
	.error "gText_DaycareLevelMenuCancel may not grow beyond its original slot"
	.endif
	.if (. - gText_DaycareLevelMenuCancel) < 0x4
	.space 0x4 - (. - gText_DaycareLevelMenuCancel)
	.endif
