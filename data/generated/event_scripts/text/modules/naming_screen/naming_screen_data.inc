	@ field-script:0x24346F gText_PlayerHandedOverTheItem
	.globl gText_PlayerHandedOverTheItem
gText_PlayerHandedOverTheItem: @ 0x08243D82
	.string "{0xFD}{0x01}は\n{0xFD}{0x02}を　わたした！{EOS}"
	.if (. - gText_PlayerHandedOverTheItem) > 0xe
	.error "gText_PlayerHandedOverTheItem may not grow beyond its original slot"
	.endif
	.if (. - gText_PlayerHandedOverTheItem) < 0xe
	.space 0xe - (. - gText_PlayerHandedOverTheItem)
	.endif
	@ field-script:0x24681A gText_ThankYouForAccessingMysteryGift
	.globl gText_ThankYouForAccessingMysteryGift
gText_ThankYouForAccessingMysteryGift: @ 0x08243D90
	.string "ふしぎな　おくりものを　ごりよう\nいただき　ありがとう　ございます！{EOS}"
	.if (. - gText_ThankYouForAccessingMysteryGift) > 0x23
	.error "gText_ThankYouForAccessingMysteryGift may not grow beyond its original slot"
	.endif
	.if (. - gText_ThankYouForAccessingMysteryGift) < 0x23
	.space 0x23 - (. - gText_ThankYouForAccessingMysteryGift)
	.endif
	@ field-script:0x242D28 gText_PlayerFoundOneTMHM
	.globl gText_PlayerFoundOneTMHM
gText_PlayerFoundOneTMHM: @ 0x08243DB3
	.string "{0xFD}{0x01}は　{0xFD}{0x02}\n「{0xFD}{0x03}」を　みつけた！{EOS}"
	.if (. - gText_PlayerFoundOneTMHM) > 0x13
	.error "gText_PlayerFoundOneTMHM may not grow beyond its original slot"
	.endif
	.if (. - gText_PlayerFoundOneTMHM) < 0x13
	.space 0x13 - (. - gText_PlayerFoundOneTMHM)
	.endif
	@ field-script:0x222AAF gText_Sudowoodo_Attacked
	.globl gText_Sudowoodo_Attacked
gText_Sudowoodo_Attacked: @ 0x08243DC6
	.string "おかしな　きは\nホエルコじょうろを　いやがっている！\pおかしな　きが　おそいかかってきた！{EOS}"
	.if (. - gText_Sudowoodo_Attacked) > 0x2e
	.error "gText_Sudowoodo_Attacked may not grow beyond its original slot"
	.endif
	.if (. - gText_Sudowoodo_Attacked) < 0x2e
	.space 0x2e - (. - gText_Sudowoodo_Attacked)
	.endif
	@ field-script:0x21C002 gText_LegendaryFlewAway
	.globl gText_LegendaryFlewAway
gText_LegendaryFlewAway: @ 0x08243DF4
	.string "{0xFD}{0x02}は\nどこかへ　とびさって　いった！{EOS}"
	.if (. - gText_LegendaryFlewAway) > 0x14
	.error "gText_LegendaryFlewAway may not grow beyond its original slot"
	.endif
	.if (. - gText_LegendaryFlewAway) < 0x14
	.space 0x14 - (. - gText_LegendaryFlewAway)
	.endif
	@ asm/naming_screen.s:1055 DisplaySentToPCMessage (+1 aliases)
	.globl gText_Rom_243E08
gText_Rom_243E08: @ 0x08243E08
	.string "{0xFD}{0x03}は　だれかのパソコンの\nボックス『{0xFD}{0x02}』に\lてんそう　された！{EOS}"
	.if (. - gText_Rom_243E08) > 0x22
	.error "gText_Rom_243E08 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_243E08) < 0x22
	.space 0x22 - (. - gText_Rom_243E08)
	.endif

	@ asm/naming_screen.s:1055 DisplaySentToPCMessage (+1 aliases)
	.globl gText_Rom_243E2A
gText_Rom_243E2A: @ 0x08243E2A
	.string "{0xFD}{0x03}は　マユミのパソコンの\nボックス『{0xFD}{0x02}』に\lてんそう　された！{EOS}"
	.if (. - gText_Rom_243E2A) > 0x22
	.error "gText_Rom_243E2A may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_243E2A) < 0x22
	.space 0x22 - (. - gText_Rom_243E2A)
	.endif

	@ asm/naming_screen.s:1055 DisplaySentToPCMessage (+1 aliases)
	.globl gText_Rom_243E4C
gText_Rom_243E4C: @ 0x08243E4C
	.string "だれかのパソコンの\nボックス『{0xFD}{0x04}』が\lいっぱいだ！！\p{0xFD}{0x03}は\nボックス『{0xFD}{0x02}』に\lてんそう　された！{EOS}"
	.if (. - gText_Rom_243E4C) > 0x34
	.error "gText_Rom_243E4C may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_243E4C) < 0x34
	.space 0x34 - (. - gText_Rom_243E4C)
	.endif

	@ asm/naming_screen.s:1055 DisplaySentToPCMessage (+1 aliases)
	.globl gText_Rom_243E80
gText_Rom_243E80: @ 0x08243E80
	.string "マユミのパソコンの\nボックス『{0xFD}{0x04}』が\lいっぱいだ！！\p{0xFD}{0x03}は\nボックス『{0xFD}{0x02}』に\lてんそう　された！{EOS}"
	.if (. - gText_Rom_243E80) > 0x34
	.error "gText_Rom_243E80 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_243E80) < 0x34
	.space 0x34 - (. - gText_Rom_243E80)
	.endif
