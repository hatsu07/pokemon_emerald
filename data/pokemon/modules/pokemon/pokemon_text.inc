
	@ asm/pokemon.s:14238 SetMonPreventsSwitchingString
	.globl gText_PkmnsXPreventsSwitching
gText_PkmnsXPreventsSwitching: @ 0x085AA7DF
	.globl gBattleStringJP_PREVENTEDFROMWORKING
	.string "{0xFD}{0x00}の　{0xFD}{0x17}で\n{0xFD}{0x01}を　もどすことが　できない！\p{EOS}"
	.if (. - gText_PkmnsXPreventsSwitching) > 0x1a
	.error "gText_PkmnsXPreventsSwitching may not grow beyond its original slot"
	.endif
	.if (. - gText_PkmnsXPreventsSwitching) < 0x1a
	.space 0x1a - (. - gText_PkmnsXPreventsSwitching)
	.endif
@ STRINGID STRINGID_PREVENTEDFROMWORKING; direct semantic start.
@ First 0x13 bytes are emitted here; final 0x5-byte suffix is emitted
@ contiguously by script_menu_text.inc at 0x085AA80C-0x085AA810.
gBattleStringJP_PREVENTEDFROMWORKING: @ 0x085AA7F9
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x10, 0x19, 0x00, 0xFD, 0x19, 0x44, 0xFE, 0xFD, 0x13, 0x19, 0x00, 0xFD, 0x00, 0x1A, 0x00
	.byte 0x07, 0x06, 0x15
.if (. - gBattleStringJP_PREVENTEDFROMWORKING) != 0x13
.error "gBattleStringJP_PREVENTEDFROMWORKING local prefix must remain 0x13 bytes"
.endif
