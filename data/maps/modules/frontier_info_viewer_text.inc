	@ src/data/region_map/region_map_entries.h:399 region_map_entries_line_399
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gRegionMapTextJP_Ishinodoukutsu
gRegionMapTextJP_Ishinodoukutsu: @ 0x0857C8BF
	.string "いしのどうくつ{EOS}"
	.if (. - gRegionMapTextJP_Ishinodoukutsu) != 0x8
	.error "gRegionMapTextJP_Ishinodoukutsu must retain its original byte length"
	.endif

	@ src/data/region_map/region_map_entries.h:406 region_map_entries_line_406
	.globl gRegionMapTextJP_Entotsuyama
gRegionMapTextJP_Entotsuyama: @ 0x0857C8C7
	.string "えんとつやま{EOS}"
	.if (. - gRegionMapTextJP_Entotsuyama) > 0x7
	.error "gRegionMapTextJP_Entotsuyama may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Entotsuyama) < 0x7
	.space 0x7 - (. - gRegionMapTextJP_Entotsuyama)
	.endif

	@ src/data/region_map/region_map_entries.h:413 region_map_entries_line_413
	.globl gRegionMapTextJP_Safarizoon_Variant2
gRegionMapTextJP_Safarizoon_Variant2: @ 0x0857C8CE
	.string "サファリゾーン{EOS}"
	.if (. - gRegionMapTextJP_Safarizoon_Variant2) > 0x8
	.error "gRegionMapTextJP_Safarizoon_Variant2 may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Safarizoon_Variant2) < 0x8
	.space 0x8 - (. - gRegionMapTextJP_Safarizoon_Variant2)
	.endif

	@ src/data/info_viewer.h:25 sInfoText_TitleFrontierRules (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl sInfoText_TitleFrontierRules
sInfoText_TitleFrontierRules: @ 0x0857C8D6
	.string "バトルフロンティア{EOS}"
	.if (. - sInfoText_TitleFrontierRules) != 0xa
	.error "sInfoText_TitleFrontierRules must retain its original byte length"
	.endif

	@ src/data/region_map/region_map_entries.h:427 region_map_entries_line_427
	.globl gRegionMapTextJP_Toukanomori
gRegionMapTextJP_Toukanomori: @ 0x0857C8E0
	.string "トウカのもり{EOS}"
	.if (. - gRegionMapTextJP_Toukanomori) > 0x7
	.error "gRegionMapTextJP_Toukanomori may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Toukanomori) < 0x7
	.space 0x7 - (. - gRegionMapTextJP_Toukanomori)
	.endif

	@ src/data/region_map/region_map_entries.h:434 region_map_entries_line_434
	.globl gRegionMapTextJP_Kanashidatonneru
gRegionMapTextJP_Kanashidatonneru: @ 0x0857C8E7
	.string "カナシダトンネル{EOS}"
	.if (. - gRegionMapTextJP_Kanashidatonneru) > 0x9
	.error "gRegionMapTextJP_Kanashidatonneru may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Kanashidatonneru) < 0x9
	.space 0x9 - (. - gRegionMapTextJP_Kanashidatonneru)
	.endif

	@ src/data/region_map/region_map_entries.h:441 region_map_entries_line_441
	.globl gRegionMapTextJP_Suterarebune
gRegionMapTextJP_Suterarebune: @ 0x0857C8F0
	.string "すてられぶね{EOS}"
	.if (. - gRegionMapTextJP_Suterarebune) > 0x7
	.error "gRegionMapTextJP_Suterarebune may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Suterarebune) < 0x7
	.space 0x7 - (. - gRegionMapTextJP_Suterarebune)
	.endif

	@ src/data/region_map/region_map_entries.h:448 region_map_entries_line_448
	.globl gRegionMapTextJP_Nyuukinsetsu
gRegionMapTextJP_Nyuukinsetsu: @ 0x0857C8F7
	.string "ニューキンセツ{EOS}"
	.if (. - gRegionMapTextJP_Nyuukinsetsu) > 0x8
	.error "gRegionMapTextJP_Nyuukinsetsu may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Nyuukinsetsu) < 0x8
	.space 0x8 - (. - gRegionMapTextJP_Nyuukinsetsu)
	.endif

	@ src/data/region_map/region_map_entries.h:455 region_map_entries_line_455
	.globl gRegionMapTextJP_Ryuuseinotaki
gRegionMapTextJP_Ryuuseinotaki: @ 0x0857C8FF
	.string "りゅうせいのたき{EOS}"
	.if (. - gRegionMapTextJP_Ryuuseinotaki) > 0x9
	.error "gRegionMapTextJP_Ryuuseinotaki may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Ryuuseinotaki) < 0x9
	.space 0x9 - (. - gRegionMapTextJP_Ryuuseinotaki)
	.endif

	@ src/data/region_map/region_map_entries.h:469 region_map_entries_line_469 (+1 aliases)
	.globl gRegionMapTextJP_Okuribiyama
gRegionMapTextJP_Okuribiyama: @ 0x0857C908
	.string "おくりびやま{EOS}"
	.if (. - gRegionMapTextJP_Okuribiyama) > 0x7
	.error "gRegionMapTextJP_Okuribiyama may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Okuribiyama) < 0x7
	.space 0x7 - (. - gRegionMapTextJP_Okuribiyama)
	.endif
	@ analyzed canonical ROM range 0x0857C90F-0x0857C913
	.globl gText_Rom_57C90F
	.globl gRegionMapTextJP_AkuadanAjito_Variant2
gRegionMapTextJP_AkuadanAjito_Variant2: @ Region Map semantic alias; cross-label cstring base retained
gText_Rom_57C90F: @ 0x0857C90F
	@ text fragment: "{AQUA}くだん　"
	.byte 0xFD, 0x08, 0x41, 0x2E, 0x00
	.globl gText_Rom_57C914
gText_Rom_57C914: @ 0x0857C914
	.string "アジト{EOS}"
	.if (. - gText_Rom_57C914) > 0x4
	.error "gText_Rom_57C914 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_57C914) < 0x4
	.space 0x4 - (. - gText_Rom_57C914)
	.endif

	@ src/data/region_map/region_map_entries.h:483 region_map_entries_line_483
	.globl gRegionMapTextJP_Asasenohoraana
gRegionMapTextJP_Asasenohoraana: @ 0x0857C918
	.string "あさせのほらあな{EOS}"
	.if (. - gRegionMapTextJP_Asasenohoraana) > 0x9
	.error "gRegionMapTextJP_Asasenohoraana may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Asasenohoraana) < 0x9
	.space 0x9 - (. - gRegionMapTextJP_Asasenohoraana)
	.endif

	@ src/data/region_map/region_map_entries.h:490 region_map_entries_line_490
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gRegionMapTextJP_Kaiteidoukutsu
gRegionMapTextJP_Kaiteidoukutsu: @ 0x0857C921
	.string "かいていどうくつ{EOS}"
	.if (. - gRegionMapTextJP_Kaiteidoukutsu) != 0x9
	.error "gRegionMapTextJP_Kaiteidoukutsu must retain its original byte length"
	.endif
	
	@ src/data/region_map/region_map_entries.h:504 region_map_entries_line_504
	.globl gText_Rom_57C92A
	.globl gRegionMapTextJP_Chanpionroodo_Variant2
gRegionMapTextJP_Chanpionroodo_Variant2: @ Region Map semantic alias; opaque base retained for internal offsets
gText_Rom_57C92A: @ 0x0857C92A
	.string "チャンピオンロード{EOS}"
	.if (. - gText_Rom_57C92A) > 0xa
	.error "gText_Rom_57C92A may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_57C92A) < 0xa
	.space 0xa - (. - gText_Rom_57C92A)
	.endif
	@ Decoded text from ROM range: offset=0x57C934, size=0x7
	.string "まぼろしじま{EOS}"

	@ src/data/region_map/region_map_entries.h:518 region_map_entries_line_518 (+1 aliases)
	.globl gText_Rom_57C93B
	.globl gRegionMapTextJP_Mezamenohokora
gRegionMapTextJP_Mezamenohokora: @ Region Map semantic alias; opaque base retained for internal offsets
gText_Rom_57C93B: @ 0x0857C93B
	.string "めざめのほこら{EOS}"
	.if (. - gText_Rom_57C93B) > 0x8
	.error "gText_Rom_57C93B may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_57C93B) < 0x8
	.space 0x8 - (. - gText_Rom_57C93B)
	.endif
	@ Decoded text from ROM range: offset=0x57C943, size=0x9
	.string "みなみの　ことう{EOS}"
