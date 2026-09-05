	@ src/data/script_menu.h:186 script_menu_line_186
	.globl sScriptMenuText_TrickHouse_Mechadoll_SameNumber
sScriptMenuText_TrickHouse_Mechadoll_SameNumber: @ 0x0824C448
	.string "おなじかず{EOS}"
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_SameNumber) > 0x6
	.error "sScriptMenuText_TrickHouse_Mechadoll_SameNumber may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_SameNumber) < 0x6
	.space 0x6 - (. - sScriptMenuText_TrickHouse_Mechadoll_SameNumber)
	.endif
	@ src/data/easy_chat/easy_chat_group_conditions.h:82 easy_chat_group_conditions_line_82
	.globl sScriptMenuText_TrickHouse_Mechadoll_None
sScriptMenuText_TrickHouse_Mechadoll_None: @ 0x0824C44E
	.string "いない{EOS}"
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_None) > 0x4
	.error "sScriptMenuText_TrickHouse_Mechadoll_None may not grow beyond its original slot"
	.endif
	.if (. - sScriptMenuText_TrickHouse_Mechadoll_None) < 0x4
	.space 0x4 - (. - sScriptMenuText_TrickHouse_Mechadoll_None)
	.endif
	@ Embedded ROM bytes: file offset 0x24C452, size 0x29
	.byte 0x1B, 0x14, 0x28, 0xFF, 0x1C, 0x10, 0x28, 0xFF, 0xA3, 0x1B, 0x07, 0xFF, 0xA4, 0x1B, 0x07, 0xFF
	.byte 0xA5, 0x1B, 0x07, 0xFF, 0xA7, 0x12, 0xFF, 0xA8, 0x12, 0xFF, 0xA9, 0x12, 0xFF, 0xA7, 0x16, 0x2E
	.byte 0xFF, 0xA8, 0x16, 0x2E, 0xFF, 0xA9, 0x16, 0x2E, 0xFF
