	@ src/data/region_map/region_map_entries.h:574 region_map_entries_line_574
	.globl gRegionMapTextJP_Hiderinoiwato
gRegionMapTextJP_Hiderinoiwato: @ 0x0857C967
	.string "ひでりのいわと{EOS}"
	.if (. - gRegionMapTextJP_Hiderinoiwato) > 0x8
	.error "gRegionMapTextJP_Hiderinoiwato may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Hiderinoiwato) < 0x8
	.space 0x8 - (. - gRegionMapTextJP_Hiderinoiwato)
	.endif

	@ src/data/region_map/region_map_entries.h:581 region_map_entries_line_581
	.globl gRegionMapTextJP_Kojimanoyokoana
gRegionMapTextJP_Kojimanoyokoana: @ 0x0857C96F
	.string "こじまのよこあな{EOS}"
	.if (. - gRegionMapTextJP_Kojimanoyokoana) > 0x9
	.error "gRegionMapTextJP_Kojimanoyokoana may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Kojimanoyokoana) < 0x9
	.space 0x9 - (. - gRegionMapTextJP_Kojimanoyokoana)
	.endif

	@ src/data/region_map/region_map_entries.h:588 region_map_entries_line_588
	.globl gRegionMapTextJP_Sabakuiseki
gRegionMapTextJP_Sabakuiseki: @ 0x0857C978
	.string "さばくいせき{EOS}"
	.if (. - gRegionMapTextJP_Sabakuiseki) > 0x7
	.error "gRegionMapTextJP_Sabakuiseki may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Sabakuiseki) < 0x7
	.space 0x7 - (. - gRegionMapTextJP_Sabakuiseki)
	.endif

	@ src/data/region_map/region_map_entries.h:595 region_map_entries_line_595
	.globl gRegionMapTextJP_Kodaizuka
gRegionMapTextJP_Kodaizuka: @ 0x0857C97F
	.string "こだいづか{EOS}"
	.if (. - gRegionMapTextJP_Kodaizuka) > 0x6
	.error "gRegionMapTextJP_Kodaizuka may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Kodaizuka) < 0x6
	.space 0x6 - (. - gRegionMapTextJP_Kodaizuka)
	.endif

	@ src/data/region_map/region_map_entries.h:602 region_map_entries_line_602
	.globl gRegionMapTextJP_Torakkunonaka
gRegionMapTextJP_Torakkunonaka: @ 0x0857C985
	.string "トラックのなか{EOS}"
	.if (. - gRegionMapTextJP_Torakkunonaka) > 0x8
	.error "gRegionMapTextJP_Torakkunonaka may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Torakkunonaka) < 0x8
	.space 0x8 - (. - gRegionMapTextJP_Torakkunonaka)
	.endif

	@ src/data/region_map/region_map_entries.h:609 region_map_entries_line_609 (+1 aliases)
	.globl gRegionMapTextJP_Soranohashira
gRegionMapTextJP_Soranohashira: @ 0x0857C98D
	.string "そらのはしら{EOS}"
	.if (. - gRegionMapTextJP_Soranohashira) > 0x7
	.error "gRegionMapTextJP_Soranohashira may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Soranohashira) < 0x7
	.space 0x7 - (. - gRegionMapTextJP_Soranohashira)
	.endif

	@ src/data/easy_chat/easy_chat_group_events.h:17 gEasyChatWord_SecretBase (+3 aliases)
	.globl gEasyChatWord_SecretBase_Copy_Maps
gEasyChatWord_SecretBase_Copy_Maps: @ 0x0857C994
	.string "ひみつきち{EOS}"
	.if (. - gEasyChatWord_SecretBase_Copy_Maps) > 0x6
	.error "gEasyChatWord_SecretBase_Copy_Maps may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_SecretBase_Copy_Maps) < 0x6
	.space 0x6 - (. - gEasyChatWord_SecretBase_Copy_Maps)
	.endif
	@ analyzed canonical ROM range 0x0857C99A-0x0857C9A8
	.globl gText_Rom_57C99A
	.globl gRegionMapTextJP_Tokushu
gRegionMapTextJP_Tokushu: @ Region Map semantic alias; opaque/raw base retained
gText_Rom_57C99A: @ 0x0857C99A
	@ text fragments: "とくしゅ$", "マサラタウン$", "トキワ"
	.byte 0x14, 0x08, 0x0C, 0x35, 0xFF, 0x6F, 0x5B, 0x77, 0x60, 0x53, 0x7E, 0xFF, 0x64, 0x57, 0x7C
