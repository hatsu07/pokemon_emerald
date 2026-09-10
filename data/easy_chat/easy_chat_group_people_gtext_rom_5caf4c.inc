@ src/strings.c:657 gText_Knockout
@ Non-emitting semantic suffix alias into sScriptMenuText_DoubleKO.
.globl gText_Knockout
.set gText_Knockout, sScriptMenuText_DoubleKO + 0x3

	@ src/data/script_menu.h:689 gText_BasicRules
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl sScriptMenuText_BasicRules
sScriptMenuText_BasicRules: @ 0x085CAF40
	.string "きほんルール{EOS}"
	.if (. - sScriptMenuText_BasicRules) != 0x7
	.error "sScriptMenuText_BasicRules must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5CAF47, size=0x5
	.byte 0x64, 0x7A, 0xAE, 0x95, 0x00
	@ src/data/easy_chat/easy_chat_group_people.h:4 easy_chat_group_people_line_4 (+1 aliases)
	.globl gEasyChatWordJP_People_Index00_Copy_Rom_5CAF4C
gEasyChatWordJP_People_Index00_Copy_Rom_5CAF4C: @ 0x085CAF4C
	.string "あいて{EOS}"
	.if (. - gEasyChatWordJP_People_Index00_Copy_Rom_5CAF4C) > 0x4
	.error "gEasyChatWordJP_People_Index00_Copy_Rom_5CAF4C may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_People_Index00_Copy_Rom_5CAF4C) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_People_Index00_Copy_Rom_5CAF4C)
	.endif
@ Proven direct script-menu texts 0x085CAF50-0x085CAF63.
.globl sScriptMenuText_SwapNumber
sScriptMenuText_SwapNumber: @ 0x085CAF50
.string "トレード　かいすう{EOS}"
.if (. - sScriptMenuText_SwapNumber) != 0xA
.error "sScriptMenuText_SwapNumber must retain its proven 0xA-byte span"
.endif

.globl sScriptMenuText_SwapNotes
sScriptMenuText_SwapNotes: @ 0x085CAF5A
.string "トレード　ちゅうい{EOS}"
.if (. - sScriptMenuText_SwapNotes) != 0xA
.error "sScriptMenuText_SwapNotes must retain its proven 0xA-byte span"
.endif
