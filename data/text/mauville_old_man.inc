	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_ThatIsBeautiful
gText_MauvilleOldManGiddy_ThatIsBeautiful: @ 0x082593C5
	.string "　きれい　だよねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_ThatIsBeautiful) > 0xa
	.error "gText_MauvilleOldManGiddy_ThatIsBeautiful may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_ThatIsBeautiful) < 0xa
	.space 0xa - (. - gText_MauvilleOldManGiddy_ThatIsBeautiful)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_ThatIsCute
gText_MauvilleOldManGiddy_ThatIsCute: @ 0x082593CF
	.string "　かわいい　よねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_ThatIsCute) > 0xa
	.error "gText_MauvilleOldManGiddy_ThatIsCute may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_ThatIsCute) < 0xa
	.space 0xa - (. - gText_MauvilleOldManGiddy_ThatIsCute)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_ThatIsRelaxing
gText_MauvilleOldManGiddy_ThatIsRelaxing: @ 0x082593D9
	.string "　のんびり　だよねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_ThatIsRelaxing) > 0xb
	.error "gText_MauvilleOldManGiddy_ThatIsRelaxing may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_ThatIsRelaxing) < 0xb
	.space 0xb - (. - gText_MauvilleOldManGiddy_ThatIsRelaxing)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_ThatIsWarm
gText_MauvilleOldManGiddy_ThatIsWarm: @ 0x082593E4
	.string "　ぽっかぽか　だよねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_ThatIsWarm) > 0xc
	.error "gText_MauvilleOldManGiddy_ThatIsWarm may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_ThatIsWarm) < 0xc
	.space 0xc - (. - gText_MauvilleOldManGiddy_ThatIsWarm)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_ThatIsAdmirable
gText_MauvilleOldManGiddy_ThatIsAdmirable: @ 0x082593F0
	.string "　あこがれる　よねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_ThatIsAdmirable) > 0xb
	.error "gText_MauvilleOldManGiddy_ThatIsAdmirable may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_ThatIsAdmirable) < 0xb
	.space 0xb - (. - gText_MauvilleOldManGiddy_ThatIsAdmirable)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_ThatIsExciting
gText_MauvilleOldManGiddy_ThatIsExciting: @ 0x082593FB
	.string "　ドキドキ　するよねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_ThatIsExciting) > 0xc
	.error "gText_MauvilleOldManGiddy_ThatIsExciting may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_ThatIsExciting) < 0xc
	.space 0xc - (. - gText_MauvilleOldManGiddy_ThatIsExciting)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_ThatIsFunny
gText_MauvilleOldManGiddy_ThatIsFunny: @ 0x08259407
	.string "　おもしろい　よねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_ThatIsFunny) > 0xb
	.error "gText_MauvilleOldManGiddy_ThatIsFunny may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_ThatIsFunny) < 0xb
	.space 0xb - (. - gText_MauvilleOldManGiddy_ThatIsFunny)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_ThatIsMysterious
gText_MauvilleOldManGiddy_ThatIsMysterious: @ 0x08259412
	.string "　ふしぎ　だよねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_ThatIsMysterious) > 0xa
	.error "gText_MauvilleOldManGiddy_ThatIsMysterious may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_ThatIsMysterious) < 0xa
	.space 0xa - (. - gText_MauvilleOldManGiddy_ThatIsMysterious)
	.endif

	@ asm/mauville_old_man.s:460 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_QuoteSuffix
gText_MauvilleOldManGiddy_QuoteSuffix: @ 0x0825941C
	.string "って"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_QuoteSuffix) > 0x3
	.error "gText_MauvilleOldManGiddy_QuoteSuffix may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_QuoteSuffix) < 0x3
	.space 0x3 - (. - gText_MauvilleOldManGiddy_QuoteSuffix)
	.endif

	@ asm/mauville_old_man.s:470 ScrSpecial_GenerateGiddyLine
	.globl gText_MauvilleOldManGiddy_DontYouThinkSo
gText_MauvilleOldManGiddy_DontYouThinkSo: @ 0x0825941F
	.string "\nそう　おもわない？"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_DontYouThinkSo) > 0xb
	.error "gText_MauvilleOldManGiddy_DontYouThinkSo may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_DontYouThinkSo) < 0xb
	.space 0xb - (. - gText_MauvilleOldManGiddy_DontYouThinkSo)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine (+1 aliases)
	.globl gText_MauvilleOldManGiddy_WantToTravel
