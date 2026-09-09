	@ src/battle_debug.c:319 battle_debug_line_319 (+1 aliases)
	.globl gText_EasyChatGroupStatus
gText_EasyChatGroupStatus: @ 0x08579E77
	.string "ステータス{EOS}"
	.if (. - gText_EasyChatGroupStatus) > 0x6
	.error "gText_EasyChatGroupStatus may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupStatus) < 0x6
	.space 0x6 - (. - gText_EasyChatGroupStatus)
	.endif
	@ src/data/easy_chat/easy_chat_group_battle.h:244 easy_chat_group_battle_line_244 (+3 aliases)
	.globl gText_EasyChatGroupBattle
gText_EasyChatGroupBattle: @ 0x08579E7D
	.string "バトル{EOS}"
	.if (. - gText_EasyChatGroupBattle) > 0x4
	.error "gText_EasyChatGroupBattle may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupBattle) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupBattle)
	.endif
	@ src/data/easy_chat/easy_chat_groups.h:57 easy_chat_groups_line_57 (+1 aliases)
.globl gText_EasyChatGroupGreetings
gText_EasyChatGroupGreetings: @ 0x08579E81
.string "あいさつ{EOS}"
.if (. - gText_EasyChatGroupGreetings) != 0x5
.error "gText_EasyChatGroupGreetings must remain exactly 5 bytes"
.endif

.globl gText_EasyChatGroupPeople
gText_EasyChatGroupPeople: @ 0x08579E86
.string "ひと{EOS}"
.if (. - gText_EasyChatGroupPeople) != 0x3
.error "gText_EasyChatGroupPeople must remain exactly 3 bytes"
.endif

.globl gText_EasyChatGroupVoices
gText_EasyChatGroupVoices: @ 0x08579E89
.string "こえ{EOS}"
.if (. - gText_EasyChatGroupVoices) != 0x3
.error "gText_EasyChatGroupVoices must remain exactly 3 bytes"
.endif
