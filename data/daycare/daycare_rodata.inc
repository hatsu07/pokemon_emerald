@ Daycare menu data and compatibility messages.

	@ 0x082FC04A-0x082FC04B alignment after egg_moves.inc
	.2byte 0

@ Daycare menu text address aliases.
@ Used only when no unique exported definition is available in the JP source split.
.globl sDaycareLevelMenuWindowTemplate
sDaycareLevelMenuWindowTemplate: @ 0x082FC04C
	@ JP layout differs from upstream: left=12, width=17.
	window_template 0, 12, 1, 17, 6, 15, 8

sLevelMenuItems: @ 0x082FC054
	rodata_list_menu_item gText_ExpandedPlaceholder_Empty, 0 @ gText_ExpandedPlaceholder_Empty
	rodata_list_menu_item gText_ExpandedPlaceholder_Empty, 1 @ gText_ExpandedPlaceholder_Empty
	rodata_list_menu_item gText_Exit, 5 @ gText_Exit / DAYCARE_LEVEL_MENU_EXIT

.globl sDaycareListMenuLevelTemplate
sDaycareListMenuLevelTemplate: @ 0x082FC06C
	@ items, cursor callback, item printer, counts, coordinates and packed style fields.
	rodata_list_menu_template sLevelMenuItems, ListMenuDefaultCursorMoveFunc, DaycarePrintMonInfo, 3, 3, 0, 2, 12, 1, 0, 2, 1, 3, 1, 0, 0, FONT_NORMAL, 0


	.globl gText_DaycareCompatibilityVeryGood
gText_DaycareCompatibilityVeryGood: @ 0x082FC084
	.string "2ひきの　なかは\nとっても　よい　ようじゃ{EOS}"
	.if (. - gText_DaycareCompatibilityVeryGood) > 0x16
	.error "gText_DaycareCompatibilityVeryGood may not grow beyond its original slot"
	.endif
	.if (. - gText_DaycareCompatibilityVeryGood) < 0x16
	.space 0x16 - (. - gText_DaycareCompatibilityVeryGood)
	.endif

	@ asm/daycare.s:2681 SetDaycareCompatibilityString (+1 aliases)
	.globl gText_DaycareCompatibilityGood
gText_DaycareCompatibilityGood: @ 0x082FC09A
	.string "2ひきの　なかは\nまずまずの　ようじゃ{EOS}"
	.if (. - gText_DaycareCompatibilityGood) > 0x14
	.error "gText_DaycareCompatibilityGood may not grow beyond its original slot"
	.endif
	.if (. - gText_DaycareCompatibilityGood) < 0x14
	.space 0x14 - (. - gText_DaycareCompatibilityGood)
	.endif

	@ asm/daycare.s:2681 SetDaycareCompatibilityString (+1 aliases)
	.globl gText_DaycareCompatibilityNotGood
gText_DaycareCompatibilityNotGood: @ 0x082FC0AE
	.string "2ひきの　なかは\nそれほど　よくないがなぁ{EOS}"
	.if (. - gText_DaycareCompatibilityNotGood) > 0x16
	.error "gText_DaycareCompatibilityNotGood may not grow beyond its original slot"
	.endif
	.if (. - gText_DaycareCompatibilityNotGood) < 0x16
	.space 0x16 - (. - gText_DaycareCompatibilityNotGood)
	.endif

	@ asm/daycare.s:2681 SetDaycareCompatibilityString (+1 aliases)
	.globl gText_DaycareCompatibilityPreferOthers
gText_DaycareCompatibilityPreferOthers: @ 0x082FC0C4
	.string "2ひきは　おたがいに\nちがう　ポケモンたちと\lあそんでおるがなあ{EOS}"
	.if (. - gText_DaycareCompatibilityPreferOthers) > 0x21
	.error "gText_DaycareCompatibilityPreferOthers may not grow beyond its original slot"
	.endif
	.if (. - gText_DaycareCompatibilityPreferOthers) < 0x21
	.space 0x21 - (. - gText_DaycareCompatibilityPreferOthers)
	.endif
	.space 0x3, 0x00
	.globl sCompatibilityMessages
sCompatibilityMessages: @ 0x082FC0E8
	daycare_compatibility_message 0, gText_DaycareCompatibilityVeryGood @ get along very well
	daycare_compatibility_message 1, gText_DaycareCompatibilityGood @ get along
	daycare_compatibility_message 2, gText_DaycareCompatibilityNotGood @ do not like each other
	daycare_compatibility_message 3, gText_DaycareCompatibilityPreferOthers @ play with other Pokemon
	.if (. - sCompatibilityMessages) != 0x10
	.error "sCompatibilityMessages size changed"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082FC0F8: daycare.s: GetDaycareLevelMenuLevelText, GetDaycareLevelMenuText
	.globl gText_NewLine2
gText_NewLine2: @ 0x082FC0F8
	@ upstream daycare level-menu newline string
	@ analyzed canonical ROM range 0x082FC0F8-0x082FC0F9
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x2 bytes=2
	.byte 0xFE, 0xFF
