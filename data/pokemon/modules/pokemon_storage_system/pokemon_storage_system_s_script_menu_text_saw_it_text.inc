	@ src/pokemon_storage_system.c:8078 pokemon_storage_system_line_8078 (+5 aliases)
	@ Unreferenced standalone raw symbol removed; byte stream preserved.
	.string "やめる{EOS}"
@ Proven direct script-menu texts 0x085CAACE-0x085CAAD7.
.globl sScriptMenuText_SawIt
sScriptMenuText_SawIt: @ 0x085CAACE
.string "みました{EOS}"
.if (. - sScriptMenuText_SawIt) != 0x5
.error "sScriptMenuText_SawIt must retain its proven 0x5-byte span"
.endif

.globl sScriptMenuText_NotYet
sScriptMenuText_NotYet: @ 0x085CAAD3
.string "これから{EOS}"
.if (. - sScriptMenuText_NotYet) != 0x5
.error "sScriptMenuText_NotYet must retain its proven 0x5-byte span"
.endif
