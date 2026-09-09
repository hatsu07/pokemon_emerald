	@ src/data/easy_chat/easy_chat_group_people.h:4 easy_chat_group_people_line_4 (+1 aliases)
	.globl gText_Rom_5CAD1A
gText_Rom_5CAD1A: @ 0x085CAD1A
	.string "あいて{EOS}"
	.if (. - gText_Rom_5CAD1A) > 0x4
	.error "gText_Rom_5CAD1A may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5CAD1A) < 0x4
	.space 0x4 - (. - gText_Rom_5CAD1A)
	.endif
@ Proven direct script-menu texts 0x085CAD1E-0x085CAD32.
.globl sScriptMenuText_Tourney_Tree
sScriptMenuText_Tourney_Tree: @ 0x085CAD1E
.string "トーナメントひょう{EOS}"
.if (. - sScriptMenuText_Tourney_Tree) != 0xA
.error "sScriptMenuText_Tourney_Tree must retain its proven 0xA-byte span"
.endif

.globl sScriptMenuText_ReadyToStart
sScriptMenuText_ReadyToStart: @ 0x085CAD28
.string "じゅんび　かんりょう{EOS}"
.if (. - sScriptMenuText_ReadyToStart) != 0xB
.error "sScriptMenuText_ReadyToStart must retain its proven 0xB-byte span"
.endif
