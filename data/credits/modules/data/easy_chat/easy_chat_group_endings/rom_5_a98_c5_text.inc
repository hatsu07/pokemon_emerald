@ src/data/easy_chat/easy_chat_group_endings.h:184 easy_chat_group_endings_line_184
@ Proven cross-file continuation after gBattleStringJP_PKMNALREADYPOISONED.
.globl gBattleStringJP_PKMNBADLYPOISONED
gBattleStringJP_PKMNBADLYPOISONED: @ 0x085A98C9
.byte 0xFD, 0x11, 0x1A, 0xFE, 0x23, 0x03, 0x45, 0x08, 0x2D, 0x01, 0x47, 0x10, 0xAB, 0xFF
.if (. - gBattleStringJP_PKMNBADLYPOISONED) != 0xE
.error "gBattleStringJP_PKMNBADLYPOISONED must retain its proven 0xE-byte text span"
.endif