gText_MauvilleOldManGiddy_WantToTravel: @ 0x0825942A
	.string "たびに　でたいなー\nどこか　いい　ところ　しらない？"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_WantToTravel) > 0x1b
	.error "gText_MauvilleOldManGiddy_WantToTravel may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_WantToTravel) < 0x1b
	.space 0x1b - (. - gText_MauvilleOldManGiddy_WantToTravel)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine (+1 aliases)
	.globl gText_MauvilleOldManGiddy_BoughtCrayons
gText_MauvilleOldManGiddy_BoughtCrayons: @ 0x08259445
	.string "120しょくの　クレヨン　かったんだー\nいいでしょう？"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_BoughtCrayons) > 0x1c
	.error "gText_MauvilleOldManGiddy_BoughtCrayons may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_BoughtCrayons) < 0x1c
	.space 0x1c - (. - gText_MauvilleOldManGiddy_BoughtCrayons)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine (+1 aliases)
	.globl gText_MauvilleOldManGiddy_RideBubbles
gText_MauvilleOldManGiddy_RideBubbles: @ 0x08259461
	.string "しゃぼんだまに　のって　とべるように\nならないかなー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_RideBubbles) > 0x1b
	.error "gText_MauvilleOldManGiddy_RideBubbles may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_RideBubbles) < 0x1b
	.space 0x1b - (. - gText_MauvilleOldManGiddy_RideBubbles)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine (+1 aliases)
	.globl gText_MauvilleOldManGiddy_WritingInSand
gText_MauvilleOldManGiddy_WritingInSand: @ 0x0825947C
	.string "すなはまに　かいた　もじは\nすぐに　きえちゃうのが　かなしいよねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_WritingInSand) > 0x22
	.error "gText_MauvilleOldManGiddy_WritingInSand may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_WritingInSand) < 0x22
	.space 0x22 - (. - gText_MauvilleOldManGiddy_WritingInSand)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine (+1 aliases)
	.globl gText_MauvilleOldManGiddy_OceanFloor
gText_MauvilleOldManGiddy_OceanFloor: @ 0x0825949E
	.string "うみの　そこって　どうなってるのかなー\nいちどで　いいから　みて　みたいなー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_OceanFloor) > 0x27
	.error "gText_MauvilleOldManGiddy_OceanFloor may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_OceanFloor) < 0x27
	.space 0x27 - (. - gText_MauvilleOldManGiddy_OceanFloor)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine (+1 aliases)
	.globl gText_MauvilleOldManGiddy_Sunset
gText_MauvilleOldManGiddy_Sunset: @ 0x082594C5
	.string "ゆうやけを　みると\nウチに　かえりたく　ならない？"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_Sunset) > 0x1a
	.error "gText_MauvilleOldManGiddy_Sunset may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_Sunset) < 0x1a
	.space 0x1a - (. - gText_MauvilleOldManGiddy_Sunset)
	.endif
	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine (+1 aliases)
	.globl gText_MauvilleOldManGiddy_GreenGrass
gText_MauvilleOldManGiddy_GreenGrass: @ 0x082594DF
	.string "みどりの　しばで　ねころがると\nきもちいいよねー"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_GreenGrass) > 0x19
	.error "gText_MauvilleOldManGiddy_GreenGrass may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_GreenGrass) < 0x19
	.space 0x19 - (. - gText_MauvilleOldManGiddy_GreenGrass)
	.endif

	@ asm/mauville_old_man.s:466 ScrSpecial_GenerateGiddyLine (+1 aliases)
	.globl gText_MauvilleOldManGiddy_SecretBase
gText_MauvilleOldManGiddy_SecretBase: @ 0x082594F8
	.string "ひみつきち　って　いいよね！\nなんか　わくわく　してこない？"
	.byte EOS
	.if (. - gText_MauvilleOldManGiddy_SecretBase) > 0x1f
	.error "gText_MauvilleOldManGiddy_SecretBase may not grow beyond its original slot"
	.endif
	.if (. - gText_MauvilleOldManGiddy_SecretBase) < 0x1f
	.space 0x1f - (. - gText_MauvilleOldManGiddy_SecretBase)
	.endif
