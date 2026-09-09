	@ src/data/easy_chat/easy_chat_group_lifestyle.h:34 easy_chat_group_lifestyle_line_34 (+1 aliases)
	.globl gText_EasyChatGroupSpeech
gText_EasyChatGroupSpeech: @ 0x08579E8C
	.string "かいわ{EOS}"
	.if (. - gText_EasyChatGroupSpeech) > 0x4
	.error "gText_EasyChatGroupSpeech may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupSpeech) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupSpeech)
	.endif
	@ src/data/easy_chat/easy_chat_groups.h:85 easy_chat_groups_line_85
	.globl gText_EasyChatGroupEndings
gText_EasyChatGroupEndings: @ 0x08579E90
	.string "むすび{EOS}"
	.if (. - gText_EasyChatGroupEndings) > 0x4
	.error "gText_EasyChatGroupEndings may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupEndings) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupEndings)
	.endif

	@ src/data/easy_chat/easy_chat_groups.h:92 easy_chat_groups_line_92
	.globl gText_EasyChatGroupFeelings
gText_EasyChatGroupFeelings: @ 0x08579E94
	.string "きもち{EOS}"
	.if (. - gText_EasyChatGroupFeelings) > 0x4
	.error "gText_EasyChatGroupFeelings may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupFeelings) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupFeelings)
	.endif
	@ src/battle_debug.c:321 battle_debug_line_321 (+2 aliases)
	.globl gText_EasyChatGroupConditions
gText_EasyChatGroupConditions: @ 0x08579E98
	.string "じょうたい{EOS}"
	.if (. - gText_EasyChatGroupConditions) > 0x6
	.error "gText_EasyChatGroupConditions may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupConditions) < 0x6
	.space 0x6 - (. - gText_EasyChatGroupConditions)
	.endif
	@ src/data/easy_chat/easy_chat_groups.h:106 easy_chat_groups_line_106
	.globl gText_EasyChatGroupActions
gText_EasyChatGroupActions: @ 0x08579E9E
	.string "こうどう{EOS}"
	.if (. - gText_EasyChatGroupActions) > 0x5
	.error "gText_EasyChatGroupActions may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupActions) < 0x5
	.space 0x5 - (. - gText_EasyChatGroupActions)
	.endif
	@ src/data/easy_chat/easy_chat_group_lifestyle.h:118 easy_chat_group_lifestyle_line_118 (+1 aliases)
	.globl gText_EasyChatGroupLifestyle
gText_EasyChatGroupLifestyle: @ 0x08579EA3
	.string "せいかつ{EOS}"
	.if (. - gText_EasyChatGroupLifestyle) > 0x5
	.error "gText_EasyChatGroupLifestyle may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupLifestyle) < 0x5
	.space 0x5 - (. - gText_EasyChatGroupLifestyle)
	.endif
	@ src/data/easy_chat/easy_chat_group_hobbies.h:136 easy_chat_group_hobbies_line_136 (+1 aliases)
	.globl gText_EasyChatGroupHobbies
gText_EasyChatGroupHobbies: @ 0x08579EA8
	.string "しゅみ{EOS}"
	.if (. - gText_EasyChatGroupHobbies) > 0x4
	.error "gText_EasyChatGroupHobbies may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupHobbies) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupHobbies)
	.endif
	@ src/data/easy_chat/easy_chat_group_time.h:118 easy_chat_group_time_line_118 (+1 aliases)
	.globl gText_EasyChatGroupTime
gText_EasyChatGroupTime: @ 0x08579EAC
	.string "じかん{EOS}"
	.if (. - gText_EasyChatGroupTime) > 0x4
	.error "gText_EasyChatGroupTime may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupTime) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupTime)
	.endif
	@ src/data/easy_chat/easy_chat_groups.h:134 easy_chat_groups_line_134
	.globl gText_EasyChatGroupMisc
gText_EasyChatGroupMisc: @ 0x08579EB0
	.string "あれこれ{EOS}"
	.if (. - gText_EasyChatGroupMisc) > 0x5
	.error "gText_EasyChatGroupMisc may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupMisc) < 0x5
	.space 0x5 - (. - gText_EasyChatGroupMisc)
	.endif

	@ src/data/easy_chat/easy_chat_groups.h:141 easy_chat_groups_line_141
	.globl gText_EasyChatGroupAdjectives
gText_EasyChatGroupAdjectives: @ 0x08579EB5
	.string "くりかえし{EOS}"
	.if (. - gText_EasyChatGroupAdjectives) > 0x6
	.error "gText_EasyChatGroupAdjectives may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupAdjectives) < 0x6
	.space 0x6 - (. - gText_EasyChatGroupAdjectives)
	.endif
	@ src/data/easy_chat/easy_chat_group_events.h:2 gEasyChatWord_Events (+3 aliases)
	.globl gEasyChatWord_Events_Copy_Battle
gEasyChatWord_Events_Copy_Battle: @ 0x08579EBB
	.string "イベント{EOS}"
	.if (. - gEasyChatWord_Events_Copy_Battle) > 0x5
	.error "gEasyChatWord_Events_Copy_Battle may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Events_Copy_Battle) < 0x5
	.space 0x5 - (. - gEasyChatWord_Events_Copy_Battle)
	.endif
	@ src/data/easy_chat/easy_chat_groups.h:155 easy_chat_groups_line_155
	.globl gText_EasyChatGroupMove1
gText_EasyChatGroupMove1: @ 0x08579EC0
	.string "わざ1{EOS}"
	.if (. - gText_EasyChatGroupMove1) > 0x4
	.error "gText_EasyChatGroupMove1 may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupMove1) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupMove1)
	.endif

	@ src/data/easy_chat/easy_chat_groups.h:162 easy_chat_groups_line_162
	.globl gText_EasyChatGroupMove2
gText_EasyChatGroupMove2: @ 0x08579EC4
	.string "わざ2{EOS}"
	.if (. - gText_EasyChatGroupMove2) > 0x4
	.error "gText_EasyChatGroupMove2 may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupMove2) < 0x4
	.space 0x4 - (. - gText_EasyChatGroupMove2)
	.endif
	@ Easy Chat group name: Trendy Saying
	.globl gText_EasyChatGroupTrendySaying
gText_EasyChatGroupTrendySaying: @ 0x08579EC8
	.string "ナウイことば{EOS}"
	.if (. - gText_EasyChatGroupTrendySaying) > 0x7
	.error "gText_EasyChatGroupTrendySaying may not grow beyond its original slot"
	.endif
	.if (. - gText_EasyChatGroupTrendySaying) < 0x7
	.space 0x7 - (. - gText_EasyChatGroupTrendySaying)
	.endif
