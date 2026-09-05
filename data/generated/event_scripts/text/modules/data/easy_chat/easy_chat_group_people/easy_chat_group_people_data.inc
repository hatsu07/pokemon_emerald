	@ src/data/easy_chat/easy_chat_group_people.h:58 easy_chat_group_people_line_58 (+1 aliases)
	.globl sScriptMenuText_TrickHouse_Mechadoll_ElderlyMen
sScriptMenuText_TrickHouse_Mechadoll_ElderlyMen: @ 0x0824C43C
	.string "おじいさん{EOS}"
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_ElderlyMen) > 0x6
	.error "sScriptMenuText_TrickHouse_Mechadoll_ElderlyMen may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_ElderlyMen) < 0x6
	.space 0x6 - (. - sScriptMenuText_TrickHouse_Mechadoll_ElderlyMen)
	.endif

	@ src/data/easy_chat/easy_chat_group_people.h:100 easy_chat_group_people_line_100 (+1 aliases)
	.globl sScriptMenuText_TrickHouse_Mechadoll_ElderlyLadies
sScriptMenuText_TrickHouse_Mechadoll_ElderlyLadies: @ 0x0824C442
	.string "おばあさん{EOS}"
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_ElderlyLadies) > 0x6
	.error "sScriptMenuText_TrickHouse_Mechadoll_ElderlyLadies may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_ElderlyLadies) < 0x6
	.space 0x6 - (. - sScriptMenuText_TrickHouse_Mechadoll_ElderlyLadies)
	.endif
