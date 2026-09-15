	@ src/pokemon_storage_system.c:8078 pokemon_storage_system_line_8078 (+5 aliases)
	@ Unreferenced standalone raw symbol removed; byte stream preserved.
	.string "やめる{EOS}"
	@ src/pokenav_match_call_list.c:39 gText_CallCantBeMadeHere
	.globl gText_CallCantBeMadeHere
gText_CallCantBeMadeHere: @ 0x085CB6D1
	.string "ここでは あいてを よびだす ことが\nできないようだ{EOS}"
	.if (. - gText_CallCantBeMadeHere) > 0x1b
	.error "gText_CallCantBeMadeHere may not grow beyond its original slot"
	.endif
	.if (. - gText_CallCantBeMadeHere) < 0x1b
	.space 0x1b - (. - gText_CallCantBeMadeHere)
	.endif

